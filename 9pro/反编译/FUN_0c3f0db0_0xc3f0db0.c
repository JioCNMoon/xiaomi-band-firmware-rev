// FUN_0c3f0db0 @ 0xc3f0db0  (thumb)

float FUN_0c3f0db0(float *param_1,int param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  
  if (0 < param_2) {
    iVar1 = 0;
    fVar3 = 0.0;
    do {
      fVar2 = *param_1;
      param_1 = param_1 + 1;
      iVar1 = iVar1 + 1;
      fVar3 = fVar3 + fVar2;
    } while (param_2 != iVar1);
    return fVar3 / (float)(longlong)param_2;
  }
  return 0.0 / (float)(longlong)param_2;
}


