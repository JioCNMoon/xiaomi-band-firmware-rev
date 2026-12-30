// FUN_0c351fb0 @ 0xc351fb0  (thumb)

void FUN_0c351fb0(int param_1)

{
  if (**(int **)(param_1 + 0x38) == 0) {
    *(uint *)(*(int *)(param_1 + 0x28) + 8) = *(uint *)(*(int *)(param_1 + 0x28) + 8) | 2;
  }
  if (cRam20107b89 != '\0') {
    *(uint *)(*(int *)(param_1 + 0x28) + 8) = *(uint *)(*(int *)(param_1 + 0x28) + 8) | 4;
  }
  return;
}


