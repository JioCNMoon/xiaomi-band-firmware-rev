//  @ 0xc238d3c  (thumb)

void FUN_0c238d3c(void)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int iVar1;
  int iVar2;
  undefined4 uStack00000000;
  uint uStack00000004;
  uint uStack00000008;
  
  iVar1 = unaff_r6 * 0x1c + unaff_r5;
  uStack00000008 = (uint)*(byte *)(iVar1 + 0x24);
  uStack00000004 = (uint)*(byte *)(iVar1 + 0x1c);
  uStack00000000 = 0;
  func_0x0c1f5ad4();
  if (unaff_r4 == 0) {
    uStack00000000 = 0x2c7599a2;
    func_0x0c06b0e8(6,0x2c63b1de,0x2c6a5183,0x2c6a880c);
  }
  else {
    iVar2 = *(int *)(unaff_r4 + 0x60);
    *(undefined1 *)(unaff_r4 + 0x71) = 0;
    if (unaff_r6 < 5) {
      if (iVar2 == 0) goto LAB_0c238d78;
      if (*(int *)(iVar1 + 0x2c) != 0) {
        func_0x0c1c11e4();
        func_0x0c1c11e4(iVar2,*(undefined4 *)(iVar1 + 0x2c));
        func_0x0c1c1158();
        func_0x0c1c1158(iVar2,*(undefined4 *)(iVar1 + 0x2c),7);
      }
    }
    else if (iVar2 == 0) goto LAB_0c238d78;
    func_0x0c1bbaba(iVar2,4);
    if (*(int *)(unaff_r6 * 0x1c + unaff_r5 + 0x24) == 6) {
      func_0x0c3be218(*(undefined4 *)(unaff_r5 + 0xc),iVar2);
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


