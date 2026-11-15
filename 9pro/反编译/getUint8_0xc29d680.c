// getUint8 @ 0xc29d680  (thumb)

void getUint8(void)

{
  char in_NG;
  
  if (in_NG == '\0') {
    func_0x0c06b0e8(6,0x2c689f04,0x2c6ccdd8,0x2c6cf137);
    func_0x0c2929bc();
    func_0x0c06b0e8(6,0x2c6ccfd2,0x2c6ccdd8,0x2c6cf0e5);
    if (iRam200ceff0 != 0) {
      func_0x0c1d8698();
      iRam200ceff0 = 0;
    }
    if (iRam200cefb0 != 0) {
      func_0x0c3e6f20();
      iRam200cefb0 = 0;
    }
    return;
  }
  func_0x0c06b0e8(6,0x2c689ebe,0x2c6ccdd8,0x2c6cf628);
  func_0x0c43087c(uRam200cf004);
  return;
}


