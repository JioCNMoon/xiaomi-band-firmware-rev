// FUN_0c60ecf8 @ 0xc60ecf8  (thumb)

void FUN_0c60ecf8(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x68) != 0) {
    iVar1 = (**(code **)(*(int *)(param_1 + 0x68) + 100))();
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x2c) = param_2;
    }
    return;
  }
  return;
}


