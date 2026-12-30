// FUN_0c6ad7d0 @ 0xc6ad7d0  (thumb)

float FUN_0c6ad7d0(float param_1,float param_2)

{
  bool bVar1;
  char in_NG;
  char in_OV;
  float in_s15;
  
  if ((in_NG == in_OV) && ((int)((uint)(param_2 < 180.0) << 0x1f) < 0)) {
    in_s15 = in_s15 * 0.5;
  }
  bVar1 = in_s15 < 0.3 == NAN(in_s15);
  param_1 = (float)((uint)(in_s15 != 0.3 && bVar1) * (int)in_s15 +
                   (uint)(in_s15 == 0.3 || !bVar1) * 0x3e99999a) * param_1;
  if (param_2 != 0.0 && param_2 < 0.0 == NAN(param_2)) {
    if (param_1 != 0.2 && param_1 < 0.2 == NAN(param_1)) {
      if (-1 < (int)((uint)(param_1 < 2.0) << 0x1f)) {
        param_1 = 2.0;
      }
      return param_1;
    }
    return 0.2;
  }
  return param_1;
}


