// FUN_0c999a8c @ 0xc999a8c  (thumb)

undefined4 FUN_0c999a8c(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  
  if ((param_4 != 0) && (param_3 != 0)) {
    uRam2011e524 = 1;
    if (cRam2011e530 != '\x01') {
      iRam2011e528 = param_3;
      iRam2011e52c = param_4;
      uVar1 = FUN_0c997e0c();
      iRam2011e52c = 0;
      iRam2011e528 = 0;
      return uVar1;
    }
    iRam2011e52c = 0;
    iRam2011e528 = 0;
    return 0;
  }
  return 9;
}


