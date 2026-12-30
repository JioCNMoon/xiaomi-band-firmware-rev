// buildNormalCSS @ 0xc020b08  (FUN_0c3a2658)

void buildNormalCSS(float *param_1,uint param_2)

{
  uint uVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  
  if (param_2 != 0) {
    fVar4 = 0.0;
    uVar1 = 0;
    pfVar2 = param_1;
    do {
      fVar3 = *pfVar2;
      pfVar2 = pfVar2 + 1;
      uVar1 = uVar1 + 1 & 0xffff;
      fVar4 = fVar4 + fVar3;
    } while (param_2 != uVar1);
    pfVar2 = param_1 + param_2;
    for (; pfVar2 != param_1; param_1 = param_1 + 1) {
      *param_1 = *param_1 - fVar4 / (float)(longlong)(int)param_2;
    }
  }
  return;
}


