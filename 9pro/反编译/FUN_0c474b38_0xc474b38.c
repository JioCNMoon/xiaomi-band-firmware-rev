// FUN_0c474b38 @ 0xc474b38  (thumb)

void FUN_0c474b38(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  param_1[3] = 0;
  param_1[4] = param_4;
  iVar1 = param_2;
  if (param_2 != 0) {
    iVar1 = FUN_0c4916d8();
  }
  *param_1 = iVar1;
  param_1[1] = param_3 + iVar1;
  param_1[2] = param_3 + iVar1;
  param_1[3] = iVar1 + param_2;
  return;
}


