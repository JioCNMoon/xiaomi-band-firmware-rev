/* F0F9i @ 0xc00bc88 */

void F0F9i(void)

{
  int unaff_r4;
  uint unaff_r5;
  float fVar1;
  float fVar2;
  
  fVar1 = (float)func_0x0c006730((unaff_r5 >> 0x19) + 0x2f0,(unaff_r5 >> 0x19) + 0x344);
  *(float *)(*(int *)(unaff_r4 + 0xe68) + 0x14) =
       *(float *)(*(int *)(unaff_r4 + 0xe68) + 0x14) + fVar1;
  fVar2 = *(float *)(*(int *)(unaff_r4 + 0xe68) + 0xc);
  if (fVar1 != fVar2 && fVar1 < fVar2 == (NAN(fVar1) || NAN(fVar2))) {
    *(float *)(*(int *)(unaff_r4 + 0xe68) + 0xc) = fVar1;
  }
  if ((int)((uint)(fVar1 < *(float *)(*(int *)(unaff_r4 + 0xe68) + 0x10)) << 0x1f) < 0) {
    *(float *)(*(int *)(unaff_r4 + 0xe68) + 0x10) = fVar1;
  }
  return;
}

