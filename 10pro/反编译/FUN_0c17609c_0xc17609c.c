// FUN_0c17609c @ 0xc17609c  (thumb)

int * FUN_0c17609c(int *param_1,int param_2)

{
  if (-1 < param_2) {
    if (param_1 != (int *)0x0) {
      param_1 = *(int **)((int)param_1 + 8);
      for (; (param_1 != (int *)0x0 && (param_2 != 0)); param_2 = param_2 + -1) {
        param_1 = (int *)*param_1;
      }
    }
    return param_1;
  }
  return (int *)0;
}


