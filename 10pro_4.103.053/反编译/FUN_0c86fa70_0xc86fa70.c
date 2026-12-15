// FUN_0c86fa70 @ 0xc86fa70  (thumb)

char FUN_0c86fa70(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined8 uStack_28;
  byte bStack_20;
  
  cVar1 = cRam20116a9c;
  if ((cRam20116a9c != '\0') && ((byte)uRam20116a9d == '\0')) {
    uRam20116a9d = 1;
    FUN_0c8f7474(0x13,0x20116a9d);
    if (iRam20116acc < 0) {
    }
    else {
      uStack_28 = FUN_0c8facbc();
      bStack_20 = (byte)uRam20116a9d ^ 1;
      FUN_0c287554(iRam20116acc,&uStack_28,uRam2ce06888);
      FUN_0ca4ef40(6,0,0x2ccc0bf0,0x2ccc0b78,0x2cdf9d28);
    }
    if ((byte)uRam20116a9d == '\0') {
      if (param_1 == 0) {
        param_1 = 0x2cbf7e58;
      }
      uVar2 = 0x2ccc0c48;
    }
    else {
      if (param_1 == 0) {
        param_1 = 0x2cbf7e58;
      }
      uVar2 = 0x2ccc0c24;
    }
    FUN_0ca4ef40(6,0,uVar2,0x2ccc0b78,0x2cdf9d10,param_1);
    return cVar1;
  }
  return cRam20116a9c;
}


