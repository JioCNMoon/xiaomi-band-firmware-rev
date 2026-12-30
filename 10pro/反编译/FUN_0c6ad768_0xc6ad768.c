// FUN_0c6ad768 @ 0xc6ad768  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FUN_0c6ad768(float param_1,float param_2,byte *param_3,undefined4 param_4,undefined4 param_5,
                  int param_6)

{
  bool bVar1;
  float in_s13;
  float in_s14;
  float in_s15;
  float fVar2;
  
  if (param_6 - 0x12U < 0xb) {
    if (param_6 == 0x1c) {
      fVar2 = 1.211;
    }
    else if (param_2 < 180.0 == NAN(param_2)) {
      fVar2 = 1.515;
    }
    else if (param_2 < 172.0 == NAN(param_2)) {
      fVar2 = 1.249;
    }
    else {
      bVar1 = param_2 < 168.0 == NAN(param_2);
      fVar2 = (float)((uint)bVar1 * 0x3f7c6a7f + (uint)!bVar1 * 0x3f610625);
    }
  }
  else {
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
        fVar2 = 0.76;
        goto LAB_0c6ad004;
      }
    }
    bVar1 = in_s15 < 0.3 == NAN(in_s15);
    fVar2 = (float)((uint)(in_s15 != 0.3 && bVar1) * (int)in_s15 +
                   (uint)(in_s15 == 0.3 || !bVar1) * 0x3e99999a);
  }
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


