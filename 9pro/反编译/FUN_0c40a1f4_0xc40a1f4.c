// FUN_0c40a1f4 @ 0xc40a1f4  (thumb)

void FUN_0c40a1f4(float param_1,float param_2,uint param_3,int param_4,float *param_5,float *param_6
                 ,int param_7,int param_8,int param_9,int param_10,uint param_11,int param_12,
                 int param_13,int param_14,int param_15,int param_16,int param_17,int param_18,
                 int param_19,int param_20)

{
  int unaff_r4;
  short *unaff_r5;
  float *pfVar1;
  short *psVar2;
  float *unaff_r6;
  short *unaff_r7;
  short *unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  int unaff_r11;
  uint in_r12;
  float in_s13;
  float in_s14;
  float in_s15;
  float fVar3;
  
  do {
    fVar3 = in_s15 + in_s13 * in_s14;
    *param_6 = fVar3;
    fVar3 = fVar3 + (param_2 + (float)(longlong)(int)unaff_r7[-2] * param_1) * unaff_r6[-2];
    *param_6 = fVar3;
    *param_6 = fVar3 + (param_2 + (float)(longlong)(int)unaff_r7[-1] * param_1) * unaff_r6[-1];
    pfVar1 = unaff_r6;
    psVar2 = unaff_r7;
    in_r12 = in_r12 - 1 & 0xffff;
    while( true ) {
      unaff_r7 = psVar2 + 4;
      unaff_r6 = pfVar1 + 4;
      if (in_r12 != 0) break;
      pfVar1 = (float *)((int)param_5 + param_12);
      for (psVar2 = unaff_r8; psVar2 != (short *)((int)unaff_r8 + param_15); psVar2 = psVar2 + 1) {
        fVar3 = *pfVar1;
        pfVar1 = pfVar1 + 1;
        *param_6 = *param_6 + (param_2 + (float)(longlong)(int)*psVar2 * param_1) * fVar3;
      }
      unaff_r5 = (short *)((int)unaff_r5 + param_7);
      unaff_r9 = unaff_r9 + 1;
      param_5 = (float *)((int)param_5 + param_12 + param_13);
      if (param_3 < unaff_r10) {
        param_5 = (float *)((int)param_5 + param_10);
      }
      unaff_r8 = (short *)((int)unaff_r8 + param_7);
      pfVar1 = param_5;
      psVar2 = unaff_r5;
      in_r12 = param_11;
      if (param_8 <= unaff_r9) {
        unaff_r4 = unaff_r4 + 1;
        while (unaff_r11 <= unaff_r4) {
          param_4 = param_4 + 1;
          if (param_20 <= param_4) {
            return;
          }
          unaff_r4 = 0;
        }
        unaff_r9 = 0;
        param_6 = (float *)(param_19 + (unaff_r11 * param_4 + unaff_r4) * 4);
        *param_6 = *(float *)(param_17 + param_4 * 4);
        unaff_r5 = (short *)(param_16 + param_4 * param_9 * 2);
        unaff_r8 = (short *)((int)unaff_r5 + param_14);
        param_5 = (float *)(param_18 + unaff_r4 * 4);
        pfVar1 = param_5;
        psVar2 = unaff_r5;
      }
    }
    in_s15 = *param_6 + (param_2 + (float)(longlong)(int)*psVar2 * param_1) * *pfVar1;
    *param_6 = in_s15;
    in_s13 = param_2 + (float)(longlong)(int)psVar2[1] * param_1;
    in_s14 = pfVar1[1];
  } while( true );
}


