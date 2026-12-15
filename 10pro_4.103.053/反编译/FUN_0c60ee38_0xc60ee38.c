// FUN_0c60ee38 @ 0xc60ee38  (thumb)

void FUN_0c60ee38(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(param_1 + 100))();
  if (iVar1 != 0) {
    func_0x0c595e00(iVar1,0,0x30);
    *(undefined4 *)(iVar1 + 0x20) = 0xffffffff;
  }
  return;
}


