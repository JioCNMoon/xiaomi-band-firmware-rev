/* time_change_cb @ 0xc5f4984 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 time_change_cb(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r7;
  int unaff_r8;
  
  uVar1 = _DAT_0c5f4b58;
  func_0x0c12b5a0(0x12);
  func_0x0c12b5a0(unaff_r7 + unaff_r8,2,uVar1);
  func_0x0c12b5a0(unaff_r7 + 0xc,4,uVar1);
  iVar2 = *(int *)(unaff_r7 + 0x14) * *(int *)(unaff_r7 + 0x10) * *(int *)(unaff_r7 + 0xc);
  if (iVar2 < 0) {
    iVar2 = iVar2 + 7;
  }
  *(int *)(unaff_r7 + 0x1c) = iVar2 >> 3;
  func_0x0c12b5a0(unaff_r7 + 0x1c,4,1);
  iVar2 = *(int *)(unaff_r7 + 0x14) * *(int *)(unaff_r7 + 0x10);
  if (iVar2 < 0) {
    iVar2 = iVar2 + 7;
  }
  *(short *)(unaff_r7 + 2) = (short)(iVar2 >> 3);
  func_0x0c12b5a0(unaff_r7 + 2,2,1);
  func_0x0c12b5a0(unaff_r7 + 0x14,2,1);
  func_0x0c12b5a0(uRam0c5f48e8,1,4);
  func_0x0c12b5a0(unaff_r7 + 4,4,1);
  uVar3 = *(undefined4 *)(unaff_r7 + 4);
  uVar1 = func_0x0c139090(uVar3);
  func_0x0c12b024(uVar1,1,uVar3);
  func_0x0c12b5a0(uVar1,1,*(undefined4 *)(unaff_r7 + 4));
  func_0x0c13904c(uVar1);
  func_0x0c12aef4();
  func_0x0c12aef4();
  return 0;
}

