// FUN_0c35b9ac @ 0xc35b9ac  (thumb)

int * FUN_0c35b9ac(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)param_2[1];
  *(int **)(*param_2 + 4) = piVar2;
  *piVar2 = *param_2;
  iVar1 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar1;
  FUN_0c4908d4(param_2,0xc,iVar1,param_1,param_4);
  return piVar2;
}


