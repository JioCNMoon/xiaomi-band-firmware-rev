// FUN_0c28bf64 @ 0xc28bf64  (thumb)

int FUN_0c28bf64(int param_1,undefined4 *param_2)

{
  if (param_1 != 0) {
    if ((*(int *)(param_1 + 0x10) != 0x1c4f) && (*(int *)(param_1 + 0x10) != 0x79b1)) {
      return 0;
    }
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = *(undefined4 *)(param_1 + 100);
    }
    if (*(int *)(param_1 + 100) == -4) {
      return 0x2cbf6e20;
    }
    param_1 = *(int *)(param_1 + 0x68);
    if (param_1 == 0) {
      param_1 = 0x2ccef414;
    }
  }
  return param_1;
}


