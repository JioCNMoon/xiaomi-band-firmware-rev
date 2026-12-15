// FUN_0c8a3e24 @ 0xc8a3e24  (thumb)

void FUN_0c8a3e24(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(iRam200eb21c + 0xc))();
  if (*(int *)(iVar1 + 0x20) != 0) {
    FUN_0ca57f88();
  }
  uVar2 = FUN_0ca4e878(param_2);
  *(undefined4 *)(iVar1 + 0x20) = uVar2;
  return;
}


