// FUN_0c6ad734 @ 0xc6ad734  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FUN_0c6ad734(float param_1,float param_2,byte *param_3)

{
  int iVar1;
  bool bVar2;
  float in_s11;
  float in_s12;
  float in_s13;
  float in_s14;
  float in_s15;
  float fVar3;
  
  if (in_s12 == in_s11) {
    if (*param_3 - 0x22 < 5) {
      fVar3 = 1.355;
      goto LAB_0c6ad004;
    }
LAB_0c6ad748:
    if (in_s12 < 63.0 == NAN(in_s12)) {
      if ((in_s12 <= 65.0) && (*param_3 - 0x12 < 0xb)) {
        if (*param_3 == 0x1c) {
          fVar3 = 1.211;
        }
        else if (param_2 < 180.0 == NAN(param_2)) {
          fVar3 = 1.515;
        }
        else if (param_2 < 172.0 == NAN(param_2)) {
          fVar3 = 1.249;
        }
        else {
          bVar2 = param_2 < 168.0 == NAN(param_2);
          fVar3 = (float)((uint)bVar2 * 0x3f7c6a7f + (uint)!bVar2 * 0x3f610625);
        }
        goto LAB_0c6ad004;
      }
    }
    else if ((in_s12 < 60.0 == NAN(in_s12)) && (in_s12 <= 61.0)) {
      if (param_2 < 190.0 == NAN(param_2)) {
        if ((int)((uint)(param_2 < 195.0) << 0x1f) < 0) {
          in_s15 = in_s15 * 0.8;
        }
        else if ((int)((uint)(param_2 < 200.0) << 0x1f) < 0) {
          in_s15 = in_s15 * 0.95;
        }
        else if ((int)((uint)(param_2 < 210.0) << 0x1f) < 0) {
          in_s15 = in_s15 * 1.1;
        }
      }
      else if (param_2 < in_s13 == (NAN(param_2) || NAN(in_s13))) {
        fVar3 = 180.0;
        iVar1 = (uint)(param_2 < 180.0) << 0x1f;
        if (iVar1 < 0) {
          fVar3 = 1.18;
        }
        if (-1 < iVar1) {
          fVar3 = 0.8;
        }
        in_s15 = in_s15 * fVar3;
      }
      else if (param_2 < 155.0 == NAN(param_2)) {
        if ((int)((uint)(param_2 < 160.0) << 0x1f) < 0) {
          in_s15 = in_s15 * 1.15;
        }
        else {
          in_s15 = in_s15 * 1.4;
        }
      }
      else if (param_2 < 150.0 == NAN(param_2)) {
        in_s15 = in_s15 * 0.95;
      }
      else if (param_2 < 145.0 == NAN(param_2)) {
        in_s15 = in_s15 * 0.88;
      }
      goto LAB_0c6ac86c;
    }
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
      if (((in_s14 <= 180.0) && (*(float *)(param_3 + 8) < 87.0 == NAN(*(float *)(param_3 + 8)))) &&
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
        fVar3 = 0.76;
        goto LAB_0c6ad004;
      }
    }
  }
  else {
    if (in_s12 != 67.0) {
      if ((in_s12 == 63.0) && (*param_3 - 0x23 < 6)) {
        fVar3 = 0.846;
        goto LAB_0c6ad004;
      }
      goto LAB_0c6ad748;
    }
    if (5 < *param_3 - 0x23) goto LAB_0c6ad748;
    if ((param_2 < in_s13 == (NAN(param_2) || NAN(in_s13))) &&
       ((int)((uint)(param_2 < 180.0) << 0x1f) < 0)) {
      in_s15 = in_s15 * 0.5;
    }
  }
LAB_0c6ac86c:
  bVar2 = in_s15 < 0.3 == NAN(in_s15);
  fVar3 = (float)((uint)(in_s15 != 0.3 && bVar2) * (int)in_s15 +
                 (uint)(in_s15 == 0.3 || !bVar2) * 0x3e99999a);
LAB_0c6ad004:
  fVar3 = fVar3 * param_1;
  if (param_2 == 0.0 || param_2 < 0.0 != NAN(param_2)) {
    return fVar3;
  }
  if (fVar3 == 0.2 || fVar3 < 0.2 != NAN(fVar3)) {
    return 0.2;
  }
  if (-1 < (int)((uint)(fVar3 < 2.0) << 0x1f)) {
    fVar3 = 2.0;
  }
  return fVar3;
}


