//  @ 0xc2539bc  (thumb)

void FUN_0c2539bc(int param_1)

{
  uint uVar1;
  
  func_0x0c06b0e8(6,0x2c6478fb,0x2c6655dc,0x2c6afa39);
  if ((*(byte *)(param_1 + 8) & 0x7f) == 7) {
    uVar1 = (uint)bRam200cd329;
    func_0x0c06b0e8(4,0x2c6aebea,0x2c6655dc,0x2c6afa39,uVar1);
    if (bRam200cd329 == 2) {
      uRam200ccc40 = 0;
      func_0x0c3caf40(0x2c6aec01);
    }
    else {
      if (bRam200cd329 == 3) {
        uRam200ccc40 = 0;
        func_0x0c3cafd4(0x2c6aec01);
      }
      else if (bRam200cd329 == 1) {
        uRam200ccc40 = 0;
        func_0x0c3caedc(0x2c6aec01);
        return;
      }
      func_0x0c06b0e8(3,0x2c6aec14,0x2c6655dc,0x2c6afa39,uVar1);
    }
  }
  return;
}


