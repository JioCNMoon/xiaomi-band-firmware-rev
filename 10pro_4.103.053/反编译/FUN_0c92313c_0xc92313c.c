// FUN_0c92313c @ 0xc92313c  (thumb)

float FUN_0c92313c(int param_1,int param_2,int param_3)

{
  float fVar1;
  
  if (param_3 << 0x1f < 0) {
    bRam2011aa64 = 0;
    uRam2011aa60 = 0;
    return 0.0;
  }
  bRam2011aa64 = bRam2011aa64 + 1;
  uRam2011aa60 = param_1 + uRam2011aa60;
  if (bRam2011aa64 < 0xb) {
    if (bRam2011aa64 == 0) {
      return 0.0;
    }
    fVar1 = (float)bRam2011aa64;
  }
  else {
    uRam2011aa60 = uRam2011aa60 - param_2;
    fVar1 = 10.0;
    bRam2011aa64 = 10;
  }
  return ((float)uRam2011aa60 * 3.6 * 0.1) / fVar1;
}


