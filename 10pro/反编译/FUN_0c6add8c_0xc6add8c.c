// FUN_0c6add8c @ 0xc6add8c  (thumb)

float FUN_0c6add8c(float param_1,float param_2)

{
  bool bVar1;
  byte bVar2;
  int in_r3;
  undefined4 in_fpscr;
  float in_s14;
  float fVar3;
  float in_s15;
  
  bVar2 = (byte)((uint)in_fpscr >> 0x18);
  if (((bool)(bVar2 >> 5 & 1) && !(bool)(bVar2 >> 6 & 1)) || (0x18 < in_r3 - 0x14U)) {
    if ((in_r3 - 0x33U < 9) && (param_2 < in_s14 == (NAN(param_2) || NAN(in_s14)))) {
      if (185.0 < param_2) {
        if (190.0 < param_2) {
          if (param_2 <= 195.0) {
            in_s15 = in_s15 * 0.9;
          }
        }
        else {
          in_s15 = in_s15 * 0.88;
        }
      }
      else {
        in_s15 = in_s15 * 0.91;
      }
    }
    bVar1 = in_s15 < 0.3 == NAN(in_s15);
    fVar3 = (float)((uint)(in_s15 != 0.3 && bVar1) * (int)in_s15 +
                   (uint)(in_s15 == 0.3 || !bVar1) * 0x3e99999a);
  }
  else {
    fVar3 = 0.7;
  }
  fVar3 = fVar3 * param_1;
  if (param_2 != 0.0 && param_2 < 0.0 == NAN(param_2)) {
    if (fVar3 != 0.2 && fVar3 < 0.2 == NAN(fVar3)) {
      if (-1 < (int)((uint)(fVar3 < 2.0) << 0x1f)) {
        fVar3 = 2.0;
      }
      return fVar3;
    }
    return 0.2;
  }
  return fVar3;
}


