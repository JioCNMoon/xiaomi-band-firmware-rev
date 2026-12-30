// FUN_0c1ce38c @ 0xc1ce38c  (thumb)

undefined8 FUN_0c1ce38c(void)

{
  float *in_r3;
  int unaff_r4;
  int unaff_r9;
  char in_OV;
  float fVar1;
  
  while (in_OV == '\0') {
    unaff_r4 = unaff_r4 + 1;
    if (unaff_r9 == unaff_r4) {
      return 0x100000000;
    }
    fVar1 = *in_r3;
    in_r3 = in_r3 + 1;
    in_OV = NAN(fVar1);
  }
  if (unaff_r4 < 0) {
    return 0x100000000;
  }
  return 0x100000001;
}


