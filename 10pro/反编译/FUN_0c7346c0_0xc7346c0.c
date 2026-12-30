// FUN_0c7346c0 @ 0xc7346c0  (thumb)

void FUN_0c7346c0(int param_1)

{
  int iVar1;
  
  FUN_0c72b33c(param_1 + 8);
  FUN_0c72b33c(param_1 + 0xc);
  FUN_0c72b33c(param_1 + 0x10);
  FUN_0c72b33c(param_1 + 0x14);
  FUN_0c73ada0(param_1);
  FUN_0c73bab8(param_1);
  iVar1 = *(int *)(param_1 + 0x48);
  while (iVar1 != 0) {
    FUN_0c72d3a0(param_1,iVar1,0,0,3,0x70);
    iVar1 = *(int *)(param_1 + 0x48);
  }
  FUN_0c7357d8(param_1);
  reset_setting(param_1 + 0x40);
  return;
}


