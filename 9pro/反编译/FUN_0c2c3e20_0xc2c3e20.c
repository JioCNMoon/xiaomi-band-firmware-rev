// FUN_0c2c3e20 @ 0xc2c3e20  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2c3e20(void)

{
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (iRam200cf900 != 0) {
    FUN_0c06b0e8(6,0x2c6d91c8,0x2c6e44b8,0x2c6d98d7);
    FUN_0c2c3dc8();
    FUN_0c2c1c6c(0);
    FUN_0c2c2ed0();
    *_FUN_0c2c3e94 = 4;
    *(byte *)(iRam200cfe04 + 0x14) = *(byte *)(iRam200cfe04 + 0x14) | 1;
    uStack_18 = 0;
    uStack_14 = 0;
    uStack_1c = 5;
    FUN_0c2e8f48(&uStack_1c);
    if (iRam200cf900 != 0) {
      FUN_0c2c20f0();
    }
    FUN_0c2c07a8(0,0xffffffff);
  }
  return;
}


