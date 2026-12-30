// FUN_0c38c7a4 @ 0xc38c7a4  (thumb)

void FUN_0c38c7a4(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  param_1[0x2c] = param_2;
  param_1[0x2d] = param_3;
  param_1[0x2e] = param_4;
  param_1[0x2f] = param_5;
  FUN_0c1baf42(param_1[5],(int)(short)param_2,(int)(short)param_3,param_4,param_4);
  FUN_0c1baf58(param_1[5],(int)(short)param_4,(int)(short)param_5);
  (**(code **)(*param_1 + 0x10c))(param_1,1);
  return;
}


