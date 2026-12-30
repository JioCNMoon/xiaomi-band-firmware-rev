// FUN_0c3f2c8c @ 0xc3f2c8c  (thumb)

bool FUN_0c3f2c8c(int param_1,uint param_2)

{
  if (*(char *)(param_1 + 2) != '\x01') {
    return false;
  }
  return *(byte *)(param_1 + 1) == param_2;
}


