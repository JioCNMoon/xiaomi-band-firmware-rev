// FUN_0c6add50 @ 0xc6add50  (thumb)

float FUN_0c6add50(float param_1,float param_2,byte *param_3)

{
  bool bVar1;
  undefined4 in_fpscr;
  float in_s14;
  float fVar2;
  float in_s15;
  
  if (((byte)((uint)in_fpscr >> 0x1e) & 1) == 0) {
    if (in_s14 == 50.0) {
      if (((param_2 < 180.0 == NAN(param_2)) && (param_2 <= 190.0)) && (*param_3 - 0x14 < 0x19)) {
        fVar2 = 0.7;
        goto LAB_0c6ad004;
      }
      if ((*param_3 - 0x33 < 9) && (param_2 < 180.0 == NAN(param_2))) {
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
    }
  }
  else if (*param_3 - 0x31 < 5) {
    fVar2 = 0.865;
    goto LAB_0c6ad004;
  }
  bVar1 = in_s15 < 0.3 == NAN(in_s15);
  fVar2 = (float)((uint)(in_s15 != 0.3 && bVar1) * (int)in_s15 +
                 (uint)(in_s15 == 0.3 || !bVar1) * 0x3e99999a);
LAB_0c6ad004:
  fVar2 = fVar2 * param_1;
  if (param_2 == 0.0 || param_2 < 0.0 != NAN(param_2)) {
    return fVar2;
  }
  if (fVar2 == 0.2 || fVar2 < 0.2 != NAN(fVar2)) {
    return 0.2;
  }
  if (-1 < (int)((uint)(fVar2 < 2.0) << 0x1f)) {
    fVar2 = 2.0;
  }
  return fVar2;
}


