// FUN_0cb50bd0 @ 0xcb50bd0  (thumb)

void FUN_0cb50bd0(float *param_1)

{
  if (sRam2014c400 == 0 && sRam200f1260 == 0) {
    fRam2014c404 = *param_1 * 0.1 + fRam2014c404 * 0.9;
    fRam2014c408 = param_1[1] * 0.1 + fRam2014c408 * 0.9;
    fRam2014c40c = param_1[2] * 0.1 + fRam2014c40c * 0.9;
    fRam2014c410 = param_1[3] * 0.1 + fRam2014c410 * 0.9;
    *param_1 = fRam2014c404;
    param_1[1] = fRam2014c408;
    param_1[2] = fRam2014c40c;
    param_1[3] = fRam2014c410;
    return;
  }
  sRam2014c400 = 0;
  fRam2014c404 = *param_1;
  fRam2014c408 = param_1[1];
  fRam2014c40c = param_1[2];
  fRam2014c410 = param_1[3];
  return;
}


