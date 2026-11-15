/* F6L1J2H @ 0xc0beb5c */

void F6L1J2H(void)

{
  undefined4 uVar1;
  int iVar2;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  undefined1 unaff_r11;
  
  while( true ) {
    unaff_r4 = unaff_r4 + 1;
    unaff_r5 = unaff_r5 + unaff_r10;
    if (*(uint *)(unaff_r9 + 0x40) <= unaff_r4) break;
    func_0x0c0adab4(unaff_r5);
    *(undefined1 *)(unaff_r5 + unaff_r8) = unaff_r11;
  }
  iVar2 = *(int *)(unaff_r7 + 4);
  *(undefined1 *)(*(int *)(unaff_r7 + 8) + iVar2 + -1) = 0;
  *(int *)(unaff_r7 + 8) = iVar2;
  func_0x0c0bc4cc(*(undefined4 *)(unaff_r7 + 0xc));
  func_0x0c0adb38(*(undefined4 *)(unaff_r7 + 8));
  iVar2 = *(int *)(unaff_r9 + 0x34) * (*(uint *)(unaff_r9 + 0x40) >> 1);
  *(uint *)(unaff_r9 + 0x34) = *(int *)(unaff_r9 + 0x34) * *(uint *)(unaff_r9 + 0x40);
  *(int *)(unaff_r9 + 0x38) = iVar2;
  if ((int)((uint)*(byte *)(unaff_r9 + 0x44) << 0x1f) < 0) {
    func_0x0c0be054();
    iVar2 = *(int *)(unaff_r9 + 0x38);
  }
  uVar1 = *(undefined4 *)(unaff_r7 + 0xc);
  *(int *)(unaff_r9 + 0x3c) = iVar2;
  func_0x0c077350(uVar1);
  return;
}

