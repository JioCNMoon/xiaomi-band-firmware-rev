// FUN_0c0a9f58 @ 0xc0a9f58  (thumb)

bool FUN_0c0a9f58(int param_1)

{
  if (param_1 == 0) {
    return true;
  }
  if (*(int *)(param_1 + 4) != 0) {
    return false;
  }
  return *(int *)(param_1 + 8) == 0;
}


