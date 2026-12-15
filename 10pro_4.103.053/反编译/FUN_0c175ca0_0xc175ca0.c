// FUN_0c175ca0 @ 0xc175ca0  (thumb)

bool FUN_0c175ca0(int param_1)

{
  if (param_1 == 0) {
    return true;
  }
  if (*(int *)(param_1 + 4) != 0) {
    return false;
  }
  return *(int *)(param_1 + 8) == 0;
}


