// FUN_0c9ad2d0 @ 0xc9ad2d0  (thumb)

void FUN_0c9ad2d0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1;
  if ((param_1 != 0) && (iVar2 = *(int *)(param_1 + 4), iVar2 == 0)) {
    if (*(int *)(param_1 + 0x10) == 0) {
      return;
    }
    iVar1 = (**(code **)(iRam200eb658 + 0x54))();
    if (iVar1 != 0) {
      iVar2 = *(int *)(iVar1 + 0x14);
    }
  }
  FUN_0c9ac714(iVar2);
  return;
}


