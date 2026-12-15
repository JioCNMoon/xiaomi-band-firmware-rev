// FUN_0cad7242 @ 0xcad7242  (thumb)

float FUN_0cad7242(float param_1)

{
  float fVar1;
  
  if (param_1 < 0.0 == NAN(param_1)) {
    fVar1 = (float)FUN_0c561520(-param_1);
    fVar1 = 1.0 / (fVar1 + 1.0);
  }
  else {
    fVar1 = (float)FUN_0c561520();
    fVar1 = fVar1 / (fVar1 + 1.0);
  }
  return fVar1;
}


