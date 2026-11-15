//  @ 0xc2d23b8  (thumb)

void FUN_0c2d23b8(void)

{
  undefined4 in_r3;
  int *unaff_r4;
  int unaff_r6;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 0xb4) = in_r3;
  *(undefined1 *)(unaff_r7 + 0xad) = 0x80;
  func_0x0c3e39b4(unaff_r7 + 0x88);
  if (cRam200d0209 == '\0') {
    func_0x0c3b466c(0x2bffef,0);
  }
  if (*unaff_r4 != 0) {
    func_0x0c070790();
    *unaff_r4 = 0;
  }
  if (unaff_r4[1] != 0) {
    func_0x0c070790();
    unaff_r4[1] = 0;
  }
  if (unaff_r4[2] != 0) {
    func_0x0c070790();
    unaff_r4[2] = 0;
  }
  func_0x0c070790();
  if (unaff_r6 != 0) {
    func_0x0c070790();
  }
  func_0x0c11fa80(0);
  func_0x0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c6e1670);
  return;
}


