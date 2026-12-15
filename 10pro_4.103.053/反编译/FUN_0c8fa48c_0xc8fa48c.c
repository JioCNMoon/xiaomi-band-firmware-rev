// FUN_0c8fa48c @ 0xc8fa48c  (thumb)

void FUN_0c8fa48c(void)

{
  int iVar1;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  FUN_0c8f0d1c();
  uStack_30 = 0x2ccd55c8;
  uStack_2c = 0x2ccd55dc;
  uStack_28 = 0x2ccd55e8;
  uStack_24 = 0x1000;
  uStack_20 = 0x20000;
  uStack_1c = 0x10014;
  iVar1 = FUN_0c8f0328(&uStack_30);
  iRam20118f90 = iVar1;
  if (iVar1 != 0) {
    iRam20118f94 = FUN_0ca57fd4(0x160);
    if (iRam20118f94 == 0) {
      FUN_0ca4ef40(3,0,0x2ccd55f4,0x2ccd5354,0x2ce048d0);
    }
    else {
      uRam20118f98 = 0x20118f98;
      uRam20118f9c = 0x20118f98;
      cRam20118fa1 = '\x01';
      FUN_0c8f0c70(iVar1,5);
      FUN_0c8f1024();
    }
    if (cRam20118fa1 == '\0') {
      if (iRam20118f94 != 0) {
        FUN_0ca57f88();
        iRam20118f94 = 0;
      }
      FUN_0c8f0774(iRam20118f90);
    }
  }
  return;
}


