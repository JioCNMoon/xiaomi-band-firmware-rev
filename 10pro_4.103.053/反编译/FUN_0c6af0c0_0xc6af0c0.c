// FUN_0c6af0c0 @ 0xc6af0c0  (thumb)

void FUN_0c6af0c0(int param_1)

{
  int iVar1;
  int iVar2;
  byte bStack_15;
  uint uStack_14;
  
  if (*(int *)(param_1 + 0x150) == 0 && *(int *)(param_1 + 0x154) == 0) {
    return;
  }
  iVar1 = FUN_0ca4fa14(0);
  iVar2 = *(int *)(param_1 + 0x150);
  bStack_15 = 0;
  (**(code **)(*(int *)(param_1 + 0xd8) + 0x2c))(&bStack_15);
  uStack_14 = (uint)bStack_15;
  FUN_0c8fa7bc(0x9e,uStack_14,*(undefined4 *)(param_1 + 0x150),*(undefined4 *)(param_1 + 0x154),
               iVar1 - iVar2,&uStack_14,1);
  *(undefined4 *)(param_1 + 0x150) = 0;
  *(undefined4 *)(param_1 + 0x154) = 0;
  return;
}


