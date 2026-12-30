// FUN_0c0d126c @ 0xc0d126c  (thumb)

float FUN_0c0d126c(uint param_1,uint param_2)

{
  float fVar1;
  float fVar2;
  
  if (param_2 < 0x32) {
    param_2 = 0xaf;
  }
  fVar2 = (float)param_2;
  fVar1 = (float)param_1;
  if ((int)((uint)(fVar1 < (-(fVar2 * fVar2 * 0.02520881) + fVar2 * 4.171404e-05 * fVar2 * fVar2 +
                           fVar2 * 5.158619) - 173.14818) << 0x1f) < 0) {
    return fVar1 * 0.00016666666 * (fVar1 * fVar2 * 12.666667 + fVar2 * 190.0) * 0.00024414062;
  }
  return fVar1 * 0.0194 + -3.9341 + fVar2 * 0.0207;
}


