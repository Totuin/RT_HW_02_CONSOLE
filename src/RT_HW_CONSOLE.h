//===================================================================================================
// 							   Управление выводом в консоль
//---------------------------------------------------------------------------------------------------
//  ecoins@mail.ru 	24.03.2021г.
//					09.02.2025г.  
//-------------------------------------------------------------------------------------------------
  #ifndef RT_HW_CONSOLE_h
  #define RT_HW_CONSOLE_h
  #define RT_HW_PRESENT_CONSOLE
//=================================================================================================						 
  #define RT_HW_CONSOLE_VER 		 (uint8_t)120				//--Номер версии;
  #define RT_HW_CONSOLE_VER_NAME 	"v.1.2.0 20.06.2025"		//--Наименование верси;
//-------------------------------------------------------------------------------------------------
  #include "RT_HW_BASE.h" 
//------------------------------------------------------------------------------------------------
  #define RT_HW_CONSOLE_LF		0x0A	//--Код перевод строки  (DEC.10);
  #define RT_HW_CONSOLE_CR		0x0D  	//--Код перевод каретки (DEC.13);
  const uint8_t PROGMEM RT_HW_CONSOLE_ARR_END_STR[]={ 0x0A, 0x0D, RT_HW_PGM_END};
//================================================================================================
  #include "API_0010_GENERAL/GENERAL_0000_STRUCT.hpp"			//--Структуры;

//+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++
//                     			КЛАСС
//+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++
class RT_HW_CONSOLE{
public:	
//=================================================================================================
//								1. Данные
//=================================================================================================
	RT_HW_CONSOLE_ID 	dev;		//--Параметры для работы с уcтройстом;
	RT_HW_CONSOLE_READ  rdb;		//--Параметры для чтения из консоли;  
	RT_HW_CONSOLE_MESS  mess;		//--ЗАГЛУШКА   УСТАРЕВШАЯ ФУНКЦИЯ !!! Убрать
//=================================================================================================
//								2. Заголовки функций
//=================================================================================================
//+++++++++++++++++++++++++++++++++ CONSOLE_10_base.hpp +++++++++++++++++++++++++++++++++++++++++++
//=================================================================================================
//										10. ФУНКЦИИ ОБЩИЕ
//										API_0010_GENERAL		
//// mode:I-intx, U-uintx; 
//      H-HEX c добавлением впереди 0x;				h-HEX без добавления впереди 0;
//      B-BIN двоичная впереди младший бит; 		b-BIN впереди старший бит;
//		C-char заглавные буквы;			 			c-char прописные буквы;
//		D-pin  значение uint8_t; 	T-pin  наименование(PA0,D1);	A-pin  наименование+значение uint8_t; 
//		d-addr значение uint8_t; 	t-addr значение HEX;       		a-addr значение HEX/значение uint8_t;
//		M-формат времени с дополнением впереди '0';	m-формат времени с дополнением впереди '0';
//		E-IP адрес из uint32_t;
//      0,1,2,3,4 - кол-во знаков после точки for float, int8_32, uint8-32; 
//		U-String заглавные буквы;	L-String прописные буквы;		S-String строка без изменения;
//				
//=================================================================================================
  void 		clrHead();										//--Рекомендуется вызывать в блокеиз блока выво
//-------------------------------------------------------------------------------------------------
//									GENERAL_0010_RT_HW_BASE.hpp							
//------------------------------------------------------------------------------------------------- 
  void 		outPrint(RT_HW_CONSOLE_ID &id, String  v);		//--1.1. Вывод строки с ожиданием завершения (без буферирования);
  void 		outPrint(                      String  v);		//--1.1. Вывод строки с ожиданием завершения (без буферирования);
  void 		outWrite(RT_HW_CONSOLE_ID &id, uint8_t v);		//--1.2. Вывод байта(код символа);
  void 		outWrite(                      uint8_t v);		//--1.2. Вывод байта(код символа);
  void 		outWrite(RT_HW_CONSOLE_ID &id, String  v);		//--1.3. Вывод строки;
  void 		outWrite(                      String  v);		//--1.3. Вывод строки;	
  void 		outMess (RT_HW_CONSOLE_ID &id, char blank); 	//--1.4. Вывод форматированного сообщения;
  void 		outMess (                      char blank); 	//--1.4. Вывод форматированного сообщения;   
  void 		outMess (); 									//--1.4. Вывод форматированного сообщения;   
  void 		outMessCR();									//--
  uint8_t 	outWriteStr(RT_HW_CONSOLE_ID &id, String v);	//--1.5. Вывод строки (служебная функция);
//-------------------------------------------------------------------------------------------------
  void 		outCR  (             uint8_t qnt=1);			//--1.1. Вывод qnt переводов строки;
  void 		outSuff(char suff='E');							//--1.2. Вывод суффикса;
  void 		outChar(char v);									//--1.3. Вывод символа;
//-------------------------------------------------------------------------------------------------
  void 		outBlank(char v,     uint8_t qnt);				//--1.4. Вывод qnt заполнителей v;
  void 		outBlank(            uint8_t qnt);				//--1.4. Вывод qnt    пробелов;
  void 		outBlank();										//--1.4. Вывод одного пробела;
//-------------------------------------------------------------------------------------------------
  void 		outLine(char v,      uint8_t qnt);				//--1.5. Вывод qnt заполнителей v;			   
  void 		outLine(char v);								//--1.5. Вывод 80  заполнителей v;	
  void 		outLine();  									//--1.5. Вывод 80 '-' (линия);
//-------------------------------------------------------------------------------------------------
//								  	GENERAL_0020_FUNC_BEGIN_CHECK.hpp							
//-------------------------------------------------------------------------------------------------
  void    	setParam(RT_HW_CONSOLE_ID &id, uint8_t numUart, uint32_t speed);	//--1.1. Настройка параметров консоли;
  void    	setParam(                      uint8_t numUart, uint32_t speed);	//--1.1. Настройка параметров консоли;
//-------------------------------------------------------------------------------------------------
  uint8_t 	begin   (RT_HW_CONSOLE_ID &id);										//--1.2. Инициализация консоли с установкой параметров;
  uint8_t 	begin();															//--1.2. Инициализация консоли с установкой параметров;
//--------------------------------------------------------------------------------------------------
  uint8_t 	begin   (RT_HW_CONSOLE_ID &id, uint8_t numUart, uint32_t speed);	//--1.3. Инициализация консоли с установкой параметров;
  uint8_t 	begin   (                      uint8_t numUart, uint32_t speed);	//--1.3. Инициализация консоли с установкой параметров;
//-------------------------------------------------------------------------------------------------  
  uint8_t 	getDir (RT_HW_CONSOLE_ID &id);		//--1.4. Получение этапа функции begin();
  uint8_t 	getHead(RT_HW_CONSOLE_ID &id);		//--1.4. Получение head(событие для вывода заголовка проекта);
  uint8_t 	getRun (RT_HW_CONSOLE_ID &id); 		//--1.4. Получение run(консоль запущена);
  uint8_t 	getOk  (RT_HW_CONSOLE_ID &id); 		//--1.4. Получение ok (готовность консоли для вывода переменных [после вывода заголовка]);
//-------------------------------------------------------------------------------------------------
  uint8_t 	getDir(); 							//--1.4. Получение этапа функции begin();
  uint8_t 	getHead();							//--1.4. Получение head(событие для вывода заголовка проекта);
  uint8_t 	getRun();							//--1.4. Получение run(консоль запущена);
  uint8_t 	getOk();	  						//--1.4. Получение ok (готовность консоли для вывода переменных [после вывода заголовка]);
//-------------------------------------------------------------------------------------------------
//								API/GENERAL_0050_FUNC_READ.hpp							
//-------------------------------------------------------------------------------------------------
  void 		readString();						//--1.5. Чтение из консоли;
//-------------------------------------------------------------------------------------------------
//								API/GENERAL_0060_FUNC_DEBUG.hpp							
//-------------------------------------------------------------------------------------------------
  uint8_t	outDebug(uint8_t &agoDir, uint8_t &agoStep, uint8_t dir, uint8_t step, char suff=';'); //--DEBUG user program;
  uint8_t	outDebug(                                   uint8_t dir, uint8_t step, char suff=';'); //--DEBUG user program;
  uint8_t	outDebug(                                   uint8_t dir,               char suff=';'); //--DEBUG user program;
//=================================================================================================
//									20. ФУНКЦИИ ПРОСТЫЕ
//									API_0020_SIMPLE_FUNC							
//================================================================================================= 
//-------------------------------------------------------------------------------------------------
//											1.1. Вывод заголовков 				
//------------------------------------------------------------------------------------------------- 
  void  	outHead(String head, char blank,     uint8_t sz,   char suff, char alig, char mode); 	//--1.1. Вывод заголовка- 7 параметров;
  void  	outHead(String head, char blank,     uint8_t sz,                       	 char mode);	//--1.1. Вывод линии с заголовком по центру - 3 параметра;
  void  	outHead(String head, char blank='-', uint8_t sz=80);									//--1.1. Вывод линии с заголовком по центру - 3 параметра; 
  void  	outHeadTestLine(uint8_t qnt=80); 														//--1.1. Вывод тестовой линейки(012345678901...);
//=================================================================================================
//									SIMPLE_0110_FUNC_VAR.hpp
//------------------------------------------------------------------------------------------------------------
//								2.1.  Вывод переменных и массивов v8,v16,32,float				
//------------------------------------------------------------------------------------------------------------ 
  void  	outVar ( uint8_t v, 				char suff, uint8_t sz,          char alig,	char mode, String hd);
  void  	outVar (  int8_t v, 				char suff, uint8_t sz,          char alig,	char mode, String hd);
  void  	outVar (uint16_t v, 				char suff, uint8_t sz,          char alig,	char mode, String hd);
  void  	outVar ( int16_t v, 				char suff, uint8_t sz,          char alig,	char mode, String hd);
  void  	outVar (uint32_t v, 				char suff, uint8_t sz,          char alig,	char mode, String hd);  
  void  	outVar ( int32_t v, 				char suff, uint8_t sz,          char alig,	char mode, String hd); 
  void  	outVar (   float v, 				char suff, uint8_t sz,          char alig,	char mode, String hd);
  void 		outVar (  String v, 				char suff, uint8_t sz,          char alig,	char mode, String hd);
//------------------------------------------------------------------------------------------------------------
  void 		outVar ( uint8_t *arr, uint8_t qnt, char suff, uint8_t sz, char sp, char alig,	char mode, String hd);	
  void 		outVar (  int8_t *arr, uint8_t qnt,	char suff, uint8_t sz, char sp, char alig, 	char mode, String hd);
  void 		outVar (uint16_t *arr, uint8_t qnt, char suff, uint8_t sz, char sp, char alig, 	char mode, String hd);
  void 		outVar ( int16_t *arr, uint8_t qnt, char suff, uint8_t sz, char sp, char alig, 	char mode, String hd);
  void 		outVar (uint32_t *arr, uint8_t qnt, char suff, uint8_t sz, char sp, char alig, 	char mode, String hd);	 
  void 		outVar ( int32_t *arr, uint8_t qnt, char suff, uint8_t sz, char sp, char alig, 	char mode, String hd); 
  void 		outVar (   float *arr, uint8_t qnt, char suff, uint8_t sz, char sp, char alig,  char mode, String hd);	
  void 		outVar (  String *arr, uint8_t qnt, char suff, uint8_t sz, char sp, char alig,  char mode, String hd);
//------------------------------------------------------------------------------------------------------------
//								2.2. ПРОИЗВОДНЫЕ ФУНКЦИИ вывода переменных v8,v16,v32,float,String	
//------------------------------------------------------------------------------------------------------------ 
  void 		outVar ( uint8_t v, 				char suff, uint8_t sz,          char alig,  char mode);
  void 		outVar ( uint8_t v, 				char suff, uint8_t sz,           			char mode);
  void 		outVar ( uint8_t v, 				char suff, uint8_t sz           			         );
  void  	outVar ( uint8_t v, 				char suff										 	 );
  void  	outVar ( uint8_t v 														 				 ); 
  void 		outVar (  int8_t v, 				char suff, uint8_t sz,          char alig,  char mode);
  void 		outVar (  int8_t v, 				char suff, uint8_t sz,           			char mode);
  void 		outVar (  int8_t v, 				char suff, uint8_t sz           			         );
  void  	outVar (  int8_t v, 				char suff										 	 );
  void  	outVar (  int8_t v 														 				 ); 
//------------------------------------------------------------------------------------------------------------
  void 		outVar (uint16_t v, 				char suff, uint8_t sz,          char alig,  char mode);
  void 		outVar (uint16_t v, 				char suff, uint8_t sz,           			char mode);
  void 		outVar (uint16_t v, 				char suff, uint8_t sz           			         );
  void  	outVar (uint16_t v, 				char suff										 	 );
  void  	outVar (uint16_t v 														 				 );  
  void 		outVar ( int16_t v, 				char suff, uint8_t sz,          char alig,  char mode);
  void 		outVar ( int16_t v, 				char suff, uint8_t sz,           			char mode);
  void 		outVar ( int16_t v, 				char suff, uint8_t sz           			         );
  void  	outVar ( int16_t v, 				char suff										 	 );
  void  	outVar ( int16_t v 														 				 );   
//------------------------------------------------------------------------------------------------------------
  void 		outVar (uint32_t v, 				char suff, uint8_t sz,          char alig,  char mode);
  void 		outVar (uint32_t v, 				char suff, uint8_t sz,           			char mode);
  void 		outVar (uint32_t v, 				char suff, uint8_t sz           			         );
  void  	outVar (uint32_t v, 				char suff										 	 );
  void  	outVar (uint32_t v 														 				 );  
  void 		outVar ( int32_t v, 				char suff, uint8_t sz,          char alig,  char mode);
  void 		outVar ( int32_t v, 				char suff, uint8_t sz,           			char mode);
  void 		outVar ( int32_t v, 				char suff, uint8_t sz           			         );
  void  	outVar ( int32_t v, 				char suff										 	 );
  void  	outVar ( int32_t v 														 				 );  
//------------------------------------------------------------------------------------------------------------
  void 		outVar (   float v, 				char suff, uint8_t sz,          char alig,  char mode);
  void 		outVar (   float v, 				char suff, uint8_t sz,           			char mode);
  void 		outVar (   float v, 				char suff, uint8_t sz           			         );
  void  	outVar (   float v, 				char suff										 	 );
  void  	outVar (   float v 														 				 );
//------------------------------------------------------------------------------------------------------------
  void 		outVar (  String v, 				char suff, uint8_t sz,          char alig,  char mode);
  void 		outVar (  String v, 				char suff, uint8_t sz,           			char mode);
  void 		outVar (  String v, 				char suff, uint8_t sz           			         );
  void 		outVar (  String v,					char suff											 );
  void  	outVar (  String v 														 				 );
//------------------------------------------------------------------------------------------------------------
//								2.3. ПРОИЗВОДНЫЕ ТЕСТОВЫЕ ФУНКЦИИ вывода переменных v8,v16,v32,float,String	
//------------------------------------------------------------------------------------------------------------ 
  void      outTest(String hd,  char suff='E'){outVar(hd, suff, 0, 'L',	'N', "~");};
//------------------------------------------------------------------------------------------------------------
  void 		outTest(String hd,  uint8_t v, char suff, uint8_t sz, char mode	);
  void 		outTest(String hd,  uint8_t v, char suff,             char mode	);
  void 		outTest(String hd,  uint8_t v, char suff                  	   	);
  void 		outTest(String hd,  uint8_t v                   			   	);  
  void 		outTest(String hd,   int8_t v, char suff, uint8_t sz, char mode	);
  void 		outTest(String hd,   int8_t v, char suff,             char mode	);
  void 		outTest(String hd,   int8_t v, char suff                   		);
  void 		outTest(String hd,   int8_t v                   				);
//------------------------------------------------------------------------------------------------------------
  void 		outTest(String hd, uint16_t v, char suff, uint8_t sz, char mode	);
  void 		outTest(String hd, uint16_t v, char suff,             char mode	);
  void 		outTest(String hd, uint16_t v, char suff                   		);
  void 		outTest(String hd, uint16_t v                   				);
  void 		outTest(String hd,  int16_t v, char suff, uint8_t sz, char mode	);
  void 		outTest(String hd,  int16_t v, char suff,             char mode	);
  void 		outTest(String hd,  int16_t v, char suff                   		);
  void 		outTest(String hd,  int16_t v                   				);  
//------------------------------------------------------------------------------------------------------------
  void 		outTest(String hd, uint32_t v, char suff, uint8_t sz, char mode	);
  void 		outTest(String hd, uint32_t v, char suff,             char mode	);
  void 		outTest(String hd, uint32_t v, char suff                  		);
  void 		outTest(String hd, uint32_t v                   				);
  void 		outTest(String hd,  int32_t v, char suff, uint8_t sz, char mode	);
  void 		outTest(String hd,  int32_t v, char suff,             char mode	);
  void 		outTest(String hd,  int32_t v, char suff	                 	);
  void 		outTest(String hd,  int32_t v                   				);  
//------------------------------------------------------------------------------------------------------------  
  void 		outTest(String hd,    float v, char suff, uint8_t sz, char mode	);
  void 		outTest(String hd,    float v, char suff,             char mode	);
  void 		outTest(String hd,    float v, char suff                  		);
  void 		outTest(String hd,    float v                   				);   
//------------------------------------------------------------------------------------------------------------ 
  void 		outTest(String hd,   String v, char suff, uint8_t sz, char mode	);
  void 		outTest(String hd,   String v, char suff,             char mode	);
  void 		outTest(String hd,   String v, char suff                   		);
  void 		outTest(String hd,   String v                   				);  
//------------------------------------------------------------------------------------------------------------  
   void 	outTest(String hd,   uint8_t *arr, uint8_t qnt, char suff, char mode);	 
   void 	outTest(String hd,    int8_t *arr, uint8_t qnt, char suff, char mode);	
   void 	outTest(String hd,  uint16_t *arr, uint8_t qnt, char suff, char mode);	 
   void 	outTest(String hd,   int16_t *arr, uint8_t qnt, char suff, char mode);	
   void 	outTest(String hd,  uint32_t *arr, uint8_t qnt, char suff, char mode);	 
   void 	outTest(String hd,   int32_t *arr, uint8_t qnt, char suff, char mode);	
   void 	outTest(String hd,     float *arr, uint8_t qnt, char suff, char mode);	 

//------------------------------------------------------------------------------------------------------------  
   void 	outTest(String hd,   uint8_t *arr, uint8_t qnt, char suff, uint8_t sz, char mode);	 
   void 	outTest(String hd,    int8_t *arr, uint8_t qnt, char suff, uint8_t sz, char mode);	
   void 	outTest(String hd,  uint16_t *arr, uint8_t qnt, char suff, uint8_t sz, char mode);	 
   void 	outTest(String hd,   int16_t *arr, uint8_t qnt, char suff, uint8_t sz, char mode);	
   void 	outTest(String hd,  uint32_t *arr, uint8_t qnt, char suff, uint8_t sz, char mode);	 
   void 	outTest(String hd,   int32_t *arr, uint8_t qnt, char suff, uint8_t sz, char mode);	
   void 	outTest(String hd,     float *arr, uint8_t qnt, char suff, uint8_t sz, char mode);	   
//-----------------------------------------------------------------------------------------------------------------------
//								2.4.  Вывод переменных и массивов v8,v16,32,float	УСТАРЕВШИЕ ФУНКЦИИ !!!			
//----------------------------------------------------------------------------------------------------------------------- 
  void  	outArr ( uint8_t *arr, uint8_t qnt,  char suff, uint8_t sz,	char mode); 
  void  	outArr (  int8_t *arr, uint8_t qnt,  char suff, uint8_t sz,	char mode); 
//- - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
  void  	outArr (uint16_t *arr, uint8_t qnt,  char suff, uint8_t sz,	char mode); 
  void  	outArr ( int16_t *arr, uint8_t qnt,  char suff, uint8_t sz,	char mode); 
 //- - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
  void  	outArr (uint32_t *arr, uint8_t qnt,  char suff, uint8_t sz,	char mode); 
  void  	outArr ( int32_t *arr, uint8_t qnt,  char suff, uint8_t sz,	char mode);  
 //- - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
  void  	outArr (   float *arr, uint8_t qnt,  char suff, uint8_t sz,	char mode); 
 //- - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
  void  	outArr (  String *arr, uint8_t qnt,  char suff, uint8_t sz,	char mode); 

//-------------------------------------------------------------------------------------------------
//								3.1. Вывод линейного индикатора BAR 					
//-------------------------------------------------------------------------------------------------  
  void  	outBar(uint8_t v, uint8_t len, char sign, uint8_t sz, char suff, char alig, char blank); 
//-------------------------------------------------------------------------------------------------
//									SIMPLE_0130_FUNC_STR.hpp
//								Вывод форматированных сообщений	переменных HEX			
//-------------------------------------------------------------------------------------------------
  void 		outHEX(             uint8_t v, uint8_t size, char suff, char alig, char blank, char mode);	//--1.1. Вывод переменной vi8->HEX;
  void 		outHEX(             uint8_t v,               char suff,                        char mode);	//--1.1. Вывод переменной vi8->HEX;	
  void 		outHEX(             uint8_t v,               char suff='E');								//--1.1. Вывод переменной vi8->HEX;	
  void 		outHEX(              int8_t v, uint8_t size, char suff, char alig, char blank, char mode);	//--1.1. Вывод переменной vu8->HEX;	
  void 		outHEX(              int8_t v,               char suff,                        char mode);	//--1.1. Вывод переменной vu8->HEX;
  void 		outHEX(              int8_t v,               char suff='E');								//--1.1. Вывод переменной vu8->HEX;
  void 		outHEX(String head, uint8_t v, uint8_t size, char suff, char alig, char blank, char mode='~');
  void 		outHEX(String head,  int8_t v,               char suff='E');
//=================================================================================================
  void 		outCurrentTime(char suff='~', char mode='1');	//--4.1.Вывод текущего времени	(mode='1' -hh.mm.ss week);
  void 		outCurrentDate(char suff='~', char mode='2');	//--4.2.Вывод текущей даты 		(mode='2' -dd.mm.yyyy);
//=================================================================================================
//									20. ДОСТУП К МАССИВАМ PROGMEM RT_HW_BASE.h
//								API_0020_SIMPLE_FUNC\SIMPLE_FUNC_0500_ACCES_PGM.hpp							
//=================================================================================================

  void 		outArrPGM(uint8_t kind);		//--1.1.Вывод значений из массивов заданного типа [kind] 
  void 		outArrPGM(const uint8_t *arr, char mode, String name);
  void 		outArrPGM_ALL(char mode='A');	//--Вывод массива PROGMEM RT_HW_PGM_PIN_ALL;
  void 		outArrPGM_DOT(char mode='A');	//--Вывод массива PROGMEM RT_HW_PGM_PIN_DOT;
  void 		outArrPGM_PWM(char mode='A');	//--Вывод массива PROGMEM RT_HW_PGM_PIN_PWM; 
  void 		outArrPGM_DAC(char mode='A');	//--Вывод массива PROGMEM RT_HW_PGM_PIN_DAC;  
  void 		outArrPGM_DIN(char mode='A');	//--Вывод массива PROGMEM RT_HW_PGM_PIN_DIN;
  void 		outArrPGM_ADC(char mode='A');	//--Вывод массива PROGMEM RT_HW_PGM_PIN_ADC;
  void 		outArrPGM_TCH(char mode='A');	//--Вывод массива PROGMEM RT_HW_PGM_PIN_TCH;
  void 		outArrPGM_SRV(char mode='A');	//--Вывод массива PROGMEM RT_HW_PGM_PIN_SRV;
  void 		outArrPGM_INT(char mode='A');	//--Вывод массива PROGMEM RT_HW_PGM_PIN_INT; 
  void 		outArrPGM_N5V(char mode='A');	//--Вывод массива PROGMEM RT_HW_PGM_PIN_N5V;  
  
  void 		outArrPLC_DOT(char mode='A');	//--Вывод массива PROGMEM RT_HW_PLC_PIN_DOT;
  void 		outArrPLC_PWM(char mode='A');	//--Вывод массива PROGMEM RT_HW_PLC_PIN_PWM;  
  void 		outArrPLC_DAC(char mode='A');	//--Вывод массива PROGMEM RT_HW_PLC_PIN_DAC;  
  void 		outArrPLC_DIN(char mode='A');	//--Вывод массива PROGMEM RT_HW_PLC_PIN_DIN;  
  void 		outArrPLC_ADC(char mode='A');	//--Вывод массива PROGMEM RT_HW_PLC_PIN_ADC;  
  void 		outArrPLC_SRV(char mode='A');	//--Вывод массива PROGMEM RT_HW_PLC_PIN_SRV;  
//=================================================================================================

//=================================================================================================
//									40. ВЫВОД ЗАГОЛОВКОВ ОБЩИХ
//								API/CONSOLE_0025_FUNC_HEAD_TOTAL.hpp							
//=================================================================================================
  void 		outUnixTime();				//--1.1. Вывод времени компиляции и основных параметров плат;
  void 		outNameLibrary();			//--1.2. Вывод наименований используемых библиотек;
  void 		outBoardParam();			//--1.3. Вывод основных параметров плат;
  void 		outBoardAdd();				//--1.4. Вывод дополнительных параметров плат;
  void 		outBoardDepth();			//--1.5. Вывод разрядности: SYS,ADC,Touch,PWM,DAC;
  void 		outBoardSpecific();			//--1.6. Вывод ограничений и специфики плат;
  void 		outPinsSystem();			//--1.7. Вывод доступных системных пинов;
  void 		outPinsCS();				//--1.8. Вывод доступных системных пинов CS для SPI;
  void 		outShedulerParameters();	//--1.9. Вывод параметров диспетчера задач;
  void 		outPLCparam();
//--------------------------------------------------------------------------------------------------
  void 		outArrFromPGM(){;};			//--2.x. Вывод массивов с параметрами плат (из PROGMEM) (ЗАГЛУШКА ДЛЯ СОВМЕСТИМОСТИ)
//void 		outPinsAll(char mode='A');			//--2.1. Вывод доступных пинов платы(T-текст,D-число,A-текст/число];
//void 		outPinsPLC(char mode='A');			//--2.2. Вывод доступных пинов PLC  (T-текст,D-число,A-текст/число];
  void 		outNamePinsESP8266();				//--2.3. Вывод имен пинов ESP8266;
  void 		outNamePinsSTM32(char mode='A');	//--2.4. Вывод имен пинов STM32;  

//-------------------------------------------------------------------------------------------------
  void  	outArrPin(const uint8_t *arr, uint8_t qnt, char mode);
  void 		outPinsTest();						//--3.1. Вывод тестовых пинов(ADC,PWM,Servo) и устройств на них(1-Wire,DHT22,HC-SR04);
  void 		outNumUART();						//--3.2. Вывод номеров UART для устройств;
//-------------------------------------------------------------------------------------------------
  void 	  	outHeadUART(uint8_t num);	//
  void 	  	outHeadUART();				//
  void 	  	outHeadCAN(uint8_t num);	//
  void 	  	outHeadCAN();				//
  void 	  	outHeadI2C(uint8_t bus);	//
  void 	  	outHeadI2C();				//
  uint8_t 	outScanI2C(RT_HW_STRUCT_I2C_DEV &id, uint8_t bus,  uint8_t channel, uint32_t speed, char mode='a'); 
 
  uint8_t 	outScanI2C(RT_HW_STRUCT_I2C_DEV &id, char mode='a');  
  uint8_t 	outScanI2C(                          uint8_t bus,                        uint32_t speed=400000UL, char mode='a');
  void    	outScanI2C_all(uint32_t speed=400000UL, char mode='a');

  void 	  	outHeadSPI(uint8_t num);	//
  void 	  	outHeadSPI();				//
  void 	  	outHeadSPN(uint8_t num);	//
  void 	  	outHeadSPN();				//
//=================================================================================================
//									50. ВЫВОД ЗАГОЛОВКОВ ГРУППОВОЙ
//								API_0020_SIMPLE_FUNC/SIMPLE_FUNC_610_HEAD_COMMON.hpp							
//================================================================================================= 
  void    	outHeadMain();					//--Вывод основных параметров
  void    	outHeadMainAdd(); 				//--Вывод дополнительных параметров
  void    	outHeadSheduler();				//--Вывод параметров диспетчера задач
  void		outHeadPins();					//--Вывод доступных пинов;
  void    	outHeadLink();					//--Вывод интерфейсов; 
  void    	outHeadTestPins();				//--Вывод тестовых пинов; 
  void    	outHeadTestUART();				//--Вывод номеров UART;
  void		outHeadTestDeviceUART();		//--Вывод устройств UART (board or PLC);
  void    	outHeadTestI2C();				//--Вывод номеров I2C;  
  void    	outHeadTestSPI();				//--Вывод номеров SPI;   
  void    	outHeadTestSPN();				//--Вывод номеров SPN;  
  void    	outHeadTestAdd();				//--Вывод дополнительных сведений об устройстве;  
  void    	outHeadScanI2C(uint8_t num); 	//--Сканирование шины i2c; 
  void    	outHeadScanI2C();				//--Сканирование доступных шин i2c;
  void    	outHeadETH(uint8_t num); 		//--Вывод параметров Ethernet num(0-3); 
  void    	outHeadETH();					//--Вывод параметров Ethernet (всех доступных); 
//=================================================================================================
//									50. ВЫВОД ЗАГОЛОВКОВ PLC
//								API_0020_SIMPLE_FUNC/SIMPLE_FUNC_620_HEAD_PLC.hpp							
//================================================================================================= 
  void		PLC_outDOT(uint8_t mode=0);	//--Вывод доступных выходов DOT;
  void		PLC_outDIN(uint8_t mode=0);	//--Вывод доступных  входов DIN;
  void		PLC_outADC(uint8_t mode=0);	//--Вывод доступных  входов ADC; 
  void		PLC_outDAC(uint8_t mode=0);	//--Вывод доступных выходов DAC;   
  void		PLC_outPWM(uint8_t mode=0);	//--Вывод доступных выходов PWM;  
  void		PLC_outDOX(uint8_t mode=0);	//--Вывод доступных выходов DOX;  
  void		PLC_outDIX(uint8_t mode=0);	//--Вывод доступных  входов DIX; 
  void		PLC_outADX(uint8_t mode=0);	//--Вывод доступных  входов AIX;
  void		PLC_outDAX(uint8_t mode=0);	//--Вывод доступных выходов DAX;  
  void		PLC_outPWX(uint8_t mode=0);	//--Вывод доступных выходов PWX; 
//-------------------------------------------------------------------------------------------------
  void		PLC_outXXX(uint8_t mode=0);	//--Вывод доступных всех выходов/входов; 
//-------------------------------------------------------------------------------------------------
  void      PLC_outPinPGM(const uint8_t *arr, char mode, String name);
  void		PLC_outPinDOT(char mode='T'); //--Вывод пинов DOT;
  void		PLC_outPinDIN(char mode='T'); //--Вывод пинов DIN;
  void		PLC_outPinADC(char mode='T'); //--Вывод пинов DOT;
  void		PLC_outPinDAC(char mode='T'); //--Вывод пинов DAC; 
  void		PLC_outPinPWM(char mode='T'); //--Вывод пинов PWM;
//-------------------------------------------------------------------------------------------------
  void		PLC_outPinDOX(char mode='T'); //--Вывод пинов DOX;
  void		PLC_outPinDIX(char mode='T'); //--Вывод пинов DIX;
  void		PLC_outPinADX(char mode='T'); //--Вывод пинов DOX;
  void		PLC_outPinDAX(char mode='T'); //--Вывод пинов DAX; 
  void		PLC_outPinPWX(char mode='T'); //--Вывод пинов PWX;  
//-------------------------------------------------------------------------------------------------
  void		PLC_outPinXXX(char mode='T'); //--Вывод пинов;
//-------------------------------------------------------------------------------------------------
  void		PLC_outUART  (char mode='T'); //--Вывод UART;
  void		PLC_outSPN   (char mode='T'); //--Вывод SPN;  
  void		PLC_outETH   (char mode='T'); //--Вывод ETH;  
  
//=================================================================================================
//									100. ВЫВОД ЗАГОЛОВКОВ PLC
//								API_0030_HEAD_FUNC/NAME_LIBRARY.hpp							
//=================================================================================================  
  void		outNameLibrarySensors();
//=================================================================================================
};//==============  End of class ==================================================================
extern RT_HW_CONSOLE    RT_HW_console; 						//--Ссылка на внешний объект;
#endif
//=================================================================================================
