
SignalShape (
	"ESRNSemUnif3.s"
	"MEC Semáforo principal"
	SignalSubObjs ( 1
		SignalSubObj ( 0
			"HEAD1"
			"Home arm"
			SigSubType ( SIGNAL_HEAD )
			SigSubSType ( "ESRNSemHome" )
		)
	)
)

SignalShape (
	"ESRNSemUnif3NAP.s"
	"MEC Semáforo principal sin anuncio de parada"
	SignalSubObjs ( 1
		SignalSubObj ( 0
			"HEAD1"
			"Home arm"
			SigSubType ( SIGNAL_HEAD )
			SigSubSType ( "ESRNSemHome2" )
		)
	)
)

SignalShape (
	"ESRNSemUnif3E.s"
	"MEC Semáforo entrada"
	SignalSubObjs ( 1
		SignalSubObj ( 0
			"HEAD1"
			"Home arm"
			SigSubType ( SIGNAL_HEAD )
			SignalFlags ( JN_LINK )				
			SigSubSType ( "ESRNSemEntr" )
		)
	)
)

SignalShape (
	"ESRNSemUnif3pt.s"
	"MEC Semáforo principal (Puente)"
	SignalSubObjs ( 1
		SignalSubObj ( 0
			"HEAD1"
			"Home arm"
			SigSubType ( SIGNAL_HEAD )
			SigSubSType ( "ESRNSemHome" )
		)
	)
)

SignalShape (
	"ESRNSemUnif4.s"
	"MEC Semáforo principal con autorización de rebase"
	SignalSubObjs ( 2
		SignalSubObj ( 0
			"HEAD1"
			"Home arm"
			SigSubType ( SIGNAL_HEAD )
			SigSubSType ( "ESRNSemHome4" )
		)
		SignalSubObj ( 1
			"HEAD2"
			"Repeater arm"
			SigSubType ( SIGNAL_HEAD )
			SigSubSType ( "ESRNSemAux4" )
		)
	)
)

SignalShape (
	"ESRNSemUnif4NAP.s"
	"MEC Semáforo principal sin anuncio de parada con autorización de rebase"
	SignalSubObjs ( 2
		SignalSubObj ( 0
			"HEAD1"
			"Home arm"
			SigSubType ( SIGNAL_HEAD )
			SigSubSType ( "ESRNSemHome3" )
		)
		SignalSubObj ( 1
			"HEAD2"
			"Repeater arm"
			SigSubType ( SIGNAL_HEAD )
			SigSubSType ( "ESRNSemAux4" )
		)
	)
)

SignalShape (
	"ESRNSemUnif4pt.s"
	"MEC Semáforo principal con autorización de rebase (Puente)"
	SignalSubObjs ( 2
		SignalSubObj ( 0
			"HEAD1"
			"Home arm"
			SigSubType ( SIGNAL_HEAD )
			SigSubSType ( "ESRNSemHome4" )
		)
		SignalSubObj ( 1
			"HEAD2"
			"Repeater arm"
			SigSubType ( SIGNAL_HEAD )
			SigSubSType ( "ESRNSemAux4" )
		)
	)
)

SignalShape (
	"ESRNSemMan.s"
	"MEC Semáforo maniobras"
	SignalSubObjs ( 1
		SignalSubObj ( 0
			"HEAD1"
			"Home arm"
			SigSubType ( SIGNAL_HEAD )
			SigSubSType ( "ESRNSemMan" )
		)
	)
)

SignalShape (
	"ESRNSemManpt.s"
	"MEC Semáforo maniobras (Puente)"
	SignalSubObjs ( 1
		SignalSubObj ( 0
			"HEAD1"
			"Home arm"
			SigSubType ( SIGNAL_HEAD )
			SigSubSType ( "ESRNSemMan" )
		)
	)
)

SignalShape (
	"ESRNPantPrin.s"
	"MEC Pantalla principal"
	SignalSubObjs ( 1
		SignalSubObj ( 0
			"HEAD1"
			"Home arm"
			SigSubType ( SIGNAL_HEAD )
			SigSubSType ( "ESRNPanHome" )
		)
	)
)

SignalShape (
	"ESRNPantPrinE.s"
	"MEC Pantalla entrada"
	SignalSubObjs ( 1
		SignalSubObj ( 0
			"HEAD1"
			"Home arm"
			SigSubType ( SIGNAL_HEAD )
			SignalFlags ( JN_LINK )				
			SigSubSType ( "ESRNPanEnt" )
		)
	)
)

SignalShape (
	"ESRNPantMani.s"
	"MEC Pantalla maniobras"
	SignalSubObjs ( 1
		SignalSubObj ( 0
			"HEAD1"
			"Home arm"
			SigSubType ( SIGNAL_HEAD )
			SigSubSType ( "ESRNPanMani" )
		)
	)
)

SignalShape (
	"ESRNMonR.s"
	"MEC Mono rojo"
	SignalSubObjs ( 1
		SignalSubObj ( 0
			"HEAD1"
			"Home arm"
			SigSubType ( SIGNAL_HEAD )
			SigSubSType ( "ESRNMonoRojo" )
		)
	)
)

SignalShape (
	"ESRNMonV.s"
	"MEC Mono maniobras"
	SignalSubObjs ( 1
		SignalSubObj ( 0
			"HEAD1"
			"Home arm"
			SigSubType ( SIGNAL_HEAD )
			SigSubSType ( "ESRNMonoMani" )
		)
	)
)

SignalShape (
	"ESRNDiscAmar.s"
	"MEC Disco amarillo"
	SignalSubObjs ( 2
		SignalSubObj ( 0
			"HEAD1"
			"Distance arm"
			SigSubType ( SIGNAL_HEAD )
			SigSubSType ( "ESRNDAmDist" )
		)
		SignalSubObj ( 1
			"HEAD2"
			"Repeater arm"
			SigSubType ( SIGNAL_HEAD )
			SigSubSType ( "ESRNDAmAux" )
		)
	)
)

SignalShape (
	"ESRNDiscRojo.s"
	"MEC Disco rojo"
	SignalSubObjs ( 2
		SignalSubObj ( 0
			"HEAD1"
			"Distance arm"
			SigSubType ( SIGNAL_HEAD )
			SigSubSType ( "ESRNDRoDist" )
		)
		SignalSubObj ( 1
			"HEAD2"
			"Repeater arm"
			SigSubType ( SIGNAL_HEAD )
			SigSubSType ( "ESRNDAmAux" )
		)
	)
)

SignalShape (
	"ESRNDiscRoj1.s"
	"MEC Disco rojo Andaluces"
	SignalSubObjs ( 1
		SignalSubObj ( 0
			"HEAD1"
			"Distance arm"
			SigSubType ( SIGNAL_HEAD )
			SigSubSType ( "ESRNDRoDist1" )
		)
	)
)

SignalShape (
	"ESRNDiscRoj2.s"
	"MEC Disco rojo Andaluces triángulo"
	SignalSubObjs ( 1
		SignalSubObj ( 0
			"HEAD1"
			"Distance arm"
			SigSubType ( SIGNAL_HEAD )
			SigSubSType ( "ESRNDRoDist2" )
		)
	)
)

SignalShape (
	"ESRNPuntProt.s"
	"MEC Punto protegido"
	SignalSubObjs ( 1
		SignalSubObj ( 0
			"HEAD1"
			"Fixed arm"
			SigSubType ( SIGNAL_HEAD )
			SigSubSType ( "ESRNPuntProt" )
		)
	)
)

SignalShape (
	"ESRNPuntEntr.s"
	"MEC Punto protegido entrada"
	SignalSubObjs ( 1
		SignalSubObj ( 0
			"HEAD1"
			"Fixed arm"
			SigSubType ( SIGNAL_HEAD )
			SignalFlags ( JN_LINK )				
			SigSubSType ( "ESRNPuntEntr" )
		)
	)
)

SignalShape (
	"ESRNMarmitaInt.s"
	"MEC Marmita aguja Izq interior"
	SignalSubObjs ( 1
		SignalSubObj ( 0
			"HEAD1"
			"Indicador Dirección"
			SigSubType ( SIGNAL_HEAD )
			SignalFlags ( JN_LINK )				
			SigSubSType ( "ESRNIndDirec" )
		)
	)
)

SignalShape (
	"ESRNMarmitaExt.s"
	"MEC Marmita aguja Izq exterior"
	SignalSubObjs ( 1
		SignalSubObj ( 0
			"HEAD1"
			"Indicador Dirección"
			SigSubType ( SIGNAL_HEAD )
			SignalFlags ( JN_LINK )				
			SigSubSType ( "ESRNIndDirec" )
		)
	)
)

SignalShape (
	"ESRNMarmitaIntD.s"
	"MEC Marmita aguja Der interior"
	SignalSubObjs ( 1
		SignalSubObj ( 0
			"HEAD1"
			"Indicador Dirección"
			SigSubType ( SIGNAL_HEAD )
			SignalFlags ( JN_LINK )				
			SigSubSType ( "ESRNIndDirec" )
		)
	)
)

SignalShape (
	"ESRNMarmitaExtD.s"
	"MEC Marmita aguja Der exterior"
	SignalSubObjs ( 1
		SignalSubObj ( 0
			"HEAD1"
			"Indicador Dirección"
			SigSubType ( SIGNAL_HEAD )
			SignalFlags ( JN_LINK )				
			SigSubSType ( "ESRNIndDirec" )
		)
	)
)

SignalShape (
	"ESRNIndicInt.s"
	"MEC Indicador aguja Izq interior"
	SignalSubObjs ( 1
		SignalSubObj ( 0
			"HEAD1"
			"Indicador Dirección"
			SigSubType ( SIGNAL_HEAD )
			SignalFlags ( JN_LINK )				
			SigSubSType ( "ESRNIndDirec" )
		)
	)
)

SignalShape (
	"ESRNIndicExt.s"
	"MEC Indicador aguja Izq exterior"
	SignalSubObjs ( 1
		SignalSubObj ( 0
			"HEAD1"
			"Indicador Dirección"
			SigSubType ( SIGNAL_HEAD )
			SignalFlags ( JN_LINK )				
			SigSubSType ( "ESRNIndDirec" )
		)
	)
)

SignalShape (
	"ESRNIndicIntD.s"
	"MEC Indicador aguja Der interior"
	SignalSubObjs ( 1
		SignalSubObj ( 0
			"HEAD1"
			"Indicador Dirección"
			SigSubType ( SIGNAL_HEAD )
			SignalFlags ( JN_LINK )				
			SigSubSType ( "ESRNIndDirec" )
		)
	)
)

SignalShape (
	"ESRNIndicExtD.s"
	"MEC Indicador aguja Der exterior"
	SignalSubObjs ( 1
		SignalSubObj ( 0
			"HEAD1"
			"Indicador Dirección"
			SigSubType ( SIGNAL_HEAD )
			SignalFlags ( JN_LINK )				
			SigSubSType ( "ESRNIndDirec" )
		)
	)
)

SignalShape (
	"ESRNSemDir3.s"
	"MEC Indicador de dirección 3 brazos"
	SignalSubObjs ( 3
		SignalSubObj ( 0
			"HEAD1"
			"Dirección 1"
			SigSubType ( SIGNAL_HEAD )
			SignalFlags ( JN_LINK )				
			SigSubSType ( "ESRNSemDir" )
		)
		SignalSubObj ( 1
			"HEAD2"
			"Dirección 2"
			SigSubType ( SIGNAL_HEAD )
			SignalFlags ( JN_LINK )
			SigSubSType ( "ESRNSemDir" )
		)
		SignalSubObj ( 2
			"HEAD3"
			"Dirección 3"
			SigSubType ( SIGNAL_HEAD )
			SignalFlags ( JN_LINK )
			SigSubSType ( "ESRNSemDir" )
		)
	)
)

SignalShape (
	"ESRNSemDir3pt.s"
	"MEC Indicador de dirección 3 brazos (Puente)"
	SignalSubObjs ( 3
		SignalSubObj ( 0
			"HEAD1"
			"Dirección 1"
			SigSubType ( SIGNAL_HEAD )
			SignalFlags ( JN_LINK )				
			SigSubSType ( "ESRNSemDir" )
		)
		SignalSubObj ( 1
			"HEAD2"
			"Dirección 2"
			SigSubType ( SIGNAL_HEAD )
			SignalFlags ( JN_LINK )
			SigSubSType ( "ESRNSemDir" )
		)
		SignalSubObj ( 2
			"HEAD3"
			"Dirección 3"
			SigSubType ( SIGNAL_HEAD )
			SignalFlags ( JN_LINK )
			SigSubSType ( "ESRNSemDir" )
		)
	)
)

SignalShape (
	"ESRNSemDir2.s"
	"MEC Indicador de dirección 2 brazos"
	SignalSubObjs ( 2
		SignalSubObj ( 0
			"HEAD1"
			"Dirección 1"
			SigSubType ( SIGNAL_HEAD )
			SignalFlags ( JN_LINK )				
			SigSubSType ( "ESRNSemDir" )
		)
		SignalSubObj ( 1
			"HEAD2"
			"Dirección 2"
			SigSubType ( SIGNAL_HEAD )
			SignalFlags ( JN_LINK )
			SigSubSType ( "ESRNSemDir" )
		)
	)
)

SignalShape (
	"ESRNSemDir2pt.s"
	"MEC Indicador de dirección 2 brazos (Puente)"
	SignalSubObjs ( 2
		SignalSubObj ( 0
			"HEAD1"
			"Dirección 1"
			SigSubType ( SIGNAL_HEAD )
			SignalFlags ( JN_LINK )				
			SigSubSType ( "ESRNSemDir" )
		)
		SignalSubObj ( 1
			"HEAD2"
			"Dirección 2"
			SigSubType ( SIGNAL_HEAD )
			SignalFlags ( JN_LINK )
			SigSubSType ( "ESRNSemDir" )
		)
	)
)
