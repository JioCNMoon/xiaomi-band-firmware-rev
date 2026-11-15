// render_media_label @ 0xc3fbc9c  (thumb)

void render_media_label(undefined4 param_1,uint param_2,undefined4 param_3,float *param_4,
                       int param_5,int param_6,uint param_7,int param_8,uint param_9,int param_10,
                       int param_11)

{
  byte bVar1;
  byte bVar2;
  float *pfVar3;
  uint uVar4;
  float *pfVar5;
  short *psVar6;
  short *psVar7;
  short *psVar8;
  float *pfVar9;
  uint uVar10;
  uint unaff_r5;
  short *psVar11;
  short *psVar12;
  int unaff_r7;
  uint uVar13;
  short *psVar14;
  short *psVar15;
  short *psVar16;
  int iVar17;
  int in_lr;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float in_s14;
  float in_s15;
  int in_stack_00000028;
  int in_stack_0000002c;
  uint in_stack_00000030;
  
  do {
    uVar4 = unaff_r7 * param_2 + param_11;
    if (uVar4 < param_7) {
      uVar13 = (uint)*(byte *)(param_5 + 0x11);
      pfVar5 = (float *)(param_10 + uVar13 * uVar4 * 4);
      uVar10 = (uint)(*(byte *)(param_5 + 0x11) >> 2);
      iVar17 = *(int *)(param_5 + 8);
      psVar6 = (short *)(iVar17 + uVar13 * (param_6 + unaff_r7) * 2);
      psVar7 = (short *)(iVar17 + uVar13 * (in_stack_00000028 + unaff_r7) * 2);
      psVar16 = (short *)(iVar17 + uVar13 * (param_8 + unaff_r7) * 2);
      psVar11 = (short *)(iVar17 + uVar13 * (in_stack_0000002c + unaff_r7) * 2);
      pfVar3 = pfVar5;
      uVar4 = uVar10;
      psVar12 = psVar11;
      psVar8 = psVar16;
      psVar14 = psVar7;
      psVar15 = psVar6;
      while( true ) {
        if (uVar4 == 0) break;
        fVar20 = param_4[-4] + (in_s14 + (float)(longlong)(int)*psVar15 * in_s15) * *pfVar3;
        param_4[-4] = fVar20;
        fVar18 = param_4[-3] + (in_s14 + (float)(longlong)(int)*psVar14 * in_s15) * *pfVar3;
        param_4[-3] = fVar18;
        fVar19 = param_4[-2] + (in_s14 + (float)(longlong)(int)*psVar8 * in_s15) * *pfVar3;
        param_4[-2] = fVar19;
        fVar21 = param_4[-1] + (in_s14 + (float)(longlong)(int)*psVar12 * in_s15) * *pfVar3;
        param_4[-1] = fVar21;
        fVar20 = fVar20 + (in_s14 + (float)(longlong)(int)psVar15[1] * in_s15) * pfVar3[1];
        param_4[-4] = fVar20;
        fVar18 = fVar18 + (in_s14 + (float)(longlong)(int)psVar14[1] * in_s15) * pfVar3[1];
        param_4[-3] = fVar18;
        fVar19 = fVar19 + (in_s14 + (float)(longlong)(int)psVar8[1] * in_s15) * pfVar3[1];
        param_4[-2] = fVar19;
        fVar21 = fVar21 + (in_s14 + (float)(longlong)(int)psVar12[1] * in_s15) * pfVar3[1];
        param_4[-1] = fVar21;
        fVar20 = fVar20 + (in_s14 + (float)(longlong)(int)psVar15[2] * in_s15) * pfVar3[2];
        param_4[-4] = fVar20;
        fVar18 = fVar18 + (in_s14 + (float)(longlong)(int)psVar14[2] * in_s15) * pfVar3[2];
        param_4[-3] = fVar18;
        fVar19 = fVar19 + (in_s14 + (float)(longlong)(int)psVar8[2] * in_s15) * pfVar3[2];
        param_4[-2] = fVar19;
        fVar21 = fVar21 + (in_s14 + (float)(longlong)(int)psVar12[2] * in_s15) * pfVar3[2];
        param_4[-1] = fVar21;
        param_4[-4] = fVar20 + (in_s14 + (float)(longlong)(int)psVar15[3] * in_s15) * pfVar3[3];
        param_4[-3] = fVar18 + (in_s14 + (float)(longlong)(int)psVar14[3] * in_s15) * pfVar3[3];
        param_4[-2] = fVar19 + (in_s14 + (float)(longlong)(int)psVar8[3] * in_s15) * pfVar3[3];
        param_4[-1] = fVar21 + (in_s14 + (float)(longlong)(int)psVar12[3] * in_s15) * pfVar3[3];
        uVar4 = uVar4 - 1 & 0xffff;
        pfVar3 = pfVar3 + 4;
        psVar12 = psVar12 + 4;
        psVar8 = psVar8 + 4;
        psVar14 = psVar14 + 4;
        psVar15 = psVar15 + 4;
      }
      bVar2 = *(byte *)(param_5 + 0x11);
      pfVar3 = pfVar5 + uVar10 * 4;
      for (uVar4 = 0; (bVar2 & 3) != uVar4; uVar4 = uVar4 + 1) {
        param_4[-4] = param_4[-4] +
                      (in_s14 + (float)(longlong)(int)psVar6[uVar10 * 4 + uVar4] * in_s15) * *pfVar3
        ;
        param_4[-3] = param_4[-3] +
                      (in_s14 + (float)(longlong)(int)psVar7[uVar10 * 4 + uVar4] * in_s15) * *pfVar3
        ;
        param_4[-2] = param_4[-2] +
                      (in_s14 + (float)(longlong)(int)psVar16[uVar10 * 4 + uVar4] * in_s15) *
                      *pfVar3;
        param_4[-1] = param_4[-1] +
                      (in_s14 + (float)(longlong)(int)psVar11[uVar10 * 4 + uVar4] * in_s15) *
                      *pfVar3;
        pfVar3 = pfVar3 + 1;
      }
    }
    unaff_r7 = unaff_r7 + 1;
    while ((int)(uint)*(byte *)(param_5 + 0x12) <= unaff_r7) {
      unaff_r5 = unaff_r5 + 4;
      in_lr = in_lr + 0x10;
      pfVar3 = param_4;
      while (param_4 = pfVar3 + 4, in_stack_00000030 <= unaff_r5) {
        for (; unaff_r5 < *(byte *)(param_5 + 0x10); unaff_r5 = unaff_r5 + 1) {
          bVar2 = *(byte *)(param_5 + 0x12);
          *pfVar3 = *(float *)(*(int *)(param_5 + 0xc) + unaff_r5 * 4);
          for (iVar17 = 0; iVar17 < (int)(uint)*(byte *)(param_5 + 0x12); iVar17 = iVar17 + 1) {
            uVar4 = iVar17 * (uint)*(byte *)(param_5 + 0x15) + param_11;
            if (uVar4 < param_7) {
              bVar1 = *(byte *)(param_5 + 0x11);
              pfVar9 = (float *)(param_10 + bVar1 * uVar4 * 4);
              uVar13 = (uint)(bVar1 >> 2);
              psVar8 = (short *)(*(int *)(param_5 + 8) +
                                (uint)bVar1 * (iVar17 + unaff_r5 * bVar2) * 2);
              uVar4 = uVar13;
              psVar12 = psVar8;
              pfVar5 = pfVar9;
              while( true ) {
                if (uVar4 == 0) break;
                fVar20 = *pfVar3 + (in_s14 + (float)(longlong)(int)*psVar12 * in_s15) * *pfVar5;
                *pfVar3 = fVar20;
                fVar20 = fVar20 + (in_s14 + (float)(longlong)(int)psVar12[1] * in_s15) * pfVar5[1];
                *pfVar3 = fVar20;
                fVar20 = fVar20 + (in_s14 + (float)(longlong)(int)psVar12[2] * in_s15) * pfVar5[2];
                *pfVar3 = fVar20;
                *pfVar3 = fVar20 + (in_s14 + (float)(longlong)(int)psVar12[3] * in_s15) * pfVar5[3];
                uVar4 = uVar4 - 1 & 0xffff;
                psVar12 = psVar12 + 4;
                pfVar5 = pfVar5 + 4;
              }
              psVar8 = psVar8 + uVar13 * 4;
              pfVar9 = pfVar9 + uVar13 * 4;
              psVar12 = psVar8 + (*(byte *)(param_5 + 0x11) & 3);
              for (; psVar8 != psVar12; psVar8 = psVar8 + 1) {
                fVar20 = *pfVar9;
                pfVar9 = pfVar9 + 1;
                *pfVar3 = *pfVar3 + (in_s14 + (float)(longlong)(int)*psVar8 * in_s15) * fVar20;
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
      uVar4 = (uint)*(byte *)(param_5 + 0x12);
      param_6 = unaff_r5 * uVar4;
      in_stack_00000028 = uVar4 + param_6;
      param_8 = param_6 + uVar4 * 2;
      in_stack_0000002c = uVar4 + param_8;
      *pfVar3 = *(float *)(*(int *)(param_5 + 0xc) + in_lr);
      pfVar3[1] = *(float *)(*(int *)(param_5 + 0xc) + in_lr + 4);
      pfVar3[2] = *(float *)(*(int *)(param_5 + 0xc) + in_lr + 8);
      pfVar3[3] = *(float *)(*(int *)(param_5 + 0xc) + in_lr + 0xc);
      unaff_r7 = 0;
    }
    param_2 = (uint)*(byte *)(param_5 + 0x15);
  } while( true );
}


