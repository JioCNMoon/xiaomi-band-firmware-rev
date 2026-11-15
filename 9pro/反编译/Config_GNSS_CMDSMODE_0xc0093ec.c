// Config_GNSS_CMDSMODE @ 0xc0093ec  (thumb)

void Config_GNSS_CMDSMODE(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  uRam20081238 = (undefined2)param_4;
  iVar1 = (int)sRam20082c80;
  FUN_0c006454(0x3133,&stack0xfffffff6,0x20082c80,param_4,param_1,param_2);
  UnsignedSaturate(iVar1 + param_4,9);
  UnsignedDoesSaturate(iVar1 + param_4,9);
  FUN_0c006504(0x3133);
  return;
}


