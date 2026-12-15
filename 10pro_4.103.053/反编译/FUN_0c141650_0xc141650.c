// FUN_0c141650 @ 0xc141650  (thumb)

byte FUN_0c141650(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    return *(byte *)(*(int *)(param_1 + 8) + 0x36) & 3;
  }
  return 3;
}


