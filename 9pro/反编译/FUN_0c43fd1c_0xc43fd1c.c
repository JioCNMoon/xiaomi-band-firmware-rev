// FUN_0c43fd1c @ 0xc43fd1c  (thumb)

float FUN_0c43fd1c(float param_1)

{
  float *unaff_r4;
  float fVar1;
  float fVar2;
  float in_s15;
  undefined8 unaff_d8;
  
  fVar1 = (float)FUN_0c487eb0(param_1 + in_s15 * in_s15);
  fVar2 = (float)FUN_0c487eb0((float)((ulonglong)unaff_d8 >> 0x20) + *unaff_r4 * *unaff_r4 +
                              unaff_r4[1] * unaff_r4[1] + unaff_r4[2] * unaff_r4[2]);
  fVar1 = fVar1 * fVar2;
  if ((0.0 <= fVar1) && (fVar1 == 0.0)) {
    return 1.0;
  }
  return (float)unaff_d8 / fVar1;
}


