
SignalShape (
    "etcs_pn.s"
    "ETCS Paquete paso a nivel"
    SignalSubObjs ( 1
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "ETCS_PN" )
        )
    )
)
SignalShape (
    "etcs_stopsr.s"
    "ETCS Paquete parar en SR"
    SignalSubObjs ( 1
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "ETCS_STOPSR" )
        )
    )
)
SignalShape (
    "etcs_aproxpn.s"
    "ETCS Mensaje aproximación PN"
    SignalSubObjs ( 1
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "ETCS_MSG_PN" )
        )
    )
)
SignalShape (
    "etcs_rbc.s"
    "ETCS Conexión RBC"
    SignalSubObjs ( 2
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SignalFlags ( JN_LINK )
            SigSubSType ( "ETCS_CONEXION_RBC" )
        )
        SignalSubObj ( 1
            "DECOR1"
            "Desconexión"
            SigSubType ( DECOR )
            SignalFlags ( OPTIONAL )
        )
    )
)
SignalShape (
    "etcs_aproxtunnel.s"
    "ETCS Mensaje aproximación túnel"
    SignalSubObjs ( 6
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "ETCS_MSG_TUNNEL" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_etcs_discrete.inc" )
    )
)
SignalShape (
    "etcs_aproxviaducto.s"
    "ETCS Mensaje aproximación viaducto"
    SignalSubObjs ( 6
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "ETCS_MSG_VIADUCTO" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_etcs_discrete.inc" )
    )
)
SignalShape (
    "etcs_aproxbridge.s"
    "ETCS Mensaje aproximación puente"
    SignalSubObjs ( 6
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "ETCS_MSG_BRIDGE" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_etcs_discrete.inc" )
    )
)


SignalShape (
    "etcs_mensaje_entrada_ertms.s"
    "ETCS Mensaje entrada ERTMS"
    SignalSubObjs ( 9
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "ETCS_MSG_ENTRADA_ERTMS" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_etcs_distance.inc" )
    )
)

SignalShape (
    "etcs_mensaje_salida_ertms.s"
    "ETCS Mensaje salida ERTMS"
    SignalSubObjs ( 9
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "ETCS_MSG_SALIDA_ERTMS" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_etcs_distance.inc" )
    )
)

SignalShape (
    "etcs_aproxsecc_lamina.s"
    "ETCS Mensaje aproximación seccionamiento de lámina"
    SignalSubObjs ( 9
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "ETCS_MSG_SECCIONAMIENTO_LAMINA" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_etcs_distance.inc" )
    )
)

SignalShape (
    "etcs_aproxsecc_aislador.s"
    "ETCS Mensaje aproximación aislador de sección"
    SignalSubObjs ( 9
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "ETCS_MSG_SECCIONAMIENTO_AISLADOR" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_etcs_distance.inc" )
    )
)
SignalShape (
    "etcs_aproxsecc.s"
    "ETCS Mensaje aproximación seccionamiento"
    SignalSubObjs ( 9
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "ETCS_MSG_SECCIONAMIENTO" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_etcs_distance.inc" )
    )
)
SignalShape (
    "etcs_ltv_desvios.s"
    "ETCS Restricción velocidad por desvío con señal en rojo"
    SignalSubObjs ( 9
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "ETCS_LTV_DESVIOS" )
        )
        Include ( "sigcfg_head_etcs_distance.inc" )
    )
)

SignalShape (
    "etcs_inicioviaducto.s"
    "ETCS Mensaje inicio viaducto"
    SignalSubObjs ( 1
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "inicioviaducto" )
        )
    )
)
SignalShape (
    "etcs_finviaducto.s"
    "ETCS Mensaje fin viaducto"
    SignalSubObjs ( 1
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "finviaducto" )
        )
    )
)
    SignalShape (
    "etcs_iniciopuente.s"
    "ETCS Mensaje inicio puente"
    SignalSubObjs ( 1
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "iniciopuente" )
        )
    )
)
SignalShape (
    "etcs_finpuente.s"
    "ETCS Mensaje fin puente"
    SignalSubObjs ( 1
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "finpuente" )
        )
    )
)
SignalShape (
    "etcs_aproxzn.s"
    "ETCS Mensaje aproximación zona neutra"
    SignalSubObjs ( 6
    SignalSubObj ( 0
        "HEAD1"
        "Signal Head 1"
        SigSubType ( SIGNAL_HEAD )
        SigSubSType ( "ETCS_MSG_APROXIMACIONZN" )
            )
            SignalSubObj ( 1
                "DECOR1"
                "Sumar 50m"
                SigSubType ( DECOR )
                SignalFlags ( OPTIONAL )
            )
            SignalSubObj ( 2
                "DECOR2"
                "Sumar 100m"
                SigSubType ( DECOR )
                SignalFlags ( OPTIONAL )
            )
            SignalSubObj ( 3
                "DECOR3"
                "Sumar 200m"
                SigSubType ( DECOR )
                SignalFlags ( OPTIONAL )
            )
            SignalSubObj ( 4
                "DECOR4"
                "Sumar 400m"
                SigSubType ( DECOR )
                SignalFlags ( OPTIONAL )
            )
            SignalSubObj ( 5
                "DECOR5"
                "Sumar 800m"
                SigSubType ( DECOR )
                SignalFlags ( OPTIONAL )
            )
        )
    )
	SignalShape (
        "etcs_llegadazn.s"
        "ETCS Mensaje llegada zona neutra"
        SignalSubObjs ( 6
            SignalSubObj ( 0
                "HEAD1"
                "Signal Head 1"
                SigSubType ( SIGNAL_HEAD )
                SigSubSType ( "ETCS_MSG_LLEGADAZN" )
            )
            SignalSubObj ( 1
                "DECOR1"
                "Sumar 50m"
                SigSubType ( DECOR )
                SignalFlags ( OPTIONAL )
            )
            SignalSubObj ( 2
                "DECOR2"
                "Sumar 100m"
                SigSubType ( DECOR )
                SignalFlags ( OPTIONAL )
            )
            SignalSubObj ( 3
                "DECOR3"
                "Sumar 200m"
                SigSubType ( DECOR )
                SignalFlags ( OPTIONAL )
            )
            SignalSubObj ( 4
                "DECOR4"
                "Sumar 400m"
                SigSubType ( DECOR )
                SignalFlags ( OPTIONAL )
        )
        SignalSubObj ( 5
            "DECOR5"
            "Sumar 800m"
            SigSubType ( DECOR )
            SignalFlags ( OPTIONAL )
        )
    )
)
SignalShape (
	"inicio_azul_zona_neutra.s"
	"CARTEL Zona neutra inicio (fondo azul)"
	SignalSubObjs ( 1
		SignalSubObj ( 0
			"HEAD1"
			"Signal Head 1"
			SigSubType ( SIGNAL_HEAD )
			SigSubSType ( "iniciozonaneutra" )
		)
	)
)
SignalShape (
	"inicio_blanco_zona_neutra.s"
	"CARTEL Zona neutra inicio (fondo blanco)"
	SignalSubObjs ( 1
		SignalSubObj ( 0
			"HEAD1"
			"Signal Head 1"
			SigSubType ( SIGNAL_HEAD )
			SigSubSType ( "iniciozonaneutra" )
		)
	)
)
SignalShape (
	"fin_zona_neutra.s"
	"CARTEL Zona neutra fin"
	SignalSubObjs ( 1
		SignalSubObj ( 0
			"HEAD1"
			"Signal Head 1"
			SigSubType ( SIGNAL_HEAD )
			SigSubSType ( "finzonaneutra" )
		)
	)
)
SignalShape (
    "eurobaliza_fija.s"
    "ETCS Baliza relocalización"
    SignalSubObjs ( 3
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "ETCS_DEFAULT_1_1" )
        )
        SignalSubObj ( 1
            "HEAD2"
            "Backfacing"
            SigSubType ( SIGNAL_HEAD )
            SignalFlags ( BACK_FACING )
            SigSubSType ( "ETCS_BACKFACING" )
        )
        SignalSubObj ( 2
            "DECOR1"
            "Defecto baliza"
            SigSubType ( DECOR )
            SignalFlags ( OPTIONAL )
        )
    )
)
SignalShape (
    "eurobaliza_conmutable.s"
    "ETCS Baliza conmutable genérica"
    SignalSubObjs ( 3
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "ETCS_GENERIC" )
        )
        SignalSubObj ( 1
            "DECOR1"
            "Primera baliza de grupo"
            SigSubType ( DECOR )
            SignalFlags ( OPTIONAL )
        )
        SignalSubObj ( 2
            "HEAD2"
            "Backfacing"
            SigSubType ( SIGNAL_HEAD )
            SignalFlags ( BACK_FACING )
            SigSubSType ( "ETCS_BACKFACING" )
        )
    )
)
SignalShape (
    "eurobaliza_ltv.s"
    "ETCS Baliza LTV limitación temporal (1/3)"
    SignalSubObjs ( 2
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "ETCS_LTV" )
        )
        SignalSubObj ( 1
            "HEAD2"
            "Backfacing"
            SigSubType ( SIGNAL_HEAD )
            SignalFlags ( BACK_FACING )
            SigSubSType ( "ETCS_BACKFACING" )
        )
    )
)
SignalShape (
    "eurobaliza_infill_ma.s"
    "ETCS Baliza infill información vía (1/2)"
    SignalSubObjs ( 2
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "ETCS_INFILL_MA_1_2" )
        )
        SignalSubObj ( 1
            "HEAD2"
            "Backfacing"
            SigSubType ( SIGNAL_HEAD )
            SignalFlags ( BACK_FACING )
            SigSubSType ( "ETCS_BACKFACING" )
        )
    )
)
SignalShape (
    "eurobaliza_infill_fija.s"
    "ETCS Baliza infill datos fijos (2/2)"
    SignalSubObjs ( 2
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "ETCS_INFILL_FIXED_2_2" )
        )
        SignalSubObj ( 1
            "HEAD2"
            "Backfacing"
            SigSubType ( SIGNAL_HEAD )
            SignalFlags ( BACK_FACING )
            SigSubSType ( "ETCS_BACKFACING" )
        )
    )
)
SignalShape (
    "eurobaliza_pie_ma.s"
    "ETCS Baliza pie de señal información vía (2/3)"
    SignalSubObjs ( 3
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "ETCS_MAIN_MA_1_2" )
        )
        SignalSubObj ( 1
            "DECOR1"
            "Sin nivel 2"
            SigSubType ( DECOR )
            SignalFlags ( OPTIONAL )
        )
        SignalSubObj ( 2
            "HEAD2"
            "Backfacing"
            SigSubType ( SIGNAL_HEAD )
            SignalFlags ( BACK_FACING )
            SigSubSType ( "ETCS_BACKFACING" )
        )
    )
)
SignalShape (
    "eurobaliza_pie_n2.s"
    "ETCS Baliza pie de señal N2 (1/2)"
    SignalSubObjs ( 2
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "ETCS_MAIN_N2" )
        )
        SignalSubObj ( 1
            "HEAD2"
            "Backfacing"
            SigSubType ( SIGNAL_HEAD )
            SignalFlags ( BACK_FACING )
            SigSubSType ( "ETCS_BACKFACING" )
        )
    )
)
SignalShape (
    "eurobaliza_pie_fija.s"
    "ETCS Baliza pie de señal datos fijos (3/3)"
    SignalSubObjs ( 2
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "ETCS_MAIN_FIXED_2_2" )
        )
        SignalSubObj ( 1
            "HEAD2"
            "Backfacing"
            SigSubType ( SIGNAL_HEAD )
            SignalFlags ( BACK_FACING )
            SigSubSType ( "ETCS_BACKFACING" )
        )
    )
)
SignalShape (
    "eurobaliza_retroceso.s"
    "ETCS Baliza señal de retroceso (2/2)"
    SignalSubObjs ( 2
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "ETCS_RETROCESO" )
        )
        SignalSubObj ( 1
            "HEAD2"
            "Backfacing"
            SigSubType ( SIGNAL_HEAD )
            SignalFlags ( BACK_FACING )
            SigSubSType ( "ETCS_BACKFACING" )
        )
    )
)
SignalShape (
    "eurobaliza_default.s"
    "ETCS Baliza sin información, sentido de paso (1/2)"
    SignalSubObjs ( 2
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "ETCS_DEFAULT_2_2" )
        )
        SignalSubObj ( 1
            "HEAD2"
            "Backfacing"
            SigSubType ( SIGNAL_HEAD )
            SignalFlags ( BACK_FACING )
            SigSubSType ( "ETCS_BACKFACING" )
        )
    )
)
SignalShape (
    "eurobaliza_ls_main.s"
    "ETCS Baliza LS pie de señal (1/2)"
    SignalSubObjs ( 2
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "ETCS_LS_MAIN" )
        )
        SignalSubObj ( 1
            "HEAD2"
            "Backfacing"
            SigSubType ( SIGNAL_HEAD )
            SignalFlags ( BACK_FACING )
            SigSubSType ( "ETCS_BACKFACING" )
        )
    )
)
SignalShape (
    "eurobaliza_ls_default.s"
    "ETCS Baliza LS señal (2/2)"
    SignalSubObjs ( 2
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "ETCS_LS_DEFAULT" )
        )
        SignalSubObj ( 1
            "HEAD2"
            "Backfacing"
            SigSubType ( SIGNAL_HEAD )
            SignalFlags ( BACK_FACING )
            SigSubSType ( "ETCS_BACKFACING" )
        )
    )
)
SignalShape (
    "eurobaliza_ls_infill.s"
    "ETCS Baliza LS previa (1/2)"
    SignalSubObjs ( 2
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "ETCS_LS_INFILL" )
        )
        SignalSubObj ( 1
            "HEAD2"
            "Backfacing"
            SigSubType ( SIGNAL_HEAD )
            SignalFlags ( BACK_FACING )
            SigSubSType ( "ETCS_BACKFACING" )
        )
    )
)
SignalShape (
    "eurobaliza_ls_entry.s"
    "ETCS Baliza LS entrada a zona (en pruebas)"
    SignalSubObjs ( 3
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "ETCS_LS_ENTRY" )
        )
        SignalSubObj ( 1
            "HEAD2"
            "Backfacing"
            SigSubType ( SIGNAL_HEAD )
            SignalFlags ( BACK_FACING )
            SigSubSType ( "ETCS_BACKFACING" )
        )
        SignalSubObj ( 2
            "DECOR1"
            "Primera baliza de grupo"
            SigSubType ( DECOR )
            SignalFlags ( OPTIONAL )
        )
    )
)
SignalShape (
    "etcs_level_marker.s"
    "ETCS Marcador de nivel"
    SignalSubObjs ( 7
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "ETCS_LEVEL" )
            SignalFlags ( JN_LINK )
        )
        SignalSubObj ( 1
            "DECOR1"
            "N0"
            SigSubType ( DECOR )
            SignalFlags ( OPTIONAL )
        )
        SignalSubObj ( 2
            "DECOR2"
            "N1"
            SigSubType ( DECOR )
            SignalFlags ( OPTIONAL )
        )
        SignalSubObj ( 3
            "DECOR3"
            "N2"
            SigSubType ( DECOR )
            SignalFlags ( OPTIONAL )
        )
        SignalSubObj ( 4
            "DECOR4"
            "ASFA"
            SigSubType ( DECOR )
            SignalFlags ( OPTIONAL )
        )
        SignalSubObj ( 5
            "DECOR5"
            "LZB"
            SigSubType ( DECOR )
            SignalFlags ( OPTIONAL )
        )
        SignalSubObj ( 6
            "DECOR6"
            "EBICAB"
            SigSubType ( DECOR )
            SignalFlags ( OPTIONAL )
        )
    )
)
SignalShape (
    "etcs_leveltr.s"
    "ETCS Paquete transición de nivel"
    SignalSubObjs ( 9
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "ETCS_LEVELTR" )
            SignalFlags ( JN_LINK )
        )
        Include ( "sigcfg_head_etcs_distance.inc" )
    )
)


SignalShape (
    "ESRNindagu_VELOCIDADLINK.s"
    "ETCS Velocidad configurable por link (VELOCIDADLINK)"
    SignalSubObjs ( 7
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "VELOCIDADLINK" )
            SignalFlags ( JN_LINK )
        )
        SignalSubObj ( 1
            "DECOR1"
            "Sumar 5 km/h"
            SigSubType ( DECOR )
            SignalFlags ( OPTIONAL )
        )
        SignalSubObj ( 2
            "DECOR2"
            "Sumar 10 km/h"
            SigSubType ( DECOR )
            SignalFlags ( OPTIONAL )
        )
        SignalSubObj ( 3
            "DECOR3"
            "Sumar 20 km/h"
            SigSubType ( DECOR )
            SignalFlags ( OPTIONAL )
        )
        SignalSubObj ( 4
            "DECOR4"
            "Sumar 40 km/h"
            SigSubType ( DECOR )
            SignalFlags ( OPTIONAL )
        )
        SignalSubObj ( 5
            "DECOR5"
            "Sumar 80 km/h"
            SigSubType ( DECOR )
            SignalFlags ( OPTIONAL )
        )
        SignalSubObj ( 6
            "DECOR6"
            "Sumar 160 km/h"
            SigSubType ( DECOR )
            SignalFlags ( OPTIONAL )
        )
    )
)
SignalShape (
    "ETCS_NV.s"
    "ETCS Valores nacionales"
    SignalSubObjs ( 1
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "ETCS_VALORES_NACIONALES" )
        )
    )
)

SignalShape (
    "pantallaERTMS.s"
    "ETCS Pantalla ERTMS nivel 2"
    SignalSubObjs ( 1
        SignalSubObj ( 0
            "HEAD1"
            "Signal Head 1"
            SigSubType ( SIGNAL_HEAD )
            SigSubSType ( "PANTALLA_ERTMS" )
        )
    )
)
	