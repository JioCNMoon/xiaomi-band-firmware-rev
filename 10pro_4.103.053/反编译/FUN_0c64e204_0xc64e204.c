// FUN_0c64e204 @ 0xc64e204  (thumb)

bool FUN_0c64e204(int param_1,uint param_2)

{
  if (*(char *)(param_1 + 2) != '\x01') {
    return false;
  }
  return *(byte *)(param_1 + 1) == param_2;
}


