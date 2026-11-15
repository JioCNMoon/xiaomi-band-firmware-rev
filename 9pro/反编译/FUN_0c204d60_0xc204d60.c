//  @ 0xc204d60  (thumb)

void FUN_0c204d60(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  func_0x0c06b0e8(4,0x2c6425db,0x2c68a8b2,0x2c6947e4);
  uVar1 = (uint)bRam200c9ab5;
  uVar2 = uVar1;
  func_0x0c06b0e8(4,0x2c69384d,0x2c68a8b2,0x2c6947e4,uVar1);
  if ((*(byte *)(param_1 + 8) & 0x7f) == 7) {
    func_0x0c06b0e8(4,0x2c693865,0x2c68a8b2,0x2c6947e4,uVar2);
    if (uVar1 == 0) {
      FUN_0c204b4c();
    }
    else {
      func_0x0c3b5cec(0x2c68faa4);
      uRam200ca654 = func_0x0c3b4534(0x1f,&UNK_0c284cd5,0);
    }
  }
  return;
}


