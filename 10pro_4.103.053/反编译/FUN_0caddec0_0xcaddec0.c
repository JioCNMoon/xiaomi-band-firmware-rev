// FUN_0caddec0 @ 0xcaddec0  (thumb)

float FUN_0caddec0(float *param_1,int param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  
  pfVar2 = (float *)(param_2 + 0x77c);
  pfVar4 = param_1 + 199;
  pfVar3 = pfVar2;
  do {
    pfVar1 = param_1 + 1;
    fVar6 = *param_1;
    param_1 = param_1 + 1;
    *pfVar3 = *pfVar1 - fVar6;
    pfVar3 = pfVar3 + 1;
  } while (param_1 != pfVar4);
  pfVar3 = pfVar2;
  do {
    pfVar4 = pfVar3 + 1;
    pfVar3[199] = pfVar3[1] - *pfVar3;
    pfVar3 = pfVar4;
  } while ((float *)(param_2 + 0xa94) != pfVar4);
  fVar6 = (float)FUN_0caddc98(pfVar2,199);
  fVar5 = (float)FUN_0caddc98(param_2 + 0xa98,0xc6);
  return fVar5 / (fVar6 * fVar6);
}


