/* spaceAround @ 0xc3ebd24 */

void spaceAround(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r7;
  int unaff_r9;
  int in_r12;
  undefined4 uStack00000000;
  
  iVar2 = *(int *)(unaff_r4 + 4);
  *param_3 = iVar2;
  if (iVar2 != 0) {
    *(int **)(iVar2 + 8) = param_3;
    param_4 = (int *)param_3[2];
  }
  *(int **)(unaff_r4 + 8) = param_4;
  piVar3 = (int *)*param_4;
  if (param_3 == piVar3) {
    *param_4 = unaff_r4;
  }
  if (param_3 != piVar3) {
    param_4[1] = unaff_r4;
  }
  *(int **)(unaff_r4 + 4) = param_3;
  param_3[2] = unaff_r4;
  iVar4 = *(int *)(unaff_r4 + 8);
  *(undefined1 *)(unaff_r4 + 0xc) = 1;
  *(undefined1 *)(iVar4 + 0xc) = 0;
  piVar3 = *(int **)(iVar4 + 4);
  iVar2 = *piVar3;
  *(int *)(iVar4 + 4) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 8) = iVar4;
  }
  piVar1 = *(int **)(iVar4 + 8);
  piVar3[2] = (int)piVar1;
  iVar2 = *piVar1;
  if (iVar2 == iVar4) {
    *piVar1 = (int)piVar3;
  }
  if (iVar2 != iVar4) {
    piVar1[1] = (int)piVar3;
  }
  *piVar3 = iVar4;
  *(int **)(iVar4 + 8) = piVar3;
  *(int *)(unaff_r9 + 0x1c) = *(int *)(unaff_r9 + 0x1c) + 1;
  uStack00000000 = *(undefined4 *)(unaff_r7 + 0x40);
  (**(code **)(**(int **)(in_r12 + 0xc) + 0x10))
            (*(int **)(in_r12 + 0xc),*(undefined4 *)(unaff_r7 + 4));
  return;
}

