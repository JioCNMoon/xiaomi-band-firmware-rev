// FUN_0c0a4e3c @ 0xc0a4e3c  (thumb)

bool FUN_0c0a4e3c(int param_1)

{
  if (**(int **)(param_1 + 0x18) == 0x5f5f4654) {
    return *(short *)((int)*(int **)(param_1 + 0x18) + 0x2e) == 1;
  }
  return false;
}


