// FUN_0c1cbb08 @ 0xc1cbb08  (thumb)

undefined4 FUN_0c1cbb08(void)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  int unaff_r5;
  int unaff_r6;
  undefined4 unaff_r8;
  int *unaff_r9;
  uint unaff_r10;
  
  iVar3 = 0;
  psVar2 = (short *)((int)unaff_r9 + 0xe);
  do {
    psVar2 = psVar2 + 1;
    if (*psVar2 == 0x67) goto LAB_0c1cbad4;
    iVar3 = iVar3 + 1;
  } while (unaff_r5 != iVar3);
  iVar3 = -1;
LAB_0c1cbad4:
  if ((0xfffffff4 < unaff_r10) && (iVar1 = *unaff_r9, *unaff_r9 = iVar1 + -1, iVar1 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r6 + 0x10));
  }
  if (iVar3 == -1) {
    ActResBP();
  }
  else {
    unaff_r8 = 0;
  }
  return unaff_r8;
}


