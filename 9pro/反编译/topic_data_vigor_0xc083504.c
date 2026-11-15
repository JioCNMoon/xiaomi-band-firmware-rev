// topic_data_vigor @ 0xc083504  (thumb)

int * topic_data_vigor(int *param_1,int param_2)

{
  if (param_2 < 0) {
    param_1 = (int *)0x0;
  }
  else if (param_1 != (int *)0x0) {
    param_1 = *(int **)((int)param_1 + 8);
    for (; (param_1 != (int *)0x0 && (param_2 != 0)); param_2 = param_2 + -1) {
      param_1 = (int *)*param_1;
    }
  }
  return param_1;
}


