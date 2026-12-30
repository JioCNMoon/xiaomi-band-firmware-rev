// FUN_0c9867c0 @ 0xc9867c0  (thumb)

void FUN_0c9867c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = func_0x0ca00bc0(param_1 << 0x10,&UNK_0ca467c5,param_3,param_4,param_4);
  if (((iVar1 != 0) && (*(int *)(iVar1 + 0x1c) != 0)) &&
     (iVar1 = *(int *)(*(int *)(iVar1 + 0x1c) + 4), iVar1 != 0)) {
    func_0x0ca01140(iVar1,param_2);
  }
  return;
}


