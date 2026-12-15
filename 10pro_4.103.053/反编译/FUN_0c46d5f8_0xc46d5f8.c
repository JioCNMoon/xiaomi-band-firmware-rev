// FUN_0c46d5f8 @ 0xc46d5f8  (thumb)

int FUN_0c46d5f8(int param_1)

{
  if (*(char *)(param_1 + 0xa9) == '\0') {
    *(undefined1 *)(param_1 + 0xa9) = 1;
  }
  else if (*(char *)(param_1 + 0xa9) == '\x02') {
    if (*(int *)(param_1 + 0xc4) != 0) {
      return param_1;
    }
    FUN_0c469900();
    return param_1;
  }
  if (*(int *)(param_1 + 0xc4) == 0) {
    FUN_0c46cbb8(param_1);
  }
  return param_1;
}


