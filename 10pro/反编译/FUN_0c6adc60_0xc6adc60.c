// FUN_0c6adc60 @ 0xc6adc60  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FUN_0c6adc60(float param_1,float param_2,byte *param_3)

{
  bool bVar1;
  float in_s13;
  float in_s14;
  float in_s15;
  float fVar2;
  
  if (in_s14 == 161.0) {
    if ((*(float *)(param_3 + 8) == 65.0) && (*param_3 - 0x2c < 7)) {
      fVar2 = 0.887;
      goto LAB_0c6ad004;
    }
  }
  else if (in_s14 == _FUN_0c6ada8c) {
    if (*(float *)(param_3 + 8) == 50.0) {
      if (*param_3 - 0x18 < 7) {
        if (param_2 != 200.0 && param_2 < 200.0 == NAN(param_2)) {
          fVar2 = 1.48;
          goto LAB_0c6ad004;
        }
        if (param_2 != 190.0 && param_2 < 190.0 == NAN(param_2)) {
          fVar2 = 1.43;
          goto LAB_0c6ad004;
        }
        if (param_2 != 180.0 && param_2 < 180.0 == NAN(param_2)) {
          fVar2 = 1.38;
          goto LAB_0c6ad004;
        }
        if (param_2 != 175.0 && param_2 < 175.0 == NAN(param_2)) {
          fVar2 = 1.28;
          goto LAB_0c6ad004;
        }
        if (param_2 != 170.0 && param_2 < 170.0 == NAN(param_2)) {
          fVar2 = 1.25;
          goto LAB_0c6ad004;
        }
        if (param_2 < in_s13 == (NAN(param_2) || NAN(in_s13))) {
          fVar2 = 1.2;
          goto LAB_0c6ad004;
        }
        if (param_2 != 160.0 && param_2 < 160.0 == NAN(param_2)) {
          fVar2 = 1.15;
          goto LAB_0c6ad004;
        }
      }
    }
    else if (((*(float *)(param_3 + 8) == 48.0) && (*param_3 - 0x28 < 5)) &&
            (param_2 < 180.0 == NAN(param_2))) {
      if (190.0 < param_2) {
        if (param_2 <= 200.0) {
          in_s15 = in_s15 * 1.3;
        }
      }
      else {
        in_s15 = in_s15 * 1.4;
      }
    }
  }
  else if (in_s14 == 160.0) {
    if (*(float *)(param_3 + 8) == 51.0) {
      if (*param_3 - 0x31 < 5) {
        fVar2 = 0.865;
        goto LAB_0c6ad004;
      }
    }
    else if (*(float *)(param_3 + 8) == 50.0) {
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
  else if (in_s14 == 168.0) {
    if (((*(float *)(param_3 + 8) == 55.0) && (*param_3 - 0x28 < 5)) &&
       ((param_2 < 180.0 == NAN(param_2) && (param_2 <= _FUN_0c6ae0c8)))) {
      in_s15 = in_s15 * 1.4;
    }
  }
  else if (((in_s14 == 158.0) && (*(float *)(param_3 + 8) == 45.0)) && (*param_3 - 0x1c < 7)) {
    if (param_2 < 210.0 == NAN(param_2)) {
      if (param_2 <= 220.0) {
        in_s15 = in_s15 * 1.3;
      }
    }
    else if (param_2 < 200.0 == NAN(param_2)) {
      in_s15 = in_s15 * 1.2;
    }
    else if (param_2 < _FUN_0c6ae0c8 == (NAN(param_2) || NAN(_FUN_0c6ae0c8))) {
      in_s15 = in_s15 * 1.1;
    }
    else if (param_2 < 180.0 == NAN(param_2)) {
      in_s15 = in_s15 * 0.95;
    }
    else if (param_2 < 170.0 == NAN(param_2)) {
      in_s15 = in_s15 * 0.9;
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


