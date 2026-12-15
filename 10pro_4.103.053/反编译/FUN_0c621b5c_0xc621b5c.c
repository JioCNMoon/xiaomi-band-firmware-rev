// FUN_0c621b5c @ 0xc621b5c  (thumb)

void FUN_0c621b5c(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x44);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0xc) != 0) {
      func_0x0c596ec8();
      *(undefined4 *)(iVar1 + 0xc) = 0;
    }
    if (*(int *)(iVar1 + 0x14) != 0) {
      FUN_0c61a72c();
    }
    if (*(int *)(iVar1 + 4) != 0) {
      (**(code **)(*(int *)(iVar1 + 4) + 0xc))();
      FUN_0c61abec(*(undefined4 *)(iVar1 + 4));
    }
    func_0x0c596b38(iVar1);
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  return;
}


