// FUN_0c923074 @ 0xc923074  (thumb)

void FUN_0c923074(float param_1,int param_2,int param_3,int param_4)

{
  if (-1 < param_4 << 0x1f) {
    param_1 = fRam2011aa70;
  }
  if (param_3 != 0) {
    fRam2011aa70 = param_1 + (float)(longlong)param_2 * 0.1;
    return;
  }
  fRam2011aa70 = param_1 - (float)(longlong)param_2 * 0.1;
  return;
}


