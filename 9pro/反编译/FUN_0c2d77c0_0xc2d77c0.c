//  @ 0xc2d77c0  (thumb)

int FUN_0c2d77c0(void)

{
  int unaff_r4;
  uint unaff_r5;
  undefined4 uVar1;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  
  if (unaff_r5 < 0xb) {
    uVar1 = *(undefined4 *)(unaff_r5 * 0xc + 0x2c69c228);
  }
  else {
    uVar1 = 0;
  }
  uStack00000008 = 0;
  uStack00000004 = uVar1;
  func_0x0c06b0e8(6,0x2c6e2903,0x2c68b4ac,0x2c6e4a19);
  if (unaff_r4 == 0) {
    unaff_r4 = func_0x0c1f02b4();
    uVar1 = func_0x0c0645e0(uVar1);
    uStack00000004 = 0;
    uStack00000008 = 3;
    func_0x0c1f5ad4(unaff_r4,0,uVar1);
  }
  else {
    func_0x0c0645e0(uVar1);
    uStack00000004 = 0;
    func_0x0c1f6ae4();
    func_0x0c1c11e4();
  }
  func_0x0c1f67f8(unaff_r4,0);
  func_0x0c1c1158(unaff_r4,&UNK_0c355a79,4);
  return unaff_r4;
}


