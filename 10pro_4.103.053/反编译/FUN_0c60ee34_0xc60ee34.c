// FUN_0c60ee34 @ 0xc60ee34  (thumb)

void FUN_0c60ee34(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x68) != 0) {
    iVar1 = (**(code **)(*(int *)(param_1 + 0x68) + 100))();
    if (iVar1 != 0) {
      func_0x0c595e00(iVar1,0,0x30);
      *(undefined4 *)(iVar1 + 0x20) = 0xffffffff;
    }
    return;
  }
  return;
}


