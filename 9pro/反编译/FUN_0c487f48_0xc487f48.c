// FUN_0c487f48 @ 0xc487f48  (thumb)

float FUN_0c487f48(float param_1)

{
  float fVar1;
  float fVar2;
  
  fVar2 = fRam200ae21c;
  fVar1 = ABS(param_1);
  if (0x7f7fffff < (uint)fVar1) {
    if (-1 < (int)param_1) {
      return fRam200ae214 / param_1 + fRam200ae214;
    }
    return fRam200ae214 / param_1 - fRam200ae214;
  }
  if ((uint)fVar1 < 0x41b00000) {
    if ((uint)fVar1 < 0x24000000) {
      return (fRam200ae214 + param_1) * param_1;
    }
    if ((uint)fVar1 < 0x3f800000) {
      fVar1 = (float)FUN_0c48c2d4();
      fVar2 = (float)FUN_0c48ec2c(-(fVar2 * fVar1));
      fVar2 = -fVar2 / (fRam200ae21c + fVar2);
    }
    else {
      fVar2 = (float)FUN_0c48c2d4();
      fVar2 = (float)FUN_0c48ec2c(fVar2 * fRam200ae21c);
      fVar2 = fRam200ae214 - fRam200ae21c / (fRam200ae21c + fVar2);
    }
  }
  else {
    fVar2 = fRam200ae214 - fRam200ae218;
  }
  if ((int)param_1 < 0) {
    fVar2 = -fVar2;
  }
  return fVar2;
}


