#include "RT_HW_CONSOLE.h"
//=================================================================================================
	#include "API_0010_GENERAL/GENERAL_0010_FUNC_RT_HW_BASE.hpp"		//--Функции RT_HW_BASE.h: UART,SPI,I2C,Mess;
	#include "API_0010_GENERAL/GENERAL_0020_FUNC_BEGIN_CHECK.hpp"		//--Настройка консоли;
	#include "API_0010_GENERAL/GENERAL_0050_FUNC_READ.hpp"				//--Чтение из консоли;
	#include "API_0010_GENERAL/GENERAL_0060_FUNC_DEBUG.hpp"				//--Функции отладки проектов;
//-------------------------------------------------------------------------------------------------	 
	#include "API_0020_SIMPLE_FUNC/SIMPLE_FUNC_0110_VAR.hpp"			//--Базовые функции вывода и чтения; 
 	#include "API_0020_SIMPLE_FUNC/SIMPLE_FUNC_0500_ACCESS_PGM.hpp"		//--Доступ к массивам PROGMEM;
	#include "API_0020_SIMPLE_FUNC/SIMPLE_FUNC_0600_HEAD_TOTAL.hpp"		//--Вывод основных заголовков; 	
	#include "API_0020_SIMPLE_FUNC/SIMPLE_FUNC_0601_HEAD_UART.hpp"		//--Вывод заголовков UART; 	
	#include "API_0020_SIMPLE_FUNC/SIMPLE_FUNC_0606_HEAD_CAN.hpp"		//--Вывод заголовков CAN; 		
	#include "API_0020_SIMPLE_FUNC/SIMPLE_FUNC_0602_HEAD_I2C.hpp"		//--Вывод заголовков I2C; 
	#include "API_0020_SIMPLE_FUNC/SIMPLE_FUNC_0603_HEAD_SPI.hpp"		//--Вывод заголовков SPI;
	#include "API_0020_SIMPLE_FUNC/SIMPLE_FUNC_0604_HEAD_SPN.hpp"		//--Вывод заголовков SPN;	
	#include "API_0020_SIMPLE_FUNC/SIMPLE_FUNC_0605_HEAD_ETH.hpp"		//--Вывод заголовков Ethernet;	
	#include "API_0020_SIMPLE_FUNC/SIMPLE_FUNC_0610_HEAD_COMMON.hpp"	//--Вывод заголовков общих;	
	#include "API_0020_SIMPLE_FUNC/SIMPLE_FUNC_0620_HEAD_PLC.hpp"		//--Вывод заголовков PLC;
//-------------------------------------------------------------------------------------------------
	#include "API_0030_HEAD_FUNC/HEAD_FUNC_0100_LIBRARY_SENSORS.hpp"	//--Вывод наименований библиотек;

//=================================================================================================	
RT_HW_CONSOLE 	RT_HW_console; //--Создание объекта CONSOLE;
//=================================================================================================
 