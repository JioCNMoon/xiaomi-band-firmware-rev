// FUN_0c99f49c @ 0xc99f49c  (thumb)

undefined4 FUN_0c99f49c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int aiStack_1c [2];
  
  aiStack_1c[0] = 0;
  if ((int)((uint)uRam2011e7c2 << 0x1a) < 0) {
    if (param_1 == 1) {
      return 6;
    }
    if (cRam2011e8b6 == '\0') {
      if (-1 < (int)((uint)uRam2011e7c2 << 0x19)) {
        return 6;
      }
      uRam2011e7c2 = uRam2011e7c2 & 0xffbf | 0x20;
      FUN_0c99f44c(0);
      uVar2 = FUN_0c9a9670(0);
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uRam2011e7c2 = uRam2011e7c2 | 0x20;
    uVar2 = FUN_0c9a9670();
    if (cRam2011e8b6 == '\0') {
      puRam2011e8a8 = &UNK_0c99f9d1;
      aiStack_1c[0] = 8000;
      if ((cRam2011f263 == '\x01') && (iVar1 = FUN_0c99d9e0(0x39,aiStack_1c), iVar1 != 0)) {
        aiStack_1c[0] = aiStack_1c[0] * 1000;
      }
      else {
        aiStack_1c[0] = 8000;
      }
      FUN_0c9a7d0c(0x2011e8a0,0,aiStack_1c[0]);
      return uVar2;
    }
  }
  return uVar2;
}


