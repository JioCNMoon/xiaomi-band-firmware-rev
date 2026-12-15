// FUN_0c1fefa8 @ 0xc1fefa8  (thumb)

int FUN_0c1fefa8(int param_1)

{
  if (param_1 != 0) {
    if (*(char *)(param_1 + 0xc) == '\x10') {
      param_1 = *(int *)(param_1 + 0x10);
    }
    else {
      param_1 = 0;
    }
  }
  return param_1;
}


