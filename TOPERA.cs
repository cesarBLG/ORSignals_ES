using ORTS.Scripting.Api;
using Orts.Simulation.Signalling;
using System;
using System.Collections.Generic;

namespace ORTS.Scripting.Script
{
    public class TOPERA : CommonSignalScript
    {
        Aspecto aspectoEstaSenal;
        public override void Initialize()
        {
            base.Initialize();

            aspectoEstaSenal = Aspecto.Parada;
            MstsSignalAspect = Aspect.StopAndProceed;
            TextSignalAspect = aspectoATexto[aspectoEstaSenal];
            DrawState = DefaultDrawState(Aspect.Stop);
            SharedVariables[KEY_VARIABLE_COMPARTIDA_ASPECTO_EXTENDIDO] = (int)aspectoEstaSenal;
            SharedVariables[KEY_VARIABLE_COMPARTIDA_TIPO_SEÑAL] = (int)TipoSeñal.Topera;
            SharedVariables[KEY_VARIABLE_COMPARTIDA_VELOCIDAD_LIBERACION] = 10;
        }
        public override void Update()
        {

        }
    }
}
