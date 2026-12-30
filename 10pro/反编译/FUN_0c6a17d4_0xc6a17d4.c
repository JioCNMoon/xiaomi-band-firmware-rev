// FUN_0c6a17d4 @ 0xc6a17d4  (thumb)

void FUN_0c6a17d4(float param_1,float param_2,short *param_3,undefined4 param_4,float *param_5,
                 float *param_6,undefined4 param_7,float *param_8)

{
  float *pfVar1;
  short *unaff_r4;
  short *psVar2;
  float *unaff_r5;
  uint uVar3;
  short *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  float *unaff_r10;
  int unaff_r11;
  uint in_r12;
  short *in_lr;
  float fVar4;
  float in_s15;
  
  do {
    *param_6 = in_s15;
    pfVar1 = unaff_r5;
    while (unaff_r4 == unaff_r6) {
      param_3 = (short *)((int)param_3 + unaff_r8);
      unaff_r11 = unaff_r11 + 1;
      unaff_r4 = (short *)((int)in_lr + unaff_r8);
      param_6 = param_6 + 1;
      if (unaff_r9 <= unaff_r11) {
        return;
      }
      fVar4 = *param_8;
      param_8 = param_8 + 1;
      pfVar1 = param_5;
      psVar2 = param_3;
      uVar3 = in_r12;
      while( true ) {
        *param_6 = fVar4;
        if (uVar3 == 0) break;
        fVar4 = fVar4 + (param_2 + (float)(longlong)(int)*psVar2 * param_1) * *pfVar1;
        *param_6 = fVar4;
        fVar4 = fVar4 + (param_2 + (float)(longlong)(int)psVar2[1] * param_1) * pfVar1[1];
        *param_6 = fVar4;
        fVar4 = fVar4 + (param_2 + (float)(longlong)(int)psVar2[2] * param_1) * pfVar1[2];
        *param_6 = fVar4;
        fVar4 = fVar4 + (param_2 + (float)(longlong)(int)psVar2[3] * param_1) * pfVar1[3];
        uVar3 = uVar3 - 1 & 0xffff;
        pfVar1 = pfVar1 + 4;
        psVar2 = psVar2 + 4;
      }
      pfVar1 = unaff_r10;
      in_lr = unaff_r4;
      unaff_r6 = (short *)((int)unaff_r4 + unaff_r7);
    }
    unaff_r5 = pfVar1 + 1;
    in_s15 = *param_6 + (param_2 + (float)(longlong)(int)*unaff_r4 * param_1) * *pfVar1;
    unaff_r4 = unaff_r4 + 1;
  } while( true );
}


