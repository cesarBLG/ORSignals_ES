
SignalShape (
	"PN.s"
	"PN Señal paso a nivel"
	SignalSubObjs ( 1
		SignalSubObj ( 0
			"HEAD1"
			"Signal Head 1"
			SigSubType ( SIGNAL_HEAD )
			SigSubSType ( "PN" )
		)
	)
)

SignalShape (
	"Pedal_PN.s"
	"PN Pedal paso a nivel"
	SignalSubObjs ( 1
		SignalSubObj ( 0
			"HEAD1"
			"Signal Head 1"
			SigSubType ( SIGNAL_HEAD )
			SigSubSType ( "OPEDALPN" )
		)
	)
)

SignalShape (
	"OPN.s"
	"PN Adicional SPN"
	SignalSubObjs ( 1
		SignalSubObj ( 0
			"HEAD1"
			"Signal Head 1"
			SigSubType ( SIGNAL_HEAD )
			SigSubSType ( "OPN" )
		)
	)
)

SignalShape (
	"OLPN.s"
	"PN Oculta paso a nivel"
	SignalSubObjs ( 3
		SignalSubObj ( 0
			"HEAD1"
			"Signal Head 1"
			SigSubType ( SIGNAL_HEAD )
			SigSubSType ( "OLPN" )
		)
		SignalSubObj ( 1
			"DECOR"
			"Afectado por maniobras"
			SigSubType ( DECOR )
			SignalFlags ( OPTIONAL )
		)
		SignalSubObj ( 2
			"DECOR"
			"Afectado por salidas"
			SigSubType ( DECOR )
			SignalFlags ( OPTIONAL )
		)
	)
)

SignalShape (
	"ESRNIndSal.s"
	"INDICADORA Salida"
	SignalSubObjs ( 1
		SignalSubObj ( 0
			"HEAD1"
			"Signal Head 1"
			SigSubType ( SIGNAL_HEAD )		
			SigSubSType ( "ESRNIndSal" )
		)
	)
)

SignalShape (
	"ESRNIndSalPuntos.s"
	"INDICADORA Salida puntos"
	SignalSubObjs ( 1
		SignalSubObj ( 0
			"HEAD1"
			"Signal Head 1"
			SigSubType ( SIGNAL_HEAD )		
			SigSubSType ( "ESRNIndSalPuntos" )
		)
	)
)

SignalShape (
	"ESRNindagu_EAEC.s"
	"EAEC Panel"
	SignalSubObjs ( 1
		SignalSubObj ( 0
			"HEAD1"
			"Signal Head 1"
			SigSubType ( SIGNAL_HEAD )
			SigSubSType ( "s_ESINDEAEC" )
		)
	)
)

SignalShape (
	"ESRNindagu_EAEC_aux.s"
	"EAEC Panel aux"
	SignalSubObjs ( 1
		SignalSubObj ( 0
			"HEAD1"
			"Signal Head 1"
			SigSubType ( SIGNAL_HEAD )
			SigSubSType ( "s_ESINDEAEC_aux" )
		)
	)
)

SignalShape (
	"ESRNSEMT.s"
	"INDICADORA Eléctrica MT Av sin poste"
	SignalSubObjs ( 1
		SignalSubObj ( 0
			"HEAD1"
			"Signal Head 1"
			SigSubType ( SIGNAL_HEAD )
			SigSubSType ( "SPIEMT" )
		)
	)
)

SignalShape (
	"dirID.s"
	"LUM Indicador dirección Izq-Der sin poste"
	SignalSubObjs ( 1
		SignalSubObj ( 0
			"HEAD1"
			"Signal Head 1"
			SigSubType ( SIGNAL_HEAD )
			SignalFlags ( JN_LINK )
			SigSubSType ( "SPDID" )
		)
	)
)

SignalShape (
	"dirIF.s"
	"LUM Indicador dirección Izq-Frente sin poste"
	SignalSubObjs ( 1
		SignalSubObj ( 0
			"HEAD1"
			"Signal Head 1"
			SigSubType ( SIGNAL_HEAD )
			SignalFlags ( JN_LINK )
			SigSubSType ( "SPDIF" )
		)
	)
)

SignalShape (
	"dirDF.s"
	"LUM Indicador dirección Frente-Der sin poste"
	SignalSubObjs ( 1
		SignalSubObj ( 0
			"HEAD1"
			"Signal Head 1"
			SigSubType ( SIGNAL_HEAD )
			SignalFlags ( JN_LINK )
			SigSubSType ( "SPDDF" )
		)
	)
)
