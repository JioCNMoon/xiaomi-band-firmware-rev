// FUN_0c6202e0 @ 0xc6202e0  (thumb)

void FUN_0c6202e0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x44);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 4) != 0) {
      (**(code **)(*(int *)(iVar1 + 4) + 0xc))();
      FUN_0c61abec(*(undefined4 *)(iVar1 + 4));
    }
    func_0x0c596b38(iVar1);
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  return;
}


