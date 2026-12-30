// FUN_0c44a2f8 @ 0xc44a2f8  (thumb)

undefined4 FUN_0c44a2f8(float param_1)

{
  float *unaff_r5;
  float *unaff_r6;
  float fVar1;
  undefined8 unaff_d8;
  float unaff_s18;
  
  fVar1 = (float)FUN_0c3f0d84();
  do {
    *unaff_r6 = unaff_s18 +
                (float)((ulonglong)unaff_d8 >> 0x20) * ((*unaff_r6 - fVar1) / (param_1 - fVar1));
    unaff_r6 = unaff_r6 + 1;
  } while (unaff_r5 != unaff_r6);
  return 1;
}


