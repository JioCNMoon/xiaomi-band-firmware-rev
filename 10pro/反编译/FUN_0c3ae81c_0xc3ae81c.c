// FUN_0c3ae81c @ 0xc3ae81c  (thumb)

void FUN_0c3ae81c(int *param_1,int *param_2,int *param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int unaff_r4;
  undefined4 unaff_r8;
  int in_r12;
  
  if (param_2 == param_1) {
    iVar2 = param_1[1];
    *param_3 = iVar2;
    if (iVar2 != 0) {
      *(int **)(iVar2 + 8) = param_3;
      param_4 = (int *)param_3[2];
    }
    param_1[2] = (int)param_4;
    piVar4 = (int *)*param_4;
    if (param_3 == piVar4) {
      *param_4 = (int)param_1;
    }
    if (param_3 != piVar4) {
      param_4[1] = (int)param_1;
    }
    param_1[1] = (int)param_3;
    param_3[2] = (int)param_1;
    param_4 = (int *)param_1[2];
    param_3 = param_1;
  }
  *(undefined1 *)(param_3 + 3) = 1;
  piVar4 = (int *)param_4[1];
  *(undefined1 *)(param_4 + 3) = 0;
  iVar2 = *piVar4;
  param_4[1] = iVar2;
  if (iVar2 != 0) {
    *(int **)(iVar2 + 8) = param_4;
  }
  puVar3 = (undefined4 *)param_4[2];
  piVar4[2] = (int)puVar3;
  piVar1 = (int *)*puVar3;
  if (piVar1 == param_4) {
    *puVar3 = piVar4;
  }
  if (piVar1 != param_4) {
    puVar3[1] = piVar4;
  }
  *piVar4 = (int)param_4;
  param_4[2] = (int)piVar4;
  *(int *)(unaff_r4 + 100) = *(int *)(unaff_r4 + 100) + 1;
  *(undefined4 *)(in_r12 + 4) = unaff_r8;
  return;
}


