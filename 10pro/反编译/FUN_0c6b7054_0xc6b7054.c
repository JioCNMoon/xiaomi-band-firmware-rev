// FUN_0c6b7054 @ 0xc6b7054  (thumb)

void FUN_0c6b7054(uint param_1,undefined4 param_2,float *param_3)

{
  uint uVar1;
  float *pfVar2;
  uint unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  uint unaff_r7;
  float in_s14;
  float fVar3;
  float in_s15;
  
  do {
    if (in_s14 < in_s15 == (NAN(in_s14) || NAN(in_s15))) {
      param_1 = param_1 - 1 & 0xffff;
      if (param_1 == unaff_r4) goto LAB_0c6b706e;
    }
    else {
      if (unaff_r4 < param_1) {
        *(undefined4 *)(unaff_r5 + unaff_r4 * 4) = *(undefined4 *)(unaff_r5 + param_1 * 4);
      }
LAB_0c6b706e:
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
LAB_0c6b7040:
      param_3 = (float *)(unaff_r5 + (param_1 + 1) * 4);
    }
    param_3 = param_3 + -1;
    in_s14 = *param_3;
  } while( true );
}


