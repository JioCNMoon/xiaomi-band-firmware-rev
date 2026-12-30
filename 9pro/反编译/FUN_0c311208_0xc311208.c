// FUN_0c311208 @ 0xc311208  (thumb)

void FUN_0c311208(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) != 0) {
    iVar1 = FUN_0c310e10(param_2,0,param_3,*(int *)(param_1 + 4),param_4);
    FUN_0c30f4f0(param_1,iVar1);
    if (iVar1 != 0) {
      FUN_0c070790(iVar1 + -8);
    }
  }
  FUN_0c070790(param_2);
  return;
}


