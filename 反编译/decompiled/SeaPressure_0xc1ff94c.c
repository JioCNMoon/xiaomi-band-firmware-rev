/* SeaPressure @ 0xc1ff94c */

undefined4 SeaPressure(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int *unaff_r4;
  int *piVar4;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint unaff_r9;
  uint uVar5;
  
  piVar4 = *(int **)(unaff_r7 + 0x28);
  uVar3 = *(uint *)(unaff_r7 + 0x1c);
  uVar5 = *(uint *)(unaff_r7 + 0x34);
  *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x44);
  iVar2 = *piVar4 + -1;
  *piVar4 = iVar2;
  if (iVar2 < 1) {
    uVar1 = *(undefined4 *)(unaff_r8 + 0x10);
    *(uint *)(unaff_r7 + 0x1c) = unaff_r9;
    func_0x0c1b8234(uVar1);
    unaff_r9 = *(uint *)(unaff_r7 + 0x1c);
  }
  if (0xfffffff4 < unaff_r6) {
    iVar2 = **(int **)(unaff_r7 + 0x3c) + -1;
    **(int **)(unaff_r7 + 0x3c) = iVar2;
    if (iVar2 < 1) {
      uVar1 = *(undefined4 *)(unaff_r8 + 0x10);
      *(uint *)(unaff_r7 + 0x1c) = unaff_r9;
      func_0x0c1b8234(uVar1);
      unaff_r9 = *(uint *)(unaff_r7 + 0x1c);
    }
  }
  if (0xfffffff4 < uVar5) {
    iVar2 = **(int **)(unaff_r7 + 0x30) + -1;
    **(int **)(unaff_r7 + 0x30) = iVar2;
    if (iVar2 < 1) {
      uVar1 = *(undefined4 *)(unaff_r8 + 0x10);
      *(uint *)(unaff_r7 + 0x3c) = unaff_r9;
      func_0x0c1b8234(uVar1);
      unaff_r9 = *(uint *)(unaff_r7 + 0x3c);
    }
  }
  if (0xfffffff4 < uVar3) {
    iVar2 = **(int **)(unaff_r7 + 0x24) + -1;
    **(int **)(unaff_r7 + 0x24) = iVar2;
    if (iVar2 < 1) {
      uVar1 = *(undefined4 *)(unaff_r8 + 0x10);
      *(uint *)(unaff_r7 + 0x3c) = unaff_r9;
      func_0x0c1b8234(uVar1);
      unaff_r9 = *(uint *)(unaff_r7 + 0x3c);
    }
  }
  if (0xfffffff4 < *(uint *)(unaff_r7 + 0x28)) {
    iVar2 = **(int **)(unaff_r7 + 0x40) + -1;
    **(int **)(unaff_r7 + 0x40) = iVar2;
    if (iVar2 < 1) {
      uVar1 = *(undefined4 *)(unaff_r8 + 0x10);
      *(uint *)(unaff_r7 + 0x3c) = unaff_r9;
      func_0x0c1b8234(uVar1);
      unaff_r9 = *(uint *)(unaff_r7 + 0x3c);
    }
  }
  if ((0xfffffff4 < unaff_r9) && (iVar2 = *unaff_r4, *unaff_r4 = iVar2 + -1, iVar2 + -1 < 1)) {
    func_0x0c1b8234(*(undefined4 *)(unaff_r8 + 0x10));
  }
  return 0xffffffff;
}

