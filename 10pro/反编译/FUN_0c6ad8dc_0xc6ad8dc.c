// FUN_0c6ad8dc @ 0xc6ad8dc  (thumb)

float FUN_0c6ad8dc(float param_1,float param_2)

{
  bool bVar1;
  float in_s15;
  
  if (param_2 < 150.0 == NAN(param_2)) {
    in_s15 = in_s15 * 0.95;
  }
  else if (param_2 < 145.0 == NAN(param_2)) {
    in_s15 = in_s15 * 0.88;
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


