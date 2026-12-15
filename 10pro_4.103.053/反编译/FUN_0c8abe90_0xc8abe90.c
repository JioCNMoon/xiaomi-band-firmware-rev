// FUN_0c8abe90 @ 0xc8abe90  (thumb)

int FUN_0c8abe90(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    iVar1 = (**(code **)(iRam200eb21c + 0xc))();
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    return iVar1;
  }
  return 1;
}


