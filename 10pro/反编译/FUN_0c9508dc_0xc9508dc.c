// FUN_0c9508dc @ 0xc9508dc  (thumb)

void FUN_0c9508dc(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = func_0x0ca00400();
  iVar1 = iVar1 - param_2;
  if (iVar1 == 0) {
    return;
  }
  func_0x0ca00da8(param_1);
  *(int *)(*(int *)(param_1 + 8) + 0x20) = *(int *)(*(int *)(param_1 + 8) + 0x20) + iVar1;
  func_0x0ca00480(param_1,iVar1,0,1,param_4);
  func_0x0ca01028(param_1);
  return;
}


