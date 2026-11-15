//  @ 0xc3a09c8  (thumb)

void FUN_0c3a09c8(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)func_0x0c4916d8(0x20);
  *piVar1 = 0;
  func_0x0c468c2c(piVar1 + 2,param_2);
  iVar2 = *param_1;
  piVar1[1] = (int)param_1;
  *piVar1 = iVar2;
  *(int **)(iVar2 + 4) = piVar1;
  *param_1 = (int)piVar1;
  param_1[2] = param_1[2] + 1;
  return;
}


