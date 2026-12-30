
SignalShape (
    "GIFMONO2FOCOS.s"
    "LUM LED GIF 2 focos maniobras"
    SignalSubObjs ( 1
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SignalFlags ( JN_LINK )
            SigSubSType ( "LED2RBGIF" )
        )
    )
)

SignalShape (
    "GIF5FOCOS.s" 
    "LUM LED GIF 5 focos VRBZA"
    SignalSubObjs ( 16
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "LED5VRBZAGIF" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_caracteristicas.inc" )
    )
)

SignalShape (
    "GIF4FOCOS.s" 
    "LUM LED GIF 4 focos VRBZ"
    SignalSubObjs ( 16
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "LED4VRBZGIF" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_caracteristicas.inc" )
    )
)

SignalShape (
    "GIF2FOCOS.s" 
    "LUM LED GIF 2 focos avanzada VA"
    SignalSubObjs ( 16
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "LED2VAGIF" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_caracteristicas.inc" )
    )
)
SignalShape (
    "GIF5FOCOSIZ.s" 
    "LUM LED GIF Izq 5 focos VRBZA"
    SignalSubObjs ( 16
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "LED5VRBZAGIFIZ" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_caracteristicas.inc" )
    )
)

SignalShape (
    "GIF4FOCOSIZ.s" 
    "LUM LED GIF Izq 4 focos VRBZ"
    SignalSubObjs ( 16
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "LED4VRBZGIFIZ" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_caracteristicas.inc" )
    )
)

SignalShape (
    "GIF4FOCOSIZ2.s" 
    "LUM LED GIF Izq 4 focos avanzada VA"
    SignalSubObjs ( 16
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "LED2VAGIFIZ_APREC" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_caracteristicas.inc" )
    )
)

SignalShape (
    "GIF2FOCOSIZ.s" 
    "LUM LED GIF Izq 2 focos avanzada VA"
    SignalSubObjs ( 16
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "LED2VAGIFIZ" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_caracteristicas.inc" )
    )
)

SignalShape (
    "GIF5FOCOSDE.s" 
    "LUM LED GIF Der 5 focos VRBZA"
    SignalSubObjs ( 16
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "LED5VRBZAGIFDE" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_caracteristicas.inc" )
    )
)

SignalShape (
    "GIF4FOCOSDE.s" 
    "LUM LED GIF Der 4 focos VRBZ"
    SignalSubObjs ( 16
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "LED4VRBZGIFDE" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_caracteristicas.inc" )
    )
)

SignalShape (
    "GIF2FOCOSDE.s" 
    "LUM LED GIF Der 2 focos avanzada VA"
    SignalSubObjs ( 16
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "LED2VAGIFDE" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_caracteristicas.inc" )
    )
)

SignalShape (
    "GIF5FOCOSRDE.s" 
    "LUM LED GIF recta Der 5 focos VRBZA"
    SignalSubObjs ( 16
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "LED5VRBZAGIFRDE" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_caracteristicas.inc" )
    )
)

SignalShape (
    "GIF4FOCOSRDE.s" 
    "LUM LED GIF recta Der 4 focos VRBZ"
    SignalSubObjs ( 16
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "LED4VRBZGIFRDE" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_caracteristicas.inc" )
    )
)

SignalShape (
    "GIF2FOCOSRDE.s" 
    "LUM LED GIF recta Der 2 focos avanzada VA"
    SignalSubObjs ( 16
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "LED2VAGIFRDE" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_caracteristicas.inc" )
    )
)

SignalShape (
    "GIF5FOCOSRIZ.s" 
    "LUM LED GIF recta Izq 5 focos VRBZA"
    SignalSubObjs ( 16
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "LED5VRBZAGIFRIZ" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_caracteristicas.inc" )
    )
)

SignalShape (
    "GIF4FOCOSRIZ.s" 
    "LUM LED GIF recta Izq 4 focos VRBZ"
    SignalSubObjs ( 16
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "LED4VRBZGIFRIZ" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_caracteristicas.inc" )
    )
)

SignalShape (
    "GIF2FOCOSRIZ.s" 
    "LUM LED GIF recta Izq 2 focos avanzada VA"
    SignalSubObjs ( 16
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "LED2VAGIFRIZ" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_caracteristicas.inc" )
    )
)
