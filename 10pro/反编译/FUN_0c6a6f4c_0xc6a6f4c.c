// FUN_0c6a6f4c @ 0xc6a6f4c  (thumb)

bool FUN_0c6a6f4c(int param_1)

{
  if (param_1 != 0) {
    bthci_register(*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0;
    bthci_register(*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
    bthci_register(*(undefined4 *)(param_1 + 0xc));
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return param_1 == 0;
}


