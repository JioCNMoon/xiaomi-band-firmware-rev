/* Fhi @ 0xc015584 */

void Fhi(void)

{
  float *unaff_r5;
  float *unaff_r6;
  float *unaff_r7;
  float fVar1;
  float in_s13;
  float in_s14;
  float in_s15;
  undefined8 unaff_d8;
  
  while( true ) {
    *unaff_r6 = (in_s15 * in_s15 + in_s14 * in_s13) / (float)((ulonglong)unaff_d8 >> 0x20);
    unaff_r6 = unaff_r6 + 1;
    fVar1 = (float)func_0x0c029558();
    *unaff_r5 = fVar1;
    unaff_r5 = unaff_r5 + 1;
    if (unaff_r7 == unaff_r5) break;
    in_s14 = *unaff_r5;
    in_s15 = *unaff_r6;
    in_s13 = (float)unaff_d8 * in_s14;
  }
  return;
}

