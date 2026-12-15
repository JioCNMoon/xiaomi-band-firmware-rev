// FUN_0cb56d28 @ 0xcb56d28  (thumb)

float * FUN_0cb56d28(float param_1,float *param_2,float *param_3)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  pfVar3 = &fStack_34;
  pfVar2 = param_3 + 9;
  do {
    *pfVar3 = *param_3 * param_1;
    pfVar3[1] = param_3[1] * param_1;
    pfVar1 = param_3 + 2;
    param_3 = param_3 + 3;
    pfVar3[2] = *pfVar1 * param_1;
    pfVar3 = pfVar3 + 3;
  } while (param_3 != pfVar2);
  *param_2 = fStack_34;
  param_2[1] = fStack_30;
  param_2[2] = fStack_2c;
  param_2[3] = fStack_28;
  param_2[4] = fStack_24;
  param_2[5] = fStack_20;
  param_2[6] = fStack_1c;
  param_2[7] = fStack_18;
  param_2[8] = fStack_14;
  return param_2;
}


