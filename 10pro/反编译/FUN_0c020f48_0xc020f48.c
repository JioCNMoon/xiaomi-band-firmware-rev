// FUN_0c020f48 @ 0xc020f48  (thumb)

void FUN_0c020f48(float *param_1,float *param_2,float *param_3,float *param_4,short param_5,
                 short param_6)

{
  uint uVar1;
  float *pfVar2;
  float *pfVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  float *pfVar8;
  float fVar9;
  
  uVar7 = (uint)((int)param_5 << 0xe) >> 0x10;
  uVar1 = (int)param_5 & 3;
  iVar5 = uVar1 + uVar7 * 4;
  pfVar8 = param_1 + uVar7 * 4;
  for (iVar6 = 0; iVar6 < param_6; iVar6 = iVar6 + 1) {
    fVar9 = *param_2;
    param_2 = param_2 + 1;
    pfVar2 = param_3;
    pfVar3 = param_1;
    uVar4 = uVar7;
    while( true ) {
      *param_4 = fVar9;
      if (uVar4 == 0) break;
      fVar9 = fVar9 + *pfVar3 * *pfVar2;
      *param_4 = fVar9;
      fVar9 = fVar9 + pfVar3[1] * pfVar2[1];
      *param_4 = fVar9;
      fVar9 = fVar9 + pfVar3[2] * pfVar2[2];
      *param_4 = fVar9;
      fVar9 = fVar9 + pfVar3[3] * pfVar2[3];
      uVar4 = uVar4 - 1 & 0xffff;
      pfVar2 = pfVar2 + 4;
      pfVar3 = pfVar3 + 4;
    }
    pfVar3 = param_3 + uVar7 * 4;
    for (pfVar2 = pfVar8; pfVar2 != pfVar8 + uVar1; pfVar2 = pfVar2 + 1) {
      fVar9 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      *param_4 = *param_4 + *pfVar2 * fVar9;
    }
    param_1 = param_1 + iVar5;
    pfVar8 = pfVar8 + iVar5;
    param_4 = param_4 + 1;
  }
  return;
}


