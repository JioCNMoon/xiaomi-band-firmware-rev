// FUN_0c079f74 @ 0xc079f74  (thumb)

void FUN_0c079f74(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (*(int *)(param_1 + 8) != 0) {
    param_2 = param_2 - *(int *)(*(int *)(param_1 + 8) + 0x24);
  }
  if (param_2 != 0) {
    FUN_0c076240(param_1);
    *(int *)(*(int *)(param_1 + 8) + 0x24) = *(int *)(*(int *)(param_1 + 8) + 0x24) + param_2;
    FUN_0c077e60(param_1,0,param_2,1,param_4);
    iVar1 = func_0x0c0c7dd0(param_1,0xc,0);
    if (iVar1 == 1) {
      FUN_0c078744(param_1);
      return;
    }
  }
  return;
}


