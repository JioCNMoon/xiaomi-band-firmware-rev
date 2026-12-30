// FUN_0c69fc84 @ 0xc69fc84  (thumb)

float FUN_0c69fc84(float param_1)

{
  char in_NG;
  char in_OV;
  float fVar1;
  
  if (in_NG == in_OV) {
    fVar1 = (float)bes_nand_markbad(-param_1);
    fVar1 = 1.0 / (fVar1 + 1.0);
  }
  else {
    fVar1 = (float)bes_nand_markbad();
    fVar1 = fVar1 / (fVar1 + 1.0);
  }
  return fVar1;
}


