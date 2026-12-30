// FUN_0c40b4dc @ 0xc40b4dc  (thumb)

void FUN_0c40b4dc(float param_1)

{
  float *unaff_r4;
  float *unaff_r6;
  float *unaff_r7;
  float *unaff_r9;
  float in_s12;
  float in_s13;
  float in_s15;
  float unaff_s16;
  
  while( true ) {
    *unaff_r9 = in_s15 + in_s12 * in_s13;
    unaff_r9 = unaff_r9 + 1;
    if (unaff_r9 == unaff_r4) break;
    in_s13 = *unaff_r7;
    unaff_r7 = unaff_r7 + 1;
    in_s15 = *unaff_r6;
    unaff_r6 = unaff_r6 + 1;
    in_s12 = (*unaff_r9 - unaff_s16) / param_1;
  }
  return;
}


