// FUN_0c40a07c @ 0xc40a07c  (thumb)

void FUN_0c40a07c(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float *pfVar1;
  float *unaff_r4;
  int unaff_r5;
  float *unaff_r6;
  uint unaff_r7;
  int in_r12;
  uint in_lr;
  
  do {
    unaff_r4[-3] = *param_2 + unaff_r4[-3] * *param_1;
    unaff_r4[-2] = *param_2 + unaff_r4[-2] * *param_1;
    unaff_r4[-1] = *param_2 + unaff_r4[-1] * *param_1;
    pfVar1 = unaff_r4;
    unaff_r7 = unaff_r7 - 1 & 0xffff;
    while (unaff_r4 = pfVar1 + 4, unaff_r7 == 0) {
      for (pfVar1 = unaff_r6; pfVar1 != (float *)((int)unaff_r6 + unaff_r5); pfVar1 = pfVar1 + 1) {
        *pfVar1 = *param_2 + *pfVar1 * *param_1;
      }
      param_1 = param_1 + 1;
      param_3 = (float *)((int)param_3 + in_r12);
      param_2 = param_2 + 1;
      unaff_r6 = (float *)((int)unaff_r6 + in_r12);
      pfVar1 = param_3;
      unaff_r7 = in_lr;
      if (param_1 == param_4) {
        return;
      }
    }
    *pfVar1 = *param_2 + *pfVar1 * *param_1;
  } while( true );
}


