// FUN_0c3ad488 @ 0xc3ad488  (thumb)

void FUN_0c3ad488(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int unaff_r5;
  undefined4 unaff_r8;
  int in_r12;
  
  *(int *)(param_1 + 4) = param_3;
  *(int *)(param_3 + 8) = param_1;
  iVar4 = *(int *)(param_1 + 8);
  *(undefined1 *)(param_1 + 0xc) = 1;
  piVar3 = *(int **)(iVar4 + 4);
  *(undefined1 *)(iVar4 + 0xc) = 0;
  iVar1 = *piVar3;
  *(int *)(iVar4 + 4) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 8) = iVar4;
  }
  piVar2 = *(int **)(iVar4 + 8);
  piVar3[2] = (int)piVar2;
  iVar1 = *piVar2;
  if (iVar1 == iVar4) {
    *piVar2 = (int)piVar3;
  }
  if (iVar1 != iVar4) {
    piVar2[1] = (int)piVar3;
  }
  *piVar3 = iVar4;
  *(int **)(iVar4 + 8) = piVar3;
  *(int *)(unaff_r5 + 100) = *(int *)(unaff_r5 + 100) + 1;
  *(undefined4 *)(in_r12 + 4) = unaff_r8;
  return;
}


