// FUN_0c798c7c @ 0xc798c7c  (thumb)

int * FUN_0c798c7c(int *param_1,int param_2)

{
  if (param_1 != (int *)0x0) {
    if ((param_2 == 0) || (param_2 == 0x36)) {
      return (int *)param_1[1];
    }
    if (param_2 == 1) {
      param_1 = (int *)*param_1;
    }
    else {
      param_1 = (int *)0x0;
    }
  }
  return param_1;
}


