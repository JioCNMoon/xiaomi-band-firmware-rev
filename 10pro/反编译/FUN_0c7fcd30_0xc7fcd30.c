// FUN_0c7fcd30 @ 0xc7fcd30  (thumb)

void FUN_0c7fcd30(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int unaff_r4;
  int *piVar6;
  int unaff_r7;
  int iVar7;
  
  iVar4 = *param_4;
  iVar1 = *(int *)(iVar4 + 4);
  *param_4 = iVar1;
  if (iVar1 != 0) {
    *(int **)(iVar1 + 8) = param_4;
  }
  piVar2 = (int *)param_4[2];
  *(int **)(iVar4 + 8) = piVar2;
  piVar6 = (int *)*piVar2;
  if (param_4 == piVar6) {
    *piVar2 = iVar4;
  }
  if (param_4 != piVar6) {
    piVar2[1] = iVar4;
  }
  *(int **)(iVar4 + 4) = param_4;
  param_4[2] = iVar4;
  FUN_0c688864(param_1,0x18);
  iVar4 = *(int *)(unaff_r4 + 0x10);
  iVar1 = *(int *)(unaff_r4 + 0x14);
  uVar5 = (iVar4 + iVar1) - 1;
  iVar7 = *(int *)(unaff_r4 + 4);
  piVar2 = *(int **)(*(int *)(iVar7 + (uVar5 >> 9) * 4) + (uVar5 & 0x1ff) * 8 + 4);
  if (piVar2 != (int *)0x0) {
    iVar1 = piVar2[1];
    piVar2[1] = iVar1 + -1;
    if (iVar1 == 0) {
      iVar1 = *piVar2;
      *(int **)(unaff_r7 + 4) = piVar2;
      (**(code **)(iVar1 + 8))();
      FUN_0c15ca60(*(undefined4 *)(unaff_r7 + 4));
    }
    iVar4 = *(int *)(unaff_r4 + 0x10);
    iVar1 = *(int *)(unaff_r4 + 0x14);
    iVar7 = *(int *)(unaff_r4 + 4);
  }
  iVar3 = *(int *)(unaff_r4 + 8);
  iVar1 = iVar1 + -1;
  *(int *)(unaff_r4 + 0x14) = iVar1;
  if (iVar3 == iVar7) {
    uVar5 = -(iVar1 + iVar4);
  }
  else {
    uVar5 = ((iVar3 - iVar7 >> 2) * 0x200 + -1) - (iVar1 + iVar4);
  }
  if (uVar5 < 0x400) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(iVar3 + -4),0x1000);
  *(int *)(unaff_r4 + 8) = *(int *)(unaff_r4 + 8) + -4;
  return;
}


