//=================================================================================================
//									1. ВЫВОД ЗАГОЛОВКОВ PLC DOT,DIN,ADC,DAC,PWM							
//================================================================================================= 
//-------------------------------------------------------------------------------------------------
//									1.1.Вывод параметров DOT
//char suff, uint8_t sz,          char alig,	char mode, String hd
//-------------------------------------------------------------------------------------------------
  void	RT_HW_CONSOLE::	PLC_outDOT(uint8_t mode){ 
    (void)mode;
//-------------------------------------------------------------------------------------------------
   uint8_t sz=RT_HW_Base.PLC_getSizePinDOT();  //--Фактическое кол-во пинов в массиве;
   if(sz){
		  RT_HW_console.outVar(sz,']',0,'R','m',String(F("DOT["))); RT_HW_console.outVar(String(F(": "))); //--Заголовок;
		  sz=RT_HW_Base.PLC_getFullPinDOT();	//--Полное кол-во пинов в массиве;
		  for(int8_t i=0; i<sz; i++){char suff=','; if(i>=(sz-1)){suff=';';}
		  if(RT_HW_Base.PLC_getPinDOT(i)<254) {RT_HW_console.outVar(RT_HW_Base.PLC_getNameDOT(i),suff);}
		  else				    {if(mode!=0)  {RT_HW_console.outVar(RT_HW_Base.PLC_getNameDOT(i),suff,5,'R','N');}}}
   RT_HW_console.outCR();
   }   
  };
//-------------------------------------------------------------------------------------------------
//									1.2. Вывод параметров DIN
//-------------------------------------------------------------------------------------------------
  void	RT_HW_CONSOLE::	PLC_outDIN(uint8_t mode){ 
    (void)mode;
//-------------------------------------------------------------------------------------------------
   uint8_t sz=RT_HW_Base.PLC_getSizePinDIN();  //--Фактическое кол-во пинов в массиве;
   if(sz){
		  RT_HW_console.outVar(sz,']',0,'R','m',String(F("DIN["))); RT_HW_console.outVar(String(F(": "))); //--Заголовок;
		  sz=RT_HW_Base.PLC_getFullPinDIN();	//--Полное кол-во пинов в массиве;
		  for(int8_t i=0; i<sz; i++){char suff=','; if(i>=(sz-1)){suff=';';}
		  if(RT_HW_Base.PLC_getPinDIN(i)<254) {RT_HW_console.outVar(RT_HW_Base.PLC_getNameDIN(i),suff);}
		  else				    {if(mode!=0)  {RT_HW_console.outVar(RT_HW_Base.PLC_getNameDIN(i),suff);}}}
   RT_HW_console.outCR();
   }   
  };
//-------------------------------------------------------------------------------------------------
//									1.3. Вывод параметров ADC
//-------------------------------------------------------------------------------------------------
  void	RT_HW_CONSOLE::	PLC_outADC(uint8_t mode){ 
    (void)mode;
//-------------------------------------------------------------------------------------------------
   uint8_t sz=RT_HW_Base.PLC_getSizePinADC();  //--Фактическое кол-во пинов в массиве;
   if(sz){
		  RT_HW_console.outVar(sz,']',0,'R','m',String(F("ADC["))); RT_HW_console.outVar(String(F(": "))); //--Заголовок;
		  sz=RT_HW_Base.PLC_getFullPinADC();	//--Полное кол-во пинов в массиве;
		  for(int8_t i=0; i<sz; i++){char suff=','; if(i>=(sz-1)){suff=';';}
		  if(RT_HW_Base.PLC_getPinADC(i)<254) {RT_HW_console.outVar(RT_HW_Base.PLC_getNameADC(i),suff);}
		  else				    {if(mode!=0)  {RT_HW_console.outVar(RT_HW_Base.PLC_getNameADC(i),suff);}}}
   RT_HW_console.outCR();
   }   
  };
//-------------------------------------------------------------------------------------------------
//									1.4. Вывод параметров DAC
//-------------------------------------------------------------------------------------------------
  void	RT_HW_CONSOLE::	PLC_outDAC(uint8_t mode){ 
    (void)mode;
//-------------------------------------------------------------------------------------------------
   uint8_t sz=RT_HW_Base.PLC_getSizePinDAC();  //--Фактическое кол-во пинов в массиве;
   if(sz){
		  RT_HW_console.outVar(sz,']',0,'R','m',String(F("DAC["))); RT_HW_console.outVar(String(F(": "))); //--Заголовок;
		  sz=RT_HW_Base.PLC_getFullPinDAC();	//--Полное кол-во пинов в массиве;
		  for(int8_t i=0; i<sz; i++){char suff=','; if(i>=(sz-1)){suff=';';}
		  if(RT_HW_Base.PLC_getPinDAC(i)<254) {RT_HW_console.outVar(RT_HW_Base.PLC_getNameDAC(i),suff);}
		  else				    {if(mode!=0)  {RT_HW_console.outVar(RT_HW_Base.PLC_getNameDAC(i),suff);}}}
   RT_HW_console.outCR();
   }   
  };
//-------------------------------------------------------------------------------------------------
//									1.5. Вывод параметров PWM
//-------------------------------------------------------------------------------------------------
  void	RT_HW_CONSOLE::	PLC_outPWM(uint8_t mode){ 
    (void)mode;
//-------------------------------------------------------------------------------------------------
   uint8_t sz=RT_HW_Base.PLC_getSizePinPWM();  //--Фактическое кол-во пинов в массиве;
   if(sz){
		  RT_HW_console.outVar(sz,']',0,'R','m',String(F("PWM["))); RT_HW_console.outVar(String(F(": "))); //--Заголовок;
		  sz=RT_HW_Base.PLC_getFullPinPWM();	//--Полное кол-во пинов в массиве;
		  for(int8_t i=0; i<sz; i++){char suff=','; if(i>=(sz-1)){suff=';';}
		  if(RT_HW_Base.PLC_getPinPWM(i)<254) {RT_HW_console.outVar(RT_HW_Base.PLC_getNamePWM(i),suff);}
		  else				    {if(mode!=0)  {RT_HW_console.outVar(RT_HW_Base.PLC_getNamePWM(i),suff);}}}
   RT_HW_console.outCR();
   }   
  };

//=================================================================================================
//									2. ВЫВОД ЗАГОЛОВКОВ PLC DOX,AIX,ADX,DAX,PWX							
//================================================================================================= 
//-------------------------------------------------------------------------------------------------
//									2.1.Вывод параметров DOX: LeRUN,LedERR
//-------------------------------------------------------------------------------------------------
  void	RT_HW_CONSOLE::	PLC_outDOX(uint8_t mode){ 
    char suff; (void)mode; (void)suff;
//-------------------------------------------------------------------------------------------------
   uint8_t sz=RT_HW_Base.PLC_getSizePinDOX();  //--Фактическое кол-во пинов в массиве;
   if(sz){
		  RT_HW_console.outVar(sz,']',0,'R','m',String(F("DOX["))); RT_HW_console.outVar(String(F(": "))); //--Заголовок;
		  sz=RT_HW_Base.PLC_getFullPinDOX();	//--Полное кол-во пинов в массиве;
		  for(int8_t i=0; i<sz; i++){suff=','; if(i>=(sz-1)){suff=';';}
			if(RT_HW_Base.PLC_getPinDOX(i)<254) {
			  if(i==0){RT_HW_console.outVar(String(F(" RUN")),suff);}
			  if(i==1){RT_HW_console.outVar(String(F(" ERR")),suff);}
		  }}
   RT_HW_console.outCR();
   }   
  };
//-------------------------------------------------------------------------------------------------
//									2.2.Вывод параметров DIX: Switch,Vcc
//-------------------------------------------------------------------------------------------------
  void	RT_HW_CONSOLE::	PLC_outDIX(uint8_t mode){ 
    char suff; (void)mode; (void)suff;
//-------------------------------------------------------------------------------------------------
   uint8_t sz=RT_HW_Base.PLC_getSizePinDIX();  //--Фактическое кол-во пинов в массиве;
   if(sz){
		  RT_HW_console.outVar(sz,']',0,'R','m',String(F("DIX["))); RT_HW_console.outVar(String(F(": "))); //--Заголовок;
		  sz=RT_HW_Base.PLC_getFullPinDIX();	//--Полное кол-во пинов в массиве;
		  for(int8_t i=0; i<sz; i++){suff=','; if(i>=(sz-1)){suff=';';}
			if(RT_HW_Base.PLC_getPinDIX(i)<254) {
			  if(i==0){RT_HW_console.outVar(String(F("SWIT")),suff);}
			  if(i==1){RT_HW_console.outVar(String(F(" Vcc")),suff);}
		    }
			else      {RT_HW_console.outVar(String(F(" -- ")),suff);}  
	}
   RT_HW_console.outCR();
   }   
  };
//-------------------------------------------------------------------------------------------------
//									2.3.Вывод параметров ADX: Ust1,Ust2
//-------------------------------------------------------------------------------------------------
  void	RT_HW_CONSOLE::	PLC_outADX(uint8_t mode){ 
    char suff; (void)mode; (void)suff;
//-------------------------------------------------------------------------------------------------
   uint8_t sz=RT_HW_Base.PLC_getSizePinADX();  //--Фактическое кол-во пинов в массиве;
   if(sz){
		  RT_HW_console.outVar(sz,']',0,'R','m',String(F("ADX["))); RT_HW_console.outVar(String(F(": "))); //--Заголовок;
		  sz=RT_HW_Base.PLC_getFullPinADX();	//--Полное кол-во пинов в массиве;
		  for(int8_t i=0; i<sz; i++){suff=','; if(i>=(sz-1)){suff=';';}
			if(RT_HW_Base.PLC_getPinADX(i)<254) {
			  if(i==0){RT_HW_console.outVar(String(F("Ust1")),suff);}
			  if(i==1){RT_HW_console.outVar(String(F("Ust2")),suff);}
		  }}
   RT_HW_console.outCR();
   }   
  };
//-------------------------------------------------------------------------------------------------
//									2.4.Вывод параметров DAX: xx
//-------------------------------------------------------------------------------------------------
  void	RT_HW_CONSOLE::	PLC_outDAX(uint8_t mode){ 
    char suff; (void)mode; (void)suff;
//-------------------------------------------------------------------------------------------------
   uint8_t sz=RT_HW_Base.PLC_getSizePinDAX();  //--Фактическое кол-во пинов в массиве;
   if(sz){
		  RT_HW_console.outVar(sz,']',0,'R','m',String(F("DAX["))); RT_HW_console.outVar(String(F(": "))); //--Заголовок;
		  sz=RT_HW_Base.PLC_getFullPinDAX();	//--Полное кол-во пинов в массиве;
		  for(int8_t i=0; i<sz; i++){suff=','; if(i>=(sz-1)){suff=';';}
			if(RT_HW_Base.PLC_getPinDAX(i)<254) {
			  //if(i==0){RT_HW_console.outVar(String(F("Ust1")),suff);}
			  //if(i==1){RT_HW_console.outVar(String(F("Ust2")),suff);}
		  }}
   RT_HW_console.outCR();
   }   
  };
//-------------------------------------------------------------------------------------------------
//									2.5.Вывод параметров PWX: xx
//-------------------------------------------------------------------------------------------------
  void	RT_HW_CONSOLE::	PLC_outPWX(uint8_t mode){ 
    char suff; (void)mode; (void)suff;
//-------------------------------------------------------------------------------------------------
   uint8_t sz=RT_HW_Base.PLC_getSizePinPWX();  //--Фактическое кол-во пинов в массиве;
   if(sz){
		  RT_HW_console.outVar(sz,']',0,'R','m',String(F("PWX["))); RT_HW_console.outVar(String(F(": "))); //--Заголовок;
		  sz=RT_HW_Base.PLC_getFullPinPWX();	//--Полное кол-во пинов в массиве;
		  for(int8_t i=0; i<sz; i++){suff=','; if(i>=(sz-1)){suff=';';}
			if(RT_HW_Base.PLC_getPinPWX(i)<254) {
			  //if(i==0){RT_HW_console.outVar(String(F("Ust1")),suff);}
			  //if(i==1){RT_HW_console.outVar(String(F("Ust2")),suff);}
		  }}
   RT_HW_console.outCR();
   }   
  };

//=================================================================================================
//									3. ВЫВОД ВСЕХ ЗАГОЛОВКОВ PLC DOX,AIX,ADX,DAX,PWX							
//================================================================================================= 
  void	RT_HW_CONSOLE::	PLC_outXXX(uint8_t mode){ 	
	outHead(String(F("PLC INPUT/OUTPUT")), '-');
		PLC_outDOT(mode);
		PLC_outDIN(mode);
		PLC_outADC(mode);	
		PLC_outDAC(mode);	
		PLC_outPWM(mode);
	outHead(String(F("PLC INPUT/OUTPUT ADD")), '-');
		PLC_outDOX(mode);
		PLC_outDIX(mode);
		PLC_outADX(mode);	
		PLC_outDAX(mode);	
		PLC_outPWX(mode);	
  };

//=================================================================================================
//									4. ВЫВОД ПИНОВ PLC DOT,DIN,ADC,DAC,PWM							
//================================================================================================= 
//-------------------------------------------------------------------------------------------------
//									4.0.Вывод значений из массивов заданного типа [kind]
//-------------------------------------------------------------------------------------------------
  void  RT_HW_CONSOLE:: PLC_outPinPGM(const uint8_t *arr, char mode, String name){
	(void) arr; 
	uint8_t len;
	uint8_t qntLine; uint8_t endLine;
//------------------------------------------------------------------------------------------------- 
    len=RT_HW_Base.getSizePinPGM(arr);			//--Получение кол-ва доступных пинов;
//	len=qnt;									//--Получение кол-ва доступных пинов;
	if(len==0)	{return;}						//--Выход если нет выводимых элементов;					
	outVar(name,'[',4); 						//--Вывод имени массива + '[';
	outVar(len, ']',3); 						//--Вывод кол-ва доступных пинов + ']';
	outVar(String(F(": ")),'~',2);				//--Вывод двоеточия и пробела
//-------------------------------------------------------------------
	uint8_t indexPin=0;	 
	qntLine=24; 
//-------------------------------------------------------------------
	#if defined(RT_HW_CORE_STM32)
	  if(mode=='A'){qntLine=8;} else{qntLine=16;}
	#endif
	#if defined(RT_HW_PLC_MODE8)
	  if(mode=='A'){qntLine=10;} else{qntLine=20;}
	#endif
/*
	#if defined(RT_HW_CORE_STM32) && !defined(RT_HW_PLC_CODE)
	  if(mode=='A'){qntLine=8;} else{qntLine=16;}
	#endif
//-------------------------------------------------------------------
	#if defined(RT_HW_CORE_STM32) && defined(RT_HW_PLC_CODE)
	  if(mode=='A'){qntLine=10;} else{qntLine=20;}
	#endif
*/	
//-------------------------------------------------------------------
	len=RT_HW_Base.getSizePGM(arr);			//--Получение кол-ва элементов массива;
	endLine=0;
	for(uint8_t i=0; i<len; i++){
		uint8_t pin=RT_HW_Base.getVarPGM(arr,len,i); 
		String  sPin;
		if(RT_HW_Base.getPinString(sPin, pin, mode)){sPin=String(' ')+sPin;};
//---------------------------------------------------------------------------------
			if(endLine){endLine=0; outBlank(9);}
			if((++indexPin>=qntLine) || ((i+1)>=len))  {outVar(sPin,'E'); indexPin=0; endLine=1;}
			else                                       {outVar(sPin,',');}
	    //}
//---------------------------------------------------------------------------------------
  }
  if(indexPin>0) {outSuff('L');}
//------------------------------------------------------------------
  };

//-------------------------------------------------------------------------------------------------
//									4.1.Вывод параметров DOT
//-------------------------------------------------------------------------------------------------
  void	RT_HW_CONSOLE::	PLC_outPinDOT(char mode){ 
    (void)mode;
	 #if defined(RT_HW_PERMIT_PLC_DOT)
//		  outArrPGM(RT_HW_PGM_PLC_DOT_ID, mode,"DOT");
		  PLC_outPinPGM(RT_HW_PGM_PLC_DOT_ID, mode,"DOT");
	 #endif
  };
//-------------------------------------------------------------------------------------------------
//									4.2.Вывод параметров DIN
//-------------------------------------------------------------------------------------------------
  void	RT_HW_CONSOLE::	PLC_outPinDIN(char mode){ 
    (void)mode;
	 #if defined(RT_HW_PERMIT_PLC_DIN)
		  PLC_outPinPGM(RT_HW_PGM_PLC_DIN_ID, mode,"DIN");
	 #endif
  };
//-------------------------------------------------------------------------------------------------
//									4.3.Вывод параметров ADC
//-------------------------------------------------------------------------------------------------
  void	RT_HW_CONSOLE::	PLC_outPinADC(char mode){ 
    (void)mode;
	 #if defined(RT_HW_PERMIT_PLC_ADC)
		  PLC_outPinPGM(RT_HW_PGM_PLC_ADC_ID, mode,"ADC");
	 #endif
  };
//-------------------------------------------------------------------------------------------------
//									4.4.Вывод параметров DAC
//-------------------------------------------------------------------------------------------------
  void	RT_HW_CONSOLE::	PLC_outPinDAC(char mode){ 
    (void)mode;
	 #if defined(RT_HW_PERMIT_PLC_DAC)
		  PLC_outPinPGM(RT_HW_PGM_PLC_DAC_ID, mode,"DAC");
	 #endif
  };
 //-------------------------------------------------------------------------------------------------
//									4.4.Вывод параметров DAC
//-------------------------------------------------------------------------------------------------
  void	RT_HW_CONSOLE::	PLC_outPinPWM(char mode){ 
    (void)mode;
	 #if defined(RT_HW_PERMIT_PLC_PWM)
		  PLC_outPinPGM(RT_HW_PGM_PLC_PWM_ID, mode,"PWM");
	 #endif
  }; 
 //=================================================================================================
//									5. ВЫВОД ПИНОВ PLC DOX,DIX,ADX,DAX,PWX							
//================================================================================================= 
//-------------------------------------------------------------------------------------------------
//									5.1.Вывод параметров DOX
//-------------------------------------------------------------------------------------------------
  void	RT_HW_CONSOLE::	PLC_outPinDOX(char mode){ 
    (void)mode;
	 #if defined(RT_HW_PERMIT_PLC_DOX)
		  PLC_outPinPGM(RT_HW_PGM_PLC_DOX_ID, mode,"DOX");
	 #endif
  };
//-------------------------------------------------------------------------------------------------
//									5.2.Вывод параметров DIX
//-------------------------------------------------------------------------------------------------
  void	RT_HW_CONSOLE::	PLC_outPinDIX(char mode){ 
    (void)mode;
	 #if defined(RT_HW_PERMIT_PLC_DIX)
		  PLC_outPinPGM(RT_HW_PGM_PLC_DIX_ID, mode,"DIX");
	 #endif
  };
//-------------------------------------------------------------------------------------------------
//									5.3.Вывод параметров ADX
//-------------------------------------------------------------------------------------------------
  void	RT_HW_CONSOLE::	PLC_outPinADX(char mode){ 
    (void)mode;
	 #if defined(RT_HW_PERMIT_PLC_ADX)
		  PLC_outPinPGM(RT_HW_PGM_PLC_ADX_ID, mode,"ADX");
	 #endif
  };
//-------------------------------------------------------------------------------------------------
//									5.4.Вывод параметров DAX
//-------------------------------------------------------------------------------------------------
  void	RT_HW_CONSOLE::	PLC_outPinDAX(char mode){ 
    (void)mode;
	 #if defined(RT_HW_PERMIT_PLC_DAX)
		  PLC_outPinPGM(RT_HW_PGM_PLC_DAX_ID, mode,"DAX");
	 #endif
  };
 //-------------------------------------------------------------------------------------------------
//									5.5.Вывод параметров DAX
//-------------------------------------------------------------------------------------------------
  void	RT_HW_CONSOLE::	PLC_outPinPWX(char mode){ 
    (void)mode;
	 #if defined(RT_HW_PERMIT_PLC_PWX)
		  PLC_outPinPGM(RT_HW_PGM_PLC_PWX_ID, mode,"PWX");
	 #endif
  };  
//=================================================================================================
//									6. ВЫВОД ВСЕХ ЗАГОЛОВКОВ PLC DOX,AIX,ADX,DAX,PWX							
//		uint8_t PLC_getPinDOT  (uint8_t idx)	{return  getPinPGM    (RT_HW_PGM_PLC_DOT_ID, idx);};//--Возвращает номер пина;
//		String  PLC_getNameDOT (uint8_t idx)	{if(getPinPGM(RT_HW_PGM_PLC_DOT_ID,idx)==255){return " **";};//--Возвращает имя выхода;
//												 if(idx<10){return (String(" Y0")+String(idx));}
//												 else	   {return (String(" Y") +String(idx));}};
//		uint8_t PLC_getFullPinDOT()		 		{return  getFullPinPGM(RT_HW_PGM_PLC_DOT_ID);};		//--Возвращает полный размер массива;
//		uint8_t PLC_getSizePinDOT()		 		{return  getSizePinPGM(RT_HW_PGM_PLC_DOT_ID);};		//--Возвращает фактическое кол-во пинов; 
//================================================================================================= 
  void	RT_HW_CONSOLE::	PLC_outPinXXX(char mode){ 
	outHead(String(F("PLC PIN INPUT/OUTPUT DIGITAL")), '-');
//-------------------------------------------------------------------------------------------------
    outBlank(9);
	for(uint8_t i=0; i<18; i++){
		String str; 
		if(i<10){str=String('0')+String(i);}
		else	{str=String(i);}
		outVar(str,'~',5,'C','U');
	}
	outCR();	
	outLine('-',80);	
//-------------------------------------------------------------------------------------------------
	PLC_outPinDOT(mode);
	PLC_outPinDIN(mode);
	PLC_outPinADC(mode);	
	PLC_outPinDAC(mode);	
	PLC_outPinPWM(mode);
//-------------------------------------------------------------------------------------------------
	outHead(String(F("PLC PIN INPUT/OUTPUT ADD")), '-');	
	PLC_outPinDOX(mode);
	PLC_outPinDIX(mode);
	PLC_outPinADX(mode);	
	PLC_outPinDAX(mode);	
	PLC_outPinPWX(mode);	
  };   
//=================================================================================================
//									6. ВЫВОД ЗАГОЛОВКОВ UART						
//=================================================================================================   
  void	RT_HW_CONSOLE::	PLC_outUART(char mode){ 
	(void)mode; uint8_t bf8;
	outHead(String(F("PLC UART")), '-');
	bf8=RT_HW_Base.PLC_getUartConsole();	if(bf8!=255){outVar(bf8,';',0,'N','U',String(F("Console="))); 	outBlank(1);}
	bf8=RT_HW_Base.PLC_getUartConsole1();	if(bf8!=255){outVar(bf8,';',0,'N','U',String(F("Console.1="))); outBlank(1);}
	bf8=RT_HW_Base.PLC_getUartConsole2();	if(bf8!=255){outVar(bf8,';',0,'N','U',String(F("Console.2="))); outBlank(1);}
	bf8=RT_HW_Base.PLC_getUartModbus1();	if(bf8!=255){outVar(bf8,';',0,'N','U',String(F("Modbus.1="))); 	outBlank(1);}	
	bf8=RT_HW_Base.PLC_getUartModbus2();	if(bf8!=255){outVar(bf8,';',0,'N','U',String(F("Modbus.2="))); 	outBlank(1);}	
 	bf8=RT_HW_Base.PLC_getUartModbus3();	if(bf8!=255){outVar(bf8,';',0,'N','U',String(F("Modbus.3="))); 	outBlank(1);}
	bf8=RT_HW_Base.PLC_getUartHMI1();		if(bf8!=255){outVar(bf8,';',0,'N','U',String(F("HMI.1="))); 	outBlank(1);}	
	bf8=RT_HW_Base.PLC_getUartHMI2();		if(bf8!=255){outVar(bf8,';',0,'N','U',String(F("HMI.2="))); 	outBlank(1);}
	bf8=RT_HW_Base.PLC_getUartWiFi();		if(bf8!=255){outVar(bf8,';',0,'N','U',String(F("Wi-Fi="))); 	outBlank(1);}
	outCR();	
  }; 

//=================================================================================================
//									7. ВЫВОД ЗАГОЛОВКОВ ETH						
//=================================================================================================   
  void	RT_HW_CONSOLE::	PLC_outETH(char mode){ 
	(void)mode; uint8_t cs; uint8_t bus;  uint8_t oe; (void)cs; (void)bus;  (void)oe;

  }; 
//=================================================================================================
//									8. ВЫВОД ЗАГОЛОВКОВ SPN						
//=================================================================================================   
  void	RT_HW_CONSOLE::	PLC_outSPN(char mode){ 
	(void)mode;
  }; 
 
//-------------------------------------------------------------------------------------------------
//									50.4. Вывод доступных пинов Board (T-текст,D-число,A-текст/число];
//-------------------------------------------------------------------------------------------------
//  void	RT_HW_CONSOLE::	outPLCheadPins(char mode){ 
 //   uint8_t bf8; char suff; uint8_t pin; (void)mode; (void)bf8; (void)suff; (void)pin;
//-------------------------------------------------------------------------------------------------
