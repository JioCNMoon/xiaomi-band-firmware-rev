// FUN_0c3fbe20 @ 0xc3fbe20  (thumb)

void FUN_0c3fbe20(int param_1,float *param_2,uint param_3,float *param_4,int param_5,int param_6,
                 uint param_7,int param_8,uint param_9,int param_10,int param_11,float *param_12,
                 short *param_13,short *param_14,int param_15,int param_16,uint param_17)

{
  byte bVar1;
  byte bVar2;
  float *pfVar3;
  uint uVar4;
  short *psVar5;
  float *pfVar6;
  uint unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  short *psVar7;
  int unaff_r7;
  float *pfVar8;
  int unaff_r8;
  uint uVar9;
  short *unaff_r9;
  short *unaff_r10;
  short *unaff_r11;
  short *in_r12;
  int iVar10;
  int in_lr;
  float in_s9;
  float in_s10;
  float fVar11;
  float in_s11;
  float fVar12;
  float fVar13;
  float fVar14;
  float in_s14;
  float in_s15;
  
  do {
    fVar13 = param_4[-2] + (in_s9 + (float)(longlong)param_1 * in_s15) * param_2[-4];
    param_4[-2] = fVar13;
    fVar14 = param_4[-1] +
             (in_s14 + (float)(longlong)(int)*(short *)(unaff_r8 + -8) * in_s15) * param_2[-4];
    param_4[-1] = fVar14;
    fVar11 = in_s10 + (in_s14 + (float)(longlong)(int)unaff_r11[-3] * in_s15) * param_2[-3];
    param_4[-4] = fVar11;
    fVar12 = in_s11 + (in_s14 + (float)(longlong)(int)unaff_r10[-3] * in_s15) * param_2[-3];
    param_4[-3] = fVar12;
    fVar13 = fVar13 + (in_s14 + (float)(longlong)(int)unaff_r9[-3] * in_s15) * param_2[-3];
    param_4[-2] = fVar13;
    fVar14 = fVar14 + (in_s14 + (float)(longlong)(int)*(short *)(unaff_r8 + -6) * in_s15) *
                      param_2[-3];
    param_4[-1] = fVar14;
    fVar11 = fVar11 + (in_s14 + (float)(longlong)(int)unaff_r11[-2] * in_s15) * param_2[-2];
    param_4[-4] = fVar11;
    fVar12 = fVar12 + (in_s14 + (float)(longlong)(int)unaff_r10[-2] * in_s15) * param_2[-2];
    param_4[-3] = fVar12;
    fVar13 = fVar13 + (in_s14 + (float)(longlong)(int)unaff_r9[-2] * in_s15) * param_2[-2];
    param_4[-2] = fVar13;
    fVar14 = fVar14 + (in_s14 + (float)(longlong)(int)*(short *)(unaff_r8 + -4) * in_s15) *
                      param_2[-2];
    param_4[-1] = fVar14;
    param_4[-4] = fVar11 + (in_s14 + (float)(longlong)(int)unaff_r11[-1] * in_s15) * param_2[-1];
    param_4[-3] = fVar12 + (in_s14 + (float)(longlong)(int)unaff_r10[-1] * in_s15) * param_2[-1];
    param_4[-2] = fVar13 + (in_s14 + (float)(longlong)(int)unaff_r9[-1] * in_s15) * param_2[-1];
    param_4[-1] = fVar14 + (in_s14 + (float)(longlong)(int)*(short *)(unaff_r8 + -2) * in_s15) *
                           param_2[-1];
    param_3 = param_3 - 1 & 0xffff;
    while( true ) {
      unaff_r8 = unaff_r8 + 8;
      if (param_3 != 0) break;
      bVar2 = *(byte *)(param_5 + 0x11);
      pfVar3 = param_12 + unaff_r4 * 4;
      for (uVar4 = 0; (bVar2 & 3) != uVar4; uVar4 = uVar4 + 1) {
        param_4[-4] = param_4[-4] +
                      (in_s14 + (float)(longlong)(int)param_13[unaff_r4 * 4 + uVar4] * in_s15) *
                      *pfVar3;
        param_4[-3] = param_4[-3] +
                      (in_s14 + (float)(longlong)(int)param_14[unaff_r4 * 4 + uVar4] * in_s15) *
                      *pfVar3;
        param_4[-2] = param_4[-2] +
                      (in_s14 + (float)(longlong)(int)in_r12[unaff_r4 * 4 + uVar4] * in_s15) *
                      *pfVar3;
        param_4[-1] = param_4[-1] +
                      (in_s14 + (float)(longlong)
                                       (int)*(short *)(unaff_r6 + unaff_r4 * 8 + uVar4 * 2) * in_s15
                      ) * *pfVar3;
        pfVar3 = pfVar3 + 1;
      }
      do {
        unaff_r7 = unaff_r7 + 1;
        while ((int)(uint)*(byte *)(param_5 + 0x12) <= unaff_r7) {
          unaff_r5 = unaff_r5 + 4;
          in_lr = in_lr + 0x10;
          pfVar3 = param_4;
          while (param_4 = pfVar3 + 4, param_17 <= unaff_r5) {
            for (; unaff_r5 < *(byte *)(param_5 + 0x10); unaff_r5 = unaff_r5 + 1) {
              bVar2 = *(byte *)(param_5 + 0x12);
              *pfVar3 = *(float *)(*(int *)(param_5 + 0xc) + unaff_r5 * 4);
              for (iVar10 = 0; iVar10 < (int)(uint)*(byte *)(param_5 + 0x12); iVar10 = iVar10 + 1) {
                uVar4 = iVar10 * (uint)*(byte *)(param_5 + 0x15) + param_11;
                if (uVar4 < param_7) {
                  bVar1 = *(byte *)(param_5 + 0x11);
                  pfVar6 = (float *)(param_10 + bVar1 * uVar4 * 4);
                  uVar9 = (uint)(bVar1 >> 2);
                  psVar5 = (short *)(*(int *)(param_5 + 8) +
                                    (uint)bVar1 * (iVar10 + unaff_r5 * bVar2) * 2);
                  uVar4 = uVar9;
                  psVar7 = psVar5;
                  pfVar8 = pfVar6;
                  while( true ) {
                    if (uVar4 == 0) break;
                    fVar11 = *pfVar3 + (in_s14 + (float)(longlong)(int)*psVar7 * in_s15) * *pfVar8;
                    *pfVar3 = fVar11;
                    fVar11 = fVar11 + (in_s14 + (float)(longlong)(int)psVar7[1] * in_s15) *
                                      pfVar8[1];
                    *pfVar3 = fVar11;
                    fVar11 = fVar11 + (in_s14 + (float)(longlong)(int)psVar7[2] * in_s15) *
                                      pfVar8[2];
                    *pfVar3 = fVar11;
                    *pfVar3 = fVar11 + (in_s14 + (float)(longlong)(int)psVar7[3] * in_s15) *
                                       pfVar8[3];
                    uVar4 = uVar4 - 1 & 0xffff;
                    psVar7 = psVar7 + 4;
                    pfVar8 = pfVar8 + 4;
                  }
                  psVar5 = psVar5 + uVar9 * 4;
                  pfVar6 = pfVar6 + uVar9 * 4;
                  psVar7 = psVar5 + (*(byte *)(param_5 + 0x11) & 3);
                  for (; psVar5 != psVar7; psVar5 = psVar5 + 1) {
                    fVar11 = *pfVar6;
                    pfVar6 = pfVar6 + 1;
                    *pfVar3 = *pfVar3 + (in_s14 + (float)(longlong)(int)*psVar5 * in_s15) * fVar11;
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
            param_17 = *(byte *)(param_5 + 0x10) & 0xfc;
          }
          uVar4 = (uint)*(byte *)(param_5 + 0x12);
          param_6 = unaff_r5 * uVar4;
          param_15 = uVar4 + param_6;
          param_8 = param_6 + uVar4 * 2;
          param_16 = uVar4 + param_8;
          *pfVar3 = *(float *)(*(int *)(param_5 + 0xc) + in_lr);
          pfVar3[1] = *(float *)(*(int *)(param_5 + 0xc) + in_lr + 4);
          pfVar3[2] = *(float *)(*(int *)(param_5 + 0xc) + in_lr + 8);
          pfVar3[3] = *(float *)(*(int *)(param_5 + 0xc) + in_lr + 0xc);
          unaff_r7 = 0;
        }
        uVar4 = unaff_r7 * (uint)*(byte *)(param_5 + 0x15) + param_11;
      } while (param_7 <= uVar4);
      uVar9 = (uint)*(byte *)(param_5 + 0x11);
      param_2 = (float *)(param_10 + uVar9 * uVar4 * 4);
      param_3 = (uint)(*(byte *)(param_5 + 0x11) >> 2);
      iVar10 = *(int *)(param_5 + 8);
      unaff_r11 = (short *)(iVar10 + uVar9 * (param_6 + unaff_r7) * 2);
      unaff_r10 = (short *)(iVar10 + uVar9 * (param_15 + unaff_r7) * 2);
      unaff_r9 = (short *)(iVar10 + uVar9 * (param_8 + unaff_r7) * 2);
      unaff_r6 = iVar10 + uVar9 * (param_16 + unaff_r7) * 2;
      unaff_r4 = param_3;
      unaff_r8 = unaff_r6;
      in_r12 = unaff_r9;
      param_12 = param_2;
      param_13 = unaff_r11;
      param_14 = unaff_r10;
    }
    in_s10 = param_4[-4] + (in_s14 + (float)(longlong)(int)*unaff_r11 * in_s15) * *param_2;
    param_4[-4] = in_s10;
    in_s11 = param_4[-3] + (in_s14 + (float)(longlong)(int)*unaff_r10 * in_s15) * *param_2;
    param_4[-3] = in_s11;
    param_1 = (int)*unaff_r9;
    param_2 = param_2 + 4;
    unaff_r9 = unaff_r9 + 4;
    unaff_r10 = unaff_r10 + 4;
    unaff_r11 = unaff_r11 + 4;
    in_s9 = in_s14;
  } while( true );
}


