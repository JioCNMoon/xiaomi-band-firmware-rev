// FUN_0c0d5cdc @ 0xc0d5cdc  (thumb)

void FUN_0c0d5cdc(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1a4);
  if (*(int *)(param_1 + 0x54) != 0) {
    (**(code **)(*(int *)(param_1 + 0x1cc) + 8))();
  }
  *(int *)(iVar1 + 0x6c) = *(int *)(iVar1 + 0x6c) + 1;
  return;
}


