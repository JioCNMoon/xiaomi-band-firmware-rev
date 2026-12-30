// FUN_0c3fc024 @ 0xc3fc024  (thumb)

void FUN_0c3fc024(undefined4 param_1,float *param_2,int param_3,uint param_4,int param_5,
                 undefined4 param_6,uint param_7,undefined4 param_8,uint param_9,int param_10,
                 int param_11)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  short *psVar6;
  float *pfVar7;
  uint uVar8;
  uint uVar9;
  short *psVar10;
  float *pfVar11;
  uint uVar12;
  uint unaff_r5;
  int iVar13;
  short *psVar14;
  short *psVar15;
  int iVar16;
  uint uVar17;
  short *psVar18;
  short *psVar19;
  short *psVar20;
  int in_r12;
  int iVar21;
  int in_lr;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float in_s14;
  float in_s15;
  
  do {
    bVar1 = *(byte *)(param_3 + 0x11);
    pfVar11 = (float *)(param_10 + bVar1 * param_4 * 4);
    uVar17 = (uint)(bVar1 >> 2);
    psVar10 = (short *)(*(int *)(param_5 + 8) + (uint)bVar1 * (in_r12 + in_lr) * 2);
    uVar8 = uVar17;
    psVar15 = psVar10;
    pfVar7 = pfVar11;
    while( true ) {
      if (uVar8 == 0) break;
      fVar24 = param_2[-1] + (in_s14 + (float)(longlong)(int)*psVar15 * in_s15) * *pfVar7;
      param_2[-1] = fVar24;
      fVar24 = fVar24 + (in_s14 + (float)(longlong)(int)psVar15[1] * in_s15) * pfVar7[1];
      param_2[-1] = fVar24;
      fVar24 = fVar24 + (in_s14 + (float)(longlong)(int)psVar15[2] * in_s15) * pfVar7[2];
      param_2[-1] = fVar24;
      param_2[-1] = fVar24 + (in_s14 + (float)(longlong)(int)psVar15[3] * in_s15) * pfVar7[3];
      uVar8 = uVar8 - 1 & 0xffff;
      psVar15 = psVar15 + 4;
      pfVar7 = pfVar7 + 4;
    }
    psVar10 = psVar10 + uVar17 * 4;
    pfVar11 = pfVar11 + uVar17 * 4;
    psVar15 = psVar10 + (*(byte *)(param_5 + 0x11) & 3);
    for (; psVar10 != psVar15; psVar10 = psVar10 + 1) {
      fVar24 = *pfVar11;
      pfVar11 = pfVar11 + 1;
      param_2[-1] = param_2[-1] + (in_s14 + (float)(longlong)(int)*psVar10 * in_s15) * fVar24;
    }
    do {
      in_r12 = in_r12 + 1;
      while ((int)(uint)*(byte *)(param_5 + 0x12) <= in_r12) {
        unaff_r5 = unaff_r5 + 1;
        while (*(byte *)(param_5 + 0x10) <= unaff_r5) {
          param_9 = param_9 + 1;
          if (param_7 <= param_9) {
            return;
          }
          iVar21 = 0;
          param_11 = param_9 * *(byte *)(param_5 + 0x13) - (uint)*(byte *)(param_5 + 0x14);
          bVar1 = *(byte *)(param_5 + 0x10);
          for (unaff_r5 = 0; unaff_r5 < (bVar1 & 0xfc); unaff_r5 = unaff_r5 + 4) {
            uVar8 = (uint)*(byte *)(param_5 + 0x12);
            iVar3 = unaff_r5 * uVar8;
            iVar4 = iVar3 + uVar8 * 2;
            *param_2 = *(float *)(*(int *)(param_5 + 0xc) + iVar21);
            param_2[1] = *(float *)(*(int *)(param_5 + 0xc) + iVar21 + 4);
            param_2[2] = *(float *)(*(int *)(param_5 + 0xc) + iVar21 + 8);
            param_2[3] = *(float *)(*(int *)(param_5 + 0xc) + iVar21 + 0xc);
            for (iVar16 = 0; iVar16 < (int)(uint)*(byte *)(param_5 + 0x12); iVar16 = iVar16 + 1) {
              uVar17 = iVar16 * (uint)*(byte *)(param_5 + 0x15) + param_11;
              if (uVar17 < param_7) {
                uVar9 = (uint)*(byte *)(param_5 + 0x11);
                pfVar11 = (float *)(param_10 + uVar9 * uVar17 * 4);
                uVar12 = (uint)(*(byte *)(param_5 + 0x11) >> 2);
                iVar13 = *(int *)(param_5 + 8);
                psVar5 = (short *)(iVar13 + uVar9 * (iVar3 + iVar16) * 2);
                psVar6 = (short *)(iVar13 + uVar9 * (uVar8 + iVar3 + iVar16) * 2);
                psVar20 = (short *)(iVar13 + uVar9 * (iVar4 + iVar16) * 2);
                psVar14 = (short *)(iVar13 + uVar9 * (uVar8 + iVar4 + iVar16) * 2);
                pfVar7 = pfVar11;
                uVar17 = uVar12;
                psVar15 = psVar14;
                psVar10 = psVar20;
                psVar18 = psVar6;
                psVar19 = psVar5;
                while( true ) {
                  if (uVar17 == 0) break;
                  fVar24 = *param_2 + (in_s14 + (float)(longlong)(int)*psVar19 * in_s15) * *pfVar7;
                  *param_2 = fVar24;
                  fVar22 = param_2[1] + (in_s14 + (float)(longlong)(int)*psVar18 * in_s15) * *pfVar7
                  ;
                  param_2[1] = fVar22;
                  fVar23 = param_2[2] + (in_s14 + (float)(longlong)(int)*psVar10 * in_s15) * *pfVar7
                  ;
                  param_2[2] = fVar23;
                  fVar25 = param_2[3] + (in_s14 + (float)(longlong)(int)*psVar15 * in_s15) * *pfVar7
                  ;
                  param_2[3] = fVar25;
                  fVar24 = fVar24 + (in_s14 + (float)(longlong)(int)psVar19[1] * in_s15) * pfVar7[1]
                  ;
                  *param_2 = fVar24;
                  fVar22 = fVar22 + (in_s14 + (float)(longlong)(int)psVar18[1] * in_s15) * pfVar7[1]
                  ;
                  param_2[1] = fVar22;
                  fVar23 = fVar23 + (in_s14 + (float)(longlong)(int)psVar10[1] * in_s15) * pfVar7[1]
                  ;
                  param_2[2] = fVar23;
                  fVar25 = fVar25 + (in_s14 + (float)(longlong)(int)psVar15[1] * in_s15) * pfVar7[1]
                  ;
                  param_2[3] = fVar25;
                  fVar24 = fVar24 + (in_s14 + (float)(longlong)(int)psVar19[2] * in_s15) * pfVar7[2]
                  ;
                  *param_2 = fVar24;
                  fVar22 = fVar22 + (in_s14 + (float)(longlong)(int)psVar18[2] * in_s15) * pfVar7[2]
                  ;
                  param_2[1] = fVar22;
                  fVar23 = fVar23 + (in_s14 + (float)(longlong)(int)psVar10[2] * in_s15) * pfVar7[2]
                  ;
                  param_2[2] = fVar23;
                  fVar25 = fVar25 + (in_s14 + (float)(longlong)(int)psVar15[2] * in_s15) * pfVar7[2]
                  ;
                  param_2[3] = fVar25;
                  *param_2 = fVar24 + (in_s14 + (float)(longlong)(int)psVar19[3] * in_s15) *
                                      pfVar7[3];
                  param_2[1] = fVar22 + (in_s14 + (float)(longlong)(int)psVar18[3] * in_s15) *
                                        pfVar7[3];
                  param_2[2] = fVar23 + (in_s14 + (float)(longlong)(int)psVar10[3] * in_s15) *
                                        pfVar7[3];
                  param_2[3] = fVar25 + (in_s14 + (float)(longlong)(int)psVar15[3] * in_s15) *
                                        pfVar7[3];
                  uVar17 = uVar17 - 1 & 0xffff;
                  pfVar7 = pfVar7 + 4;
                  psVar15 = psVar15 + 4;
                  psVar10 = psVar10 + 4;
                  psVar18 = psVar18 + 4;
                  psVar19 = psVar19 + 4;
                }
                bVar2 = *(byte *)(param_5 + 0x11);
                pfVar7 = pfVar11 + uVar12 * 4;
                for (uVar17 = 0; (bVar2 & 3) != uVar17; uVar17 = uVar17 + 1) {
                  *param_2 = *param_2 +
                             (in_s14 + (float)(longlong)(int)psVar5[uVar12 * 4 + uVar17] * in_s15) *
                             *pfVar7;
                  param_2[1] = param_2[1] +
                               (in_s14 + (float)(longlong)(int)psVar6[uVar12 * 4 + uVar17] * in_s15)
                               * *pfVar7;
                  param_2[2] = param_2[2] +
                               (in_s14 + (float)(longlong)(int)psVar20[uVar12 * 4 + uVar17] * in_s15
                               ) * *pfVar7;
                  param_2[3] = param_2[3] +
                               (in_s14 + (float)(longlong)(int)psVar14[uVar12 * 4 + uVar17] * in_s15
                               ) * *pfVar7;
                  pfVar7 = pfVar7 + 1;
                }
              }
            }
            iVar21 = iVar21 + 0x10;
            param_2 = param_2 + 4;
          }
        }
        in_lr = unaff_r5 * *(byte *)(param_5 + 0x12);
        *param_2 = *(float *)(*(int *)(param_5 + 0xc) + unaff_r5 * 4);
        param_2 = param_2 + 1;
        in_r12 = 0;
      }
      param_4 = in_r12 * (uint)*(byte *)(param_5 + 0x15) + param_11;
      param_3 = param_5;
    } while (param_7 <= param_4);
  } while( true );
}


