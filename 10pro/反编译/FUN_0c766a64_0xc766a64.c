// FUN_0c766a64 @ 0xc766a64  (thumb)

void FUN_0c766a64(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (*(int *)(param_1 + 0x20) << 0x19 < 0) {
    FUN_0c76691c(param_2,iVar1 + 0x62,iVar1 + 0x1e,iVar1 + 0x2e,param_1 + 0x10,
                 *(int *)(param_1 + 0xc) + 0x40,param_3);
    return;
  }
  FUN_0c76691c(param_2,iVar1 + 0x62,iVar1 + 0x2e,iVar1 + 0x1e,*(int *)(param_1 + 0xc) + 0x40,
               param_1 + 0x10,param_3);
  return;
}


