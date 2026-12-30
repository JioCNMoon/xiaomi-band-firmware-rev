// FUN_0c1c9000 @ 0xc1c9000  (thumb)

undefined4 FUN_0c1c9000(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r5;
  uint unaff_r6;
  int *unaff_r8;
  uint unaff_r9;
  int *unaff_r10;
  
  uVar1 = FUN_0c1c86a8();
  if ((0xfffffff4 < unaff_r9) && (iVar2 = *unaff_r10, *unaff_r10 = iVar2 + -1, iVar2 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r5 + 0x10));
  }
  if ((0xfffffff4 < unaff_r6) && (iVar2 = *unaff_r8, *unaff_r8 = iVar2 + -1, iVar2 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r5 + 0x10));
    return uVar1;
  }
  return uVar1;
}


