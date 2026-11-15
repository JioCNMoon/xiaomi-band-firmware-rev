/* filePath @ 0xc3c0c6c */

void filePath(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  if (param_4 == 0) {
    return;
  }
  *(int *)(param_3 + 0x1c8) = param_4 + 1;
  return;
}

