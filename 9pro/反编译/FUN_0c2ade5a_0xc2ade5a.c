//  @ 0xc2ade5a  (thumb)

void FUN_0c2ade5a(void)

{
  undefined4 in_r3;
  
  func_0x0c06b0e8(6,0x2c6d3130,0x2c6d2b51,0x2c6d4d29,in_r3);
  func_0x0c3dcaec(0x2c6d29e7);
  if (iRam200ba46c != 0) {
    func_0x0c3ce970();
    func_0x0c3cea2c(iRam200ba46c);
    iRam200ba46c = 0;
  }
  if (iRam200cf450 != 0) {
    func_0x0c1d8698();
    iRam200cf450 = 0;
  }
  func_0x0c1c2cf2(*puRam200ba298);
  __cv__();
  if (puRam200ba298 != (undefined4 *)0x0) {
    func_0x0c1d8498();
    puRam200ba298 = (undefined4 *)0x0;
  }
  return;
}


