
SignalShape (
    "SELULED2FOCOSMANIOBRA.s"
    "LUM LED 2 focos maniobras"
    SignalSubObjs ( 1
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SignalFlags ( JN_LINK )
            SigSubSType ( "LED2RB" )
        )
    )
)

SignalShape (
    "SELULED4FOCOSMONO.s"
    "LUM LED Mono 4 focos retroceso"
    SignalSubObjs ( 1
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SignalFlags ( JN_LINK )
            SigSubSType ( "SELU4MONOMBRA" )
        )
    )
)

SignalShape (
    "SELULED4FOCOSMONO_IZQ.s"
    "LUM LED Mono 4 focos retroceso Izq"
    SignalSubObjs ( 1
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SignalFlags ( JN_LINK )
            SigSubSType ( "SELU4MONOMBRAIZQ" )
        )
    )
)

SignalShape (
    "SELULED2FOCOSMONO.s"
    "LUM LED Mono 2 focos maniobras"
    SignalSubObjs ( 1
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SignalFlags ( JN_LINK )
            SigSubSType ( "LED2RBMONO" )
        )
    )
)


SignalShape (
    "SELULED2FOCOSMONOALTOS.s"
    "LUM LED alta 2 focos maniobras"
    SignalSubObjs ( 1
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SignalFlags ( JN_LINK )
            SigSubSType ( "LED2RBMEDIANA" )
        )
    )
)

SignalShape (
    "SELULED2FOCOSMONOALTOS2.s"
    "LUM LED alta 2 focos RB"
    SignalSubObjs ( 1
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SignalFlags ( JN_LINK )
            SigSubSType ( "LED2RBV2" )
        )
    )
)

SignalShape (
    "SELULED2FOCOSMONOBAJOS.s"
    "LUM LED baja 2 focos maniobras"
    SignalSubObjs ( 1
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SignalFlags ( JN_LINK )
            SigSubSType ( "LED2RBBAJA" )
        )
    )
)

SignalShape (
    "SELULED4FOCOSMONO1.s"
    "LUM LED Mono 4 focos VRBA"
    SignalSubObjs ( 16
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "LED4VRBAMONO" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_caracteristicas.inc" )
    )
)

SignalShape (
    "SELULED4FOCOSMONO1_IZQ.s"
    "LUM LED Mono 4 focos VRBA Izq"
    SignalSubObjs ( 16
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "LED4VRBAMONOIZQ" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_caracteristicas.inc" )
    )
)

SignalShape (
    "SELULED5FOCOS.s" 
    "LUM LED 5 focos VRBZA"
    SignalSubObjs ( 16
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "LED5VRBZA" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_caracteristicas.inc" )
    )
)

SignalShape (
    "SELULED5FOCOS2.s" 
    "LUM LED 5 focos entrada estaciones terminales RBA"
    SignalSubObjs ( 16
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "LED5RBA" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_caracteristicas.inc" )
    )
)

SignalShape (
    "SELULED4FOCOS.s" 
    "LUM LED 4 focos VRBZ"
    SignalSubObjs ( 16
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "LED4VRBZ" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_caracteristicas.inc" )
    )
)

SignalShape (
    "SELULED4FOCOS2.s" 
    "LUM LED 4 focos VRBA"
    SignalSubObjs ( 16
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "LED4VRBA" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_caracteristicas.inc" )
    )
)

SignalShape (
    "SELULED4FOCOS3.s" 
    "LUM LED 4 focos VRZA"
    SignalSubObjs ( 16
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "LED4VRZA" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_caracteristicas.inc" )
    )
)

SignalShape (
    "SELULED4FOCOS5.s" 
    "LUM LED 4 focos liberación VRB"
    SignalSubObjs ( 16
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "LED4VRB" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_caracteristicas.inc" )
    )
)
SignalShape (
    "SELULED4FOCOS4.s" 
    "LUM LED 4 focos avanzada VA"
    SignalSubObjs ( 16
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "LED2VA_APREC" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_caracteristicas.inc" )
    )
)
SignalShape (
    "SELULED3FOCOS.s" 
    "LUM LED 3 focos VRA"
    SignalSubObjs ( 16
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "LED3VRA" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_caracteristicas.inc" )
    )
)

SignalShape (
    "SELULED3FOCOS2.s" 
    "LUM LED 3 focos VRZ"
    SignalSubObjs ( 16
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "LED3VRZ" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_caracteristicas.inc" )
    )
)

SignalShape (
    "SELULED3FOCOS3.s" 
    "LUM LED 3 focos avanzada VA"
    SignalSubObjs ( 16
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "LED2VA_APREC2" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_caracteristicas.inc" )
    )
)

SignalShape (
    "SELULED3FOCOS4.s" 
    "LUM LED 3 focos VRB"
    SignalSubObjs ( 16
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "LED3VRB" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_caracteristicas.inc" )
    )
)

SignalShape (
    "SELULED2FOCOS.s" 
    "LUM LED 2 focos avanzada VA"
    SignalSubObjs ( 16
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "LED2VA" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_caracteristicas.inc" )
    )
)

SignalShape (
    "SELULEDSM5FOCOSI.s" 
    "LUM LED sin mástil Izq 5 focos VRBZA"
    SignalSubObjs ( 16
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "LED5VRBZA" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_caracteristicas.inc" )
    )
)
SignalShape (
    "SELULEDSM5FOCOSI2.s" 
    "LUM LED sin mástil Izq 5 focos entrada estaciones terminales RBA"
    SignalSubObjs ( 16
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "LED5RBA" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_caracteristicas.inc" )
    )
)

SignalShape (
    "SELULEDSM4FOCOSI.s" 
    "LUM LED sin mástil Izq 4 focos VRBZ"
    SignalSubObjs ( 16
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "LED4VRBZ" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_caracteristicas.inc" )
    )
)

SignalShape (
    "SELULEDSM4FOCOSI2.s" 
    "LUM LED sin mástil Izq 4 focos VRBA"
    SignalSubObjs ( 16
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "LED4VRBA" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_caracteristicas.inc" )
    )
)

SignalShape (
    "SELULEDSM4FOCOSI3.s" 
    "LUM LED sin mástil Izq 4 focos VRZA"
    SignalSubObjs ( 16
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "LED4VRZA" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_caracteristicas.inc" )
    )
)

SignalShape (
    "SELULEDSM4FOCOSI5.s" 
    "LUM LED sin mástil Izq 4 focos liberación VRB"
    SignalSubObjs ( 16
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "LED4VRB" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_caracteristicas.inc" )
    )
)
SignalShape (
    "SELULEDSM4FOCOSI4.s" 
    "LUM LED sin mástil Izq 4 focos avanzada VA"
    SignalSubObjs ( 16
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "LED2VA_APREC" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_caracteristicas.inc" )
    )
)

SignalShape (
    "SELULEDSM3FOCOSI.s" 
    "LUM LED sin mástil Izq 3 focos VRA"
    SignalSubObjs ( 16
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "LED3VRA" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_caracteristicas.inc" )
    )
)

SignalShape (
    "SELULEDSM3FOCOSI2.s" 
    "LUM LED sin mástil Izq 3 focos VRZ"
    SignalSubObjs ( 16
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "LED3VRZ" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_caracteristicas.inc" )
    )
)

SignalShape (
    "SELULEDSM3FOCOSI3.s" 
    "LUM LED sin mástil Izq 3 focos avanzada VA"
    SignalSubObjs ( 16
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "LED2VA_APREC2" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_caracteristicas.inc" )
    )
)

SignalShape (
    "SELULEDSM2FOCOSI.s" 
    "LUM LED sin mástil Izq 2 focos avanzada VA"
    SignalSubObjs ( 16
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "LED2VA" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_caracteristicas.inc" )
    )
)

SignalShape (
    "SELULEDSM5FOCOSD.s" 
    "LUM LED sin mástil Der 5 focos VRBZA"
    SignalSubObjs ( 16
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "LED5VRBZA" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_caracteristicas.inc" )
    )
)

SignalShape (
    "SELULEDSM5FOCOSD2.s" 
    "LUM LED sin mástil Der 5 focos entrada estaciones terminales RBA"
    SignalSubObjs ( 16
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "LED5RBA" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_caracteristicas.inc" )
    )
)

SignalShape (
    "SELULEDSM4FOCOSD.s" 
    "LUM LED sin mástil Der 4 focos VRBZ"
    SignalSubObjs ( 16
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "LED4VRBZ" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_caracteristicas.inc" )
    )
)

SignalShape (
    "SELULEDSM4FOCOSD2.s" 
    "LUM LED sin mástil Der 4 focos VRBA"
    SignalSubObjs ( 16
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "LED4VRBA" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_caracteristicas.inc" )
    )
)

SignalShape (
    "SELULEDSM4FOCOSD3.s" 
    "LUM LED sin mástil Der 4 focos VRZA"
    SignalSubObjs ( 16
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "LED4VRZA" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_caracteristicas.inc" )
    )
)

SignalShape (
    "SELULEDSM4FOCOSD5.s" 
    "LUM LED sin mástil Der 4 focos liberación VRB"
    SignalSubObjs ( 16
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "LED4VRB" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_caracteristicas.inc" )
    )
)
SignalShape (
    "SELULEDSM4FOCOSD4.s" 
    "LUM LED sin mástil Der 4 focos avanzada VA"
    SignalSubObjs ( 16
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "LED2VA_APREC" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_caracteristicas.inc" )
    )
)

SignalShape (
    "SELULEDSM3FOCOSD.s" 
    "LUM LED sin mástil Der 3 focos VRA"
    SignalSubObjs ( 16
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "LED3VRA" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_caracteristicas.inc" )
    )
)

SignalShape (
    "SELULEDSM3FOCOSD2.s" 
    "LUM LED sin mástil Der 3 focos VRZ"
    SignalSubObjs ( 16
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "LED3VRZ" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_caracteristicas.inc" )
    )
)

SignalShape (
    "SELULEDSM3FOCOSD3.s" 
    "LUM LED sin mástil Der 3 focos avanzada VA"
    SignalSubObjs ( 16
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "LED2VA_APREC2" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_caracteristicas.inc" )
    )
)

SignalShape (
    "SELULEDSM2FOCOSD.s" 
    "LUM LED sin mástil Der 2 focos avanzada VA"
    SignalSubObjs ( 16
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "LED2VA" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_caracteristicas.inc" )
    )
)


SignalShape (
    "SELULED5FOCOSSP.s" 
    "LUM LED 5 focos sin poste VRBZA"
    SignalSubObjs ( 16
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "LED5VRBZA" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_caracteristicas.inc" )
    )
)

SignalShape (
    "SELULED5FOCOS2SP.s" 
    "LUM LED 5 focos sin poste entrada estaciones terminales RBA"
    SignalSubObjs ( 16
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "LED5RBA" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_caracteristicas.inc" )
    )
)

SignalShape (
    "SELULED4FOCOSSP.s" 
    "LUM LED 4 focos sin poste VRBZ"
    SignalSubObjs ( 16
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "LED4VRBZ" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_caracteristicas.inc" )
    )
)

SignalShape (
    "SELULED4FOCOS2SP.s" 
    "LUM LED 4 focos sin poste VRBA"
    SignalSubObjs ( 16
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "LED4VRBA" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_caracteristicas.inc" )
    )
)

SignalShape (
    "SELULED4FOCOS3SP.s" 
    "LUM LED 4 focos sin poste VRZA"
    SignalSubObjs ( 16
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "LED4VRZA" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_caracteristicas.inc" )
    )
)

SignalShape (
    "SELULED4FOCOS6SP.s" 
    "LUM LED 4 focos sin poste liberación VRB"
    SignalSubObjs ( 16
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "LED4VRB" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_caracteristicas.inc" )
    )
)
SignalShape (
    "SELULED4FOCOS4SP.s" 
    "LUM LED 4 focos sin poste avanzada VA"
    SignalSubObjs ( 16
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "LED2VA_APREC" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_caracteristicas.inc" )
    )
)
SignalShape (
    "SELULED3FOCOSSP.s" 
    "LUM LED 3 focos sin poste VRA"
    SignalSubObjs ( 16
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "LED3VRA" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_caracteristicas.inc" )
    )
)

SignalShape (
    "SELULED3FOCOS2SP.s" 
    "LUM LED 3 focos sin poste VRZ"
    SignalSubObjs ( 16
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "LED3VRZ" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_caracteristicas.inc" )
    )
)

SignalShape (
    "SELULED3FOCOS3SP.s" 
    "LUM LED 3 focos sin poste avanzada VA"
    SignalSubObjs ( 16
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "LED2VA_APREC2" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_caracteristicas.inc" )
    )
)

SignalShape (
    "SELULED3FOCOS4SP.s" 
    "LUM LED 3 focos sin poste VRB"
    SignalSubObjs ( 16
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "LED3VRB" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_caracteristicas.inc" )
    )
)

SignalShape (
    "SELULED2FOCOSSP.s" 
    "LUM LED 2 focos sin poste avanzada VA"
    SignalSubObjs ( 16
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "LED2VA" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_caracteristicas.inc" )
    )
)

