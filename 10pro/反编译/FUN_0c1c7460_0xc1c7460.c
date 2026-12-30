// FUN_0c1c7460 @ 0xc1c7460  (thumb)

undefined4 FUN_0c1c7460(void)

{
  int iVar1;
  uint unaff_r5;
  uint uVar2;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  int unaff_r10;
  uint unaff_r11;
  int in_r12;
  
  if ((unaff_r8 == -1) && (*(char *)((int)unaff_r9 + 5) < '\0')) {
    uVar2 = (uint)(in_r12 - 2U < 2);
    if (0xfffffff4 < unaff_r5) goto LAB_0c1c746a;
  }
  else {
    uVar2 = 0;
LAB_0c1c746a:
    iVar1 = **(int **)(unaff_r7 + 8) + -1;
    **(int **)(unaff_r7 + 8) = iVar1;
    if (iVar1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0x10));
    }
    if (unaff_r11 < 0xfffffff5) goto LAB_0c1c73d4;
  }
  iVar1 = *unaff_r9;
  *unaff_r9 = iVar1 + -1;
  if (iVar1 + -1 < 1) {
    FUN_0c1b81e0(*(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0x10));
  }
LAB_0c1c73d4:
  *(uint *)(unaff_r10 + -0x10) = (uint)(uVar2 != *(uint *)(unaff_r7 + 0x10));
  *(undefined4 *)(unaff_r10 + -0xc) = 1;
  return 0;
}


