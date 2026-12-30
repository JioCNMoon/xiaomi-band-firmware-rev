// FUN_0c38f01e @ 0xc38f01e  (thumb)

int * FUN_0c38f01e(int *param_1)

{
  if (param_1 != (int *)0x0) {
    Write_Current_IAC_LAP();
    param_1 = (int *)((int)param_1 + *(int *)(*param_1 + -0xc));
  }
  return param_1;
}


