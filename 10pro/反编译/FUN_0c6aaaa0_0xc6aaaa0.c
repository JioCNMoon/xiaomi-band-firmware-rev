// FUN_0c6aaaa0 @ 0xc6aaaa0  (thumb)

void FUN_0c6aaaa0(undefined2 *param_1)

{
  if (param_1 != (undefined2 *)0x0) {
    if (*(char *)(param_1 + 8) != '\x02') {
      *param_1 = 0x201;
    }
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 6) = 0;
    param_1[1] = 0;
    FUN_0c6a2c72(*(undefined4 *)(param_1 + 10));
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x1a) = 0;
    *(undefined1 *)(param_1 + 0x1c) = 0;
  }
  return;
}


