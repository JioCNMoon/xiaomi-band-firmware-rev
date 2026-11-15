/* lp @ 0xc0d9888 */

void lp(void)

{
  float *pfVar1;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  float fVar2;
  float unaff_s16;
  
  **(undefined4 **)(unaff_r4 + 0x10) = unaff_r6;
  *(undefined4 *)(*(int *)(unaff_r4 + 0x10) + 4) = unaff_r6;
  *(undefined4 *)(*(int *)(unaff_r4 + 0x10) + 8) = unaff_r6;
  *(undefined4 *)(*(int *)(unaff_r4 + 0x10) + 0xc) = unaff_r6;
  fVar2 = unaff_s16 / **(float **)(unaff_r4 + 8);
  do {
    pfVar1 = (float *)(*(int *)(unaff_r4 + 8) + unaff_r5);
    unaff_r5 = unaff_r5 + 4;
    *pfVar1 = *pfVar1 * fVar2;
  } while (unaff_r5 != 0x14);
  **(float **)(unaff_r4 + 0xc) = **(float **)(unaff_r4 + 0xc) * fVar2;
  return;
}

