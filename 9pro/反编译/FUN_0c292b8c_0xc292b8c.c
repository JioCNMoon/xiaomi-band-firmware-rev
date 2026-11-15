//  @ 0xc292b8c  (thumb)

void FUN_0c292b8c(void)

{
  undefined4 in_r3;
  
  func_0x0c06b0e8(6,0x2c6c66c3,0x2c6c66a1,0x2c6c99f4,in_r3);
  if (iRam200cec80 != 0) {
    if (*(int *)(iRam200cec80 + 0x28) != 0) {
      func_0x0c3e6f20();
      *(undefined4 *)(iRam200cec80 + 0x28) = 0;
    }
    if (*(int *)(iRam200cec80 + 0x18) != 0) {
      func_0x0c1c2784();
      *(undefined4 *)(iRam200cec80 + 0x18) = 0;
    }
    FUN_0c292af8();
    func_0x0c1d8498(iRam200cec80);
    iRam200cec80 = 0;
  }
  return;
}


