// FUN_0c21c288 @ 0xc21c288  (thumb)

void FUN_0c21c288(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 in_r3;
  int *piVar3;
  int unaff_r6;
  int unaff_r10;
  char in_ZR;
  
  if (in_ZR != '\0') {
    *(int *)(unaff_r6 + 0xc) = unaff_r10 + 0x30;
    puVar2 = *(undefined4 **)(unaff_r10 + 0x34);
    *(undefined4 **)(unaff_r6 + 0x10) = puVar2;
    *puVar2 = in_r3;
    *(undefined4 *)(unaff_r10 + 0x34) = in_r3;
  }
  piVar3 = *(int **)(*(int *)(unaff_r10 + 0x38) + *(int *)(unaff_r6 + 0x24) * 8);
  iVar1 = *(int *)(unaff_r10 + 0x38) + *(int *)(unaff_r6 + 0x24) * 8;
  while( true ) {
    if ((int *)iVar1 == piVar3) {
      *(int *)(unaff_r6 + 0x14) = iVar1;
      piVar3 = *(int **)(iVar1 + 4);
      *(int **)(unaff_r6 + 0x18) = piVar3;
      *piVar3 = unaff_r6 + 0x14;
      *(int *)(iVar1 + 4) = unaff_r6 + 0x14;
      *(int *)(unaff_r10 + 0x40) = *(int *)(unaff_r10 + 0x40) + 1;
      return;
    }
    if ((int *)unaff_r6 == piVar3 + -5) break;
    piVar3 = (int *)*piVar3;
  }
  return;
}


