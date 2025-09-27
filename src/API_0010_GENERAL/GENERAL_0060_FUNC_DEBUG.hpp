
//=================================================================================================
//								1.0. Утилита для отладки программ
//==============================================================================================
  uint8_t	RT_HW_CONSOLE::	outDebug(uint8_t &agoDir, uint8_t &agoStep, uint8_t dir, uint8_t step, char suff){
	if(!getOk())						{return 0;} 	//--Ожидание готовности консоли;
	if((agoDir!=dir) || (agoStep!=step)){
		agoDir=dir;      agoStep=step;
		outTest(String(F("DEBUG.console: dir=")),dir, ';', 'U');
		outTest(String(F(" step=")),			 step,';', 'U');
		outSuff(suff);
		return 1;
	} 
		return 0;
  };
//=================================================================================================
//								2.0. Утилита для отладки программ
//==============================================================================================
  uint8_t	RT_HW_CONSOLE::	outDebug(uint8_t dir, uint8_t step, char suff){
	if(!getOk())						{return 0;} 	//--Ожидание готовности консоли;
	if((dev.debugDir!=dir) || (dev.debugStep!=step)){
		dev.debugDir=dir;      dev.debugStep=step;
		outTest(String(F("DEBUG.console: dir=")),dir, ';', 'U');
		outTest(String(F(" step=")),			 step,';', 'U');
		outSuff(suff);
		return 1;
	} 
		return 0;
  }; 
  uint8_t	RT_HW_CONSOLE::	outDebug(uint8_t dir, char suff){return outDebug(dir,0, suff);};
  
//=============================================================================================




