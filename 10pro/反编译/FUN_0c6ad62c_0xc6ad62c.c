// FUN_0c6ad62c @ 0xc6ad62c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FUN_0c6ad62c(float param_1,float param_2,byte *param_3)

{
  bool bVar1;
  float fVar2;
  float in_s13;
  float in_s14;
  float in_s15;
  
  fVar2 = *(float *)(param_3 + 8);
  if (((fVar2 < 75.0 == NAN(fVar2)) && (fVar2 <= 76.0)) && (*param_3 < 0x1f)) {
    if (param_2 < 190.0 == NAN(param_2)) {
      if ((int)((uint)(param_2 < 195.0) << 0x1f) < 0) {
        fVar2 = 0.8;
        goto LAB_0c6ad004;
      }
    }
    else if ((param_2 < 165.0 == NAN(param_2)) && ((int)((uint)(param_2 < in_s13) << 0x1f) < 0)) {
      fVar2 = 1.52;
      goto LAB_0c6ad004;
    }
    goto LAB_0c6ac86c;
  }
  if (fVar2 < 63.0 == NAN(fVar2)) {
    if (65.0 < fVar2) {
      if (fVar2 < 68.0 != NAN(fVar2)) goto LAB_0c6adb58;
      if ((69.0 < fVar2) || (0x19 < *param_3)) {
        if (in_s14 == 168.0) {
          if (*param_3 < 0x2d) {
            if ((param_2 < 180.0 == NAN(param_2)) && ((int)((uint)(param_2 < 190.0) << 0x1f) < 0)) {
              in_s15 = in_s15 * _FUN_0c6ada44;
            }
          }
          else if ((param_2 < in_s13 == (NAN(param_2) || NAN(in_s13))) &&
                  ((int)((uint)(param_2 < 180.0) << 0x1f) < 0)) {
            in_s15 = in_s15 * 0.9;
          }
        }
        else if (in_s14 == 166.0) {
          if ((*(float *)(param_3 + 8) <= 60.0) && (*param_3 - 0x12 < 0xb)) {
            if (param_2 < 180.0 == NAN(param_2)) {
              if ((int)((uint)(param_2 < 200.0) << 0x1f) < 0) {
                in_s15 = in_s15 * 0.8;
              }
            }
            else if (param_2 < in_s13 == (NAN(param_2) || NAN(in_s13))) {
              in_s15 = in_s15 * 0.95;
            }
          }
        }
        else if (in_s14 < 179.0 == NAN(in_s14)) {
          if (in_s14 <= 180.0) goto LAB_0c6adb58;
        }
        else if (in_s14 == 172.0) {
          if (*(float *)(param_3 + 8) == 62.0) {
            if (*param_3 - 0x28 < 6) {
              if (param_2 < 180.0 == NAN(param_2)) {
                if ((int)((uint)(param_2 < 190.0) << 0x1f) < 0) {
                  in_s15 = in_s15 * 0.9;
                }
              }
              else if ((param_2 < 160.0 == NAN(param_2)) &&
                      ((int)((uint)(param_2 < in_s13) << 0x1f) < 0)) {
                in_s15 = in_s15 * 1.2;
              }
            }
          }
          else if ((*(float *)(param_3 + 8) == 71.0) && (*param_3 - 0x23 < 0xb)) {
            fVar2 = 0.76;
            goto LAB_0c6ad004;
          }
        }
      }
      else if ((param_2 < _FUN_0c6ad9fc == (NAN(param_2) || NAN(_FUN_0c6ad9fc))) &&
              ((int)((uint)(param_2 < 130.0) << 0x1f) < 0)) {
        fVar2 = 1.2;
        goto LAB_0c6ad004;
      }
    }
    else {
      if (0x1c < *param_3) goto LAB_0c6adb58;
      if ((param_2 < 160.0 == NAN(param_2)) && ((int)((uint)(param_2 < in_s13) << 0x1f) < 0)) {
        fVar2 = 0.85;
        goto LAB_0c6ad004;
      }
    }
  }
  else {
LAB_0c6adb58:
    if ((*(float *)(param_3 + 8) < 87.0 == NAN(*(float *)(param_3 + 8))) && (*param_3 - 0x12 < 0xb))
    {
      if (param_2 < 180.0 == NAN(param_2)) {
        if ((int)((uint)(param_2 < 200.0) << 0x1f) < 0) {
          in_s15 = in_s15 * 0.8;
        }
      }
      else if (param_2 < in_s13 == (NAN(param_2) || NAN(in_s13))) {
        in_s15 = in_s15 * 0.95;
      }
    }
  }
LAB_0c6ac86c:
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


