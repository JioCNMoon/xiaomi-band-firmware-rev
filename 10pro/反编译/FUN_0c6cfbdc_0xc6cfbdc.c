// FUN_0c6cfbdc @ 0xc6cfbdc  (thumb)

void FUN_0c6cfbdc(undefined4 param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,float param_7,float param_8,uint param_9,uint param_10,
                 float *param_11,float *param_12)

{
  float fVar1;
  byte *unaff_r4;
  float *unaff_r5;
  float *unaff_r6;
  uint unaff_r7;
  float *in_r12;
  float in_s8;
  float fVar2;
  float fVar3;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  
  do {
    fVar2 = (*unaff_r5 * (float)((ulonglong)unaff_d9 >> 0x20) + unaff_r5[0x100] * (float)unaff_d9 +
             *param_11 * (float)((ulonglong)unaff_d8 >> 0x20) + param_11[0x100] * (float)unaff_d10)
            / (float)unaff_d8;
    fVar3 = fVar2;
    if (unaff_r7 != 0) {
      fVar3 = *unaff_r5;
    }
    fVar1 = fVar2;
    if (param_10 != 0) {
      fVar1 = unaff_r5[0x100];
    }
    fVar3 = param_7 + fVar1 * param_3 +
            param_6 + fVar3 * param_2 + (float)((ulonglong)unaff_d10 >> 0x20);
    if (param_9 == 0) {
      fVar3 = param_8 + fVar2 * param_4 + fVar3;
      if (unaff_r4[3] == 0) goto LAB_0c6cfbf4;
FUN_0c6cfbba:
      *unaff_r6 = param_12[0x100] + *param_12 * (in_s8 + param_11[0x100] * param_5 + fVar3);
    }
    else {
      fVar3 = param_8 + *param_11 * param_4 + fVar3;
      if (unaff_r4[3] != 0) goto FUN_0c6cfbba;
LAB_0c6cfbf4:
      *unaff_r6 = param_12[0x100] + *param_12 * (in_s8 + fVar2 * param_5 + fVar3);
    }
    if (param_12 + 1 == in_r12) {
      return;
    }
    unaff_r6 = unaff_r6 + 1;
    unaff_r7 = (uint)*unaff_r4;
    param_10 = (uint)unaff_r4[1];
    param_9 = (uint)unaff_r4[2];
    param_11 = param_11 + 1;
    param_12 = param_12 + 1;
    unaff_r5 = unaff_r5 + 1;
  } while( true );
}


