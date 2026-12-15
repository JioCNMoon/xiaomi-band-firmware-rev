// FUN_0c60ee10 @ 0xc60ee10  (thumb)

void FUN_0c60ee10(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x68) == 0) {
    return;
  }
  iVar1 = (**(code **)(*(int *)(param_1 + 0x68) + 100))();
  if ((iVar1 != 0) && (param_2 != 0)) {
    (*(code *)0x1c065f3d)(iVar1,param_2,0x28,param_4);
    return;
  }
  return;
}


