// FUN_0c0ac51a @ 0xc0ac51a  (thumb)

void FUN_0c0ac51a(int *param_1,uint param_2,char *param_3,uint param_4)

{
  *param_1 = param_4 + param_2;
  *param_3 = *param_3 + CARRY4(param_4,param_2);
  return;
}


