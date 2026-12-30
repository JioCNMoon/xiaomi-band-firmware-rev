// FUN_0c77a3a8 @ 0xc77a3a8  (thumb)

void FUN_0c77a3a8(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    update_train_info_bak();
    status_init();
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  while (iVar1 = FUN_0c72aee8(param_1 + 0x10), iVar1 != 0) {
    status_init(*(undefined4 *)(iVar1 + 8));
    status_init(iVar1 + -4);
  }
  return;
}


