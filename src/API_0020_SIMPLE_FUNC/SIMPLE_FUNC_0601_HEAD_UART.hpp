//+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++
//
// 									API Console - Заголовки UART
//
//+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++
//=================================================================================================
//							1.1. Output UART parameters
//=================================================================================================
  void RT_HW_CONSOLE:: outHeadUART(uint8_t num){								
//-------------------------------------------------------------------------------------------------
	if(!RT_HW_Base.uartCheckNum(num))	{return;}	//--Выход по несуществующему номеру UART;
	if(!getRun())						{return;} 	//--Ожидание готовности консоли;	
//--------------------------------------------------------------------------------------------------
	#if defined(RT_HW_PERMIT_UART0) && defined(RT_HW_CORE_STM32)
		if(num==0){outVar(String(F("UART0:  USB:DP,DM=PA12,PA11")),'E'); return;}
	#endif 
//--------------------------------------------------------------------------------------------------
	#if defined(RT_HW_PERMIT_UART0) && defined(RT_HW_CORE_RP2040)
		if(num==0){outVar(String(F("UART0:  USB:DP,DM=47,46")),'E');    return;}
	#endif 

//-------------------------------------------------------------------------------------------------
	if(num<=15){
		String str; 
		str=String(F("UART"))+String(num); outVar(str,':',8);
        outVar( RT_HW_Base.uartGetPinRX(num),';',7,'L','T',String(F("RX=")));
		outVar( RT_HW_Base.uartGetPinTX(num),';',7,'L','T',String(F("TX=")));
	}
//-------------------------------------------------------------------------------------------------
	if((num==100) || (num==101)){
		String str; 
		str=String(F("UART"))+String(num); outVar(str,':',8);
        outVar( RT_HW_Base.uartGetPinRX(num),';',7,'L','T',String(F("RX=")));
		outVar( RT_HW_Base.uartGetPinTX(num),';',7,'L','T',String(F("TX=")));
	}	
	//--------------------------------------------------------------------------------------------------
	#if defined(RT_HW_PERMIT_UART200)
		if(num==200){outVar(String(F("UART200: Bluetooth name="))); outVar(RT_HW_Base.uartGetNameBTH(),';');}
	#endif 
//-------------------------------------------------------------------------------------------------
	outBlank(12);
	if(RT_HW_Base.uartGetStatus(num)==0){outVar(String(F("No  init")),';');} 
	else                                {outVar(String(F("Yes init")),';');} 
	if(num != 200){	
		outVar(String(F(" Speed=")),'~');        
		outVar(RT_HW_Base.uartGetSpeed(num),',',8,'L','U');
		outVar(RT_HW_Base.uartGetDataBit   (num),',');
		outChar(RT_HW_Base.uartGetParityChar(num)); outChar(',');
		outVar(RT_HW_Base.uartGetStopBit   (num),';');						  
	};
	outCR();
//-------------------------------------------------------------------------------------------------	
	return;
//-------------------------------------------------------------------------------------------------
  };
//=================================================================================================
  void RT_HW_CONSOLE:: outHeadUART(){

	    for(uint8_t i=0; i<=15; i++){outHeadUART(i);}	//--UART0-15;
		outHeadUART(100);								//--UART100;
		outHeadUART(101);								//--UART100;
		outHeadUART(200);								//--UARTB;	
  };