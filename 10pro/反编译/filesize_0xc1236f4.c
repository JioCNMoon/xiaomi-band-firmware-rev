// filesize @ 0xc1236f4  (thumb)

void filesize(int param_1)

{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0xe4) == 0) {
      FUN_0c123590(0);
      return;
    }
    param_1 = *(int *)(param_1 + 0xda4);
  }
  FUN_0c123590(param_1);
  return;
}


