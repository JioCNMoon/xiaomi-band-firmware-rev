// FUN_0c1b81ba @ 0xc1b81ba  (thumb)

void FUN_0c1b81ba(void)

{
  int *piVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r8;
  
  piVar1 = *(int **)(*(int *)(unaff_r8 + 0x38) + unaff_r4 * 4);
  iVar2 = *piVar1 + -1;
  *piVar1 = iVar2;
  if (iVar2 < 1) {
    FUN_0c1b3ab0();
    return;
  }
  return;
}


