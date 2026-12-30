// FUN_0c6dd3f0 @ 0xc6dd3f0  (thumb)

void FUN_0c6dd3f0(float *param_1,uint param_2,float *param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  uint uVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float *pfStack_4c;
  float *pfStack_48;
  
  uVar1 = param_2 >> 1;
  iVar4 = 0;
  pfVar5 = param_1 + uVar1 * 2;
  pfVar7 = param_1;
  for (uVar2 = uVar1; uVar2 != 0; uVar2 = uVar2 - 1) {
    if (uVar2 < 0x20) {
      pfVar6 = param_3 + (iVar4 - uVar1);
      fVar13 = -(param_3 + param_2)[-iVar4];
    }
    else {
      fVar13 = param_3[iVar4];
      pfVar6 = param_3 + uVar1 + -iVar4;
    }
    fVar12 = *pfVar6;
    fVar15 = *pfVar5;
    fVar11 = pfVar7[1] - pfVar5[1];
    fVar14 = *pfVar7 - fVar15;
    pfVar7[1] = pfVar7[1] + pfVar5[1];
    *pfVar7 = *pfVar7 + fVar15;
    iVar4 = iVar4 + param_4;
    *pfVar5 = fVar12 * fVar11 + fVar13 * fVar14;
    pfVar5[1] = -(fVar14 * fVar12) + fVar13 * fVar11;
    pfVar7 = pfVar7 + 2;
    pfVar5 = pfVar5 + 2;
  }
  param_4 = param_4 & 0x7fff;
  uVar2 = uVar1;
  while( true ) {
    uVar3 = 0;
    if (uVar2 < 3) break;
    uVar10 = uVar2 >> 1;
    pfStack_48 = param_1 + uVar10 * 2;
    uVar3 = 0;
    pfVar7 = param_3 + param_2;
    pfVar5 = param_3;
    pfStack_4c = param_3 + uVar1;
    do {
      if (uVar2 >> 2 < uVar3) {
        fVar13 = -*pfVar7;
        fVar15 = pfVar5[-uVar1];
      }
      else {
        fVar13 = *pfVar5;
        fVar15 = *pfStack_4c;
      }
      pfVar8 = param_1 + uVar3 * 2;
      pfVar6 = pfStack_48;
      uVar9 = uVar3;
      do {
        fVar11 = *pfVar6;
        fVar12 = pfVar8[1] - pfVar6[1];
        fVar14 = *pfVar8 - fVar11;
        pfVar8[1] = pfVar8[1] + pfVar6[1];
        uVar9 = uVar9 + uVar2;
        *pfVar8 = *pfVar8 + fVar11;
        *pfVar6 = fVar15 * fVar12 + fVar13 * fVar14;
        pfVar6[1] = -(fVar14 * fVar15) + fVar13 * fVar12;
        pfVar8 = pfVar8 + uVar2 * 2;
        pfVar6 = pfVar6 + uVar2 * 2;
      } while (uVar9 < param_2);
      pfStack_48 = pfStack_48 + 2;
      pfVar5 = pfVar5 + param_4 * 2;
      uVar3 = uVar3 + 1;
      pfStack_4c = pfStack_4c + param_4 * -2;
      pfVar7 = pfVar7 + param_4 * -2;
    } while (uVar10 != uVar3);
    param_4 = param_4 * 2 & 0x7fff;
    uVar2 = uVar10;
  }
  for (; uVar3 < param_2; uVar3 = uVar3 + 2) {
    fVar13 = *param_1;
    fVar15 = param_1[1];
    *param_1 = fVar13 + param_1[2];
    param_1[1] = fVar15 + param_1[3];
    param_1[2] = fVar13 - param_1[2];
    param_1[3] = fVar15 - param_1[3];
    param_1 = param_1 + 4;
  }
  return;
}


