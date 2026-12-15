// FUN_0caf304c @ 0xcaf304c  (thumb)

float FUN_0caf304c(float param_1,float *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  if (param_3 == 0) {
    return 0.0;
  }
  if ((param_3 != 1) && (fVar3 = (param_1 / 100.0) * (float)(longlong)param_3 + -0.5, 0.0 < fVar3))
  {
    if (fVar3 < (float)(longlong)(param_3 + -1) ==
        (NAN(fVar3) || NAN((float)(longlong)(param_3 + -1)))) {
      return param_2[param_3 + -1];
    }
    fVar2 = (float)FPRoundInt(fVar3,0x20,2,0);
    fVar1 = param_2[(int)fVar2];
    return fVar1 + (fVar3 - (float)(longlong)(int)fVar2) * ((param_2 + (int)fVar2)[1] - fVar1);
  }
  return *param_2;
}


