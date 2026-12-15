// FUN_0cb56c08 @ 0xcb56c08  (thumb)

float * FUN_0cb56c08(float *param_1,float *param_2,float *param_3)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float *pfVar3;
  
  pfVar1 = &fStack_3c;
  pfVar5 = param_2 + 9;
  do {
    fVar6 = *param_2;
    fVar7 = param_2[1];
    fVar8 = param_2[2];
    pfVar2 = param_3;
    pfVar4 = pfVar1;
    do {
      pfVar3 = pfVar2 + 1;
      *pfVar4 = fVar8 * pfVar2[6] + fVar7 * pfVar2[3] + *pfVar2 * fVar6;
      pfVar4 = pfVar4 + 1;
      pfVar2 = pfVar3;
    } while (pfVar3 != param_3 + 3);
    param_2 = param_2 + 3;
    pfVar1 = pfVar1 + 3;
  } while (pfVar5 != param_2);
  *param_1 = fStack_3c;
  param_1[1] = fStack_38;
  param_1[2] = fStack_34;
  param_1[3] = fStack_30;
  param_1[4] = fStack_2c;
  param_1[5] = fStack_28;
  param_1[6] = fStack_24;
  param_1[7] = fStack_20;
  param_1[8] = fStack_1c;
  return param_1;
}


