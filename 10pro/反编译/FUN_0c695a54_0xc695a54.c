// FUN_0c695a54 @ 0xc695a54  (thumb)

float FUN_0c695a54(float *param_1,int param_2)

{
  float *pfVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar3 = (float)(longlong)param_2;
  if (0 < param_2) {
    fVar5 = 0.0;
    iVar2 = 0;
    pfVar1 = param_1;
    do {
      fVar4 = *pfVar1;
      pfVar1 = pfVar1 + 1;
      iVar2 = iVar2 + 1;
      fVar5 = fVar5 + fVar4;
    } while (iVar2 != param_2);
    fVar4 = 0.0;
    iVar2 = 0;
    do {
      fVar6 = *param_1;
      param_1 = param_1 + 1;
      fVar6 = fVar6 - fVar5 / fVar3;
      iVar2 = iVar2 + 1;
      fVar4 = fVar4 + fVar6 * fVar6;
    } while (param_2 != iVar2);
    return fVar4 / fVar3;
  }
  return 0.0 / fVar3;
}


