
//=================================================================================================
//							1. Вывод времени компиляции и основных параметров плат
//=================================================================================================
  void	RT_HW_CONSOLE:: outUnixTime(){		
	#if !defined(RT_HW_PERMIT_COMPACT)
		RT_HW_Base.unixSetTotal();
		outCurrentTime('~','1');  outBlank(59); // mode: '0'-hh:mm:ss, '1'-hh:mm:ss week;
		outCurrentDate('~','2');  outCR();		// mode: '0'-dd.mm.yy, '1'-yy.mm.dd, '2'-dd.mm.yyyy,  '3'-yyyy.mm.dd
	#endif 
  };
//=================================================================================================
//							2. Вывод наименований используемых библиотек
//=================================================================================================
  void	RT_HW_CONSOLE:: outNameLibrary(){
	#if !defined(RT_HW_PERMIT_COMPACT)
	String str; (void)str;
//-------------------------------------------------------------------------------------------------
		#if defined(RT_HW_BASE_VER_NAME)
			outVar(String(F("RT_HW_BASE.h:"))); str=String(RT_HW_BASE_VER_NAME); 	outBlank(6); outVar(str,'E');	
		#endif
//-------------------------------------------------------------------------------------------------
		#if defined(RT_HW_CONSOLE_VER_NAME)
			outVar(String(F("RT_HW_CONSOLE.h: "))); str=String(RT_HW_CONSOLE_VER_NAME); outBlank(2); outVar(str,'E');	
		#endif
//-------------------------------------------------------------------------------------------------  
	#endif
  };
//=================================================================================================
//							3. Вывод основных параметров плат
//=================================================================================================
  void	RT_HW_CONSOLE::	outBoardParam(){
	#if !defined(RT_HW_PERMIT_COMPACT)
	String str; (void)str;
//-------------------------------------------------------------------------------------------------
	str=String(F("Board->")) +RT_HW_Base.getBoardName()+String('/')+RT_HW_Base.getBoardCode();	outVar(str,';',0,'N'); 
	str=String(F(" ID="))    +RT_HW_Base.getBoardID();											outVar(str,';',0,'U'); 
	outBlank(2);	
//-------------------------------------------------------------------------------------------------
	str=RT_HW_Base.getArchName() +String('/')+RT_HW_Base.getArchCode() +String(F(";")) + String(F(" CORE="))+RT_HW_Base.getCoreName();   						            
	outTest(String(F("ARCH->")),str,';');
	outTest(String(F(" mode=")),RT_HW_Base.board.mode,';');
    outCR();

//-------------------------------------------------------------------------------------------------  
	#endif	
  };
//=================================================================================================
//							4. Вывод основных параметров PLC
//=================================================================================================
  void	RT_HW_CONSOLE::	outPLCparam(){
	#if defined(RT_HW_PLC_CODE)
		uint8_t ok=0;
		outLine('-',80);
//-------------------------------------------------------------------------------------------------
		#if defined(RT_HW_PLC_NAME)
			outTest(String(F("PLC->  ")),RT_HW_PLC_NAME,'~');		ok=1;
		#endif		
//-------------------------------------------------------------------------------------------------
		#if defined(RT_HW_PLC_CODE)
			outTest(String(F("/code=")),RT_HW_PLC_CODE,'~');		ok=1;
		#endif
//-------------------------------------------------------------------------------------------------
		if(ok){RT_HW_console.outSuff('E');}
//-------------------------------------------------------------------------------------------------  
		#if defined(RT_HW_PLC_TEXT1)
			outVar(String(F(RT_HW_PLC_TEXT1)),'E');
		#endif
//-------------------------------------------------------------------------------------------------  
		#if defined(RT_HW_PLC_TEXT2)
			outVar(String(F(RT_HW_PLC_TEXT2)),'E');
		#endif		
//-------------------------------------------------------------------------------------------------  
		#if defined(RT_HW_PLC_TEXT3)
			outVar(String(F(RT_HW_PLC_TEXT3)),'E');
		#endif
//-------------------------------------------------------------------------------------------------  
		#if defined(RT_HW_PLC_TEXT4)
			outVar(String(F(RT_HW_PLC_TEXT4)),'E');
		#endif
//-------------------------------------------------------------------------------------------------
		if(ok){outLine('-',80);}
//------------------------------------------------------------------------------------------------- 
	#endif	
  };  
  
//=================================================================================================
//							4. Вывод дополнительных параметров плат
//=================================================================================================
  void	RT_HW_CONSOLE::	outBoardAdd(){
  #if !defined(RT_HW_PERMIT_COMPACT)
//-------------------------------------------------------------------------------------------------
  //mess.alig='R';          mess.blank=' ';		
  outTest(String(F("Fcpu=")),       RT_HW_Base.getFCPU(),       '~');   outVar(String(F("mHz")),';');  outBlank(1);
  outTest(String(F("Vcc=")),(float)(RT_HW_Base.getVcc()/1000.0),';'); 
  outVar(String(F(" Memory: ")));     outVar(RT_HW_Base.getBoardMemory(),'E');    	
//-------------------------------------------------------------------------------------------------  
  #endif
  };
//=================================================================================================
//							5. Вывод параметров устройств на плате(системное разрешение,ADC,Touch,PWM,DAC)
//=================================================================================================
  void	RT_HW_CONSOLE::	outBoardDepth(){
  //mess.alig='R'; mess.blank=' ';
	uint8_t bf8; (void)bf8;
//------------------------------------------------------------------------------------------------
   bf8=RT_HW_Base.getDepthSYS(); 

  outTest(String(F("DEPTH->SYS=")), 						  bf8,',');
  outTest(String(F(" MaxVar=")),    RT_HW_Base.maxBitDepth(bf8),';');
//------------------------------------------------------------------------------------------------
  #if defined(RT_HW_PERMIT_PIN_ADC)
  outTest(String(F(" ADC:depth,drift,null=")), RT_HW_Base.getDepthADC(),','); 
                                       outVar(RT_HW_Base.getDriftADC(),','); 
                                       outVar(RT_HW_Base.getNullADC() ,';');
  #endif
//------------------------------------------------------------------------------------------------
  #if defined(RT_HW_PERMIT_PIN_PWM)
	outTest(String(F(" PWM:depth=")),   RT_HW_Base.getDepthPWM(),';');
  #endif
//------------------------------------------------------------------------------------------------

//------------------------------------------------------------------------------------------------
  #if defined(RT_HW_PERMIT_PIN_DAC)
    outTest(String(F(" DAC:depth=")),  RT_HW_Base.getDepthDAC(),';');
  #endif
//------------------------------------------------------------------------------------------------
  outCR();
//------------------------------------------------------------------------------------------------
};
//=================================================================================================
//							6. Вывод ограничений и специфики плат
//=================================================================================================
  void	RT_HW_CONSOLE:: 	outBoardSpecific(){
	  String str; (void)str;
//-------------------------------------------------------------------------------------------------
  #if            defined(RT_HW_SPECIFIC_USING_1)
		outHead(String(F("Specific of using")),'-',80);	
		outVar (String(F(RT_HW_SPECIFIC_USING_1)),'E');
  #endif
//-------------------------------------------------------------------------------------------------
  #if           defined(RT_HW_SPECIFIC_USING_2)
		outVar(String(F(RT_HW_SPECIFIC_USING_2)),'E');
  #endif  
//-------------------------------------------------------------------------------------------------
  #if           defined(RT_HW_SPECIFIC_USING_3)
		outVar(String(F(RT_HW_SPECIFIC_USING_3)),'E');
  #endif  
//-------------------------------------------------------------------------------------------------
  #if           defined(RT_HW_SPECIFIC_USING_4)
		outVar(String(F(RT_HW_SPECIFIC_USING_4)),'E');
  #endif  
  //-------------------------------------------------------------------------------------------------
  #if           defined(RT_HW_SPECIFIC_USING_5)
		outVar(String(F(RT_HW_SPECIFIC_USING_5)),'E');
  #endif  
//-------------------------------------------------------------------------------------------------
  #if           defined(RT_HW_SPECIFIC_USING_6)
		outVar(String(F(RT_HW_SPECIFIC_USING_6)),'E');
  #endif  
//-------------------------------------------------------------------------------------------------
  #if           defined(RT_HW_SPECIFIC_USING_7)
		outVar(String(F(RT_HW_SPECIFIC_USING_7)),'E');
  #endif   
 //------------------------------------------------------------------------------------------------
  #if           defined(RT_HW_SPECIFIC_USING_8)
		outVar(String(F(RT_HW_SPECIFIC_USING_8)),'E');
  #endif  
//-------------------------------------------------------------------------------------------------
};

//=================================================================================================
//							9. Вывод параметров диспетчера задач
//=================================================================================================
  void	RT_HW_CONSOLE:: outShedulerParameters(){
	outVar(String(F("Sheduler::system.qnt---> sysQuick,sysFast,sysSlow=")),'~');
	outVar((uint8_t)RT_HW_Base.shed.sysQuick.qnt,',',4,'R','U'); 
	outVar((uint8_t)RT_HW_Base.shed.sysFast.qnt, ',',4,'R','U'); 
	outVar((uint8_t)RT_HW_Base.shed.sysSlow.qnt, ';',4,'R','U'); 
	outCR();
//-------------------------------------------------------------------------------------------------
  #if defined(RT_HW_CORE_RP2040) || defined(RT_HW_CORE_RP2350)
	outVar(String(F("Sheduler::qnt---------->quick,fast,slow,back,frdm,frdm1=")),'~');
	outVar((uint8_t)RT_HW_Base.shed.quick.qnt,',',4,'R','U'); 
	outVar((uint8_t)RT_HW_Base.shed.fast.qnt, ',',4,'R','U'); 
	outVar((uint8_t)RT_HW_Base.shed.slow.qnt, ',',4,'R','U'); 
	outVar((uint8_t)RT_HW_Base.shed.back.qnt, ',',4,'R','U');  
	outVar((uint8_t)RT_HW_Base.shed.frdm.qnt, ',',4,'R','U');  
	outCR();
	
	outBlank(10);
	outVar(String(F("period(ms)--->quick,fast,slow,back,frdm,frdm1= 10, 25,250,100,loop(),loop1()")),'E');
//-------------------------------------------------------------------------------------------------
  #else
	outVar(String(F("Sheduler::qnt---------->quick,fast,slow,back,frdm=")),'~');
	outVar((uint8_t)RT_HW_Base.shed.quick.qnt,',',4,'R','U'); 
	outVar((uint8_t)RT_HW_Base.shed.fast.qnt, ',',4,'R','U'); 
	outVar((uint8_t)RT_HW_Base.shed.slow.qnt, ',',4,'R','U'); 
	outVar((uint8_t)RT_HW_Base.shed.back.qnt, ',',4,'R','U');  
	outVar((uint8_t)RT_HW_Base.shed.frdm.qnt, ',',4,'R','U');  
	outCR();
	outBlank(10);
	outVar(String(F("period(ms)--->quick,fast,slow,back,frdm= 10, 25,250,100,loop()")),'E');  
  #endif 
 };

//+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++
//							2. API - PROGMEM output
//+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++
//=================================================================================================
//							--2.0. Вывод массивов с параметрами плат (из PROGMEM)
//									УСТАРЕВШАЯ ФУНКЦИЯ !!! 
//=================================================================================================
//  void	RT_HW_CONSOLE::	outArrFromPGM(){;};
 
//=================================================================================================
//							2.3. Вывод имен пинов ESP8266
//=================================================================================================
  void	RT_HW_CONSOLE::	outNamePinsESP8266(){	
//-------------------------------------------------------------------------------------------------
	#if defined(RT_HW_CORE_ESP8266)	
		outHead(String(F("Name pins ESP8266")),'-',80);
		outVar(String(F("[D0-D4]--------->16, 5, 4, 0, 2")),'E');
		outVar(String(F("[D5-D8,--------->14,12,13,15")),'E');
		outVar(String(F("[D9-D10,A0]-----> 3, 1,17")),'E');
		outVar(String(F("[RX,RX0,TX,TX0]-> 3, 3, 1, 1,")),'E');
		outVar(String(F("[TX1,RX2,TX2]---> 2, 3,15")),'E');
	#endif
//-------------------------------------------------------------------------------------------------  
  };
//=================================================================================================
//							2.4. Вывод имен пинов STM32
//=================================================================================================
  void	RT_HW_CONSOLE::	outNamePinsSTM32(char mode){ 
	(void)mode;
//-------------------------------------------------------------------------------------------------
	#if defined(RT_HW_CORE_STM32)  //--STM32 is a single-core processor, so you can use temporary variables without conflict; 
//-------------------------------------------------------------------------------------------------
		{uint8_t arr[16]; uint8_t i,j,m; char chr;
			uint8_t okA=0;
			outHead(String(F("Name pins STM32")),'-',80);
			for(m=0; m<12; m++)
				{chr='A'+ m; okA=0; 
					for(i=0; i<16; i++)
						{
						 arr[i]=RT_HW_Base.getNumPinSTM32(chr,i); if(arr[i]<254){okA=1;}
						}	
					if(okA)
						{
						 outChar('P'); outChar(chr); outVar(String(F("[16]  ")));
							for(j=0; j<16; j++)
								{      
								 uint8_t ok=0;
									if(!ok){if((j==7) && (mode=='A')){outVar(arr[j],'E',9,mode); outBlank(8); ok=1;}}
									if(!ok){if( j==15)               {outVar(arr[j],'E',9,mode);              ok=1;}} 
									if(!ok){                          outVar(arr[j],',',9,mode);              ok=1;}
								}
						}
				}
		} 
//-------------------------------------------------------------------------------------------------
	#endif
//-------------------------------------------------------------------------------------------------
  };

//+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++
//								3. API console - тестовые пины
//+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++
//=================================================================================================
//							3.1. Вывод значений из массивов пинов
//=================================================================================================
  void  RT_HW_CONSOLE:: outArrPin(const uint8_t *arr, uint8_t qnt, char mode){
	(void) arr; 
//	uint8_t len;
	uint8_t qntLine=16; uint8_t endLine=0; uint8_t indexPin=0;
//------------------------------------------------------------------------------------------------- 
//    len=RT_HW_Base.getSizePinPGM(arr);			//--Получение кол-ва доступных пинов;
//	len=qnt;									//--Получение кол-ва доступных пинов;
	if(qnt==0)	{return;}						//--Выход если нет выводимых элементов;					
//	outVar(name,'[',4); 						//--Вывод имени массива + '[';
//	outVar(len, ']',3); 						//--Вывод кол-ва доступных пинов + ']';
//	outVar(String(F(": ")),'~',2);				//--Вывод двоеточия и пробела
//-------------------------------------------------------------------
		 
//	qntLine=16; 
//-------------------------------------------------------------------
//	#if defined(RT_HW_CORE_STM32) && !defined(RT_HW_PLC_CODE)
//	  if(mode=='A'){qntLine=8;} else{qntLine=16;}
//	#endif
//-------------------------------------------------------------------
//	#if defined(RT_HW_CORE_STM32) && defined(RT_HW_PLC_CODE)
//	  if(mode=='A'){qntLine=10;} else{qntLine=20;}
//	#endif
//-------------------------------------------------------------------
//	len=RT_HW_Base.getSizePGM(arr);			//--Получение кол-ва элементов массива;
//	endLine=0;
	for(uint8_t i=0; i<qnt; i++){
		uint8_t pin=arr[i]; 
		String  sPin;
		if(RT_HW_Base.getPinString(sPin, pin, mode)){sPin=String(' ')+sPin;};
//---------------------------------------------------------------------------------
			if(endLine){endLine=0; outBlank(9);}
			if((++indexPin>=qntLine) || ((i+1)>=qnt))  {outVar(sPin,'E'); indexPin=0; endLine=1;}
			else                                       {outVar(sPin,',');}
	    //}
//---------------------------------------------------------------------------------------
  }
  if(indexPin>0) {outSuff('L');}
//------------------------------------------------------------------
  };
	

//=================================================================================================
//								3.2. Вывод системных пинов
//=================================================================================================
  void	RT_HW_CONSOLE::	outPinsSystem(){		
  #if	!defined(RT_HW_PLC_CODE) && !defined(RT_HW_BOARD_COMPACT)
	RT_HW_MESS_ID id;
	outVar(String(F("SYSTEM-->")),'~');
	uint8_t bf8; uint8_t ok=0; 
	bf8=RT_HW_Base.getPinControl(); if(bf8!=255){ok=1; RT_HW_Base.messSetVar(id,bf8,'T'); id.str=String(F("Loop()="))	+id.str; outVar(id.str,';',12,'R');}
	bf8=RT_HW_Base.getPinLed();   	if(bf8!=255){ok=1; RT_HW_Base.messSetVar(id,bf8,'T'); id.str=String(F("Led="))		+id.str; outVar(id.str,';',12,'R');}
	bf8=RT_HW_Base.getPinWS2812();  if(bf8!=255){ok=1; RT_HW_Base.messSetVar(id,bf8,'T'); id.str=String(F("ws2812="))	+id.str; outVar(id.str,';',12,'R');}
	bf8=RT_HW_Base.getPinButton();  if(bf8!=255){ok=1; RT_HW_Base.messSetVar(id,bf8,'T'); id.str=String(F("Button="))	+id.str; outVar(id.str,';',12,'R');}
	bf8=RT_HW_Base.getPinADC();     if(bf8!=255){ok=1; RT_HW_Base.messSetVar(id,bf8,'T'); id.str=String(F("ADC="))		+id.str; outVar(id.str,';',12,'R');}
	bf8=RT_HW_Base.getPinPWM();     if(bf8!=255){ok=1; RT_HW_Base.messSetVar(id,bf8,'T'); id.str=String(F("PWM="))		+id.str; outVar(id.str,';',12,'R');}
	bf8=RT_HW_Base.getPinTEST();    if(bf8!=255){ok=1; RT_HW_Base.messSetVar(id,bf8,'T'); id.str=String(F("TEST="))		+id.str; outVar(id.str,';',12,'R');}
	if(!ok){outVar(String(F("no pins")));}	
	outCR();
  #endif	
  };
//=================================================================================================
//								3.3. Вывод пинов CS для SPI
//=================================================================================================
  void	RT_HW_CONSOLE::	outPinsCS(){	
  #if	!defined(RT_HW_PLC_CODE) && !defined(RT_HW_BOARD_COMPACT)
	RT_HW_MESS_ID id;
	outVar(String(F("SPI CS-->")),'~');
	uint8_t bf8; uint8_t ok=0;  
    bf8=RT_HW_Base.getPinCS0(); 	if(bf8!=255){ok=1; RT_HW_Base.messSetVar(id,bf8,'T'); id.str=String(F("CS0="))	+id.str; outVar(id.str,';',12,'R');}	
    bf8=RT_HW_Base.getPinCS1(); 	if(bf8!=255){ok=1; RT_HW_Base.messSetVar(id,bf8,'T'); id.str=String(F("CS1="))	+id.str; outVar(id.str,';',12,'R');}
    bf8=RT_HW_Base.getPinCS2(); 	if(bf8!=255){ok=1; RT_HW_Base.messSetVar(id,bf8,'T'); id.str=String(F("CS2="))	+id.str; outVar(id.str,';',12,'R');}	
    bf8=RT_HW_Base.getPinCS3(); 	if(bf8!=255){ok=1; RT_HW_Base.messSetVar(id,bf8,'T'); id.str=String(F("CS3="))	+id.str; outVar(id.str,';',12,'R');}		
	if(!ok){outVar(String(F("no CS")));}	
	outCR();
  #endif	
  };	
//=================================================================================================
//								3.4. Вывод тестовых устройств 
//=================================================================================================
 void	RT_HW_CONSOLE::	outPinsTest(){	
  #if	!defined(RT_HW_PLC_CODE) && !defined(RT_HW_BOARD_COMPACT)
	RT_HW_MESS_ID id;
	outVar(String(F("TEST---->")),'~');
	uint8_t bf8; uint8_t ok=0;
    bf8=RT_HW_Base.getPinDS1820(); if(bf8!=255){ok=1; RT_HW_Base.messSetVar(id,bf8,'T'); id.str=String(F("DS1820="))	+id.str; outVar(id.str,';',12,'R');}
    bf8=RT_HW_Base.getPinDHT22();  if(bf8!=255){ok=1; RT_HW_Base.messSetVar(id,bf8,'T'); id.str=String(F("DHT22="))		+id.str; outVar(id.str,';',12,'R');}
    bf8=RT_HW_Base.getPinSR05();   if(bf8!=255){ok=1; RT_HW_Base.messSetVar(id,bf8,'T'); id.str=String(F("SR05="))		+id.str; outVar(id.str,';',12,'R');}
    bf8=RT_HW_Base.getPinNST1001();if(bf8!=255){ok=1; RT_HW_Base.messSetVar(id,bf8,'T'); id.str=String(F("NST1001="))	+id.str; outVar(id.str,';',12,'R');}
	bf8=RT_HW_Base.getPinServo0(); if(bf8!=255){ok=1; RT_HW_Base.messSetVar(id,bf8,'T'); id.str=String(F("Servo.0="))	+id.str; outVar(id.str,';',12,'R');}
    bf8=RT_HW_Base.getPinServo1(); if(bf8!=255){ok=1; RT_HW_Base.messSetVar(id,bf8,'T'); id.str=String(F("Servo.1="))	+id.str; outVar(id.str,';',12,'R');}
	if(!ok){outVar(String(F("no device")));}	
	outCR(); 
  #endif	
//-------------------------------------------------------------------------------------------------   
  };
//=================================================================================================
//								3.5. Вывод номеров UART для устройств
//=================================================================================================
  void	RT_HW_CONSOLE::	outNumUART(){
  #if	!defined(RT_HW_PLC_CODE)  && !defined(RT_HW_BOARD_COMPACT)  
	 RT_HW_MESS_ID id;
	uint8_t bf8; uint8_t ok=0;  

	bf8=RT_HW_Base.getUartConsole(); if(bf8!=255){ok=1; 
									  if(bf8==210){bf8=0; RT_HW_Base.messSetVar(id,bf8,'U'); id.str=String(F("USB="))		+id.str; outVar(id.str,';',12,'R');}
									  else		 {        RT_HW_Base.messSetVar(id,bf8,'U'); id.str=String(F("Servo.1="))	+id.str; outVar(id.str,';',12,'R');}}
    bf8=RT_HW_Base.getUartModbus1(); if(bf8!=255){ok=1;   RT_HW_Base.messSetVar(id,bf8,'U'); id.str=String(F("Modbus1="))	+id.str; outVar(id.str,';',12,'R');}
    bf8=RT_HW_Base.getUartModbus2(); if(bf8!=255){ok=1;   RT_HW_Base.messSetVar(id,bf8,'U'); id.str=String(F("Modbus2="))	+id.str; outVar(id.str,';',12,'R');}	
    bf8=RT_HW_Base.getUartModbus3(); if(bf8!=255){ok=1;   RT_HW_Base.messSetVar(id,bf8,'U'); id.str=String(F("Modbus3="))	+id.str; outVar(id.str,';',12,'R');}
    bf8=RT_HW_Base.getUartHMI1();    if(bf8!=255){ok=1;   RT_HW_Base.messSetVar(id,bf8,'U'); id.str=String(F("HMI.1="))		+id.str; outVar(id.str,';',12,'R');}
    bf8=RT_HW_Base.getUartHMI2();    if(bf8!=255){ok=1;   RT_HW_Base.messSetVar(id,bf8,'U'); id.str=String(F("HMI.2="))		+id.str; outVar(id.str,';',12,'R');}	
    bf8=RT_HW_Base.getUartWiFi();    if(bf8!=255){ok=1;   RT_HW_Base.messSetVar(id,bf8,'U'); id.str=String(F("Wi-Fi="))		+id.str; outVar(id.str,';',12,'R');}	  
	if(!ok){outVar(String(F(" no Uart")),'E');}	
  #endif	
//-------------------------------------------------------------------------------------------------   
  };				
//=================================================================================================
