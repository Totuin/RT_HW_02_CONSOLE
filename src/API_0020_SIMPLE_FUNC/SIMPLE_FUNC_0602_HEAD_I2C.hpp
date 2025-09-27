//+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++
//
// 								API Console - Заголовки I2C
//
//+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++
//=================================================================================================
//								1.1. Вывод параметров шины i2cx
//=================================================================================================
  void 		RT_HW_CONSOLE:: outHeadI2C(uint8_t bus){								
//-------------------------------------------------------------------------------------------------
	if(!RT_HW_Base.i2cCheckBus(bus))	{return;}	//--Выход по несуществующему номеру шины i2c;
	if(!getRun())						{return;} 	//--Ожидание готовности консоли;	 
//-------------------------------------------------------------------------------------------------
	if((bus<=6) || (bus==100) || (bus==101)){
		String str; 		
		str=String(F("I2C"))+String(bus); outVar(str,':',8);
        outVar( RT_HW_Base.i2cGetPinSDA(bus),';',6,'L','T',String(F("SDA=")));
		outVar( RT_HW_Base.i2cGetPinSCL(bus),';',6,'L','T',String(F("SCL=")));
//-------------------------------------------------------------------------------------------------	
		outBlank(12);
		if(RT_HW_Base.i2cGetStatus(bus)==0){outVar(String(F("No  init")),';');} 
		else                               {outVar(String(F("Yes init")),';');} 
		outVar(String(F(" Speed=")),'~');       outVar(RT_HW_Base.i2cGetSpeed(bus),';',8,'L','U');
//-------------------------------------------------------------------------------------------------
		if(RT_HW_Base.i2cGetAddr(bus)==0)  {outVar(String(F("Master")),';');} 
		else                               {outVar(RT_HW_Base.i2cGetAddr(bus), ';',0,'L','a',String(F("Slave addr")));}	
		outCR();
	}
//-------------------------------------------------------------------------------------------------	
	return;
  };
//=================================================================================================
//									1.2. Вывод параметров всех шин i2c
//=================================================================================================
void RT_HW_CONSOLE::outHeadI2C(){
	for(uint8_t i=0; i<=6; i++){outHeadI2C(i);}		//--i2c0-6;
		outHeadI2C((uint8_t)100);					//--i2c100;
		outHeadI2C((uint8_t)101);					//--i2c101;	
  };
//=================================================================================================
//									2.1. Сканирование i2c расширенное
//=================================================================================================
  uint8_t RT_HW_CONSOLE:: outScanI2C(RT_HW_STRUCT_I2C_DEV &id, uint8_t bus, uint8_t channel, uint32_t speed, char mode){							
	(void)id; (void)bus; (void)channel; (void)speed;
	if(!getRun())					{return 0;} 	//--Ожидание готовности консоли;  
	if(!RT_HW_Base.i2cCheckBus(bus)){return 0;}		//--Выход, если шина недоступна;
	id.custom=0; 
	RT_HW_Base.i2cSetParam(id,255,bus,speed); id.channel=channel; id.agoChannel=255;
	RT_HW_Base.i2cInitDevice(id); 
	if(!id.link){return 1;}
//-------------------------------------------------------------------------------------------------         
	outVar(String(F("I2C")));           outVar(bus,':'); 
	if((id.expander) && (id.channel>0) && (id.channel<=8)){outVar(String(F(" channel="))); outVar(id.channel,'~');}
	outVar(String(F(" scan->")));
	if(id.status==0) {outVar(String(F("No init")),'E'); 	 return 1;} 
	if(id.status==2) {outVar(String(F(" Slave")),'E');  	 return 1;} 
	if(id.status!=1) {outVar(String(F(" No Master")),'E'); 	 return 1;}
    uint8_t idx=1; uint8_t cnt=0; id.codeErr=0; 
//-------------------------------------------------------------------------------------------------
	do{if(idx>127){break;}
		id.addr=idx; 
		RT_HW_Base.i2cFindAddr(id); 
        if((id.codeErr==0) && (id.addr!=id.expander)){
			if(cnt>0){
					 if((mode=='a') && (cnt==10)){outCR();}
				else if((mode=='t') && (cnt==14)){outCR();}
				else if((mode=='d') && (cnt==16)){outCR();}
				else                             {outChar(',');
			}
		}                                   
		cnt++; outVar(idx,'~',0,mode); }
		idx++;
	}
	while(1);
    if(cnt>0){outChar(';');} 
		outVar(cnt,'E','0','L','U',String(F(" qnt="))); 
//-------------------------------------------------------------------------------------------------
	return 1;
  };

  uint8_t RT_HW_CONSOLE:: outScanI2C(RT_HW_STRUCT_I2C_DEV &id, char mode){  
		return outScanI2C(id, id.bus, id.channel, id.speed, mode);};
//=================================================================================================
//									2.2. Сканирование i2c
//=================================================================================================
  uint8_t	RT_HW_CONSOLE:: outScanI2C(uint8_t bus, uint32_t speed, char mode){							
   (void)bus;  (void)speed;
	RT_HW_STRUCT_I2C_DEV dvi2c;
//------------------------------------------------------------------------------------------------
	if(!getRun())						{return 0;} 	//--Ожидание готовности консоли;  
	if(!RT_HW_Base.i2cCheckBus(bus))	{return 0;}		//--Выход, если шина недоступна;
	dvi2c.custom=0; 
    RT_HW_Base.i2cSetParam(dvi2c,255,bus,speed); //id.channel=channel; id.agoChannel=255;
    RT_HW_Base.i2cInitDevice(dvi2c); 	
	if(!dvi2c.link){return 1;}
//-------------------------------------------------------------------------------------------------         
	outVar(String(F("i2c")));           outVar(bus,':'); 
	outVar(String(F(" scan->")));
	if(dvi2c.status==0) {outVar(String(F("No init")),'E'); 		return 1;} 
	if(dvi2c.status==2) {outVar(String(F(" Slave")),'E');  		return 1;} 
	if(dvi2c.status!=1) {outVar(String(F(" No Master")),'E');   return 1;}
	uint8_t idx=1;  uint8_t cnt=0; dvi2c.codeErr=0; 
//-------------------------------------------------------------------------------------------------
	do{
		if(idx>127){break;}
		dvi2c.addr=idx;
		RT_HW_Base.i2cFindAddr(dvi2c);
		if(dvi2c.codeErr==0){
			if(cnt>0){
					 if((mode=='a') && (cnt==10)){outCR();}
				else if((mode=='t') && (cnt==14)){outCR();}
				else if((mode=='d') && (cnt==16)){outCR();}
				else                             {outChar(',');}
			} 	 	   
		cnt++; outVar(idx,'~',0,mode); 
		}
     idx++;
    }
	while(1);
	if(cnt>0){outChar(';');} 
	outVar(cnt,'E',0,'L','U',String(F(" qnt="))); 	
//-------------------------------------------------------------------------------------------------
	return 1;
  };
//=================================================================================================  
  void	RT_HW_CONSOLE:: outScanI2C_all(uint32_t speed, char mode){	
	for(uint8_t i=0; i<=6; i++){outScanI2C(i, speed, mode);}
  };
//=================================================================================================    