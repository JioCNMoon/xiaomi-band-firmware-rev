// FUN_0c96f454 @ 0xc96f454  (thumb)

void FUN_0c96f454(int param_1)

{
  if (**(int **)(param_1 + 0x38) == 0) {
    *(uint *)(*(int *)(param_1 + 0x28) + 8) = *(uint *)(*(int *)(param_1 + 0x28) + 8) | 2;
  }
  if (cRam2011c0f4 != '\0') {
    *(uint *)(*(int *)(param_1 + 0x28) + 8) = *(uint *)(*(int *)(param_1 + 0x28) + 8) | 4;
  }
  return;
}


