// FUN_0cb56c68 @ 0xcb56c68  (thumb)

float * FUN_0cb56c68(float *param_1,float *param_2,float *param_3)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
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
  pfVar2 = param_2 + 9;
  do {
    fVar4 = param_3[1];
    *pfVar3 = *param_3 + *param_2;
    fVar5 = param_3[2];
    pfVar3[1] = param_2[1] + fVar4;
    pfVar1 = param_2 + 2;
    param_2 = param_2 + 3;
    pfVar3[2] = *pfVar1 + fVar5;
    param_3 = param_3 + 3;
    pfVar3 = pfVar3 + 3;
  } while (pfVar2 != param_2);
  *param_1 = fStack_34;
  param_1[1] = fStack_30;
  param_1[2] = fStack_2c;
  param_1[3] = fStack_28;
  param_1[4] = fStack_24;
  param_1[5] = fStack_20;
  param_1[6] = fStack_1c;
  param_1[7] = fStack_18;
  param_1[8] = fStack_14;
  return param_1;
}


