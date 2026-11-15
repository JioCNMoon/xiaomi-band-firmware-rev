// animationFillMode @ 0xc34c7d8  (thumb)

void animationFillMode(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r4;
  int iVar4;
  int unaff_r7;
  int *piVar5;
  code *pcVar6;
  char in_ZR;
  
  if (in_ZR == '\0') {
    iVar1 = (**(code **)(**(int **)(param_4 + (param_3 - param_4) + -4) + 0x10))();
    for (iVar4 = 0; iVar2 = *(int *)(unaff_r4 + 0x38), iVar4 != param_3 - param_4 >> 2;
        iVar4 = iVar4 + 1) {
      piVar5 = *(int **)(iVar2 + iVar4 * 4);
      pcVar6 = *(code **)(*piVar5 + 0x14);
      iVar2 = (**(code **)(*piVar5 + 0x10))(piVar5);
      (*pcVar6)(piVar5,iVar1 - iVar2);
    }
    uVar3 = *(undefined4 *)(unaff_r4 + 0x3c);
    *(undefined1 *)(unaff_r7 + 4) = 0;
    scrollRight(iVar2,uVar3,unaff_r7 + 4);
  }
  return;
}


