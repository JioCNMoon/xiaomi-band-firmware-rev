// FUN_0cafcd6c @ 0xcafcd6c  (thumb)

void FUN_0cafcd6c(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                 float *param_6)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  pfVar1 = param_1 + 8;
  do {
    fVar2 = *param_4;
    param_4 = param_4 + 1;
    fVar5 = *param_1;
    param_1 = param_1 + 1;
    fVar2 = (float)FUN_0ca9f204(fVar2 + 1e-05);
    *param_5 = fVar5 / fVar2;
    param_5 = param_5 + 1;
    fVar4 = *param_2;
    param_2 = param_2 + 1;
    fVar3 = *param_3;
    param_3 = param_3 + 1;
    *param_6 = fVar4 + -(fVar5 / fVar2) * fVar3;
    param_6 = param_6 + 1;
  } while (param_1 != pfVar1);
  return;
}


