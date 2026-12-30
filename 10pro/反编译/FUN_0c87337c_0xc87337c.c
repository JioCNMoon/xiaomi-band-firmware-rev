// FUN_0c87337c @ 0xc87337c  (thumb)

void FUN_0c87337c(int param_1,undefined1 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x40) + 8))();
  if ((iVar1 == 0x28) &&
     (iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x40) + 0x2a4) + 0x20), iVar1 != 0)) {
    func_0x0c4c7d88(iVar1,param_2,0);
    return;
  }
  func_0x0c4c8e30(*(undefined4 *)(*(int *)(param_1 + 0x40) + 0x14),param_2,0);
  return;
}


