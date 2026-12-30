// FUN_0c409ef4 @ 0xc409ef4  (thumb)

float FUN_0c409ef4(byte *param_1,float *param_2,uint param_3)

{
  byte *pbVar1;
  float *pfVar2;
  uint uVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  
  uVar4 = param_3 >> 2;
  fVar5 = 0.0;
  pfVar2 = param_2;
  pbVar1 = param_1;
  uVar3 = uVar4;
  while( true ) {
    if (uVar3 == 0) break;
    fVar5 = fVar5 + (float)*pbVar1 * *pfVar2 + (float)pbVar1[1] * pfVar2[1] +
            (float)pbVar1[2] * pfVar2[2] + (float)pbVar1[3] * pfVar2[3];
    uVar3 = uVar3 - 1 & 0xffff;
    pfVar2 = pfVar2 + 4;
    pbVar1 = pbVar1 + 4;
  }
  param_1 = param_1 + uVar4 * 4;
  param_2 = param_2 + uVar4 * 4;
  pbVar1 = param_1 + (param_3 & 3);
  for (; param_1 != pbVar1; param_1 = param_1 + 1) {
    fVar6 = *param_2;
    param_2 = param_2 + 1;
    fVar5 = fVar5 + (float)*param_1 * fVar6;
  }
  return fVar5;
}


