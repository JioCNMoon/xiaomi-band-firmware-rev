// FUN_0c125e90 @ 0xc125e90  (thumb)

bool FUN_0c125e90(int param_1)

{
  if ((*(short *)(param_1 + 0x12) == 0x28) && (*(char *)(param_1 + 4) == '\x01')) {
    return *(char *)(param_1 + 5) == '\x01';
  }
  return false;
}


