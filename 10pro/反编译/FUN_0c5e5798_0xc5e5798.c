// FUN_0c5e5798 @ 0xc5e5798  (thumb)

void FUN_0c5e5798(void)

{
  int iVar1;
  int unaff_r4;
  int *unaff_r5;
  int iVar2;
  
code_r0x0c5e5798:
  do {
    unaff_r4 = unaff_r4 + 1;
    if (*unaff_r5 <= unaff_r4) {
      return;
    }
    iVar2 = unaff_r4 * 0x20;
    iVar1 = unaff_r5[1] + unaff_r4 * 0x20;
  } while ((*(int *)(unaff_r5[1] + iVar2) != 6) || (*(int *)(iVar1 + 4) != 3));
  if (*(int *)(iVar1 + 8) == 2) goto LAB_0c5e57b0;
  goto LAB_0c5e5792;
LAB_0c5e57b0:
  FUN_0c130d20(6,0x2cbf934c,0x2cbf71b0,0x2cd430cc);
  FUN_0c5e55a8(1);
  iVar1 = unaff_r5[1] + iVar2;
  if ((*(int *)(unaff_r5[1] + iVar2) == 6) && (*(int *)(iVar1 + 4) == 3)) {
LAB_0c5e5792:
    if (*(int *)(iVar1 + 8) == 4) {
      FUN_0c130d20(6,0x2cbf9370,0x2cbf71b0,0x2cd430cc);
      FUN_0c5e566c(1);
    }
  }
  goto code_r0x0c5e5798;
}


