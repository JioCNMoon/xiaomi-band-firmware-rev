// FUN_0c29e278 @ 0xc29e278  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c29e278(void)

{
  int iVar1;
  undefined4 in_r3;
  
  FUN_0c06b0e8(6,0x2c689eec,0x2c6ccdd8,0x2c6cf8d7,in_r3);
  FUN_0c292990();
  FUN_0c06b0e8(6,0x2c6ccfb9,0x2c6ccdd8,0x2c6cf878);
  iRam200ceff8 = FUN_0c1da288(&UNK_0c31e145,900000,0);
  iVar1 = iRam200cefb8;
  *(byte *)(iRam200ceff8 + 0x14) = *(byte *)(iRam200ceff8 + 0x14) | 1;
  if (iVar1 == 0) {
    iRam200cefb8 = FUN_0c3dbca6(0x2c64afbc,_FUN_0c29e2e4);
  }
  return;
}


