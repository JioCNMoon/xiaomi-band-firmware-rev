// FUN_0cb51014 @ 0xcb51014  (thumb)

void FUN_0cb51014(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar3 = *param_1;
  if (fVar3 < 0.0 != NAN(fVar3)) {
    return;
  }
  if (14.0 < fVar3) {
    if (fVar3 < 31.0 != NAN(fVar3)) {
      return;
    }
    if (fVar3 <= 59.0) {
      fVar2 = 45.0;
LAB_0cb51190:
      fVar1 = fVar3 - fVar2;
      if (fVar1 != 0.0 && fVar1 < 0.0 == NAN(fVar1)) goto LAB_0cb5103e;
    }
    else {
      if (fVar3 < 76.0 != NAN(fVar3)) {
        return;
      }
      if (fVar3 <= 104.0) {
        fVar2 = 90.0;
        goto LAB_0cb51190;
      }
      if (fVar3 < 121.0 != NAN(fVar3)) {
        return;
      }
      if (fVar3 <= 149.0) {
        fVar2 = 135.0;
        goto LAB_0cb51190;
      }
      if (fVar3 < 166.0 != NAN(fVar3)) {
        return;
      }
      if (fVar3 <= 194.0) {
        fVar2 = 180.0;
        goto LAB_0cb51190;
      }
      if (fVar3 < 211.0 != NAN(fVar3)) {
        return;
      }
      if (fVar3 <= 239.0) {
        fVar2 = 225.0;
        goto LAB_0cb51190;
      }
      if (fVar3 < 256.0 != NAN(fVar3)) {
        return;
      }
      if (fVar3 <= 284.0) {
        fVar2 = 270.0;
        goto LAB_0cb51190;
      }
      if (fVar3 < 301.0 != NAN(fVar3)) {
        return;
      }
      if (fVar3 <= 329.0) {
        fVar2 = 315.0;
        goto LAB_0cb51190;
      }
      if (fVar3 < 346.0 != NAN(fVar3)) {
        return;
      }
      fVar2 = 360.0;
      if (360.0 < fVar3) {
        return;
      }
      fVar1 = fVar3 - 360.0;
    }
    if ((int)((uint)(fVar1 < 0.0) << 0x1f) < 0) {
      fVar3 = fVar2 - fVar3;
      if (9.0 < fVar3) {
        fVar3 = (fVar2 - 5.0) + -(fVar3 - 9.0) * 1.8;
      }
      else {
        fVar3 = fVar2 + -fVar3 * 0.5555556;
      }
    }
  }
  else {
    if (fVar3 == 0.0 || fVar3 < 0.0 != NAN(fVar3)) goto LAB_0cb5105a;
    fVar2 = 0.0;
    fVar1 = fVar3;
LAB_0cb5103e:
    if (9.0 < fVar1) {
      *param_1 = fVar2 + 5.0 + (fVar1 - 9.0) * 1.8;
      return;
    }
    fVar3 = fVar2 + fVar1 * 0.5555556;
  }
LAB_0cb5105a:
  *param_1 = fVar3;
  return;
}


