// FUN_0c6a9128 @ 0xc6a9128  (thumb)

float FUN_0c6a9128(float *param_1,int param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  
  if ((param_1 != (float *)0x0) && (param_2 != 0)) {
    fVar2 = 0.0;
    pfVar1 = param_1 + param_2;
    do {
      fVar3 = *param_1;
      param_1 = param_1 + 1;
      fVar2 = fVar2 + fVar3;
    } while (param_1 != pfVar1);
    return fVar2 / (float)(longlong)param_2;
  }
  return 0.0;
}


