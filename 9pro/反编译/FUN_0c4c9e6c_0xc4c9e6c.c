// FUN_0c4c9e6c @ 0xc4c9e6c  (thumb)

undefined4 FUN_0c4c9e6c(int param_1)

{
  *(byte *)(param_1 + 0x40) = *(byte *)(param_1 + 0x40) & 0xfe;
  if (*(int *)(param_1 + 0x4c) != 0) {
    FUN_0c0ec730();
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  return 0;
}


