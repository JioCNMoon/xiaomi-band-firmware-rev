// FUN_0cb50a8c @ 0xcb50a8c  (thumb)

void FUN_0cb50a8c(float *param_1)

{
  if (sRam2014c414 == 0 && sRam200f12d0 == 0) {
    fRam2014c424 = fRam2014c424 + param_1[3] * 0.0;
    fRam2014c420 = fRam2014c420 + param_1[2] * 0.0;
    fRam2014c418 = fRam2014c418 + *param_1 * 0.0;
    fRam2014c41c = fRam2014c41c + param_1[1] * 0.0;
    *param_1 = fRam2014c418;
    param_1[1] = fRam2014c41c;
    param_1[2] = fRam2014c420;
    param_1[3] = fRam2014c424;
    return;
  }
  sRam2014c414 = 0;
  fRam2014c418 = *param_1;
  fRam2014c41c = param_1[1];
  fRam2014c420 = param_1[2];
  fRam2014c424 = param_1[3];
  return;
}


