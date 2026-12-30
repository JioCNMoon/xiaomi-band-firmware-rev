// FUN_0c69c480 @ 0xc69c480  (thumb)

void FUN_0c69c480(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0c36f054(0x20);
  *(undefined4 *)(iVar1 + 0x1c) = 0;
  if (*(int *)(param_1 + 4) == 0) {
    *(int *)(param_1 + 4) = iVar1;
  }
  else {
    *(int *)(*(int *)(param_1 + 8) + 0x1c) = iVar1;
  }
  *(int *)(param_1 + 8) = iVar1;
  *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
  return;
}


