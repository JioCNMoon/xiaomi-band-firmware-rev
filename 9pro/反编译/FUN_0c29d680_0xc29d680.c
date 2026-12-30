// FUN_0c29d680 @ 0xc29d680  (thumb)

void FUN_0c29d680(void)

{
  char in_NG;
  
  if (in_NG == '\0') {
    FUN_0c06b0e8(6,0x2c689f04,0x2c6ccdd8,0x2c6cf137);
    FUN_0c2929bc();
    FUN_0c06b0e8(6,0x2c6ccfd2,0x2c6ccdd8,0x2c6cf0e5);
    if (iRam200ceff0 != 0) {
      FUN_0c1d8698();
      iRam200ceff0 = 0;
    }
    if (iRam200cefb0 != 0) {
      FUN_0c3e6f20();
      iRam200cefb0 = 0;
    }
    return;
  }
  FUN_0c06b0e8(6,0x2c689ebe,0x2c6ccdd8,0x2c6cf628);
  FUN_0c43087c(uRam200cf004);
  return;
}


