//+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++
//
// 								API Console - Заголовки SPN
//
//+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++
//=================================================================================================
//									1.1. Вывод параметров шины SPN
//=================================================================================================
  void 		RT_HW_CONSOLE:: outHeadSPN(uint8_t bus){								
	(void)bus;
	#if defined(RT_HW_PERMIT_SPN0) || defined(RT_HW_PERMIT_SPN1) || defined(RT_HW_PERMIT_SPN2) || defined(RT_HW_PERMIT_SPN3) ||\
		defined(RT_HW_PERMIT_SPN4) || defined(RT_HW_PERMIT_SPN5) || defined(RT_HW_PERMIT_SPN6)
	
//-------------------------------------------------------------------------------------------------
	if(!RT_HW_Base.spnCheckBus(bus))	{return;}	//--Выход по несуществующему номеру шины SPN;
	if(!getRun())						{return;} 	//--Ожидание готовности консоли;	 
//-------------------------------------------------------------------------------------------------
		String str; uint8_t pin;		
		str=String(F("SPN")); outVar(str,':',7);
        pin=RT_HW_Base.spnGetPinSCK( bus); if(pin!=255){outVar(pin,';',6,'L','T',String(F(" SCK=")));}
        pin=RT_HW_Base.spnGetPinMISO(bus); if(pin!=255){outVar(pin,';',6,'L','T',String(F("MISO=")));}		
        pin=RT_HW_Base.spnGetPinMOSI(bus); if(pin!=255){outVar(pin,';',6,'L','T',String(F("MOSI=")));}
        pin=RT_HW_Base.spnGetPinCS0 (bus); if(pin!=255){outVar(pin,';',6,'L','T',String(F(" CS0=")));}
        pin=RT_HW_Base.spnGetPinCS1( bus); if(pin!=255){outVar(pin,';',6,'L','T',String(F(" CS1=")));}
        pin=RT_HW_Base.spnGetPinOE(  bus); if(pin!=255){outVar(pin,';',6,'L','T',String(F("  OE=")));}		
        outBlank(2);
//-------------------------------------------------------------------------------------------------	
		outVar(String(F("Speed=")),'~');                outVar(RT_HW_Base.spnGetSpeed(bus),';',8,'L','U');
		outCR();
	#endif
  };
//=================================================================================================
//									1.2. Вывод параметров всех шин SPN
//=================================================================================================
  void		RT_HW_CONSOLE::	outHeadSPN(){
	    for(uint8_t i=0; i<=6; i++){outHeadSPN(i);}	//--SPI0-6;
  };
//=================================================================================================  
	
