// FUN_0c12330c @ 0xc12330c  (thumb)

void FUN_0c12330c(int param_1)

{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0xe4) == 0) {
      FUN_0c122fe4(0);
      return;
    }
    param_1 = *(int *)(param_1 + 0xda4);
  }
  FUN_0c122fe4(param_1);
  return;
}


