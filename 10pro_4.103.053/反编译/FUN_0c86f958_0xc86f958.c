// FUN_0c86f958 @ 0xc86f958  (thumb)

undefined4 FUN_0c86f958(void)

{
  int iVar1;
  undefined8 uStack_28;
  byte bStack_20;
  
  if (cRam20116a9c != '\0') {
    iVar1 = FUN_0c8fcdbc(1);
    if (iVar1 != 0) {
      FUN_0ca4ef40(3,0,0x2ccc0e04,0x2ccc0b78,0x2cdf9d44,iVar1);
      return 0;
    }
    FUN_0ca4ef40(6,0,0x2ccc0e2c,0x2ccc0b78,0x2cdf9d44);
    cRam20116a9c = '\0';
    if (bRam20116a9d != 0) {
      bRam20116a9d = 0;
      FUN_0c8f7474(0x13,0x20116a9d,0);
      if (-1 < iRam20116acc) {
        uStack_28 = FUN_0c8facbc();
        bStack_20 = bRam20116a9d ^ 1;
        FUN_0c287554(iRam20116acc,&uStack_28,uRam2ce06888);
        FUN_0ca4ef40(6,0,0x2ccc0bf0,0x2ccc0b78,0x2cdf9d28);
      }
      if (bRam20116a9d == 0) {
        FUN_0ca4ef40(6,0,0x2ccc0c48,0x2ccc0b78,0x2cdf9d44,0x2ccc0e50);
      }
      else {
        FUN_0ca4ef40(6,0,0x2ccc0c24,0x2ccc0b78,0x2cdf9d44,0x2ccc0e50);
      }
    }
    FUN_0c86f2a0();
    FUN_0c8f7474(0x12,0);
  }
  return 1;
}


