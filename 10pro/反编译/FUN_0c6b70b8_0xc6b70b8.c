// FUN_0c6b70b8 @ 0xc6b70b8  (thumb)

void FUN_0c6b70b8(uint param_1)

{
  uint uVar1;
  float *pfVar2;
  uint unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  uint unaff_r7;
  float fVar3;
  float in_s15;
  
LAB_0c6b7040:
  do {
    pfVar2 = (float *)(unaff_r5 + (param_1 + 1) * 4);
    do {
      pfVar2 = pfVar2 + -1;
      if (*pfVar2 < in_s15 != (NAN(*pfVar2) || NAN(in_s15))) {
        if (unaff_r4 < param_1) {
          *(undefined4 *)(unaff_r5 + unaff_r4 * 4) = *(undefined4 *)(unaff_r5 + param_1 * 4);
        }
        break;
      }
      param_1 = param_1 - 1 & 0xffff;
    } while (param_1 != unaff_r4);
    pfVar2 = (float *)(unaff_r5 + unaff_r4 * 4);
    uVar1 = unaff_r4;
    do {
      unaff_r4 = uVar1;
      if (param_1 <= unaff_r4) {
        *(float *)(unaff_r5 + unaff_r4 * 4) = in_s15;
        FUN_0c6b7022();
        unaff_r4 = unaff_r4 + 1 & 0xffff;
        if ((unaff_r7 <= unaff_r6) || (unaff_r6 <= unaff_r4)) {
          return;
        }
        in_s15 = *(float *)(unaff_r5 + unaff_r4 * 4);
        param_1 = unaff_r6;
        goto LAB_0c6b7040;
      }
      fVar3 = *pfVar2;
      pfVar2 = pfVar2 + 1;
      uVar1 = unaff_r4 + 1 & 0xffff;
    } while (fVar3 <= in_s15);
    *(float *)(unaff_r5 + param_1 * 4) = fVar3;
  } while( true );
}


