using ORTS.Scripting.Api;
using Orts.Simulation.Signalling;
using System;
using System.Collections.Generic;
using System.Linq;
using System.Text;
using System.Threading.Tasks;

namespace ORTS.Scripting.Script
{
    public class PN : CsSignalScript
    {
        public override void Initialize()
        {
        }
        public override void Update()
        {
            int id = NextSignalId("OLPN_T");
            var next_state = IdSignalAspect(id, "OLPN_T");
            int tipo = IdSignalLocalVariable(id, 201);
            if (next_state == Aspect.Clear_2)
            {
                MstsSignalAspect = Aspect.Clear_2;
            }
            else if (next_state == Aspect.Approach_2)
            {
                MstsSignalAspect = Aspect.Approach_2;
            }
            else if (next_state == Aspect.Approach_1 || tipo > 0)
            {
                MstsSignalAspect = Aspect.Approach_1;
            }
            else 
            {
                MstsSignalAspect = Aspect.Approach_3;
            }
            DrawState = DefaultDrawState(MstsSignalAspect);
        }
    }
    public class OPN : CsSignalScript
    {
        public override void Initialize()
        {
        }
        public override void Update()
        {
            var next_state = IdSignalAspect(NextSignalId("PN_T"), "PN_T");
            if (next_state == Aspect.Clear_2)
            {
                MstsSignalAspect = Aspect.Clear_2;
            }
            else if (next_state == Aspect.Approach_2)
            {
                MstsSignalAspect = Aspect.Approach_2;
            }
            else
            {
                MstsSignalAspect = Aspect.Approach_1;
            }
            DrawState = DefaultDrawState(MstsSignalAspect);
        }
    }
    public class OPEDALPN : CsSignalScript
    {
        Timer TemporizadorPedal;
        static Random rand = new Random();
        int id = -1;
        public override void Initialize()
        {
            TemporizadorPedal = new Timer(this);
            TemporizadorPedal.Setup(60);
        }
        public override void Update()
        {
            int nuevoId = NextSignalId("OLPN_T");
            if (nuevoId != -1) id = nuevoId;
            if (TemporizadorPedal.Triggered)
            {
                MstsSignalAspect = Aspect.Stop;
                if (id != -1) SendSignalMessage(id, "PEDAL_INACTIVO");
            }
            
            if (ApproachControlPosition(25, true) && MstsSignalAspect == Aspect.Stop)
            {
                TemporizadorPedal.Start();
                
                MstsSignalAspect = Aspect.Approach_1;

                bool falloPedal = rand.Next(50) == 1;
                if (!falloPedal && id != -1)
                {
                    int tipo = IdSignalLocalVariable(id, 201);
                    int sig_id = IdSignalLocalVariable(id, 150);
                    bool send = true;
                    if (tipo > 0)
                    {
                        for (int i=0; i<10; i++)
                        {
                            int normal_id = NextSignalId("NORMAL", i);
                            if (normal_id == sig_id) break;
                            if (normal_id < 0)
                            {
                                send = false;
                                break;
                            }
                            Aspect asp = IdSignalAspect(normal_id, "NORMAL");
                            if (asp == Aspect.Stop)
                            {
                                send = false;
                                break;
                            }
                        }
                    }
                    if (send) SendSignalMessage(id, "PEDAL_ACTIVO");
                }
            }
            DrawState = DefaultDrawState(MstsSignalAspect);
        }
    }
    public class OLPN : CsSignalScript
    {
        static Random rand = new Random();
        bool PedalActivo;
        enum EstadoPN
        {
            Desarmado,
            Armandose,
            Armado,
            DesarmeTiempo
        }
        enum TipoPN
        {
            Automatico,
            AfectadoM,
            AfectadoS,
            Enclavado,
        }
        float TiempoArmado;
        EstadoPN Estado = EstadoPN.Desarmado;
        TipoPN Tipo = TipoPN.Automatico;
        int KEY_ESTADO=101;
        int KEY_TIPO=201;
        int KEY_NEXT_SIGNAL_ID=150;
        public override void Initialize()
        {
            if (HasHead(2)) Tipo = TipoPN.AfectadoS;
            else if (HasHead(1)) Tipo = TipoPN.AfectadoM;
            MstsSignalAspect = Aspect.Approach_3;
            SharedVariables[KEY_TIPO] = (int)Tipo;
        }
        public override void Update()
        {
            if (PedalActivo && (Estado == EstadoPN.Desarmado || Estado == EstadoPN.DesarmeTiempo))
            {
                TiempoArmado = ClockTime();
                MstsSignalAspect = Aspect.Approach_1;
                Estado = EstadoPN.Armandose;
                PedalActivo = false;
            }
            if (Estado == EstadoPN.Armandose && ClockTime()-TiempoArmado > 5)
            {
                bool falloLeve = rand.Next(3) == 1;
                bool falloGrave = rand.Next(10) == 1;
                if (falloGrave)
                    MstsSignalAspect = Aspect.Approach_1; // Si hay un fallo grave el resultado de armarse en la SPN es desprotegido
                else if (falloLeve)
                    MstsSignalAspect = Aspect.Approach_2; // Si hay un fallo leve  el resultado de armarse en la SPN es protegido con fallo
                else
                    MstsSignalAspect = Aspect.Clear_2; // Si no hay fallo el resultado de armarse en la SPN es protegido
                    
                Estado = EstadoPN.Armado;
                PedalActivo = false;
            }
            if (Estado == EstadoPN.Armado && ClockTime()-TiempoArmado > 125)
            {
                MstsSignalAspect = Aspect.Approach_1; // Desprotegido en la SPN a los 120s de estar en posicion armada
                Estado = EstadoPN.DesarmeTiempo;
                PedalActivo = false;
            }
            if (Estado == EstadoPN.DesarmeTiempo && ClockTime()-TiempoArmado > 305)
            {
                MstsSignalAspect = Aspect.Approach_3; // Desarmado (apagado en SPN) a los 180s de estar en posicion desprotegida por desprotegido por tiempo
                Estado = EstadoPN.Desarmado;
                PedalActivo = false;
            }
            if (ApproachControlPosition(20, true))
            {
                MstsSignalAspect = Aspect.Approach_3; // Desarmado (apagado en SPN) al rebasar el tren el PN
                Estado = EstadoPN.Desarmado;
                PedalActivo = false;
            }
            SharedVariables[KEY_ESTADO] = (int)Estado;
            SharedVariables[KEY_NEXT_SIGNAL_ID] = NextSignalId("NORMAL");
            DrawState = DefaultDrawState(MstsSignalAspect);
        }
        public override void HandleSignalMessage(int id, string message)
        {
            if (message == "PEDAL_ACTIVO") PedalActivo = true;
            if (message == "PEDAL_INACTIVO") PedalActivo = false;
        }
    }
}
