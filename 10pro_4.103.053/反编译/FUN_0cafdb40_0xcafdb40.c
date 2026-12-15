// FUN_0cafdb40 @ 0xcafdb40  (thumb)

void FUN_0cafdb40(float *param_1,float *param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  float fVar6;
  
  uVar1 = (param_3 << 0xe) >> 0x10;
  for (iVar5 = 0; iVar5 < param_4; iVar5 = iVar5 + 1) {
    fVar6 = 0.0;
    pfVar4 = param_1 + param_4 * 2;
    pfVar3 = param_1;
    for (uVar2 = uVar1; uVar2 != 0; uVar2 = uVar2 - 1 & 0xffff) {
      fVar6 = fVar6 + *pfVar3 + pfVar3[param_4] + *pfVar4 + pfVar4[param_4];
      pfVar3 = pfVar3 + param_4 * 4;
      pfVar4 = pfVar4 + param_4 * 4;
    }
    pfVar3 = param_1 + param_4 * uVar1 * 4;
    for (uVar2 = param_3 & 3; uVar2 != 0; uVar2 = uVar2 - 1 & 0xffff) {
      fVar6 = fVar6 + *pfVar3;
      pfVar3 = pfVar3 + param_4;
    }
    *param_2 = fVar6 / (float)(longlong)(int)param_3;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
  }
  return;
}


