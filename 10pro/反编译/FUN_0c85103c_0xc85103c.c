// FUN_0c85103c @ 0xc85103c  (thumb)

void FUN_0c85103c(undefined2 *param_1)

{
  *(undefined2 **)(param_1 + 10) = param_1 + 10;
  *(undefined2 **)(param_1 + 0xc) = param_1 + 10;
  *(undefined4 *)(param_1 + 0xe) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 2) = 0x80000;
  *(undefined4 *)(param_1 + 4) = 0x400000;
  *(undefined1 *)(param_1 + 8) = 0;
  param_1[0x12] = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *param_1 = 0;
  *(undefined **)(param_1 + 6) = &UNK_0c910631;
  return;
}


