// FUN_0c46ab20 @ 0xc46ab20  (thumb)

void FUN_0c46ab20(void)

{
  int iVar1;
  int unaff_r8;
  int unaff_r9;
  
  iVar1 = *(int *)(unaff_r8 + 8);
  if ((unaff_r9 != 0) && (*(int *)(unaff_r9 + 0x18) != 0)) {
    if (unaff_r9 == iVar1) goto LAB_0c46aaf6;
    FUN_0c1bba44(*(int *)(unaff_r9 + 0x18),1);
  }
  if (iVar1 == 0) {
    return;
  }
LAB_0c46aaf6:
  if (*(int *)(iVar1 + 0x18) != 0) {
    FUN_0c1bbaba(*(int *)(iVar1 + 0x18),1);
  }
  return;
}


