// FUN_0c23a3e8 @ 0xc23a3e8  (thumb)

int FUN_0c23a3e8(void)

{
  int *piVar1;
  int iVar2;
  int unaff_r5;
  int unaff_r7;
  int iVar3;
  int unaff_r10;
  
  iVar3 = *(int *)(unaff_r7 + 8);
  if (iVar3 != 0) {
    for (piVar1 = *(int **)(*(int *)(unaff_r7 + 4) + 8); piVar1 != (int *)0x0;
        piVar1 = (int *)piVar1[2]) {
      if (*piVar1 == iVar3) {
        iVar2 = *(int *)(unaff_r7 + 4);
        FUN_0c250450(iVar2 + 8,piVar1,0);
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + -1;
        *(undefined4 *)(iVar3 + 0x2e8) = 0;
        break;
      }
    }
    *(int *)(unaff_r10 + 0x18) = *(int *)(unaff_r10 + 0x18) + -1;
  }
  if (*(int *)(unaff_r5 + 0x80) != 0) {
    FUN_0c25fcd8();
  }
  return iVar3;
}


