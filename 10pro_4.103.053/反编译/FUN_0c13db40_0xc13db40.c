// FUN_0c13db40 @ 0xc13db40  (thumb)

int * FUN_0c13db40(int *param_1)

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


