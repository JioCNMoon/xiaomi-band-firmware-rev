// FUN_0c3ad530 @ 0xc3ad530  (thumb)

void FUN_0c3ad530(undefined4 param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  int unaff_r5;
  undefined4 unaff_r8;
  int in_r12;
  
  iVar1 = *param_2;
  if (iVar1 == param_4) {
    *param_2 = param_3;
  }
  if (iVar1 != param_4) {
    param_2[1] = param_3;
  }
  *(int *)(param_3 + 4) = param_4;
  *(int *)(param_4 + 8) = param_3;
  *(int *)(unaff_r5 + 100) = *(int *)(unaff_r5 + 100) + 1;
  *(undefined4 *)(in_r12 + 4) = unaff_r8;
  return;
}


