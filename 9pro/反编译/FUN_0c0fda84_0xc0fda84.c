// FUN_0c0fda84 @ 0xc0fda84  (thumb)

void FUN_0c0fda84(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0xc);
  if (iVar1 < 0x11) {
    FUN_0c0fda1c(param_1,1,1,iVar1,param_4);
  }
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x10;
  return;
}


