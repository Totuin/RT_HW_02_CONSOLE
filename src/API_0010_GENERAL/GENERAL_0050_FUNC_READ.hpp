//+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++
//										Прием строки из консоли 
//(  String v, 				char suff, uint8_t sz,          char alig,	char mode, String hd)
//+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++
  void RT_HW_CONSOLE:: readString(){
//-------------------------------------------------------------------------------------------------
//						Очистка параметров 
//-------------------------------------------------------------------------------------------------
	if(rdb.dir==0) {	 
		if(!dev.run){return;}
		rdb.strBuff="";
		rdb.dir++;	
	}
	if(rdb.dir==1) {
		if(RT_HW_Base.uartAvailable(dev.numUart)){
		rdb.bVr=RT_HW_Base.uartRead(dev.numUart);
		rdb.bChar=(char)rdb.bVr;
		outChar(rdb.bChar);
		uint8_t rdbEnd=0;
		if(rdb.bVr==RT_HW_CONSOLE_LF) {outVar(String(F("  console.readString LF")),';',0,'R','N'," "); rdb.dir=0; rdbEnd=1;}
		if(rdb.bVr==RT_HW_CONSOLE_CR) {outVar(String(F("  console.readString CR")),';',0,'R','N'," "); rdb.dir=0; rdbEnd=1;}	
		rdb.strBuff+=String(rdb.bChar);
		if(rdbEnd){
		rdb.strRead=rdb.strBuff; 
		rdb.fresh=1;		   
		outTest(String(F("  console.readString str")),rdb.strRead,'E'); 
		rdb.dir=0;
		}
	   }
	}
  };
//=================================================================================================




