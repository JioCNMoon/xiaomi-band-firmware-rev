// FUN_0c22e904 @ 0xc22e904  (thumb)

int FUN_0c22e904(int param_1,undefined4 *param_2)

{
  if (param_1 != 0) {
    if ((*(int *)(param_1 + 0x10) != 0x1c4f) && (*(int *)(param_1 + 0x10) != 0x79b1)) {
      return 0;
    }
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = *(undefined4 *)(param_1 + 100);
    }
    if (*(int *)(param_1 + 100) == -4) {
      return 0x2cb4f760;
    }
    param_1 = *(int *)(param_1 + 0x68);
    if (param_1 == 0) {
      param_1 = 0x2cb31d9c;
    }
  }
  return param_1;
}


