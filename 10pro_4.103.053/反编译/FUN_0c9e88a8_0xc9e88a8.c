// FUN_0c9e88a8 @ 0xc9e88a8  (thumb)

int FUN_0c9e88a8(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    if ((*(code **)(param_1 + 0xc0) == (code *)0x0) ||
       (iVar1 = (**(code **)(param_1 + 0xc0))(), -1 < iVar1)) {
      if (*(int *)(param_1 + 4) != 0) {
        FUN_0ca1c110(*(int *)(param_1 + 4),*(undefined4 *)(param_1 + 0xb0));
      }
      iVar1 = 0;
    }
    return iVar1;
  }
  return 0;
}


