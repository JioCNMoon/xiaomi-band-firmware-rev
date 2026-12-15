// FUN_0c4ff95c @ 0xc4ff95c  (thumb)

bool FUN_0c4ff95c(int param_1)

{
  if (*(short *)(param_1 + 4) != 1) {
    return false;
  }
  return *(char *)(param_1 + 0x10) == '\x03';
}


