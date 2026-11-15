// appAlarmMinute @ 0xc0747c4  (FUN_0c3a2658)

int appAlarmMinute(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam200f76f8;
  if (iRam200f76f8 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = func_0x0c050984(iRam200f76f8,param_2,param_3 >> 1,param_1,(param_3 >> 1) << 2,param_2);
    if (iVar2 < 0) {
      func_0x0c0c8010(0x44,0x2cccc071,0x2ccd41b1,0x9f,iVar2,iVar1);
      iVar2 = 0;
    }
  }
  return iVar2;
}


