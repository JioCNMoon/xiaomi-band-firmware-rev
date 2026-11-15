// weather_write_data_async_work @ 0xc3f479c  (thumb)

float weather_write_data_async_work
                (int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  float fVar1;
  
  *param_4 = param_3;
  param_4[1] = param_4;
  param_4[2] = unaff_r4;
  param_4[3] = unaff_r5;
  param_4[4] = unaff_r6;
  param_4[5] = unaff_r7;
  *unaff_r4 = param_3;
  unaff_r4[1] = unaff_r5;
  unaff_r4[2] = unaff_r7;
  unaff_r4[3] = param_4;
  unaff_r4[4] = unaff_r6;
  fVar1 = (float)FUN_0c3f46dc();
  return fVar1 / (float)(longlong)*(int *)(param_1 + 4);
}


