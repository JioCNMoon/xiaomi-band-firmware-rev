// FUN_0c40b470 @ 0xc40b470  (thumb)

void FUN_0c40b470(float *param_1,float *param_2,float *param_3,uint param_4)

{
  uint uVar1;
  float *pfVar2;
  uint uVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar5 = (float)FUN_0c40b148(param_1,param_4 & 0xffff);
  fVar5 = fVar5 / (float)(longlong)(int)param_4;
  fVar7 = 0.0;
  uVar1 = (param_4 & 0xffff) >> 2;
  pfVar2 = param_1;
  for (uVar3 = uVar1; uVar3 != 0; uVar3 = uVar3 - 1 & 0xffff) {
    fVar7 = fVar7 + (*pfVar2 - fVar5) * (*pfVar2 - fVar5) +
            (pfVar2[1] - fVar5) * (pfVar2[1] - fVar5) + (pfVar2[2] - fVar5) * (pfVar2[2] - fVar5) +
            (pfVar2[3] - fVar5) * (pfVar2[3] - fVar5);
    pfVar2 = pfVar2 + 4;
  }
  pfVar2 = param_1 + uVar1 * 4;
  pfVar4 = pfVar2 + (param_4 & 3);
  for (; pfVar2 != pfVar4; pfVar2 = pfVar2 + 1) {
    fVar7 = fVar7 + (*pfVar2 - fVar5) * (*pfVar2 - fVar5);
  }
  fVar7 = (float)FUN_0c487eb0(fVar7 / (float)(longlong)(int)param_4 + 1e-05);
  pfVar2 = param_1 + param_4;
  do {
    fVar6 = *param_2;
    param_2 = param_2 + 1;
    fVar8 = *param_3;
    param_3 = param_3 + 1;
    *param_1 = fVar8 + ((*param_1 - fVar5) / fVar7) * fVar6;
    param_1 = param_1 + 1;
  } while (param_1 != pfVar2);
  return;
}


