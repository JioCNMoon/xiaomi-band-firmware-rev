// FUN_0c40a0d4 @ 0xc40a0d4  (thumb)

void FUN_0c40a0d4(float param_1,float param_2,int param_3,int param_4,int param_5,int param_6,
                 byte param_7,byte param_8,byte param_9,byte param_10,byte param_11)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  float *pfVar4;
  float *pfVar5;
  uint uVar6;
  float *pfVar7;
  int iVar8;
  short *psVar9;
  short *psVar10;
  short *psVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  float fVar15;
  
  uVar1 = (uint)param_7;
  uVar3 = (uint)(param_7 >> 2);
  uVar6 = uVar1 & 3;
  iVar14 = uVar6 + uVar3 * 4;
  iVar2 = 0;
  do {
    for (iVar8 = 0; iVar8 < (int)(uint)param_11; iVar8 = iVar8 + 1) {
      iVar12 = 0;
      pfVar7 = (float *)(param_6 + ((uint)param_11 * iVar2 + iVar8) * 4);
      *pfVar7 = *(float *)(param_4 + iVar2 * 4);
      psVar9 = (short *)(param_3 +
                        iVar2 * (int)(short)(ushort)param_7 * (int)(short)(ushort)param_8 * 2);
      psVar11 = psVar9 + uVar3 * 4;
      pfVar4 = (float *)(param_5 + iVar8 * 4);
      uVar13 = uVar3;
      psVar10 = psVar9;
      pfVar5 = pfVar4;
      do {
        while( true ) {
          if (uVar13 == 0) break;
          fVar15 = *pfVar7 + (param_2 + (float)(longlong)(int)*psVar9 * param_1) * *pfVar4;
          *pfVar7 = fVar15;
          fVar15 = fVar15 + (param_2 + (float)(longlong)(int)psVar9[1] * param_1) * pfVar4[1];
          *pfVar7 = fVar15;
          fVar15 = fVar15 + (param_2 + (float)(longlong)(int)psVar9[2] * param_1) * pfVar4[2];
          *pfVar7 = fVar15;
          *pfVar7 = fVar15 + (param_2 + (float)(longlong)(int)psVar9[3] * param_1) * pfVar4[3];
          pfVar4 = pfVar4 + 4;
          psVar9 = psVar9 + 4;
          uVar13 = uVar13 - 1 & 0xffff;
        }
        pfVar4 = pfVar5 + uVar3 * 4;
        for (psVar9 = psVar11; psVar9 != psVar11 + uVar6; psVar9 = psVar9 + 1) {
          fVar15 = *pfVar4;
          pfVar4 = pfVar4 + 1;
          *pfVar7 = *pfVar7 + (param_2 + (float)(longlong)(int)*psVar9 * param_1) * fVar15;
        }
        psVar9 = psVar10 + iVar14;
        iVar12 = iVar12 + 1;
        pfVar4 = pfVar5 + uVar3 * 4 + uVar6;
        if (uVar1 < param_9) {
          pfVar4 = pfVar4 + (param_9 - uVar1);
        }
        psVar11 = psVar11 + iVar14;
        uVar13 = uVar3;
        psVar10 = psVar9;
        pfVar5 = pfVar4;
      } while (iVar12 < (int)(uint)param_8);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < (int)(uint)param_10);
  return;
}


