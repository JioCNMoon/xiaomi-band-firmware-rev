// FUN_0c3fbdc4 @ 0xc3fbdc4  (thumb)

void FUN_0c3fbdc4(undefined4 param_1,short *param_2,uint param_3,float *param_4,int param_5,
                 int param_6,uint param_7,int param_8,uint param_9,int param_10,int param_11)

{
  byte bVar1;
  byte bVar2;
  float *pfVar3;
  float *pfVar4;
  short *psVar5;
  short *psVar6;
  uint uVar7;
  float *pfVar8;
  uint uVar9;
  float *unaff_r4;
  uint unaff_r5;
  short *psVar10;
  short *unaff_r6;
  short *psVar11;
  int unaff_r7;
  short *unaff_r8;
  uint uVar12;
  uint unaff_r9;
  short *psVar13;
  short *psVar14;
  short *psVar15;
  short *in_r12;
  int iVar16;
  int in_lr;
  float in_s11;
  float fVar17;
  float in_s12;
  float fVar18;
  float fVar19;
  float in_s13;
  float fVar20;
  float in_s14;
  float in_s15;
  int in_stack_00000028;
  int in_stack_0000002c;
  uint in_stack_00000030;
  
  do {
    param_3 = param_3 + 1;
    param_4[-1] = in_s13 + in_s11 * in_s12;
    while (unaff_r9 == param_3) {
      do {
        unaff_r7 = unaff_r7 + 1;
        while ((int)(uint)*(byte *)(param_5 + 0x12) <= unaff_r7) {
          unaff_r5 = unaff_r5 + 4;
          in_lr = in_lr + 0x10;
          pfVar3 = param_4;
          while (param_4 = pfVar3 + 4, in_stack_00000030 <= unaff_r5) {
            for (; unaff_r5 < *(byte *)(param_5 + 0x10); unaff_r5 = unaff_r5 + 1) {
              bVar2 = *(byte *)(param_5 + 0x12);
              *pfVar3 = *(float *)(*(int *)(param_5 + 0xc) + unaff_r5 * 4);
              for (iVar16 = 0; iVar16 < (int)(uint)*(byte *)(param_5 + 0x12); iVar16 = iVar16 + 1) {
                uVar7 = iVar16 * (uint)*(byte *)(param_5 + 0x15) + param_11;
                if (uVar7 < param_7) {
                  bVar1 = *(byte *)(param_5 + 0x11);
                  pfVar8 = (float *)(param_10 + bVar1 * uVar7 * 4);
                  uVar12 = (uint)(bVar1 >> 2);
                  psVar6 = (short *)(*(int *)(param_5 + 8) +
                                    (uint)bVar1 * (iVar16 + unaff_r5 * bVar2) * 2);
                  uVar7 = uVar12;
                  psVar11 = psVar6;
                  pfVar4 = pfVar8;
                  while( true ) {
                    if (uVar7 == 0) break;
                    fVar19 = *pfVar3 + (in_s14 + (float)(longlong)(int)*psVar11 * in_s15) * *pfVar4;
                    *pfVar3 = fVar19;
                    fVar19 = fVar19 + (in_s14 + (float)(longlong)(int)psVar11[1] * in_s15) *
                                      pfVar4[1];
                    *pfVar3 = fVar19;
                    fVar19 = fVar19 + (in_s14 + (float)(longlong)(int)psVar11[2] * in_s15) *
                                      pfVar4[2];
                    *pfVar3 = fVar19;
                    *pfVar3 = fVar19 + (in_s14 + (float)(longlong)(int)psVar11[3] * in_s15) *
                                       pfVar4[3];
                    uVar7 = uVar7 - 1 & 0xffff;
                    psVar11 = psVar11 + 4;
                    pfVar4 = pfVar4 + 4;
                  }
                  psVar6 = psVar6 + uVar12 * 4;
                  pfVar8 = pfVar8 + uVar12 * 4;
                  psVar11 = psVar6 + (*(byte *)(param_5 + 0x11) & 3);
                  for (; psVar6 != psVar11; psVar6 = psVar6 + 1) {
                    fVar19 = *pfVar8;
                    pfVar8 = pfVar8 + 1;
                    *pfVar3 = *pfVar3 + (in_s14 + (float)(longlong)(int)*psVar6 * in_s15) * fVar19;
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
          uVar7 = (uint)*(byte *)(param_5 + 0x12);
          param_6 = unaff_r5 * uVar7;
          in_stack_00000028 = uVar7 + param_6;
          param_8 = param_6 + uVar7 * 2;
          in_stack_0000002c = uVar7 + param_8;
          *pfVar3 = *(float *)(*(int *)(param_5 + 0xc) + in_lr);
          pfVar3[1] = *(float *)(*(int *)(param_5 + 0xc) + in_lr + 4);
          pfVar3[2] = *(float *)(*(int *)(param_5 + 0xc) + in_lr + 8);
          pfVar3[3] = *(float *)(*(int *)(param_5 + 0xc) + in_lr + 0xc);
          unaff_r7 = 0;
        }
        uVar7 = unaff_r7 * (uint)*(byte *)(param_5 + 0x15) + param_11;
      } while (param_7 <= uVar7);
      uVar12 = (uint)*(byte *)(param_5 + 0x11);
      pfVar4 = (float *)(param_10 + uVar12 * uVar7 * 4);
      uVar9 = (uint)(*(byte *)(param_5 + 0x11) >> 2);
      iVar16 = *(int *)(param_5 + 8);
      param_2 = (short *)(iVar16 + uVar12 * (param_6 + unaff_r7) * 2);
      psVar5 = (short *)(iVar16 + uVar12 * (in_stack_00000028 + unaff_r7) * 2);
      psVar15 = (short *)(iVar16 + uVar12 * (param_8 + unaff_r7) * 2);
      psVar10 = (short *)(iVar16 + uVar12 * (in_stack_0000002c + unaff_r7) * 2);
      pfVar3 = pfVar4;
      uVar7 = uVar9;
      psVar11 = psVar10;
      psVar6 = psVar15;
      psVar13 = psVar5;
      psVar14 = param_2;
      while( true ) {
        if (uVar7 == 0) break;
        fVar19 = param_4[-4] + (in_s14 + (float)(longlong)(int)*psVar14 * in_s15) * *pfVar3;
        param_4[-4] = fVar19;
        fVar17 = param_4[-3] + (in_s14 + (float)(longlong)(int)*psVar13 * in_s15) * *pfVar3;
        param_4[-3] = fVar17;
        fVar18 = param_4[-2] + (in_s14 + (float)(longlong)(int)*psVar6 * in_s15) * *pfVar3;
        param_4[-2] = fVar18;
        fVar20 = param_4[-1] + (in_s14 + (float)(longlong)(int)*psVar11 * in_s15) * *pfVar3;
        param_4[-1] = fVar20;
        fVar19 = fVar19 + (in_s14 + (float)(longlong)(int)psVar14[1] * in_s15) * pfVar3[1];
        param_4[-4] = fVar19;
        fVar17 = fVar17 + (in_s14 + (float)(longlong)(int)psVar13[1] * in_s15) * pfVar3[1];
        param_4[-3] = fVar17;
        fVar18 = fVar18 + (in_s14 + (float)(longlong)(int)psVar6[1] * in_s15) * pfVar3[1];
        param_4[-2] = fVar18;
        fVar20 = fVar20 + (in_s14 + (float)(longlong)(int)psVar11[1] * in_s15) * pfVar3[1];
        param_4[-1] = fVar20;
        fVar19 = fVar19 + (in_s14 + (float)(longlong)(int)psVar14[2] * in_s15) * pfVar3[2];
        param_4[-4] = fVar19;
        fVar17 = fVar17 + (in_s14 + (float)(longlong)(int)psVar13[2] * in_s15) * pfVar3[2];
        param_4[-3] = fVar17;
        fVar18 = fVar18 + (in_s14 + (float)(longlong)(int)psVar6[2] * in_s15) * pfVar3[2];
        param_4[-2] = fVar18;
        fVar20 = fVar20 + (in_s14 + (float)(longlong)(int)psVar11[2] * in_s15) * pfVar3[2];
        param_4[-1] = fVar20;
        param_4[-4] = fVar19 + (in_s14 + (float)(longlong)(int)psVar14[3] * in_s15) * pfVar3[3];
        param_4[-3] = fVar17 + (in_s14 + (float)(longlong)(int)psVar13[3] * in_s15) * pfVar3[3];
        param_4[-2] = fVar18 + (in_s14 + (float)(longlong)(int)psVar6[3] * in_s15) * pfVar3[3];
        param_4[-1] = fVar20 + (in_s14 + (float)(longlong)(int)psVar11[3] * in_s15) * pfVar3[3];
        uVar7 = uVar7 - 1 & 0xffff;
        pfVar3 = pfVar3 + 4;
        psVar11 = psVar11 + 4;
        psVar6 = psVar6 + 4;
        psVar13 = psVar13 + 4;
        psVar14 = psVar14 + 4;
      }
      unaff_r8 = psVar5 + uVar9 * 4;
      param_2 = param_2 + uVar9 * 4;
      in_r12 = psVar15 + uVar9 * 4;
      unaff_r6 = psVar10 + uVar9 * 4;
      unaff_r4 = pfVar4 + uVar9 * 4;
      param_3 = 0;
      unaff_r9 = *(byte *)(param_5 + 0x11) & 3;
    }
    param_4[-4] = param_4[-4] +
                  (in_s14 + (float)(longlong)(int)param_2[param_3] * in_s15) * *unaff_r4;
    param_4[-3] = param_4[-3] +
                  (in_s14 + (float)(longlong)(int)unaff_r8[param_3] * in_s15) * *unaff_r4;
    param_4[-2] = param_4[-2] +
                  (in_s14 + (float)(longlong)(int)in_r12[param_3] * in_s15) * *unaff_r4;
    in_s12 = *unaff_r4;
    in_s11 = in_s14 + (float)(longlong)(int)unaff_r6[param_3] * in_s15;
    in_s13 = param_4[-1];
    unaff_r4 = unaff_r4 + 1;
  } while( true );
}


