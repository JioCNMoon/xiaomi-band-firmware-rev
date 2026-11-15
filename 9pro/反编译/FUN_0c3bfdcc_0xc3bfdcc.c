//  @ 0xc3bfdcc  (thumb)

void FUN_0c3bfdcc(int param_1)

{
  int unaff_r4;
  int unaff_r5;
  
  if (param_1 == 0) {
    func_0x0c06b0e8(3,0x2c74e17e,0x2c69546b,0x2c74e3e1);
  }
  else if (unaff_r5 == 0) {
    *(byte *)(unaff_r4 + 0x69) = *(byte *)(unaff_r4 + 0x69) | 8;
    func_0x0c1c2c40();
    *(byte *)(unaff_r4 + 0x69) = *(byte *)(unaff_r4 + 0x69) & 0xe7 | 0x10;
    func_0x0c1c0ad4();
    func_0x0c1c0ad4();
    *(byte *)(unaff_r4 + 0x69) = *(byte *)(unaff_r4 + 0x69) & 0xef;
  }
  else {
    func_0x0c1c2c40();
  }
  return;
}


