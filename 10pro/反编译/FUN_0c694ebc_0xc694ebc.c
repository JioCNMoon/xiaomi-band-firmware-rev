// FUN_0c694ebc @ 0xc694ebc  (thumb)

float FUN_0c694ebc(void)

{
  uint uVar1;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  float *pfVar2;
  
  uVar1 = unaff_r5 & 1;
  if ((int)unaff_r5 < 0) {
    uVar1 = -uVar1;
  }
  if (uVar1 != 1) {
    pfVar2 = (float *)(unaff_r7 + ((int)unaff_r5 / 2) * 4);
    return (pfVar2[-1] + *pfVar2) * 0.5;
  }
  return *(float *)(unaff_r7 + (unaff_r6 >> 1) * 4);
}


