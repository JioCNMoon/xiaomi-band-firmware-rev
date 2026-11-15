//  @ 0xc238d48  (thumb)

void FUN_0c238d48(void)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  int iVar1;
  undefined1 unaff_r10;
  uint uStack00000004;
  uint uStack00000008;
  
  uStack00000008 = (uint)*(byte *)(unaff_r8 + 0x24);
  uStack00000004 = (uint)*(byte *)(unaff_r8 + 0x1c);
  func_0x0c1f5ad4();
  if (unaff_r4 == 0) {
    func_0x0c06b0e8(6,0x2c63b1de,0x2c6a5183,0x2c6a880c);
  }
  else {
    iVar1 = *(int *)(unaff_r4 + 0x60);
    *(undefined1 *)(unaff_r4 + 0x71) = unaff_r10;
    if (unaff_r6 < 5) {
      if (iVar1 == 0) goto LAB_0c238d78;
      if (*(int *)(unaff_r8 + 0x2c) != 0) {
        func_0x0c1c11e4();
        func_0x0c1c11e4(iVar1,*(undefined4 *)(unaff_r8 + 0x2c));
        func_0x0c1c1158();
        func_0x0c1c1158(iVar1,*(undefined4 *)(unaff_r8 + 0x2c),7);
      }
    }
    else if (iVar1 == 0) goto LAB_0c238d78;
    func_0x0c1bbaba(iVar1,4);
    if (*(int *)(unaff_r6 * 0x1c + unaff_r5 + 0x24) == 6) {
      func_0x0c3be218(*(undefined4 *)(unaff_r5 + 0xc),iVar1);
    }
  }
LAB_0c238d78:
  func_0x0c1c2f3a();
  if (*(int *)(unaff_r4 + 0x50) != 0) {
    func_0x0c44f0b8();
  }
  if (*(int *)(unaff_r4 + 0x54) != 0) {
    func_0x0c4336dc();
  }
  return;
}


