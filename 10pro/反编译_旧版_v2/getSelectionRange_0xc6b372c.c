// getSelectionRange @ 0xc6b372c  (FUN_0c3a2658)

float getSelectionRange(float param_1)

{
  bool in_ZR;
  bool in_CY;
  float fVar1;
  
  if (!in_CY || in_ZR) {
    fVar1 = 0.0;
  }
  else if (param_1 < 120.0 == NAN(param_1)) {
    fVar1 = 300.0;
  }
  else {
    fVar1 = (float)func_0x0c36f11c((param_1 - 127.23722) * -0.007859335);
    fVar1 = fVar1 * -104.646;
  }
  return fVar1;
}


