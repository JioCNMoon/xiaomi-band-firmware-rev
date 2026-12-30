// FUN_0c1b1cb8 @ 0xc1b1cb8  (thumb)

void FUN_0c1b1cb8(int param_1)

{
  if (*(int *)(param_1 + 0x10) != 0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  if ((*(int *)(param_1 + 4) != 0) && (*(char *)(param_1 + 0xc) != '\0')) {
    FUN_0c17fdac();
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  return;
}


