// FUN_0c6cfbba @ 0xc6cfbba  (thumb)

void FUN_0c6cfbba(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,float param_7,float param_8,undefined4 param_9,undefined4 param_10,
                 float *param_11,float *param_12)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float fVar6;
  char *unaff_r4;
  float *unaff_r5;
  float *unaff_r6;
  float *in_r12;
  float in_s8;
  float in_s12;
  float in_s13;
  float fVar7;
  float in_s15;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  
  do {
    *unaff_r6 = in_s13 + param_1 * (in_s8 + in_s12 * param_5 + in_s15);
    pfVar3 = param_11;
    pfVar4 = param_12;
    pfVar5 = unaff_r5;
    while( true ) {
      if (pfVar4 == in_r12) {
        return;
      }
      unaff_r6 = unaff_r6 + 1;
      unaff_r5 = pfVar5 + 1;
      param_11 = pfVar3 + 1;
      in_s12 = pfVar3[0x100];
      param_1 = *pfVar4;
      param_12 = pfVar4 + 1;
      in_s13 = pfVar4[0x100];
      fVar7 = (*pfVar5 * (float)((ulonglong)unaff_d9 >> 0x20) + pfVar5[0x100] * (float)unaff_d9 +
               *pfVar3 * (float)((ulonglong)unaff_d8 >> 0x20) + in_s12 * (float)unaff_d10) /
              (float)unaff_d8;
      fVar1 = fVar7;
      if (*unaff_r4 != '\0') {
        fVar1 = *pfVar5;
      }
      fVar2 = fVar7;
      if (unaff_r4[1] != '\0') {
        fVar2 = pfVar5[0x100];
      }
      fVar6 = fVar7;
      if (unaff_r4[2] != '\0') {
        fVar6 = *pfVar3;
      }
      in_s15 = param_8 + fVar6 * param_4 +
               param_7 + fVar2 * param_3 +
               param_6 + fVar1 * param_2 + (float)((ulonglong)unaff_d10 >> 0x20);
      if (unaff_r4[3] != '\0') break;
      *unaff_r6 = in_s13 + param_1 * (in_s8 + fVar7 * param_5 + in_s15);
      pfVar3 = param_11;
      pfVar4 = param_12;
      pfVar5 = unaff_r5;
    }
  } while( true );
}


