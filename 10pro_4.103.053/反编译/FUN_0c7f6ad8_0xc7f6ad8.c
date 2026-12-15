// FUN_0c7f6ad8 @ 0xc7f6ad8  (thumb)

void FUN_0c7f6ad8(int param_1)

{
  if (*(uint *)(param_1 + 0x3c) == 0 &&
      (uint)(5 < *(uint *)(param_1 + 0x38)) <= *(uint *)(param_1 + 0x3c)) {
    return;
  }
  FUN_0c8edbd8();
  *(undefined4 *)(param_1 + 0x38) = 5;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  return;
}


