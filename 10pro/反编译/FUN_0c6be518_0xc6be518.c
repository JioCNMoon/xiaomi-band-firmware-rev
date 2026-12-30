// FUN_0c6be518 @ 0xc6be518  (thumb)

float FUN_0c6be518(uint param_1)

{
  float fVar1;
  float fVar2;
  
  if (param_1 < 0x13) {
    fVar1 = (float)(longlong)(int)param_1 / 10.0;
    fVar2 = 1.0;
  }
  else if (param_1 < 0x19) {
    fVar1 = (float)(longlong)(int)param_1 / 10.0;
    fVar2 = 1.1;
  }
  else {
    if (0x47 < param_1) {
      return 5.0;
    }
    fVar1 = (float)(longlong)(int)param_1;
    fVar1 = fVar1 * 0.0004 * fVar1 + fVar1 * fVar1 * -6e-06 * fVar1 + fVar1 * 0.0355;
    fVar2 = 2.5007;
  }
  return fVar1 + fVar2;
}


