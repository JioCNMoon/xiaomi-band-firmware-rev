// FUN_0c69fc76 @ 0xc69fc76  (thumb)

float FUN_0c69fc76(float param_1)

{
  float fVar1;
  
  if (param_1 < 0.0 == NAN(param_1)) {
    fVar1 = (float)bes_nand_markbad(-param_1);
    fVar1 = 1.0 / (fVar1 + 1.0);
  }
  else {
    fVar1 = (float)bes_nand_markbad();
    fVar1 = fVar1 / (fVar1 + 1.0);
  }
  return fVar1;
}


