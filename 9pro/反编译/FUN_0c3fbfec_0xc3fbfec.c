// FUN_0c3fbfec @ 0xc3fbfec  (thumb)

void FUN_0c3fbfec(undefined4 param_1,float *param_2,undefined4 param_3,int param_4,int param_5,
                 undefined4 param_6,uint param_7,undefined4 param_8,uint param_9,int param_10,
                 int param_11)

{
  byte bVar1;
  byte bVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  float *pfVar7;
  short *psVar8;
  short *psVar9;
  float *pfVar10;
  uint uVar11;
  uint uVar12;
  short *psVar13;
  uint uVar14;
  uint unaff_r5;
  int iVar15;
  short *psVar16;
  short *psVar17;
  int iVar18;
  short *psVar19;
  short *psVar20;
  short *psVar21;
  int in_r12;
  int iVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float in_s14;
  float in_s15;
  
  do {
    bVar2 = *(byte *)(param_4 + 0x12);
    pfVar3 = param_2 + 1;
    *param_2 = *(float *)(*(int *)(param_4 + 0xc) + unaff_r5 * 4);
    for (; in_r12 < (int)(uint)*(byte *)(param_5 + 0x12); in_r12 = in_r12 + 1) {
      uVar11 = in_r12 * (uint)*(byte *)(param_5 + 0x15) + param_11;
      if (uVar11 < param_7) {
        bVar1 = *(byte *)(param_5 + 0x11);
        pfVar7 = (float *)(param_10 + bVar1 * uVar11 * 4);
        uVar6 = (uint)(bVar1 >> 2);
        psVar13 = (short *)(*(int *)(param_5 + 8) + (uint)bVar1 * (in_r12 + unaff_r5 * bVar2) * 2);
        uVar11 = uVar6;
        psVar17 = psVar13;
        pfVar10 = pfVar7;
        while( true ) {
          if (uVar11 == 0) break;
          fVar23 = *param_2 + (in_s14 + (float)(longlong)(int)*psVar17 * in_s15) * *pfVar10;
          *param_2 = fVar23;
          fVar23 = fVar23 + (in_s14 + (float)(longlong)(int)psVar17[1] * in_s15) * pfVar10[1];
          *param_2 = fVar23;
          fVar23 = fVar23 + (in_s14 + (float)(longlong)(int)psVar17[2] * in_s15) * pfVar10[2];
          *param_2 = fVar23;
          *param_2 = fVar23 + (in_s14 + (float)(longlong)(int)psVar17[3] * in_s15) * pfVar10[3];
          uVar11 = uVar11 - 1 & 0xffff;
          psVar17 = psVar17 + 4;
          pfVar10 = pfVar10 + 4;
        }
        psVar13 = psVar13 + uVar6 * 4;
        pfVar7 = pfVar7 + uVar6 * 4;
        psVar17 = psVar13 + (*(byte *)(param_5 + 0x11) & 3);
        for (; psVar13 != psVar17; psVar13 = psVar13 + 1) {
          fVar23 = *pfVar7;
          pfVar7 = pfVar7 + 1;
          *param_2 = *param_2 + (in_s14 + (float)(longlong)(int)*psVar13 * in_s15) * fVar23;
        }
      }
    }
    unaff_r5 = unaff_r5 + 1;
    while (*(byte *)(param_5 + 0x10) <= unaff_r5) {
      param_9 = param_9 + 1;
      if (param_7 <= param_9) {
        return;
      }
      iVar22 = 0;
      param_11 = param_9 * *(byte *)(param_5 + 0x13) - (uint)*(byte *)(param_5 + 0x14);
      bVar2 = *(byte *)(param_5 + 0x10);
      for (unaff_r5 = 0; unaff_r5 < (bVar2 & 0xfc); unaff_r5 = unaff_r5 + 4) {
        uVar11 = (uint)*(byte *)(param_5 + 0x12);
        iVar4 = unaff_r5 * uVar11;
        iVar5 = iVar4 + uVar11 * 2;
        *pfVar3 = *(float *)(*(int *)(param_5 + 0xc) + iVar22);
        pfVar3[1] = *(float *)(*(int *)(param_5 + 0xc) + iVar22 + 4);
        pfVar3[2] = *(float *)(*(int *)(param_5 + 0xc) + iVar22 + 8);
        pfVar3[3] = *(float *)(*(int *)(param_5 + 0xc) + iVar22 + 0xc);
        for (iVar18 = 0; iVar18 < (int)(uint)*(byte *)(param_5 + 0x12); iVar18 = iVar18 + 1) {
          uVar6 = iVar18 * (uint)*(byte *)(param_5 + 0x15) + param_11;
          if (uVar6 < param_7) {
            uVar12 = (uint)*(byte *)(param_5 + 0x11);
            pfVar7 = (float *)(param_10 + uVar12 * uVar6 * 4);
            uVar14 = (uint)(*(byte *)(param_5 + 0x11) >> 2);
            iVar15 = *(int *)(param_5 + 8);
            psVar8 = (short *)(iVar15 + uVar12 * (iVar4 + iVar18) * 2);
            psVar9 = (short *)(iVar15 + uVar12 * (uVar11 + iVar4 + iVar18) * 2);
            psVar21 = (short *)(iVar15 + uVar12 * (iVar5 + iVar18) * 2);
            psVar16 = (short *)(iVar15 + uVar12 * (uVar11 + iVar5 + iVar18) * 2);
            pfVar10 = pfVar7;
            uVar6 = uVar14;
            psVar17 = psVar16;
            psVar13 = psVar21;
            psVar19 = psVar9;
            psVar20 = psVar8;
            while( true ) {
              if (uVar6 == 0) break;
              fVar23 = *pfVar3 + (in_s14 + (float)(longlong)(int)*psVar20 * in_s15) * *pfVar10;
              *pfVar3 = fVar23;
              fVar24 = pfVar3[1] + (in_s14 + (float)(longlong)(int)*psVar19 * in_s15) * *pfVar10;
              pfVar3[1] = fVar24;
              fVar25 = pfVar3[2] + (in_s14 + (float)(longlong)(int)*psVar13 * in_s15) * *pfVar10;
              pfVar3[2] = fVar25;
              fVar26 = pfVar3[3] + (in_s14 + (float)(longlong)(int)*psVar17 * in_s15) * *pfVar10;
              pfVar3[3] = fVar26;
              fVar23 = fVar23 + (in_s14 + (float)(longlong)(int)psVar20[1] * in_s15) * pfVar10[1];
              *pfVar3 = fVar23;
              fVar24 = fVar24 + (in_s14 + (float)(longlong)(int)psVar19[1] * in_s15) * pfVar10[1];
              pfVar3[1] = fVar24;
              fVar25 = fVar25 + (in_s14 + (float)(longlong)(int)psVar13[1] * in_s15) * pfVar10[1];
              pfVar3[2] = fVar25;
              fVar26 = fVar26 + (in_s14 + (float)(longlong)(int)psVar17[1] * in_s15) * pfVar10[1];
              pfVar3[3] = fVar26;
              fVar23 = fVar23 + (in_s14 + (float)(longlong)(int)psVar20[2] * in_s15) * pfVar10[2];
              *pfVar3 = fVar23;
              fVar24 = fVar24 + (in_s14 + (float)(longlong)(int)psVar19[2] * in_s15) * pfVar10[2];
              pfVar3[1] = fVar24;
              fVar25 = fVar25 + (in_s14 + (float)(longlong)(int)psVar13[2] * in_s15) * pfVar10[2];
              pfVar3[2] = fVar25;
              fVar26 = fVar26 + (in_s14 + (float)(longlong)(int)psVar17[2] * in_s15) * pfVar10[2];
              pfVar3[3] = fVar26;
              *pfVar3 = fVar23 + (in_s14 + (float)(longlong)(int)psVar20[3] * in_s15) * pfVar10[3];
              pfVar3[1] = fVar24 + (in_s14 + (float)(longlong)(int)psVar19[3] * in_s15) * pfVar10[3]
              ;
              pfVar3[2] = fVar25 + (in_s14 + (float)(longlong)(int)psVar13[3] * in_s15) * pfVar10[3]
              ;
              pfVar3[3] = fVar26 + (in_s14 + (float)(longlong)(int)psVar17[3] * in_s15) * pfVar10[3]
              ;
              uVar6 = uVar6 - 1 & 0xffff;
              pfVar10 = pfVar10 + 4;
              psVar17 = psVar17 + 4;
              psVar13 = psVar13 + 4;
              psVar19 = psVar19 + 4;
              psVar20 = psVar20 + 4;
            }
            bVar1 = *(byte *)(param_5 + 0x11);
            pfVar10 = pfVar7 + uVar14 * 4;
            for (uVar6 = 0; (bVar1 & 3) != uVar6; uVar6 = uVar6 + 1) {
              *pfVar3 = *pfVar3 + (in_s14 + (float)(longlong)(int)psVar8[uVar14 * 4 + uVar6] *
                                            in_s15) * *pfVar10;
              pfVar3[1] = pfVar3[1] +
                          (in_s14 + (float)(longlong)(int)psVar9[uVar14 * 4 + uVar6] * in_s15) *
                          *pfVar10;
              pfVar3[2] = pfVar3[2] +
                          (in_s14 + (float)(longlong)(int)psVar21[uVar14 * 4 + uVar6] * in_s15) *
                          *pfVar10;
              pfVar3[3] = pfVar3[3] +
                          (in_s14 + (float)(longlong)(int)psVar16[uVar14 * 4 + uVar6] * in_s15) *
                          *pfVar10;
              pfVar10 = pfVar10 + 1;
            }
          }
        }
        iVar22 = iVar22 + 0x10;
        pfVar3 = pfVar3 + 4;
      }
    }
    in_r12 = 0;
    param_2 = pfVar3;
    param_4 = param_5;
  } while( true );
}


