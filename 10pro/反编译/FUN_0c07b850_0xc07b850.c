// FUN_0c07b850 @ 0xc07b850  (thumb)

int FUN_0c07b850(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_2 == 0 && param_3 == 0) {
    iVar1 = 1;
  }
  else {
    FUN_0c076240();
    *(int *)(*(int *)(param_1 + 8) + 0x20) = *(int *)(*(int *)(param_1 + 8) + 0x20) + param_2;
    *(int *)(*(int *)(param_1 + 8) + 0x24) = *(int *)(*(int *)(param_1 + 8) + 0x24) + param_3;
    FUN_0c077e60(param_1,param_2,param_3,1,param_4);
    iVar1 = func_0x0c0c7dd0(param_1,0xc,0);
    if (iVar1 == 1) {
      FUN_0c078744(param_1);
      return 1;
    }
  }
  return iVar1;
}


