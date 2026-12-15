// FUN_0c86fbb8 @ 0xc86fbb8  (thumb)

undefined4 FUN_0c86fbb8(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 uStack_28;
  byte bStack_20;
  
  if ((cRam20116a9c != '\0') && ((byte)uRam20116a9d != '\0')) {
    iVar1 = FUN_0c86f768(param_2);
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
      if (param_1 == 0) {
        param_1 = 0x2cc763cc;
      }
      FUN_0ca4ef40(6,0,0x2ccc0c48,0x2ccc0b78,0x2cdf9cac,param_1);
    }
    else {
      if (param_1 == 0) {
        param_1 = 0x2cc763cc;
      }
      FUN_0ca4ef40(6,0,0x2ccc0c24,0x2ccc0b78,0x2cdf9cac,param_1);
    }
  }
  return 1;
}


