// FUN_0caf301c @ 0xcaf301c  (thumb)

float FUN_0caf301c(int param_1,int param_2)

{
  float *pfVar1;
  float fVar2;
  
  if (param_2 == 0) {
    fVar2 = 0.0;
  }
  else {
    pfVar1 = (float *)(param_1 + (param_2 / 2) * 4);
    fVar2 = *pfVar1;
    if (-1 < param_2 << 0x1f) {
      return (fVar2 + pfVar1[-1]) * 0.5;
    }
  }
  return fVar2;
}


