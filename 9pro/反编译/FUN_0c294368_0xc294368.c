//  @ 0xc294368  (thumb)

void FUN_0c294368(int param_1)

{
  int iStack_5c;
  undefined *puStack_58;
  undefined *puStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  
  if (param_1 == 0) {
    func_0x0c06b0e8(3,0x2c6c6d12,0x2c6a40c4,0x2c6c9c21);
  }
  else if (cRam200cec6e != '\0') {
    if (iRam200cec48 != 0) {
      func_0x0c1bbaba(iRam200cec48,1);
    }
    if ((bRam200cec68 <= bRam200cec6c) &&
       (((bRam200cec6c != bRam200cec68 || (bRam200cec69 <= bRam200cec6d)) &&
        (bRam200cec6c <= bRam200cec6a)))) {
      if ((bRam200cec6c == bRam200cec6a) && (bRam200cec6b < bRam200cec6d)) {
        return;
      }
      func_0x0c1d9218(&iStack_5c);
      uStack_34 = (uint)bRam200cec6c;
      iStack_5c = iRam200cec48;
      uStack_3c = (uint)bRam200cec68;
      uStack_30 = uRam200a9f40;
      puStack_58 = &UNK_0c31424d;
      puStack_40 = &UNK_0c2582bd;
      uStack_38 = uStack_3c;
      func_0x0c1dbb58(&iStack_5c);
      cRam200cec6e = '\0';
    }
  }
  return;
}


