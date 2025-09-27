
//++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++
//
//														1. ВЫВОД ЗАГОЛОВКОВ
//
//++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++
//============================================================================================================================
//														1.1. Вывод заголовков
//============================================================================================================================
  void  RT_HW_CONSOLE:: outHead(String hd, char blank, uint8_t sz, char suff, char alig, char mode){//--1.1. Вывод заголовка- 7 параметров; 	  
		if(hd==String("~")){return;}						//--Выход если заголовок пустой;
		RT_HW_Base.messSetVar(dev.mess, hd, mode);  		//--Добавление строки в сообщение; 
		RT_HW_Base.messFormatSTR(dev.mess, sz, suff,alig);	//--Форматирование сообщения;
	    outMess(blank);										//--Вывод форматированной строки;
		outMessCR();										//--Вывод перевода строки;	 
 }; 
  void  RT_HW_CONSOLE:: outHead(String hd, char blank, uint8_t sz,                       char mode){//--1.1. Вывод линии с заголовком по центру - 3 параметра;  
		if(hd==String("~")){return;}						//--Выход если заголовок пустой;
		RT_HW_Base.messSetVar(dev.mess, hd, mode);  		//--Добавление строки в сообщение; 
		RT_HW_Base.messFormatSTR(dev.mess, sz, 'L', 'C');	//--Форматирование сообщения
	    outMess(blank);										//--Вывод форматированной строки;
		outMessCR();										//--Вывод перевода строки;	
  };
  void  RT_HW_CONSOLE:: outHead(String hd, char blank, uint8_t sz                                 ){//--1.1. Вывод линии с заголовком по центру - 3 параметра;  
		if(hd==String("~")){return;}						//--Выход если заголовок пустой;
		RT_HW_Base.messSetVar(dev.mess, hd, 'N');  			//--Добавление строки в сообщение; 
		RT_HW_Base.messFormatSTR(dev.mess, sz, 'L', 'C');	//--Форматирование сообщения
	    outMess(blank);										//--Вывод форматированной строки;
		outMessCR();										//--Вывод перевода строки;	
  };
  void  RT_HW_CONSOLE:: outHeadTestLine(uint8_t qnt)											   {//--1.1. Вывод тестовой линейки;
  uint8_t cnt=0; for(uint8_t i=0; i<qnt; i++){if((i==0) || (cnt>9)){cnt=0;} RT_HW_console.outVar(cnt,'~',0,'~','~',"~"); cnt++;} RT_HW_console.outCR();};  

//++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++
//
//													2. ВЫВОД ПЕРЕМЕННЫХ И МАССИВОВ
//
//++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++
//============================================================================================================================
//													2.1. Вывод переменных v8,v16,v32,float,String
//============================================================================================================================
  void 	RT_HW_CONSOLE:: outVar ( uint8_t v, 				char suff, uint8_t sz,          char alig, 	char mode, String hd){
		(void)v; (void)suff; (void)sz; (void)alig; (void)mode;  (void)hd;
//		if(!getRun()){return;}								//--Ожидание готовности консоли (с запуском begin);
		outHead(hd,' ',0,'~','~','N');						//--Вывод форматированного заголовка(если !="~");	
		RT_HW_Base.messSetVar(dev.mess, v, mode);  			//--Добавление строки в сообщение;
	    RT_HW_Base.messFormat(dev.mess,sz, suff, alig);		//--Форматирование      сообщения;
	    outMess();			   								//--Вывод элемента массива;
		outMessCR();	  	  
  };
//----------------------------------------------------------------------------------------------------------------------------
  void 	RT_HW_CONSOLE:: outVar (  int8_t v, 				char suff, uint8_t sz,          char alig,	char mode, String hd){ 
		(void)v; (void)suff; (void)sz; (void)alig; (void)mode;  (void)hd;
//		if(!getRun()){return;}								//--Ожидание готовности консоли (с запуском begin);
		outHead(hd,' ',0,'~','~','N');						//--Вывод форматированного заголовка(если !="~");	
		RT_HW_Base.messSetVar(dev.mess, v, mode);  			//--Добавление строки в сообщение;
	    RT_HW_Base.messFormat(dev.mess,sz, suff, alig);		//--Форматирование      сообщения;
	    outMess();			   								//--Вывод элемента массива;
		outMessCR();	  	  
  };  
//----------------------------------------------------------------------------------------------------------------------------  
  void 	RT_HW_CONSOLE:: outVar (uint16_t v, 				char suff, uint8_t sz,          char alig,	char mode, String hd){
		outHead(hd,' ',0,'~','~','N');						//--Вывод форматированного заголовка(если !="~");	
		RT_HW_Base.messSetVar(dev.mess, v, mode);  			//--Добавление строки в сообщение;
	    RT_HW_Base.messFormat(dev.mess,sz, suff, alig);		//--Форматирование      сообщения;
	    outMess();			   								//--Вывод элемента массива;
		outMessCR();	  	  
  };
//----------------------------------------------------------------------------------------------------------------------------
  void 	RT_HW_CONSOLE:: outVar ( int16_t v, 				char suff, uint8_t sz,          char alig,	char mode, String hd){
		outHead(hd,' ',0,'~','~','N');						//--Вывод форматированного заголовка(если !="~");	
		RT_HW_Base.messSetVar(dev.mess, v, mode);  			//--Добавление строки в сообщение;
	    RT_HW_Base.messFormat(dev.mess,sz, suff, alig);		//--Форматирование      сообщения;
	    outMess();			   								//--Вывод элемента массива;
		outMessCR();	  	  
  };
//----------------------------------------------------------------------------------------------------------------------------
  void 	RT_HW_CONSOLE:: outVar (uint32_t v, 				char suff, uint8_t sz,          char alig,	char mode, String hd){
		outHead(hd,' ',0,'~','~','N');						//--Вывод форматированного заголовка(если !="~");	
		RT_HW_Base.messSetVar(dev.mess, v, mode);  			//--Добавление строки в сообщение;
	    RT_HW_Base.messFormat(dev.mess,sz, suff, alig);		//--Форматирование      сообщения;
	    outMess();			   								//--Вывод элемента массива;
		outMessCR();	  	  
  };
//----------------------------------------------------------------------------------------------------------------------------
  void 	RT_HW_CONSOLE:: outVar ( int32_t v, 				char suff, uint8_t sz,          char alig,	char mode, String hd){
		outHead(hd,' ',0,'~','~','N');						//--Вывод форматированного заголовка(если !="~");	
		RT_HW_Base.messSetVar(dev.mess, v, mode);  			//--Добавление строки в сообщение;
	    RT_HW_Base.messFormat(dev.mess,sz, suff, alig);		//--Форматирование      сообщения;
	    outMess();			   								//--Вывод элемента массива;
		outMessCR();	  	  
  };
//----------------------------------------------------------------------------------------------------------------------------
  void 	RT_HW_CONSOLE:: outVar (   float v, 				char suff, uint8_t sz,          char alig,	char mode, String hd){
		outHead(hd,' ',0,'~','~','N');						//--Вывод форматированного заголовка(если !="~");	
		RT_HW_Base.messSetVar(dev.mess, v, mode);  			//--Добавление строки в сообщение;
	    RT_HW_Base.messFormat(dev.mess,sz, suff, alig);		//--Форматирование      сообщения;
	    outMess();			   								//--Вывод элемента массива;
		outMessCR();	  	  
  };
//----------------------------------------------------------------------------------------------------------------------------
  void 	RT_HW_CONSOLE:: outVar (  String v, 				char suff, uint8_t sz,          char alig,	char mode, String hd){
		outHead(hd,' ',0,'~','~','N');						//--Вывод форматированного заголовка(если !="~");	
		RT_HW_Base.messSetVar(dev.mess, v, mode);  			//--Добавление строки в сообщение;
	    RT_HW_Base.messFormatSTR(dev.mess,sz, suff, alig);	//--Форматирование      сообщения;
	    outMess();			   								//--Вывод элемента массива;
		outMessCR();	  	  
  };
//============================================================================================================================
//								   2.2. ПРОИЗВОДНЫЕ ФУНКЦИИ вывода переменных v8,v16,v32,float,String
//============================================================================================================================
  void 	RT_HW_CONSOLE:: outVar ( uint8_t v, 				char suff, uint8_t sz,          char alig,  char mode){outVar(v, 	suff, sz,	alig, mode, String(F("~")));}; 
  void 	RT_HW_CONSOLE:: outVar ( uint8_t v, 				char suff, uint8_t sz,           			char mode){outVar(v,	suff, sz,    'L', mode, String(F("~")));}; 
  void 	RT_HW_CONSOLE:: outVar ( uint8_t v, 				char suff, uint8_t sz           			         ){outVar(v,	suff, sz,    'L',  'N', String(F("~")));}; 
  void 	RT_HW_CONSOLE:: outVar ( uint8_t v, 				char suff										 	 ){outVar(v,	suff,  0,    'L',  'N', String(F("~")));};
  void 	RT_HW_CONSOLE:: outVar ( uint8_t v														 	 		 	 ){outVar(v,	 '~',  0,    'L',  'N', String(F("~")));};
  void 	RT_HW_CONSOLE:: outVar (  int8_t v, 				char suff, uint8_t sz,          char alig,  char mode){outVar(v, 	suff, sz,	alig, mode, String(F("~")));}; 
  void 	RT_HW_CONSOLE:: outVar (  int8_t v, 				char suff, uint8_t sz,           			char mode){outVar(v,	suff, sz,    'L', mode, String(F("~")));}; 
  void 	RT_HW_CONSOLE:: outVar (  int8_t v, 				char suff, uint8_t sz           			         ){outVar(v,	suff, sz,    'L',  'N', String(F("~")));};
  void 	RT_HW_CONSOLE:: outVar (  int8_t v, 				char suff										 	 ){outVar(v,	suff,  0,    'L',  'N', String(F("~")));};
  void 	RT_HW_CONSOLE:: outVar (  int8_t v 														 	 		 	 ){outVar(v,	 '~',  0,    'L',  'N', String(F("~")));};
//-----------------------------------------------------------------------------------------------------------------------------------------------------------------------
  void 	RT_HW_CONSOLE:: outVar (uint16_t v, 				char suff, uint8_t sz,          char alig,  char mode){outVar(v, 	suff, sz,	alig, mode, String(F("~")));}; 
  void 	RT_HW_CONSOLE:: outVar (uint16_t v, 				char suff, uint8_t sz,           			char mode){outVar(v,	suff, sz,    'L', mode, String(F("~")));}; 
  void 	RT_HW_CONSOLE:: outVar (uint16_t v, 				char suff, uint8_t sz           			         ){outVar(v,	suff, sz,    'L',  'N', String(F("~")));};
  void 	RT_HW_CONSOLE:: outVar (uint16_t v, 				char suff										 	 ){outVar(v,	suff,  0,    'L',  'N', String(F("~")));};
  void 	RT_HW_CONSOLE:: outVar (uint16_t v 														 	 		 	 ){outVar(v,	 '~',  0,    'L',  'N', String(F("~")));};
  void 	RT_HW_CONSOLE:: outVar ( int16_t v, 				char suff, uint8_t sz,          char alig,  char mode){outVar(v, 	suff, sz,	alig, mode, String(F("~")));}; 
  void 	RT_HW_CONSOLE:: outVar ( int16_t v, 				char suff, uint8_t sz,           			char mode){outVar(v,	suff, sz,    'L', mode, String(F("~")));}; 
  void 	RT_HW_CONSOLE:: outVar ( int16_t v, 				char suff, uint8_t sz           			         ){outVar(v,	suff, sz,    'L',  'N', String(F("~")));};
  void 	RT_HW_CONSOLE:: outVar ( int16_t v, 				char suff										 	 ){outVar(v,	suff,  0,    'L',  'N', String(F("~")));};
  void 	RT_HW_CONSOLE:: outVar ( int16_t v														 	 		 	 ){outVar(v,	 '~',  0,    'L',  'N', String(F("~")));};
//-----------------------------------------------------------------------------------------------------------------------------------------------------------------------
  void 	RT_HW_CONSOLE:: outVar (uint32_t v, 				char suff, uint8_t sz,          char alig,  char mode){outVar(v, 	suff, sz,	alig, mode, String(F("~")));};
  void 	RT_HW_CONSOLE:: outVar (uint32_t v, 				char suff, uint8_t sz,           			char mode){outVar(v,	suff, sz,    'L', mode, String(F("~")));}; 
  void 	RT_HW_CONSOLE:: outVar (uint32_t v, 				char suff, uint8_t sz           			         ){outVar(v,	suff, sz,    'L',  'N', String(F("~")));}; 
  void 	RT_HW_CONSOLE:: outVar (uint32_t v, 				char suff										 	 ){outVar(v,	suff,  0,    'L',  'N', String(F("~")));};
  void 	RT_HW_CONSOLE:: outVar (uint32_t v														 	 		 	 ){outVar(v,	 '~',  0,    'L',  'N', String(F("~")));};
  void 	RT_HW_CONSOLE:: outVar ( int32_t v, 				char suff, uint8_t sz,          char alig,  char mode){outVar(v, 	suff, sz,	alig, mode, String(F("~")));}; 
  void 	RT_HW_CONSOLE:: outVar ( int32_t v, 				char suff, uint8_t sz,           			char mode){outVar(v,	suff, sz,    'L', mode, String(F("~")));}; 
  void 	RT_HW_CONSOLE:: outVar ( int32_t v, 				char suff, uint8_t sz           			         ){outVar(v,	suff, sz,    'L',  'N', String(F("~")));};
  void 	RT_HW_CONSOLE:: outVar ( int32_t v, 				char suff										 	 ){outVar(v,	suff,  0,    'L',  'N', String(F("~")));};
  void 	RT_HW_CONSOLE:: outVar ( int32_t v														 	 		 	 ){outVar(v,	 '~',  0,    'L',  'N', String(F("~")));};
//-----------------------------------------------------------------------------------------------------------------------------------------------------------------------
  void 	RT_HW_CONSOLE:: outVar (   float v, 				char suff, uint8_t sz,           			char mode){outVar(v,	suff, sz,    'L', mode, String(F("~")));}; 
  void 	RT_HW_CONSOLE:: outVar (   float v, 				char suff, uint8_t sz           			         ){outVar(v,	suff, sz,    'L',  'N', String(F("~")));};
  void 	RT_HW_CONSOLE:: outVar (   float v, 				char suff										 	 ){outVar(v,	suff,  0,    'L',  'N', String(F("~")));};
  void 	RT_HW_CONSOLE:: outVar (   float v														 	 		 	 ){outVar(v,	 '~',  0,    'L',  'N', String(F("~")));};  
//-----------------------------------------------------------------------------------------------------------------------------------------------------------------------
  void 	RT_HW_CONSOLE:: outVar (  String v, 				char suff, uint8_t sz,          char alig,  char mode){outVar(v, 	suff, sz,	alig, mode, String(F("~")));};
  void 	RT_HW_CONSOLE:: outVar (  String v, 				char suff, uint8_t sz,           			char mode){outVar(v,	suff, sz,    'L', mode, String(F("~")));};
  void 	RT_HW_CONSOLE:: outVar (  String v, 				char suff, uint8_t sz           			         ){outVar(v,	suff, sz,    'L',  'N', String(F("~")));};
  void 	RT_HW_CONSOLE:: outVar (  String v,					char suff										 	 ){outVar(v,	suff,  0,    'L',  'N', String(F("~")));};
  void 	RT_HW_CONSOLE:: outVar (  String v														 	 		 	 ){outVar(v,	 '~',  0,    'L',  'N', String(F("~")));};
//============================================================================================================================
//													2.2. Вывод массивов v8,v16,v32,float,String
//============================================================================================================================
  void 	RT_HW_CONSOLE:: outVar ( uint8_t *arr, uint8_t qnt, char suff, uint8_t sz, char sp, char alig, 	char mode, String hd){																					

		char sf; (void)sf;
		outHead(hd,' ',0,'~','~','N');						//--Вывод форматированного заголовка(если !="~");
	for(uint8_t i=0; i<qnt; i++){							//--Последовательный перебор элементов массива;
		if((i+1)>=qnt){sf=suff;}  else {sf=sp;}				//--Формирование суффикса для каждого элемента;
		RT_HW_Base.messSetVar (dev.mess,arr[i],mode);  		//--Добавление строки в сообщение;
	    RT_HW_Base.messFormat (dev.mess,sz,sf,alig);		//--Форматирование сообщения;
	    outMess();			   								//--Вывод элемента массива;
	}														//--Окончание цикла вывода    массива;
		outMessCR();										//--Вывод перевода строки;						
  };  
//---------------------------------------------------------------------------------------------------------------------------- 
  void 	RT_HW_CONSOLE:: outVar (  int8_t *arr, uint8_t qnt, char suff, uint8_t sz, char sp, char alig, 	char mode, String hd){																					
		char sf; (void)sf;
		outHead(hd,' ',0,'~','~','N');						//--Вывод форматированного заголовка(если !="~");
	for(uint8_t i=0; i<qnt; i++){							//--Последовательный перебор элементов массива;
		if((i+1)>=qnt){sf=suff;}  else {sf=sp;}				//--Формирование суффикса для каждого элемента;
		RT_HW_Base.messSetVar (dev.mess,arr[i],mode);  		//--Добавление строки в сообщение;
	    RT_HW_Base.messFormat (dev.mess,sz,sf,alig);		//--Форматирование сообщения;
	    outMess();			   								//--Вывод элемента массива;
	}														//--Окончание цикла вывода    массива;
		outMessCR();										//--Вывод перевода строки;						
  };
//----------------------------------------------------------------------------------------------------------------------------
  void 	RT_HW_CONSOLE:: outVar (uint16_t *arr, uint8_t qnt, char suff, uint8_t sz, char sp, char alig, 	char mode, String hd){																					
		char sf; (void)sf;
		outHead(hd,' ',0,'~','~','N');						//--Вывод форматированного заголовка(если !="~");
	for(uint8_t i=0; i<qnt; i++){							//--Последовательный перебор элементов массива;
		if((i+1)>=qnt){sf=suff;}  else {sf=sp;}				//--Формирование суффикса для каждого элемента;
		RT_HW_Base.messSetVar (dev.mess,arr[i],mode);  		//--Добавление строки в сообщение;
	    RT_HW_Base.messFormat (dev.mess,sz,sf,alig);		//--Форматирование сообщения;
	    outMess();			   								//--Вывод элемента массива;
	}														//--Окончание цикла вывода    массива;
		outMessCR();										//--Вывод перевода строки;						
  };
//----------------------------------------------------------------------------------------------------------------------------
  void 	RT_HW_CONSOLE:: outVar ( int16_t *arr, uint8_t qnt, char suff, uint8_t sz, char sp, char alig, 	char mode, String hd){																					
		char sf; (void)sf;
		outHead(hd,' ',0,'~','~','N');						//--Вывод форматированного заголовка(если !="~");
	for(uint8_t i=0; i<qnt; i++){							//--Последовательный перебор элементов массива;
		if((i+1)>=qnt){sf=suff;}  else {sf=sp;}				//--Формирование суффикса для каждого элемента;
		RT_HW_Base.messSetVar (dev.mess,arr[i],mode);  		//--Добавление строки в сообщение;
	    RT_HW_Base.messFormat (dev.mess,sz,sf,alig);		//--Форматирование сообщения;
	    outMess();			   								//--Вывод элемента массива;
	}														//--Окончание цикла вывода    массива;
		outMessCR();										//--Вывод перевода строки;						
  };
//----------------------------------------------------------------------------------------------------------------------------
  void 	RT_HW_CONSOLE:: outVar (uint32_t *arr, uint8_t qnt, char suff, uint8_t sz, char sp, char alig, 	char mode, String hd){																					
		char sf; (void)sf;
		outHead(hd,' ',0,'~','~','N');						//--Вывод форматированного заголовка(если !="~");
	for(uint8_t i=0; i<qnt; i++){							//--Последовательный перебор элементов массива;
		if((i+1)>=qnt){sf=suff;}  else {sf=sp;}				//--Формирование суффикса для каждого элемента;
		RT_HW_Base.messSetVar (dev.mess,arr[i],mode);  		//--Добавление строки в сообщение;
	    RT_HW_Base.messFormat (dev.mess,sz,sf,alig);		//--Форматирование сообщения;
	    outMess();			   								//--Вывод элемента массива;
	}														//--Окончание цикла вывода    массива;
		outMessCR();										//--Вывод перевода строки;						
  };
//----------------------------------------------------------------------------------------------------------------------------
  void 	RT_HW_CONSOLE:: outVar ( int32_t *arr, uint8_t qnt, char suff, uint8_t sz, char sp, char alig, 	char mode, String hd){																					
		char sf; (void)sf;
		outHead(hd,' ',0,'~','~','N');						//--Вывод форматированного заголовка(если !="~");
	for(uint8_t i=0; i<qnt; i++){							//--Последовательный перебор элементов массива;
		if((i+1)>=qnt){sf=suff;}  else {sf=sp;}				//--Формирование суффикса для каждого элемента;
		RT_HW_Base.messSetVar (dev.mess,arr[i],mode);  		//--Добавление строки в сообщение;
	    RT_HW_Base.messFormat (dev.mess,sz,sf,alig);		//--Форматирование сообщения;
	    outMess();			   								//--Вывод элемента массива;
	}														//--Окончание цикла вывода    массива;
		outMessCR();										//--Вывод перевода строки;						
  };
//----------------------------------------------------------------------------------------------------------------------------
  void 	RT_HW_CONSOLE:: outVar (   float *arr, uint8_t qnt, char suff, uint8_t sz, char sp, char alig, 	char mode, String hd){																					
		char sf; (void)sf;
		outHead(hd,' ',0,'~','~','N');						//--Вывод форматированного заголовка(если !="~");
	for(uint8_t i=0; i<qnt; i++){							//--Последовательный перебор элементов массива;
		if((i+1)>=qnt){sf=suff;}  else {sf=sp;}				//--Формирование суффикса для каждого элемента;
		RT_HW_Base.messSetVar (dev.mess,arr[i],mode);  		//--Добавление строки в сообщение;
	    RT_HW_Base.messFormat (dev.mess,sz,sf,alig);		//--Форматирование сообщения;
	    outMess();			   								//--Вывод элемента массива;
	}														//--Окончание цикла вывода    массива;
		outMessCR();										//--Вывод перевода строки;						
  };
//----------------------------------------------------------------------------------------------------------------------------
  void 	RT_HW_CONSOLE:: outVar (  String *arr, uint8_t qnt, char suff, uint8_t sz, char sp, char alig, 	char mode, String hd){																					
		char sf; (void)sf;
		outHead(hd,' ',0,'~','~','N');						//--Вывод форматированного заголовка(если !="~");
	for(uint8_t i=0; i<qnt; i++){							//--Последовательный перебор элементов массива;
		if((i+1)>=qnt){sf=suff;}  else {sf=sp;}				//--Формирование суффикса для каждого элемента;
		RT_HW_Base.messSetVar (dev.mess,arr[i],mode);  		//--Добавление строки в сообщение;
	    RT_HW_Base.messFormatSTR(dev.mess,sz,sf,alig);		//--Форматирование сообщения;
	    outMess();			   								//--Вывод элемента массива;
	}														//--Окончание цикла вывода    массива;
		outMessCR();										//--Вывод перевода строки;						
  };
//----------------------------------------------------------------------------------------------------------------------------
  void 	RT_HW_CONSOLE:: outTest(String hd,  uint8_t v, char suff, uint8_t sz, char mode	){outVar(v, suff, sz, 'L',	mode, hd);};
  void 	RT_HW_CONSOLE:: outTest(String hd,  uint8_t v, char suff,             char mode	){outVar(v, suff, 0,  'L',	mode, hd);};
  void 	RT_HW_CONSOLE:: outTest(String hd,  uint8_t v, char suff                       	){outVar(v, suff, 0,  'L',	 'N', hd);};
  void 	RT_HW_CONSOLE:: outTest(String hd,  uint8_t v                       			){outVar(v,  'E', 0,  'L',	 'N', hd);};
  void 	RT_HW_CONSOLE:: outTest(String hd,   int8_t v, char suff, uint8_t sz, char mode	){outVar(v, suff, sz, 'L',	mode, hd);};
  void 	RT_HW_CONSOLE:: outTest(String hd,   int8_t v, char suff,             char mode	){outVar(v, suff, 0,  'L',	mode, hd);};
  void 	RT_HW_CONSOLE:: outTest(String hd,   int8_t v, char suff                       	){outVar(v, suff, 0,  'L',	 'N', hd);};
  void 	RT_HW_CONSOLE:: outTest(String hd,   int8_t v                       			){outVar(v,  'E', 0,  'L',	 'N', hd);};  
//------------------------------------------------------------------------------------------------------------------------------
  void 	RT_HW_CONSOLE:: outTest(String hd, uint16_t v, char suff, uint8_t sz, char mode	){outVar(v, suff, sz, 'L',	mode, hd);};
  void 	RT_HW_CONSOLE:: outTest(String hd, uint16_t v, char suff,             char mode ){outVar(v, suff, 0,  'L',	mode, hd);};
  void 	RT_HW_CONSOLE:: outTest(String hd, uint16_t v, char suff                        ){outVar(v, suff, 0,  'L',	 'N', hd);};
  void 	RT_HW_CONSOLE:: outTest(String hd, uint16_t v                       			){outVar(v,  'E', 0,  'L',	 'N', hd);}; 
  void 	RT_HW_CONSOLE:: outTest(String hd,  int16_t v, char suff, uint8_t sz, char mode	){outVar(v, suff, sz, 'L',	mode, hd);};
  void 	RT_HW_CONSOLE:: outTest(String hd,  int16_t v, char suff,             char mode	){outVar(v, suff, 0,  'L',	mode, hd);};
  void 	RT_HW_CONSOLE:: outTest(String hd,  int16_t v, char suff                       	){outVar(v, suff, 0,  'L',	 'N', hd);};
  void 	RT_HW_CONSOLE:: outTest(String hd,  int16_t v                       			){outVar(v,  'E', 0,  'L',	 'N', hd);}; 
//------------------------------------------------------------------------------------------------------------------------------
  void 	RT_HW_CONSOLE:: outTest(String hd, uint32_t v, char suff, uint8_t sz, char mode	){outVar(v, suff, sz, 'L',	mode, hd);};
  void 	RT_HW_CONSOLE:: outTest(String hd, uint32_t v, char suff,             char mode	){outVar(v, suff, 0,  'L',	mode, hd);};
  void 	RT_HW_CONSOLE:: outTest(String hd, uint32_t v, char suff                       	){outVar(v, suff, 0,  'L',	 'N', hd);};
  void 	RT_HW_CONSOLE:: outTest(String hd, uint32_t v                       			){outVar(v,  'E', 0,  'L',	 'N', hd);}; 
  void 	RT_HW_CONSOLE:: outTest(String hd,  int32_t v, char suff, uint8_t sz, char mode	){outVar(v, suff, sz, 'L',	mode, hd);};
  void 	RT_HW_CONSOLE:: outTest(String hd,  int32_t v, char suff,             char mode	){outVar(v, suff, 0,  'L',	mode, hd);};
  void 	RT_HW_CONSOLE:: outTest(String hd,  int32_t v, char suff                       	){outVar(v, suff, 0,  'L',	 'N', hd);};
  void 	RT_HW_CONSOLE:: outTest(String hd,  int32_t v                       			){outVar(v,  'E', 0,  'L',	 'N', hd);}; 
//------------------------------------------------------------------------------------------------------------------------------
  void 	RT_HW_CONSOLE:: outTest(String hd,    float v, char suff, uint8_t sz, char mode	){outVar(v, suff, sz, 'L',	mode, hd);};
  void 	RT_HW_CONSOLE:: outTest(String hd,    float v, char suff,             char mode	){outVar(v, suff, 0,  'L',	mode, hd);};
  void 	RT_HW_CONSOLE:: outTest(String hd,    float v, char suff                       	){outVar(v, suff, 0,  'L',	 'N', hd);};
  void 	RT_HW_CONSOLE:: outTest(String hd,    float v                       			){outVar(v,  'E', 0,  'L',	 'N', hd);}; 
//------------------------------------------------------------------------------------------------------------------------------  
  void 	RT_HW_CONSOLE:: outTest(String hd,   String v, char suff, uint8_t sz, char mode	){outVar(v, suff, sz, 'L',	mode, hd);};
  void 	RT_HW_CONSOLE:: outTest(String hd,   String v, char suff,             char mode	){outVar(v, suff, 0,  'L',	mode, hd);};
  void 	RT_HW_CONSOLE:: outTest(String hd,   String v, char suff                       	){outVar(v, suff, 0,  'L',	 'N', hd);};
  void 	RT_HW_CONSOLE:: outTest(String hd,   String v                       			){outVar(v,  'E', 0,  'L',	 'N', hd);}; 
//---------------------------------------------------------------------------------------------------------------------------------------
  void 	RT_HW_CONSOLE:: outTest(String hd,  uint8_t *arr, uint8_t qnt, char suff, char mode){outVar(arr,qnt,suff, 0, ',', 'R', mode, hd);}
  void 	RT_HW_CONSOLE:: outTest(String hd,   int8_t *arr, uint8_t qnt, char suff, char mode){outVar(arr,qnt,suff, 0, ',', 'R', mode, hd);}
  void 	RT_HW_CONSOLE:: outTest(String hd, uint16_t *arr, uint8_t qnt, char suff, char mode){outVar(arr,qnt,suff, 0, ',', 'R', mode, hd);}
  void 	RT_HW_CONSOLE:: outTest(String hd,  int16_t *arr, uint8_t qnt, char suff, char mode){outVar(arr,qnt,suff, 0, ',', 'R', mode, hd);}
  void 	RT_HW_CONSOLE:: outTest(String hd, uint32_t *arr, uint8_t qnt, char suff, char mode){outVar(arr,qnt,suff, 0, ',', 'R', mode, hd);}
  void 	RT_HW_CONSOLE:: outTest(String hd,  int32_t *arr, uint8_t qnt, char suff, char mode){outVar(arr,qnt,suff, 0, ',', 'R', mode, hd);}
  void 	RT_HW_CONSOLE:: outTest(String hd,    float *arr, uint8_t qnt, char suff, char mode){outVar(arr,qnt,suff, 0, ',', 'R', mode, hd);}

  void 	RT_HW_CONSOLE:: outTest(String hd,  uint8_t *arr, uint8_t qnt, char suff, uint8_t sz, char mode){outVar(arr,qnt,suff,sz, ',', 'R', mode, hd);}
  void 	RT_HW_CONSOLE:: outTest(String hd,   int8_t *arr, uint8_t qnt, char suff, uint8_t sz, char mode){outVar(arr,qnt,suff,sz, ',', 'R', mode, hd);}
  void 	RT_HW_CONSOLE:: outTest(String hd, uint16_t *arr, uint8_t qnt, char suff, uint8_t sz, char mode){outVar(arr,qnt,suff,sz, ',', 'R', mode, hd);}
  void 	RT_HW_CONSOLE:: outTest(String hd,  int16_t *arr, uint8_t qnt, char suff, uint8_t sz, char mode){outVar(arr,qnt,suff,sz, ',', 'R', mode, hd);}
  void 	RT_HW_CONSOLE:: outTest(String hd, uint32_t *arr, uint8_t qnt, char suff, uint8_t sz, char mode){outVar(arr,qnt,suff,sz, ',', 'R', mode, hd);}
  void 	RT_HW_CONSOLE:: outTest(String hd,  int32_t *arr, uint8_t qnt, char suff, uint8_t sz, char mode){outVar(arr,qnt,suff,sz, ',', 'R', mode, hd);}
  void 	RT_HW_CONSOLE:: outTest(String hd,    float *arr, uint8_t qnt, char suff, uint8_t sz, char mode){outVar(arr,qnt,suff,sz, ',', 'R', mode, hd);}
//-----------------------------------------------------------------------------------------------------------------------
//								2.4.  Вывод переменных и массивов v8,v16,32,float		
//----------------------------------------------------------------------------------------------------------------------- 
  void 	RT_HW_CONSOLE:: outArr ( uint8_t *arr, uint8_t qnt,  char suff, uint8_t sz,	char mode)	{outVar (arr,qnt, suff, sz, ',',  'R', mode, String(F("~")));}; 
  void 	RT_HW_CONSOLE:: outArr (  int8_t *arr, uint8_t qnt,  char suff, uint8_t sz,	char mode) 	{outVar (arr,qnt, suff, sz, ',',  'R', mode, String(F("~")));}; 
//- - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
  void 	RT_HW_CONSOLE:: outArr (uint16_t *arr, uint8_t qnt,  char suff, uint8_t sz,	char mode)	{outVar (arr,qnt, suff, sz, ',',  'R', mode, String(F("~")));}; 
  void 	RT_HW_CONSOLE:: outArr ( int16_t *arr, uint8_t qnt,  char suff, uint8_t sz,	char mode)	{outVar (arr,qnt, suff, sz, ',',  'R', mode, String(F("~")));}; 
 //- - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
  void 	RT_HW_CONSOLE:: outArr (uint32_t *arr, uint8_t qnt,  char suff, uint8_t sz,	char mode) 	{outVar (arr,qnt, suff, sz, ',',  'R', mode, String(F("~")));}; 
  void 	RT_HW_CONSOLE:: outArr ( int32_t *arr, uint8_t qnt,  char suff, uint8_t sz,	char mode) 	{outVar (arr,qnt, suff, sz, ',',  'R', mode, String(F("~")));};  
 //- - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
  void 	RT_HW_CONSOLE:: outArr (   float *arr, uint8_t qnt,  char suff, uint8_t sz,	char mode) 	{outVar (arr,qnt, suff, sz, ',',  'R', mode, String(F("~")));}; 
 //- - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
  void 	RT_HW_CONSOLE:: outArr (  String *arr, uint8_t qnt,  char suff, uint8_t sz,	char mode) 	{outVar (arr,qnt, suff, sz, ',',  'R', mode, String(F("~")));}; 
//---------------------------------------------------------------------------------------------------------------------------------------

//+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++
//
//											3. ВЫВОД СПЕЦИАЛЬНЫХ ФУНКЦИЙ
//
//+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++
//=================================================================================================
//									1. BAR(полоса)v8(0-100%)
//================================================================================================= 
  void	RT_HW_CONSOLE:: outBar(uint8_t v, uint8_t len, char sign, uint8_t sz, char suff, char alig, char blank){																				
		RT_HW_Base.messSetBAR(dev.mess, v,  len,  sign);  	//--Добавление строки в сообщение;
	    RT_HW_Base.messFormat(dev.mess, sz, suff, alig);	//--Форматирование      сообщения;
	    outMess(blank);			   							//--Вывод элемента массива;								                            
  };
//=================================================================================================
//									2. Вывод текущего времени
// mode=='1' - к времени в формате hh:mm:ss добавляется день недели;
//================================================================================================= 
  void	RT_HW_CONSOLE:: outCurrentTime(char suff, char mode){
		RT_HW_Base.messSetTIME(dev.mess, RT_HW_Base.unixID.timeUNIX, RT_HW_Base.unixID.zone, mode);		
		RT_HW_Base.messFormat (dev.mess, 0, suff, 'N');		//--Форматирование сообщения;
		outMess();
		outMessCR();		
  };	  
//=================================================================================================
//									2. Вывод текущего времени
//=================================================================================================
  void	RT_HW_CONSOLE:: outCurrentDate(char suff, char mode){
		RT_HW_Base.messSetDATE(dev.mess, RT_HW_Base.unixID.timeUNIX, RT_HW_Base.unixID.zone, mode);		
		RT_HW_Base.messFormat (dev.mess, 0, suff, 'N');		//--Форматирование сообщения;
		outMess();	
		outMessCR();
  };
//+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++

