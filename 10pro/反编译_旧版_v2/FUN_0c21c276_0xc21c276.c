// FUN_0c21c276 @ 0xc21c276  (FUN_0c3a2658)

void FUN_0c21c276(void)

{
  int iVar1;
  int *piVar2;
  int unaff_r6;
  int unaff_r10;
  
  if (*(int *)(unaff_r6 + 0x20) != *(int *)(unaff_r6 + 0x1c)) {
    iVar1 = unaff_r6 + 0xc;
    if (iVar1 == *(int *)(unaff_r6 + 0xc)) {
      *(int *)(unaff_r6 + 0xc) = unaff_r10 + 0x30;
      piVar2 = *(int **)(unaff_r10 + 0x34);
      *(int **)(unaff_r6 + 0x10) = piVar2;
      *piVar2 = iVar1;
      *(int *)(unaff_r10 + 0x34) = iVar1;
    }
    iVar1 = *(int *)(unaff_r10 + 0x38) + *(int *)(unaff_r6 + 0x24) * 8;
    for (piVar2 = *(int **)(*(int *)(unaff_r10 + 0x38) + *(int *)(unaff_r6 + 0x24) * 8);
        (int *)iVar1 != piVar2; piVar2 = (int *)*piVar2) {
      if ((int *)unaff_r6 == piVar2 + -5) {
        return;
      }
    }
    *(int *)(unaff_r6 + 0x14) = iVar1;
    piVar2 = *(int **)(iVar1 + 4);
    *(int **)(unaff_r6 + 0x18) = piVar2;
    *piVar2 = unaff_r6 + 0x14;
    *(int *)(iVar1 + 4) = unaff_r6 + 0x14;
    *(int *)(unaff_r10 + 0x40) = *(int *)(unaff_r10 + 0x40) + 1;
  }
  return;
}


