// FUN_0c1431c4 @ 0xc1431c4  (thumb)

int FUN_0c1431c4(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_2 == 0 && param_3 == 0) {
    iVar1 = 1;
  }
  else {
    FUN_0c13d7ac();
    *(int *)(*(int *)(param_1 + 8) + 0x24) = *(int *)(*(int *)(param_1 + 8) + 0x24) + param_2;
    *(int *)(*(int *)(param_1 + 8) + 0x28) = *(int *)(*(int *)(param_1 + 8) + 0x28) + param_3;
    FUN_0c13f734(param_1,param_2,param_3,1,param_4);
    iVar1 = func_0x0c196174(param_1,0xe,0);
    if (iVar1 == 1) {
      FUN_0c13fc14(param_1);
      return 1;
    }
  }
  return iVar1;
}


