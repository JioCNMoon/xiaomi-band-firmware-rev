// FUN_0c6a9172 @ 0xc6a9172  (thumb)

int FUN_0c6a9172(int param_1)

{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0xc) != 0) {
      bthci_register(*(int *)(param_1 + 0xc));
    }
    bthci_register(param_1);
    param_1 = 1;
  }
  return param_1;
}


