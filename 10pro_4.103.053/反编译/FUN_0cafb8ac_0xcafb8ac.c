// FUN_0cafb8ac @ 0xcafb8ac  (thumb)

float FUN_0cafb8ac(float param_1)

{
  float fVar1;
  
  if (param_1 <= 0.0) {
    fVar1 = 0.0;
  }
  else if (param_1 < 120.0 == NAN(param_1)) {
    fVar1 = 300.0;
  }
  else {
    fVar1 = (float)FUN_0c561500((param_1 - 127.23722) * -0.007859335);
    fVar1 = fVar1 * -104.646;
  }
  return fVar1;
}


