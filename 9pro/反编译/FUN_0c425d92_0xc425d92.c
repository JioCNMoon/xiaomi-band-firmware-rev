// FUN_0c425d92 @ 0xc425d92  (thumb)

void FUN_0c425d92(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  param_3 = param_3 - param_2;
  iVar1 = *(int *)(param_1 + 4);
  if (0 < param_3) {
    func_0x0c4349f0(iVar1,param_2,param_3,param_4,param_4);
    iVar1 = iVar1 + param_3;
  }
  *(int *)(param_1 + 4) = iVar1;
  return;
}


