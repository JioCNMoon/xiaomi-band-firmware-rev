// FUN_0c86f44c @ 0xc86f44c  (thumb)

undefined4 FUN_0c86f44c(int param_1)

{
  undefined8 uStack_28;
  byte bStack_20;
  
  if ((byte)uRam20116a9d != '\0') {
    return 1;
  }
  uRam20116a9d = 1;
  FUN_0c8f7474(0x13,0x20116a9d);
  if (-1 < iRam20116acc) {
    uStack_28 = FUN_0c8facbc();
    bStack_20 = (byte)uRam20116a9d ^ 1;
    FUN_0c287554(iRam20116acc,&uStack_28,uRam2ce06888);
    FUN_0ca4ef40(6,0,0x2ccc0bf0,0x2ccc0b78,0x2cdf9d28);
  }
  if ((byte)uRam20116a9d != '\0') {
    if (param_1 == 0) {
      param_1 = 0x2cbf7e58;
    }
    FUN_0ca4ef40(6,0,0x2ccc0c24,0x2ccc0b78,0x2cdf9d10,param_1);
    return 1;
  }
  if (param_1 == 0) {
    param_1 = 0x2cbf7e58;
  }
  FUN_0ca4ef40(6,0,0x2ccc0c48,0x2ccc0b78,0x2cdf9d10,param_1);
  return 1;
}


