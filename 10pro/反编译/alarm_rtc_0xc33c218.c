// alarm_rtc @ 0xc33c218  (FUN_0c3a2658)

void alarm_rtc(undefined4 param_1,uint param_2,int param_3)

{
  int iVar1;
  
  iVar1 = (param_2 & 1) << 2;
  func_0x0c33d46c(param_1,(param_2 >> 1) + 0x5c,0xf << iVar1,param_3 << iVar1 & 0xff);
  return;
}


