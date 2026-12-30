// FUN_0c6b3724 @ 0xc6b3724  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FUN_0c6b3724(float param_1)

{
  float fVar1;
  
  fVar1 = _FUN_0c6b3778;
  if (0.0 < param_1) {
    if (param_1 < 120.0 == NAN(param_1)) {
      fVar1 = 300.0;
    }
    else {
      fVar1 = (float)dump_tasks((param_1 - 127.23722) * -0.007859335);
      fVar1 = fVar1 * -104.646;
    }
  }
  return fVar1;
}


