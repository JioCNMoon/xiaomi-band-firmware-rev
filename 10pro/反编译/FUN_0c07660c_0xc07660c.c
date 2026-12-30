// FUN_0c07660c @ 0xc07660c  (thumb)

int * FUN_0c07660c(int *param_1)

{
  param_1 = (int *)*param_1;
  if (param_1 == (int *)0x0) {
    param_1 = (int *)0x0;
  }
  else {
    do {
      if ((*(byte *)(param_1 + 8) & 3) != 0) {
        return (int *)(uint)((*(byte *)(param_1 + 8) & 3) == 1);
      }
      param_1 = (int *)*param_1;
    } while (param_1 != (int *)0x0);
  }
  return param_1;
}


