// FUN_0c0cd940 @ 0xc0cd940  (thumb)

float FUN_0c0cd940(float param_1)

{
  if (param_1 == 180.0 || param_1 < 180.0 != NAN(param_1)) {
    if ((int)((uint)(param_1 < -180.0) << 0x1f) < 0) {
      param_1 = param_1 + 360.0;
    }
    return param_1;
  }
  return param_1 - 360.0;
}


