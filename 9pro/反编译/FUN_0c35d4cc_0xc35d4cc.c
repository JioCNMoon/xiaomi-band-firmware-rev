// FUN_0c35d4cc @ 0xc35d4cc  (thumb)

int FUN_0c35d4cc(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_2 != param_3) {
    iVar1 = *(int *)(param_1 + 4) - param_3;
    if (iVar1 != 0) {
      func_0x0c434b28(param_2,param_3,iVar1,*(int *)(param_1 + 4),param_4);
    }
    *(int *)(param_1 + 4) = iVar1 + param_2;
  }
  return param_2;
}


