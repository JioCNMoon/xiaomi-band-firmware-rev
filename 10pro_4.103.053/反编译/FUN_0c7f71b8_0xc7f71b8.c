// FUN_0c7f71b8 @ 0xc7f71b8  (thumb)

void FUN_0c7f71b8(int param_1,uint param_2)

{
  if (2 < param_2) {
    return;
  }
  param_1 = param_1 + param_2 * 8;
  if (*(uint *)(param_1 + 0x34) == 0 &&
      (uint)(5 < *(uint *)(param_1 + 0x30)) <= *(uint *)(param_1 + 0x34)) {
    return;
  }
  FUN_0c8edbd8();
  *(undefined4 *)(param_1 + 0x30) = 5;
  *(undefined4 *)(param_1 + 0x34) = 0;
  return;
}


