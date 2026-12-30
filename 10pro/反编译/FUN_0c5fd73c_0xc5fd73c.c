// FUN_0c5fd73c @ 0xc5fd73c  (thumb)

float FUN_0c5fd73c(int param_1,int param_2,int param_3)

{
  float fVar1;
  
  if (param_3 << 0x1f < 0) {
    bRam20125470 = 0;
    uRam2012546c = 0;
    return 0.0;
  }
  bRam20125470 = bRam20125470 + 1;
  uRam2012546c = param_1 + uRam2012546c;
  if (bRam20125470 < 0xb) {
    if (bRam20125470 == 0) {
      return 0.0;
    }
    fVar1 = (float)bRam20125470;
  }
  else {
    uRam2012546c = uRam2012546c - param_2;
    fVar1 = 10.0;
    bRam20125470 = 10;
  }
  return ((float)uRam2012546c * 3.6 * 0.1) / fVar1;
}


