// FUN_0c6af114 @ 0xc6af114  (thumb)

void FUN_0c6af114(int param_1)

{
  int iVar1;
  int iVar2;
  byte bStack_19;
  uint auStack_18 [2];
  
  if (*(int *)(param_1 + 0x148) == 0 && *(int *)(param_1 + 0x14c) == 0) {
    return;
  }
  iVar1 = FUN_0ca4fa14(0);
  iVar2 = *(int *)(param_1 + 0x148);
  bStack_19 = 0;
  (**(code **)(*(int *)(param_1 + 0xd8) + 0x2c))(&bStack_19);
  auStack_18[0] = (uint)bStack_19;
  auStack_18[1] = 2;
  FUN_0c8fa7bc(0x94f18,2,*(undefined4 *)(param_1 + 0x148),*(undefined4 *)(param_1 + 0x14c),
               iVar1 - iVar2,auStack_18,2);
  *(undefined4 *)(param_1 + 0x148) = 0;
  *(undefined4 *)(param_1 + 0x14c) = 0;
  return;
}


