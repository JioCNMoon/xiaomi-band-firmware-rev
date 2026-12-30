// FUN_0c6adb54 @ 0xc6adb54  (thumb)

float FUN_0c6adb54(float param_1,float param_2,byte *param_3)

{
  bool bVar1;
  bool in_ZR;
  bool in_CY;
  float in_s13;
  float in_s15;
  
  if (((!in_CY || in_ZR) && (*(float *)(param_3 + 8) < 87.0 == NAN(*(float *)(param_3 + 8)))) &&
     (*param_3 - 0x12 < 0xb)) {
    if (param_2 < 180.0 == NAN(param_2)) {
      if ((int)((uint)(param_2 < 200.0) << 0x1f) < 0) {
        in_s15 = in_s15 * 0.8;
      }
    }
    else if (param_2 < in_s13 == (NAN(param_2) || NAN(in_s13))) {
      in_s15 = in_s15 * 0.95;
    }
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


