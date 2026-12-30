// FUN_0c82a6b4 @ 0xc82a6b4  (thumb)

bool FUN_0c82a6b4(int param_1)

{
  if (*(short *)(param_1 + 4) != 1) {
    return false;
  }
  return *(char *)(param_1 + 0x10) == '\x03';
}


