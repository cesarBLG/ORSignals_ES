
SignalShape (
	"lzb_marker.s"
	"LZB Marcador de línea"
	SignalSubObjs ( 1
		SignalSubObj ( 0
			"HEAD1"
			"Signal Head 1"
			SigSubType ( SIGNAL_HEAD )
			SigSubSType ( "LZB" )
			SignalFlags ( JN_LINK )
		)
	)
)
SignalShape (
	"lzb_start_marker.s"
	"LZB Marcador inicio de línea con LZB"
	SignalSubObjs ( 1
		SignalSubObj ( 0
			"HEAD1"
			"Signal Head 1"
			SigSubType ( SIGNAL_HEAD )
			SigSubSType ( "LZBSTART" )
			SignalFlags ( JN_LINK )
		)
	)
)
SignalShape (
	"lzb_end_marker.s"
	"LZB Marcador fin de LZB"
	SignalSubObjs ( 1
		SignalSubObj ( 0
			"HEAD1"
			"Signal Head 1"
			SigSubType ( SIGNAL_HEAD )
			SigSubSType ( "LZBEND" )
			SignalFlags ( JN_LINK )
		)
	)
)
