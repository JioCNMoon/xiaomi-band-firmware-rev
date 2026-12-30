// FUN_0c5fd674 @ 0xc5fd674  (thumb)

void FUN_0c5fd674(float param_1,int param_2,int param_3,int param_4)

{
  if (-1 < param_4 << 0x1f) {
    param_1 = fRam2012547c;
  }
  if (param_3 != 0) {
    fRam2012547c = param_1 + (float)(longlong)param_2 * 0.1;
    return;
  }
  fRam2012547c = param_1 - (float)(longlong)param_2 * 0.1;
  return;
}


