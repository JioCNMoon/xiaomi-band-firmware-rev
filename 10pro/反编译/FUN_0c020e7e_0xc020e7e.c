// FUN_0c020e7e @ 0xc020e7e  (thumb)

void FUN_0c020e7e(float *param_1,float *param_2,float *param_3,uint param_4,ushort param_5)

{
  float *pfVar1;
  float *pfVar2;
  uint uVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  uint uVar8;
  float *pfVar9;
  uint uVar10;
  ushort uVar11;
  
  uVar3 = (uint)param_5;
  uVar10 = (uint)(param_5 >> 2);
  pfVar9 = param_3 + uVar10 * 4;
  for (uVar11 = 0; pfVar1 = param_3, pfVar4 = param_2, pfVar6 = param_1, uVar8 = uVar10,
      uVar11 < param_4; uVar11 = uVar11 + 1) {
    while( true ) {
      pfVar2 = param_1 + uVar10 * 4;
      pfVar5 = pfVar9;
      pfVar7 = param_2 + uVar10 * 4;
      if (uVar8 == 0) break;
      *pfVar1 = *pfVar4 + *pfVar1 * *pfVar6;
      pfVar1[1] = pfVar4[1] + pfVar1[1] * pfVar6[1];
      pfVar1[2] = pfVar4[2] + pfVar1[2] * pfVar6[2];
      pfVar1[3] = pfVar4[3] + pfVar1[3] * pfVar6[3];
      pfVar1 = pfVar1 + 4;
      pfVar4 = pfVar4 + 4;
      pfVar6 = pfVar6 + 4;
      uVar8 = uVar8 - 1 & 0xffff;
    }
    for (; pfVar2 != param_1 + uVar10 * 4 + (uVar3 & 3); pfVar2 = pfVar2 + 1) {
      *pfVar5 = *pfVar7 + *pfVar5 * *pfVar2;
      pfVar5 = pfVar5 + 1;
      pfVar7 = pfVar7 + 1;
    }
    param_3 = param_3 + uVar3;
    pfVar9 = pfVar9 + uVar3;
  }
  return;
}


