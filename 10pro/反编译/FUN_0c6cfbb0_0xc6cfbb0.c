// FUN_0c6cfbb0 @ 0xc6cfbb0  (thumb)

void FUN_0c6cfbb0(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,float param_7,float param_8,undefined4 param_9,undefined4 param_10,
                 float *param_11,float *param_12)

{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  char *unaff_r4;
  float *unaff_r5;
  float *pfVar4;
  float *unaff_r6;
  uint unaff_r8;
  float *in_r12;
  float in_s8;
  float in_s10;
  float in_s12;
  float in_s13;
  float in_s14;
  float in_s15;
  float fVar5;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  
code_r0x0c6cfbb0:
  fVar5 = in_s10 + in_s15;
  if (unaff_r8 == 0) goto LAB_0c6cfbf4;
  do {
    *unaff_r6 = in_s13 + param_1 * (in_s8 + in_s12 * param_5 + fVar5);
    pfVar2 = param_11;
    pfVar3 = param_12;
    pfVar4 = unaff_r5;
    if (param_12 == in_r12) {
      return;
    }
    while( true ) {
      unaff_r6 = unaff_r6 + 1;
      unaff_r8 = (uint)(byte)unaff_r4[3];
      unaff_r5 = pfVar4 + 1;
      param_11 = pfVar2 + 1;
      in_s12 = pfVar2[0x100];
      param_1 = *pfVar3;
      param_12 = pfVar3 + 1;
      in_s13 = pfVar3[0x100];
      in_s14 = (*pfVar4 * (float)((ulonglong)unaff_d9 >> 0x20) + pfVar4[0x100] * (float)unaff_d9 +
                *pfVar2 * (float)((ulonglong)unaff_d8 >> 0x20) + in_s12 * (float)unaff_d10) /
               (float)unaff_d8;
      fVar5 = in_s14;
      if (*unaff_r4 != '\0') {
        fVar5 = *pfVar4;
      }
      fVar1 = in_s14;
      if (unaff_r4[1] != '\0') {
        fVar1 = pfVar4[0x100];
      }
      in_s15 = param_7 + fVar1 * param_3 +
               param_6 + fVar5 * param_2 + (float)((ulonglong)unaff_d10 >> 0x20);
      if (unaff_r4[2] != '\0') {
        in_s10 = param_8 + *pfVar2 * param_4;
        goto code_r0x0c6cfbb0;
      }
      fVar5 = param_8 + in_s14 * param_4 + in_s15;
      if (unaff_r8 != 0) break;
LAB_0c6cfbf4:
      *unaff_r6 = in_s13 + param_1 * (in_s8 + in_s14 * param_5 + fVar5);
      pfVar2 = param_11;
      pfVar3 = param_12;
      pfVar4 = unaff_r5;
      if (param_12 == in_r12) {
        return;
      }
    }
  } while( true );
}


