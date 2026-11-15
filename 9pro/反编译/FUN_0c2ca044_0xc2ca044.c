//  @ 0xc2ca044  (thumb)

void FUN_0c2ca044(void)

{
  undefined4 in_r3;
  
  if (iRam200cfff4 != 0) {
    func_0x0c3b5ca0();
    iRam200cfff4 = 0;
  }
  iRam200cfff4 = func_0x0c3b4534(0x2bffef,&UNK_0c34520d,0,0,in_r3);
  if (iRam200cffe4 != 0) {
    func_0x0c3b5ca0();
    iRam200cffe4 = 0;
  }
  iRam200cffe4 = func_0x0c3b4534(0x2bffff,&UNK_0c34520d,0,0,in_r3);
  func_0x0c06b0e8(6,0x2c6db305,0x2c6db2f6,0x2c6dce94);
  return;
}


