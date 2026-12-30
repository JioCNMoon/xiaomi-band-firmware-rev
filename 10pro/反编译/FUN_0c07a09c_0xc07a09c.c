// FUN_0c07a09c @ 0xc07a09c  (thumb)

byte FUN_0c07a09c(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    return *(byte *)(*(int *)(param_1 + 8) + 0x32) & 3;
  }
  return 3;
}


