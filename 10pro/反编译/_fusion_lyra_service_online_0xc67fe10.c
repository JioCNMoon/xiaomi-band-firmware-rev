// _fusion_lyra_service_online @ 0xc67fe10  (FUN_0c3a2658)

float _fusion_lyra_service_online(float param_1)

{
  float fVar1;
  float fVar2;
  
  fVar2 = fRam2cd52f38;
  fVar1 = ABS(param_1);
  if (0x7f7fffff < (uint)fVar1) {
    if (-1 < (int)param_1) {
      return fRam2cd52f3c / param_1 + fRam2cd52f3c;
    }
    return fRam2cd52f3c / param_1 - fRam2cd52f3c;
  }
  if ((uint)fVar1 < 0x41b00000) {
    if ((uint)fVar1 < 0x24000000) {
      return (fRam2cd52f3c + param_1) * param_1;
    }
    if ((uint)fVar1 < 0x3f800000) {
      fVar1 = (float)func_0x0c68481c();
      fVar2 = (float)func_0x0c686c0c(-(fVar2 * fVar1));
      fVar2 = -fVar2 / (fRam2cd52f38 + fVar2);
    }
    else {
      fVar2 = (float)func_0x0c68481c();
      fVar2 = (float)func_0x0c686c0c(fVar2 * fRam2cd52f38);
      fVar2 = fRam2cd52f3c - fRam2cd52f38 / (fRam2cd52f38 + fVar2);
    }
  }
  else {
    fVar2 = fRam2cd52f3c - fRam2cd52f34;
  }
  if ((int)param_1 < 0) {
    fVar2 = -fVar2;
  }
  return fVar2;
}


