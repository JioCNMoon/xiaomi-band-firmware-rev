// FUN_0c2b00e8 @ 0xc2b00e8  (FUN_0c3a2658)

void FUN_0c2b00e8(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1a4);
  if (*(int *)(param_1 + 0x54) != 0) {
    (**(code **)(*(int *)(param_1 + 0x1cc) + 8))();
  }
  *(int *)(iVar1 + 0x6c) = *(int *)(iVar1 + 0x6c) + 1;
  return;
}


