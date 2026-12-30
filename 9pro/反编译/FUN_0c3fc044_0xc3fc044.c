// FUN_0c3fc044 @ 0xc3fc044  (thumb)

void FUN_0c3fc044(undefined4 param_1,float *param_2,short *param_3,float *param_4,int param_5,
                 undefined4 param_6,uint param_7,undefined4 param_8,uint param_9,int param_10,
                 int param_11)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  short *psVar7;
  short *psVar8;
  float *pfVar9;
  uint uVar10;
  uint uVar11;
  short *psVar12;
  uint uVar13;
  uint unaff_r4;
  uint unaff_r5;
  int iVar14;
  short *psVar15;
  int iVar16;
  float *unaff_r7;
  uint unaff_r8;
  short *psVar17;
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
  
  psVar12 = param_3;
  do {
    while( true ) {
      if (unaff_r4 == 0) break;
      fVar24 = param_2[-1] + (in_s14 + (float)(longlong)(int)*param_3 * in_s15) * *unaff_r7;
      param_2[-1] = fVar24;
      fVar24 = fVar24 + (in_s14 + (float)(longlong)(int)param_3[1] * in_s15) * unaff_r7[1];
      param_2[-1] = fVar24;
      fVar24 = fVar24 + (in_s14 + (float)(longlong)(int)param_3[2] * in_s15) * unaff_r7[2];
      param_2[-1] = fVar24;
      param_2[-1] = fVar24 + (in_s14 + (float)(longlong)(int)param_3[3] * in_s15) * unaff_r7[3];
      unaff_r4 = unaff_r4 - 1 & 0xffff;
      param_3 = param_3 + 4;
      unaff_r7 = unaff_r7 + 4;
    }
    psVar12 = psVar12 + unaff_r8 * 4;
    param_4 = param_4 + unaff_r8 * 4;
    psVar17 = psVar12 + (*(byte *)(param_5 + 0x11) & 3);
    for (; psVar12 != psVar17; psVar12 = psVar12 + 1) {
      fVar24 = *param_4;
      param_4 = param_4 + 1;
      param_2[-1] = param_2[-1] + (in_s14 + (float)(longlong)(int)*psVar12 * in_s15) * fVar24;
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
            uVar10 = (uint)*(byte *)(param_5 + 0x12);
            iVar3 = unaff_r5 * uVar10;
            iVar4 = iVar3 + uVar10 * 2;
            *param_2 = *(float *)(*(int *)(param_5 + 0xc) + iVar21);
            param_2[1] = *(float *)(*(int *)(param_5 + 0xc) + iVar21 + 4);
            param_2[2] = *(float *)(*(int *)(param_5 + 0xc) + iVar21 + 8);
            param_2[3] = *(float *)(*(int *)(param_5 + 0xc) + iVar21 + 0xc);
            for (iVar16 = 0; iVar16 < (int)(uint)*(byte *)(param_5 + 0x12); iVar16 = iVar16 + 1) {
              uVar5 = iVar16 * (uint)*(byte *)(param_5 + 0x15) + param_11;
              if (uVar5 < param_7) {
                uVar11 = (uint)*(byte *)(param_5 + 0x11);
                pfVar6 = (float *)(param_10 + uVar11 * uVar5 * 4);
                uVar13 = (uint)(*(byte *)(param_5 + 0x11) >> 2);
                iVar14 = *(int *)(param_5 + 8);
                psVar7 = (short *)(iVar14 + uVar11 * (iVar3 + iVar16) * 2);
                psVar8 = (short *)(iVar14 + uVar11 * (uVar10 + iVar3 + iVar16) * 2);
                psVar20 = (short *)(iVar14 + uVar11 * (iVar4 + iVar16) * 2);
                psVar15 = (short *)(iVar14 + uVar11 * (uVar10 + iVar4 + iVar16) * 2);
                pfVar9 = pfVar6;
                uVar5 = uVar13;
                psVar12 = psVar15;
                psVar17 = psVar20;
                psVar18 = psVar8;
                psVar19 = psVar7;
                while( true ) {
                  if (uVar5 == 0) break;
                  fVar24 = *param_2 + (in_s14 + (float)(longlong)(int)*psVar19 * in_s15) * *pfVar9;
                  *param_2 = fVar24;
                  fVar22 = param_2[1] + (in_s14 + (float)(longlong)(int)*psVar18 * in_s15) * *pfVar9
                  ;
                  param_2[1] = fVar22;
                  fVar23 = param_2[2] + (in_s14 + (float)(longlong)(int)*psVar17 * in_s15) * *pfVar9
                  ;
                  param_2[2] = fVar23;
                  fVar25 = param_2[3] + (in_s14 + (float)(longlong)(int)*psVar12 * in_s15) * *pfVar9
                  ;
                  param_2[3] = fVar25;
                  fVar24 = fVar24 + (in_s14 + (float)(longlong)(int)psVar19[1] * in_s15) * pfVar9[1]
                  ;
                  *param_2 = fVar24;
                  fVar22 = fVar22 + (in_s14 + (float)(longlong)(int)psVar18[1] * in_s15) * pfVar9[1]
                  ;
                  param_2[1] = fVar22;
                  fVar23 = fVar23 + (in_s14 + (float)(longlong)(int)psVar17[1] * in_s15) * pfVar9[1]
                  ;
                  param_2[2] = fVar23;
                  fVar25 = fVar25 + (in_s14 + (float)(longlong)(int)psVar12[1] * in_s15) * pfVar9[1]
                  ;
                  param_2[3] = fVar25;
                  fVar24 = fVar24 + (in_s14 + (float)(longlong)(int)psVar19[2] * in_s15) * pfVar9[2]
                  ;
                  *param_2 = fVar24;
                  fVar22 = fVar22 + (in_s14 + (float)(longlong)(int)psVar18[2] * in_s15) * pfVar9[2]
                  ;
                  param_2[1] = fVar22;
                  fVar23 = fVar23 + (in_s14 + (float)(longlong)(int)psVar17[2] * in_s15) * pfVar9[2]
                  ;
                  param_2[2] = fVar23;
                  fVar25 = fVar25 + (in_s14 + (float)(longlong)(int)psVar12[2] * in_s15) * pfVar9[2]
                  ;
                  param_2[3] = fVar25;
                  *param_2 = fVar24 + (in_s14 + (float)(longlong)(int)psVar19[3] * in_s15) *
                                      pfVar9[3];
                  param_2[1] = fVar22 + (in_s14 + (float)(longlong)(int)psVar18[3] * in_s15) *
                                        pfVar9[3];
                  param_2[2] = fVar23 + (in_s14 + (float)(longlong)(int)psVar17[3] * in_s15) *
                                        pfVar9[3];
                  param_2[3] = fVar25 + (in_s14 + (float)(longlong)(int)psVar12[3] * in_s15) *
                                        pfVar9[3];
                  uVar5 = uVar5 - 1 & 0xffff;
                  pfVar9 = pfVar9 + 4;
                  psVar12 = psVar12 + 4;
                  psVar17 = psVar17 + 4;
                  psVar18 = psVar18 + 4;
                  psVar19 = psVar19 + 4;
                }
                bVar2 = *(byte *)(param_5 + 0x11);
                pfVar9 = pfVar6 + uVar13 * 4;
                for (uVar5 = 0; (bVar2 & 3) != uVar5; uVar5 = uVar5 + 1) {
                  *param_2 = *param_2 +
                             (in_s14 + (float)(longlong)(int)psVar7[uVar13 * 4 + uVar5] * in_s15) *
                             *pfVar9;
                  param_2[1] = param_2[1] +
                               (in_s14 + (float)(longlong)(int)psVar8[uVar13 * 4 + uVar5] * in_s15)
                               * *pfVar9;
                  param_2[2] = param_2[2] +
                               (in_s14 + (float)(longlong)(int)psVar20[uVar13 * 4 + uVar5] * in_s15)
                               * *pfVar9;
                  param_2[3] = param_2[3] +
                               (in_s14 + (float)(longlong)(int)psVar15[uVar13 * 4 + uVar5] * in_s15)
                               * *pfVar9;
                  pfVar9 = pfVar9 + 1;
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
      uVar10 = in_r12 * (uint)*(byte *)(param_5 + 0x15) + param_11;
    } while (param_7 <= uVar10);
    bVar1 = *(byte *)(param_5 + 0x11);
    unaff_r7 = (float *)(param_10 + bVar1 * uVar10 * 4);
    unaff_r4 = (uint)(bVar1 >> 2);
    param_3 = (short *)(*(int *)(param_5 + 8) + (uint)bVar1 * (in_r12 + in_lr) * 2);
    unaff_r8 = unaff_r4;
    param_4 = unaff_r7;
    psVar12 = param_3;
  } while( true );
}


