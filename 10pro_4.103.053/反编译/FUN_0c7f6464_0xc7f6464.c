// FUN_0c7f6464 @ 0xc7f6464  (thumb)

undefined4 FUN_0c7f6464(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined8 uStack_28;
  byte bStack_20;
  
  iVar1 = FUN_0c86f768(param_3);
  if (iVar1 == 0) {
    return 0;
  }
  if ((cRam20116a9c != '\0') && ((byte)uRam20116a9d != '\0')) {
    iVar1 = FUN_0c86f768(param_3);
    if (iVar1 == 0) {
      return 0;
    }
    uRam20116a9d = 0;
    uRam20116a94 = 0;
    uRam20116a95 = 0;
    FUN_0c8f7474(0x13,0x20116a9d);
    if (-1 < iRam20116acc) {
      uStack_28 = FUN_0c8facbc();
      bStack_20 = (byte)uRam20116a9d ^ 1;
      FUN_0c287554(iRam20116acc,&uStack_28,uRam2ce06888);
      FUN_0ca4ef40(6,0,0x2ccc0bf0,0x2ccc0b78,0x2cdf9d28);
    }
    if ((byte)uRam20116a9d == '\0') {
      if (param_2 == 0) {
        param_2 = 0x2cc763cc;
      }
      FUN_0ca4ef40(6,0,0x2ccc0c48,0x2ccc0b78,0x2cdf9cac,param_2);
    }
    else {
      if (param_2 == 0) {
        param_2 = 0x2cc763cc;
      }
      FUN_0ca4ef40(6,0,0x2ccc0c24,0x2ccc0b78,0x2cdf9cac,param_2);
    }
  }
  return 1;
}


