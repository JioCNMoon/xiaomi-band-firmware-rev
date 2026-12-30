// FUN_0c3fbc3c @ 0xc3fbc3c  (thumb)

void FUN_0c3fbc3c(undefined4 param_1,undefined4 param_2,int param_3,float *param_4,int param_5,
                 undefined4 param_6,uint param_7,undefined4 param_8,uint param_9,int param_10,
                 int param_11)

{
  byte bVar1;
  byte bVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  short *psVar7;
  short *psVar8;
  uint uVar9;
  uint uVar10;
  short *psVar11;
  float *pfVar12;
  uint uVar13;
  uint unaff_r5;
  int iVar14;
  short *psVar15;
  short *psVar16;
  int iVar17;
  uint uVar18;
  short *psVar19;
  short *psVar20;
  short *psVar21;
  int in_lr;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float in_s14;
  float in_s15;
  uint in_stack_00000030;
  
  do {
    uVar9 = (uint)*(byte *)(param_3 + 0x12);
    iVar4 = unaff_r5 * uVar9;
    iVar5 = iVar4 + uVar9 * 2;
    param_4[-4] = *(float *)(*(int *)(param_5 + 0xc) + in_lr);
    param_4[-3] = *(float *)(*(int *)(param_5 + 0xc) + in_lr + 4);
    param_4[-2] = *(float *)(*(int *)(param_5 + 0xc) + in_lr + 8);
    param_4[-1] = *(float *)(*(int *)(param_5 + 0xc) + in_lr + 0xc);
    for (iVar17 = 0; iVar17 < (int)(uint)*(byte *)(param_5 + 0x12); iVar17 = iVar17 + 1) {
      uVar18 = iVar17 * (uint)*(byte *)(param_5 + 0x15) + param_11;
      if (uVar18 < param_7) {
        uVar10 = (uint)*(byte *)(param_5 + 0x11);
        pfVar6 = (float *)(param_10 + uVar10 * uVar18 * 4);
        uVar13 = (uint)(*(byte *)(param_5 + 0x11) >> 2);
        iVar14 = *(int *)(param_5 + 8);
        psVar7 = (short *)(iVar14 + uVar10 * (iVar4 + iVar17) * 2);
        psVar8 = (short *)(iVar14 + uVar10 * (uVar9 + iVar4 + iVar17) * 2);
        psVar21 = (short *)(iVar14 + uVar10 * (iVar5 + iVar17) * 2);
        psVar15 = (short *)(iVar14 + uVar10 * (uVar9 + iVar5 + iVar17) * 2);
        pfVar3 = pfVar6;
        uVar18 = uVar13;
        psVar16 = psVar15;
        psVar11 = psVar21;
        psVar19 = psVar8;
        psVar20 = psVar7;
        while( true ) {
          if (uVar18 == 0) break;
          fVar24 = param_4[-4] + (in_s14 + (float)(longlong)(int)*psVar20 * in_s15) * *pfVar3;
          param_4[-4] = fVar24;
          fVar22 = param_4[-3] + (in_s14 + (float)(longlong)(int)*psVar19 * in_s15) * *pfVar3;
          param_4[-3] = fVar22;
          fVar23 = param_4[-2] + (in_s14 + (float)(longlong)(int)*psVar11 * in_s15) * *pfVar3;
          param_4[-2] = fVar23;
          fVar25 = param_4[-1] + (in_s14 + (float)(longlong)(int)*psVar16 * in_s15) * *pfVar3;
          param_4[-1] = fVar25;
          fVar24 = fVar24 + (in_s14 + (float)(longlong)(int)psVar20[1] * in_s15) * pfVar3[1];
          param_4[-4] = fVar24;
          fVar22 = fVar22 + (in_s14 + (float)(longlong)(int)psVar19[1] * in_s15) * pfVar3[1];
          param_4[-3] = fVar22;
          fVar23 = fVar23 + (in_s14 + (float)(longlong)(int)psVar11[1] * in_s15) * pfVar3[1];
          param_4[-2] = fVar23;
          fVar25 = fVar25 + (in_s14 + (float)(longlong)(int)psVar16[1] * in_s15) * pfVar3[1];
          param_4[-1] = fVar25;
          fVar24 = fVar24 + (in_s14 + (float)(longlong)(int)psVar20[2] * in_s15) * pfVar3[2];
          param_4[-4] = fVar24;
          fVar22 = fVar22 + (in_s14 + (float)(longlong)(int)psVar19[2] * in_s15) * pfVar3[2];
          param_4[-3] = fVar22;
          fVar23 = fVar23 + (in_s14 + (float)(longlong)(int)psVar11[2] * in_s15) * pfVar3[2];
          param_4[-2] = fVar23;
          fVar25 = fVar25 + (in_s14 + (float)(longlong)(int)psVar16[2] * in_s15) * pfVar3[2];
          param_4[-1] = fVar25;
          param_4[-4] = fVar24 + (in_s14 + (float)(longlong)(int)psVar20[3] * in_s15) * pfVar3[3];
          param_4[-3] = fVar22 + (in_s14 + (float)(longlong)(int)psVar19[3] * in_s15) * pfVar3[3];
          param_4[-2] = fVar23 + (in_s14 + (float)(longlong)(int)psVar11[3] * in_s15) * pfVar3[3];
          param_4[-1] = fVar25 + (in_s14 + (float)(longlong)(int)psVar16[3] * in_s15) * pfVar3[3];
          uVar18 = uVar18 - 1 & 0xffff;
          pfVar3 = pfVar3 + 4;
          psVar16 = psVar16 + 4;
          psVar11 = psVar11 + 4;
          psVar19 = psVar19 + 4;
          psVar20 = psVar20 + 4;
        }
        bVar2 = *(byte *)(param_5 + 0x11);
        pfVar3 = pfVar6 + uVar13 * 4;
        for (uVar18 = 0; (bVar2 & 3) != uVar18; uVar18 = uVar18 + 1) {
          param_4[-4] = param_4[-4] +
                        (in_s14 + (float)(longlong)(int)psVar7[uVar13 * 4 + uVar18] * in_s15) *
                        *pfVar3;
          param_4[-3] = param_4[-3] +
                        (in_s14 + (float)(longlong)(int)psVar8[uVar13 * 4 + uVar18] * in_s15) *
                        *pfVar3;
          param_4[-2] = param_4[-2] +
                        (in_s14 + (float)(longlong)(int)psVar21[uVar13 * 4 + uVar18] * in_s15) *
                        *pfVar3;
          param_4[-1] = param_4[-1] +
                        (in_s14 + (float)(longlong)(int)psVar15[uVar13 * 4 + uVar18] * in_s15) *
                        *pfVar3;
          pfVar3 = pfVar3 + 1;
        }
      }
    }
    unaff_r5 = unaff_r5 + 4;
    in_lr = in_lr + 0x10;
    pfVar3 = param_4;
    while (param_4 = pfVar3 + 4, param_3 = param_5, in_stack_00000030 <= unaff_r5) {
      for (; unaff_r5 < *(byte *)(param_5 + 0x10); unaff_r5 = unaff_r5 + 1) {
        bVar2 = *(byte *)(param_5 + 0x12);
        *pfVar3 = *(float *)(*(int *)(param_5 + 0xc) + unaff_r5 * 4);
        for (iVar4 = 0; iVar4 < (int)(uint)*(byte *)(param_5 + 0x12); iVar4 = iVar4 + 1) {
          uVar9 = iVar4 * (uint)*(byte *)(param_5 + 0x15) + param_11;
          if (uVar9 < param_7) {
            bVar1 = *(byte *)(param_5 + 0x11);
            pfVar12 = (float *)(param_10 + bVar1 * uVar9 * 4);
            uVar18 = (uint)(bVar1 >> 2);
            psVar11 = (short *)(*(int *)(param_5 + 8) + (uint)bVar1 * (iVar4 + unaff_r5 * bVar2) * 2
                               );
            uVar9 = uVar18;
            psVar16 = psVar11;
            pfVar6 = pfVar12;
            while( true ) {
              if (uVar9 == 0) break;
              fVar24 = *pfVar3 + (in_s14 + (float)(longlong)(int)*psVar16 * in_s15) * *pfVar6;
              *pfVar3 = fVar24;
              fVar24 = fVar24 + (in_s14 + (float)(longlong)(int)psVar16[1] * in_s15) * pfVar6[1];
              *pfVar3 = fVar24;
              fVar24 = fVar24 + (in_s14 + (float)(longlong)(int)psVar16[2] * in_s15) * pfVar6[2];
              *pfVar3 = fVar24;
              *pfVar3 = fVar24 + (in_s14 + (float)(longlong)(int)psVar16[3] * in_s15) * pfVar6[3];
              uVar9 = uVar9 - 1 & 0xffff;
              psVar16 = psVar16 + 4;
              pfVar6 = pfVar6 + 4;
            }
            psVar11 = psVar11 + uVar18 * 4;
            pfVar12 = pfVar12 + uVar18 * 4;
            psVar16 = psVar11 + (*(byte *)(param_5 + 0x11) & 3);
            for (; psVar11 != psVar16; psVar11 = psVar11 + 1) {
              fVar24 = *pfVar12;
              pfVar12 = pfVar12 + 1;
              *pfVar3 = *pfVar3 + (in_s14 + (float)(longlong)(int)*psVar11 * in_s15) * fVar24;
            }
          }
        }
        pfVar3 = pfVar3 + 1;
      }
      param_9 = param_9 + 1;
      if (param_7 <= param_9) {
        return;
      }
      in_lr = 0;
      unaff_r5 = 0;
      param_11 = param_9 * *(byte *)(param_5 + 0x13) - (uint)*(byte *)(param_5 + 0x14);
      in_stack_00000030 = *(byte *)(param_5 + 0x10) & 0xfc;
    }
  } while( true );
}


