// FUN_0c400978 @ 0xc400978  (thumb)

void FUN_0c400978(int param_1,int param_2,int param_3,int param_4)

{
  float *unaff_r5;
  int unaff_r6;
  float fVar1;
  float in_s15;
  
  do {
    fVar1 = unaff_r5[1];
    if (in_s15 < fVar1 == (NAN(in_s15) || NAN(fVar1))) {
      *unaff_r5 = fVar1;
    }
    param_4 = param_4 + 1;
    if (in_s15 < fVar1 == (NAN(in_s15) || NAN(fVar1))) {
      unaff_r5[1] = in_s15;
    }
    while ((param_2 - param_3) + -1 <= param_4) {
      param_3 = param_3 + 1;
      if (unaff_r6 <= param_3) {
        return;
      }
      param_4 = 0;
    }
    unaff_r5 = (float *)(param_1 + param_4 * 4);
    in_s15 = *unaff_r5;
  } while( true );
}


