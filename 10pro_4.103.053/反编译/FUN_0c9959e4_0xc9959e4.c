// FUN_0c9959e4 @ 0xc9959e4  (thumb)

undefined4 FUN_0c9959e4(undefined4 *param_1)

{
  if (cRam2011e214 == '\x01') {
    return 0;
  }
  cRam2011e214 = 0;
  if (param_1 != (undefined4 *)0x0) {
    cRam2011e214 = 1;
    uRam2011e218 = *param_1;
    uRam2011e224 = param_1[3];
    uRam2011e21c = param_1[1];
    uRam2011e220 = param_1[2];
    uRam2011e228 = param_1[4];
    uRam2011e22c = param_1[5];
    return 0;
  }
  return 3;
}


