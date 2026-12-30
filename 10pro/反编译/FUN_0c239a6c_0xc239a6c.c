// FUN_0c239a6c @ 0xc239a6c  (thumb)

int * FUN_0c239a6c(int *param_1)

{
  if (param_1 == (int *)0x0) {
    param_1 = (int *)0x0;
  }
  else {
    do {
      if ((*(uint *)(*param_1 + 4) & 2) != 0) {
        return (int *)0x1;
      }
      if ((int)(*(uint *)(*param_1 + 4) << 0x1f) < 0) {
        return (int *)0x0;
      }
      param_1 = (int *)param_1[1];
    } while (param_1 != (int *)0x0);
  }
  return param_1;
}


