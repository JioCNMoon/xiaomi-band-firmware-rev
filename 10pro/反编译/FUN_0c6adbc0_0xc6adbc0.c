// FUN_0c6adbc0 @ 0xc6adbc0  (thumb)

float FUN_0c6adbc0(float param_1,float param_2,byte *param_3)

{
  bool bVar1;
  undefined4 in_fpscr;
  float in_s13;
  float fVar2;
  float in_s15;
  
  if (((byte)((uint)in_fpscr >> 0x1e) & 1) != 0) {
    if (*(float *)(param_3 + 8) == 62.0) {
      if (*param_3 - 0x28 < 6) {
        if (param_2 < 180.0 == NAN(param_2)) {
          if ((int)((uint)(param_2 < 190.0) << 0x1f) < 0) {
            in_s15 = in_s15 * 0.9;
          }
        }
        else if ((param_2 < 160.0 == NAN(param_2)) && ((int)((uint)(param_2 < in_s13) << 0x1f) < 0))
        {
          in_s15 = in_s15 * 1.2;
        }
      }
    }
    else if ((*(float *)(param_3 + 8) == 71.0) && (*param_3 - 0x23 < 0xb)) {
      fVar2 = 0.76;
      goto LAB_0c6ad004;
    }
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


