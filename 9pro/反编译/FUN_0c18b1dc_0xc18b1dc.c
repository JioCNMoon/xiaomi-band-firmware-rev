//  @ 0xc18b1dc  (thumb)

void FUN_0c18b1dc(void)

{
  int iVar1;
  int unaff_r7;
  
  iVar1 = FUN_0c18ad54();
  if (iVar1 == 0) {
    func_0x0c06b0e8(6,0x2c671c59,0x2c67cc51);
    func_0x0c2fdba4();
  }
  else {
    func_0x0c2fdba4();
    func_0x0c06b0e8(3,0x2c671c48,0x2c67cc51);
  }
  FUN_0c187518(unaff_r7 + 0x1c);
  iVar1 = func_0x0c0e0d04(unaff_r7 + 0x40);
  if (iVar1 != 0) {
    func_0x0c482c28();
  }
  func_0x0c48339c(*(undefined4 *)(*(int *)(unaff_r7 + 8) + 0x10));
  return;
}


