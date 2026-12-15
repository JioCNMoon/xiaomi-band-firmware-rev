// FUN_0c8f2830 @ 0xc8f2830  (thumb)

void FUN_0c8f2830(void)

{
  int iVar1;
  uint uVar2;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_18 = 0x2ce038cc;
  FUN_0ca4ef40(6,0,0x2ccd2d80,0x2ccd25dc);
  if ((cRam20118711 == '\0') || (cRam20118712 == '\0')) {
    uStack_18 = 0x2ce038cc;
    FUN_0ca4ef40(6,0,0x2ccd2da4,0x2ccd25dc);
  }
  else {
    iVar1 = FUN_0c8f22c4(0,1);
    if (iVar1 == 0) {
      if (uRam20118718._4_4_ != 0 || uRam20118718._4_4_ < (5 < (uint)uRam20118718)) {
        FUN_0c8edbd8();
        uRam20118718._0_4_ = 0;
        uRam20118718._4_4_ = 0;
      }
      iStack_24 = iRam201188cc;
      iVar1 = iRam201188c8;
      if (iRam201188cc < (int)(uint)(iRam201188c8 == 0)) {
        iVar1 = 0xa8c0;
        iStack_24 = 0;
      }
      uStack_20 = 0;
      uStack_1c = 0xc8f2831;
      uStack_18 = 0;
      uStack_14 = 0;
      iStack_28 = iVar1;
      uRam20118718 = FUN_0c8ed49c(&iStack_28);
      uVar2 = (uint)((ulonglong)uRam20118718 >> 0x20);
      if (uVar2 != 0 || uVar2 < (5 < (uint)uRam20118718)) {
        FUN_0ca4ef40(6,0,0x2ccd2c34,0x2ccd25dc,0x2ce038e0,iVar1);
        return;
      }
      FUN_0ca4ef40(3,0,0x2ccd2c08,0x2ccd25dc,0x2ce038e0);
      return;
    }
  }
  return;
}


