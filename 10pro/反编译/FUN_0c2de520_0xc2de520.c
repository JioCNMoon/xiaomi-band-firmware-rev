// FUN_0c2de520 @ 0xc2de520  (thumb)

float FUN_0c2de520(int param_1)

{
  float fVar1;
  
  if (*(int *)(param_1 + 0x1f8) == 0) {
    return 0.0;
  }
  fVar1 = *(float *)(param_1 + 0x24);
  if (NAN(fVar1)) {
    if (*(char *)(param_1 + 4) < '\0') {
      fVar1 = 1.0;
    }
    else {
      fVar1 = *(float *)(param_1 + 0x1c);
      if (NAN(fVar1)) {
        return 0.0;
      }
      if (-1 < (int)((uint)(fVar1 < 0.0) << 0x1f)) {
        return 0.0;
      }
      fVar1 = -fVar1;
    }
  }
  return fVar1;
}


