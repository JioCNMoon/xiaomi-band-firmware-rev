// FUN_0c30d678 @ 0xc30d678  (thumb)

void FUN_0c30d678(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1a4);
  if (*(int *)(param_1 + 0x54) != 0) {
    (**(code **)(*(int *)(param_1 + 0x1cc) + 8))();
  }
  *(int *)(iVar1 + 0x6c) = *(int *)(iVar1 + 0x6c) + 1;
  return;
}


