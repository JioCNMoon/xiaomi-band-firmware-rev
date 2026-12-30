// FUN_0c1d79b2 @ 0xc1d79b2  (thumb)

int * FUN_0c1d79b2(int param_1,int param_2,int param_3,int *param_4)

{
  do {
    param_4 = *(int **)((int)param_4 + param_3);
    if (param_4 == (int *)0x0) {
      return (int *)0x0;
    }
  } while ((*param_4 != param_1) || (param_4[1] != param_2));
  return param_4;
}


