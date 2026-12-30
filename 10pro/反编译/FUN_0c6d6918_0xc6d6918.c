// FUN_0c6d6918 @ 0xc6d6918  (thumb)

void FUN_0c6d6918(undefined4 param_1,undefined4 *param_2,float *param_3,short *param_4,
                 undefined4 param_5,short *param_6,int param_7,int param_8,int param_9,
                 short *param_10,int param_11,float *param_12,undefined4 *param_13,int param_14,
                 short *param_15,int param_16,int param_17,float *param_18,int param_19,int param_20
                 ,int param_21,int param_22)

{
  undefined4 *puVar1;
  float *pfVar2;
  short *psVar3;
  short *psVar4;
  short *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  int unaff_r10;
  uint unaff_r11;
  float *in_r12;
  int in_lr;
  float fVar5;
  float in_s13;
  float in_s14;
  float in_s15;
  float fVar6;
  
  do {
    fVar6 = in_s15 + (in_s13 + (float)(longlong)(int)param_4[-2] * in_s14) * param_3[-2];
    param_2[-1] = fVar6;
    fVar6 = fVar6 + (in_s13 + (float)(longlong)(int)param_4[-1] * in_s14) * param_3[-1];
    param_4 = param_4 + 4;
    param_2[-1] = fVar6;
    pfVar2 = param_3;
    if (unaff_r4 == param_4) {
      param_6 = (short *)((int)param_6 + param_8);
      in_r12 = (float *)((int)in_r12 + param_7);
      puVar1 = param_2;
      do {
        psVar4 = param_6;
        if (unaff_r6 != 0) {
          fVar6 = (float)puVar1[-1];
          pfVar2 = in_r12;
          psVar3 = param_6;
          do {
            psVar4 = psVar3 + 1;
            fVar5 = *pfVar2;
            pfVar2 = pfVar2 + 1;
            fVar6 = fVar6 + (in_s13 + (float)(longlong)(int)*psVar3 * in_s14) * fVar5;
            puVar1[-1] = fVar6;
            psVar3 = psVar4;
          } while (psVar4 != (short *)((int)param_6 + unaff_r10));
          in_r12 = (float *)((int)in_r12 + unaff_r9);
          param_6 = (short *)((int)param_6 + unaff_r10);
        }
        if (unaff_r11 < unaff_r8) {
          psVar4 = param_10;
        }
        in_lr = in_lr + 1;
        if (unaff_r11 < unaff_r8) {
          in_r12 = (float *)((int)in_r12 + (int)psVar4);
        }
        param_2 = puVar1;
        if (unaff_r5 == in_lr) {
          do {
            param_11 = param_11 + 1;
            param_12 = param_12 + 1;
            if (param_14 == param_11) {
              param_20 = param_20 + 1;
              param_21 = param_21 + param_14;
              param_15 = (short *)((int)param_15 + param_16);
              if (param_20 == param_22) {
                return;
              }
              param_11 = 0;
              puVar1 = (undefined4 *)(param_19 + param_21 * 4);
              param_13 = (undefined4 *)(param_17 + param_20 * 4);
              param_12 = param_18;
            }
            param_2 = puVar1 + 1;
            *puVar1 = *param_13;
            puVar1 = param_2;
          } while (unaff_r5 == 0);
          in_lr = 0;
          param_6 = param_15;
          in_r12 = param_12;
        }
        puVar1 = param_2;
      } while (unaff_r7 == 0);
      fVar6 = (float)param_2[-1];
      param_4 = param_6 + 4;
      unaff_r4 = (short *)((int)param_6 + param_9);
      pfVar2 = in_r12;
    }
    param_3 = pfVar2 + 4;
    fVar6 = fVar6 + (in_s13 + (float)(longlong)(int)param_4[-4] * in_s14) * *pfVar2;
    param_2[-1] = fVar6;
    in_s15 = fVar6 + (in_s13 + (float)(longlong)(int)param_4[-3] * in_s14) * pfVar2[1];
    param_2[-1] = in_s15;
  } while( true );
}


