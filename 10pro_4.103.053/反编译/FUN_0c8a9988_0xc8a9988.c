// FUN_0c8a9988 @ 0xc8a9988  (thumb)

void FUN_0c8a9988(int param_1,undefined4 param_2,undefined1 param_3)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x18) = param_2;
    *(undefined1 *)(param_1 + 0x20) = param_3;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined1 *)(param_1 + 0x10) = 0xff;
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  return;
}


