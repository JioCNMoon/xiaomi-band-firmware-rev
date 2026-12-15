// FUN_0c61a008 @ 0xc61a008  (thumb)

void FUN_0c61a008(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)(param_1 + 0xb0) + 0x30))();
  if (iVar1 == 0) {
    (**(code **)(*(int *)(param_1 + 0xb0) + 0x20))();
    if (*(int *)(param_1 + 0x3d4) != 0) {
      func_0x0c596ec8();
      *(undefined4 *)(param_1 + 0x3d4) = 0;
      return;
    }
  }
  return;
}


