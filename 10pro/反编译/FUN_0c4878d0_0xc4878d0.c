// FUN_0c4878d0 @ 0xc4878d0  (thumb)

void FUN_0c4878d0(undefined2 param_1,undefined4 *param_2,undefined4 param_3)

{
  *(undefined2 *)((int)param_2 + 0x16) = param_1;
  param_2[0x19] = &UNK_0c54751d;
  *(undefined1 *)((int)param_2 + 0x29) = 5;
  param_2[0x13] = &UNK_0c547699;
  param_2[0x14] = &UNK_0c547765;
  param_2[0x15] = 0;
  param_2[0x16] = 0;
  *param_2 = 0x200eb708;
  param_2[0x17] = &UNK_0c5475f9;
  param_2[0x1b] = &UNK_0c5470b1;
  *(undefined2 *)(param_2 + 5) = 0;
  *(undefined1 *)((int)param_2 + 0x2a) = 3;
  param_2[4] = param_3;
  param_2[0x18] = 0;
  param_2[0x1a] = &UNK_0c547099;
  *(ushort *)(param_2 + 6) = *(ushort *)(param_2 + 6) & 0xfe7f | 0x80;
  param_2[0xd] = &UNK_0c547c31;
  return;
}


