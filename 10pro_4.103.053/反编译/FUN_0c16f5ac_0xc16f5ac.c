// FUN_0c16f5ac @ 0xc16f5ac  (thumb)

bool FUN_0c16f5ac(int param_1)

{
  if (**(int **)(param_1 + 0x18) == 0x5f5f4654) {
    return *(short *)((int)*(int **)(param_1 + 0x18) + 0x2e) == 1;
  }
  return false;
}


