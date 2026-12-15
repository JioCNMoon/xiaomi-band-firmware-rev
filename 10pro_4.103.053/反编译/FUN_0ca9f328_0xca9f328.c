// FUN_0ca9f328 @ 0xca9f328  (thumb)

float FUN_0ca9f328(float param_1)

{
  float fVar1;
  float fVar2;
  
  fVar2 = fRam2ce38bc8;
  fVar1 = ABS(param_1);
  if (0x7f7fffff < (uint)fVar1) {
    if (-1 < (int)param_1) {
      return fRam2ce38bcc / param_1 + fRam2ce38bcc;
    }
    return fRam2ce38bcc / param_1 - fRam2ce38bcc;
  }
  if ((uint)fVar1 < 0x41b00000) {
    if ((uint)fVar1 < 0x24000000) {
      return (fRam2ce38bcc + param_1) * param_1;
    }
    if ((uint)fVar1 < 0x3f800000) {
      fVar1 = (float)FUN_0caa3d34();
      fVar2 = (float)FUN_0caa6124(-(fVar2 * fVar1));
      fVar2 = -fVar2 / (fRam2ce38bc8 + fVar2);
    }
    else {
      fVar2 = (float)FUN_0caa3d34();
      fVar2 = (float)FUN_0caa6124(fVar2 * fRam2ce38bc8);
      fVar2 = fRam2ce38bcc - fRam2ce38bc8 / (fRam2ce38bc8 + fVar2);
    }
  }
  else {
    fVar2 = fRam2ce38bcc - fRam2ce38bc4;
  }
  if ((int)param_1 < 0) {
    fVar2 = -fVar2;
  }
  return fVar2;
}


