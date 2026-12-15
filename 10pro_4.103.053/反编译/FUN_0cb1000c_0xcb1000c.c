// FUN_0cb1000c @ 0xcb1000c  (thumb)

void FUN_0cb1000c(float param_1,float param_2,short *param_3,int param_4,float *param_5,int param_6,
                 byte param_7,byte param_8,byte param_9,byte param_10,byte param_11)

{
  int iVar1;
  short *psVar2;
  uint uVar3;
  float *pfVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  short *psVar9;
  short *psVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  float *pfVar16;
  uint uVar17;
  float fVar18;
  float fVar19;
  short *psStack_48;
  
  uVar11 = (uint)param_11;
  uVar13 = (uint)param_7;
  uVar14 = (uint)param_9;
  if (param_10 != 0) {
    if (uVar11 != 0) {
      iVar1 = 0;
      uVar15 = 0;
      uVar3 = (param_7 >> 2) - 1 & 0xffff;
      iVar5 = uVar3 + 1;
      iVar8 = ((uVar13 & 3) - 1 & 0xffff) + 1;
      psStack_48 = param_3;
      do {
        uVar12 = 0;
        pfVar4 = (float *)(param_6 + iVar1 * 4);
        pfVar6 = param_5;
        do {
          *pfVar4 = *(float *)(param_4 + uVar15 * 4);
          if (param_8 != 0) {
            uVar17 = 0;
            psVar2 = psStack_48;
            pfVar16 = pfVar6;
            do {
              if (param_7 >> 2 != 0) {
                fVar19 = *pfVar4;
                psVar10 = psVar2 + 4;
                pfVar7 = pfVar16;
                do {
                  fVar19 = fVar19 + (param_2 + (float)(longlong)(int)psVar10[-4] * param_1) *
                                    *pfVar7;
                  *pfVar4 = fVar19;
                  fVar19 = fVar19 + (param_2 + (float)(longlong)(int)psVar10[-3] * param_1) *
                                    pfVar7[1];
                  *pfVar4 = fVar19;
                  fVar19 = fVar19 + (param_2 + (float)(longlong)(int)psVar10[-2] * param_1) *
                                    pfVar7[2];
                  *pfVar4 = fVar19;
                  fVar19 = fVar19 + (param_2 + (float)(longlong)(int)psVar10[-1] * param_1) *
                                    pfVar7[3];
                  psVar10 = psVar10 + 4;
                  *pfVar4 = fVar19;
                  pfVar7 = pfVar7 + 4;
                } while (psVar2 + uVar3 * 4 + 8 != psVar10);
                psVar2 = psVar2 + iVar5 * 4;
                pfVar16 = pfVar16 + iVar5 * 4;
              }
              psVar10 = psVar2;
              if ((param_7 & 3) != 0) {
                fVar19 = *pfVar4;
                pfVar7 = pfVar16;
                psVar9 = psVar2;
                do {
                  psVar10 = psVar9 + 1;
                  fVar18 = *pfVar7;
                  pfVar7 = pfVar7 + 1;
                  fVar19 = fVar19 + (param_2 + (float)(longlong)(int)*psVar9 * param_1) * fVar18;
                  *pfVar4 = fVar19;
                  psVar9 = psVar10;
                } while (psVar10 != psVar2 + iVar8);
                pfVar16 = pfVar16 + iVar8;
                psVar2 = psVar2 + iVar8;
              }
              if (uVar13 < uVar14) {
                psVar10 = (short *)((uVar14 - uVar13) * 4);
              }
              uVar17 = uVar17 + 1;
              if (uVar13 < uVar14) {
                pfVar16 = (float *)((int)pfVar16 + (int)psVar10);
              }
            } while (param_8 != uVar17);
          }
          uVar12 = uVar12 + 1;
          pfVar6 = pfVar6 + 1;
          pfVar4 = pfVar4 + 1;
        } while (uVar11 != uVar12);
        uVar15 = uVar15 + 1;
        iVar1 = iVar1 + uVar11;
        psStack_48 = psStack_48 + (int)(short)(ushort)param_7 * (int)(short)(ushort)param_8;
      } while (uVar15 != param_10);
    }
  }
  return;
}


