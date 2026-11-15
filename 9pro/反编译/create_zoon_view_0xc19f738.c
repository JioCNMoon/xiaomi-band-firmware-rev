// create_zoon_view @ 0xc19f738  (thumb)

void create_zoon_view(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)func_0x0c4916d8(0xc);
  iVar2 = *param_2;
  piVar1[1] = (int)param_1;
  piVar1[2] = iVar2;
  iVar2 = *param_1;
  *piVar1 = iVar2;
  *(int **)(iVar2 + 4) = piVar1;
  *param_1 = (int)piVar1;
  param_1[2] = param_1[2] + 1;
  return;
}


