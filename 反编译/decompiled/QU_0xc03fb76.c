/* QU @ 0xc03fb76 */

void QU(float *param_1,float *param_2,undefined4 *param_3,undefined4 *param_4)

{
  float *pfVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float *pfVar4;
  float *unaff_r4;
  float *unaff_r5;
  float *unaff_r6;
  float *unaff_r7;
  float *in_r12;
  float in_s11;
  float in_s12;
  float in_s13;
  float in_s14;
  float in_s15;
  
  do {
    *unaff_r6 = in_s15 + in_s14 * in_s11;
    pfVar1 = param_1;
    pfVar4 = unaff_r4;
    unaff_r6 = unaff_r6 + 1;
    if (unaff_r7 == unaff_r4) {
      pfVar1 = param_1 + 3;
      unaff_r5 = unaff_r5 + 3;
      if (pfVar1 == in_r12) {
        do {
          uVar2 = *param_3;
          uVar3 = param_3[1];
          param_3 = param_3 + 2;
          *param_4 = uVar2;
          param_4[1] = uVar3;
          param_4 = param_4 + 2;
        } while (param_3 != (undefined4 *)&stack0x00000020);
        *param_4 = *param_3;
        return;
      }
      in_s12 = *pfVar1;
      in_s13 = param_1[4];
      in_s14 = param_1[5];
      pfVar4 = param_2;
      unaff_r6 = unaff_r5;
    }
    unaff_r4 = pfVar4 + 1;
    in_s15 = in_s13 * pfVar4[3] + in_s12 * *pfVar4;
    in_s11 = pfVar4[6];
    param_1 = pfVar1;
  } while( true );
}

