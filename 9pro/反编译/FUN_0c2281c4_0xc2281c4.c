//  @ 0xc2281c4  (thumb)

void FUN_0c2281c4(int param_1)

{
  if ((cRam200a405c == '\0') || (cRam200cb760 == '\0')) {
    cRam200cb5e8 = '\x01';
  }
  else if (cRam200cb5e8 == '\x05') {
    cRam200cb5e8 = '\0';
  }
  func_0x0c06b0e8(6,0x2c69f1f9,0x2c69cf80,0x2c6a0c5d,cRam200cb5e8);
  FUN_0c227e0c(0);
  if (param_1 != 0) {
    func_0x0c1d8698(param_1);
  }
  return;
}


