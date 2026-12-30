// FUN_0c2dd5c4 @ 0xc2dd5c4  (thumb)

float FUN_0c2dd5c4(float param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  
  if (param_3 - 2U < 2) {
    fVar2 = *(float *)(param_2 + 0x40);
    if (fVar2 == NAN) {
      return 0.0;
    }
    if (fVar2 == NAN) {
      return 0.0;
    }
    if (fVar2 != NAN) {
      if (NAN(fVar2)) {
        fVar2 = *(float *)(param_2 + (uint)*(byte *)(param_3 + 0x2ccfe48c) * 4 + 0x2c);
        if (fVar2 == NAN) {
          return 0.0;
        }
        if (fVar2 == NAN) {
          return 0.0;
        }
        if (fVar2 == NAN) goto LAB_0c2dd692;
        if (NAN(fVar2)) {
          fVar2 = *(float *)(param_2 + 0x44);
          if (fVar2 == NAN) {
            return 0.0;
          }
          if (fVar2 == NAN) {
            return 0.0;
          }
          if (fVar2 == NAN) goto LAB_0c2dd692;
          if (NAN(fVar2)) {
            fVar2 = *(float *)(param_2 + 0x4c);
            goto joined_r0x0c2dd6f6;
          }
        }
      }
      goto LAB_0c2dd662;
    }
  }
  else {
    fVar2 = *(float *)(param_2 + (uint)*(byte *)(param_3 + 0x2ccfe48c) * 4 + 0x2c);
    if (fVar2 == NAN) {
      return 0.0;
    }
    if (fVar2 == NAN) {
      return 0.0;
    }
    if (fVar2 != NAN) {
      if (NAN(fVar2)) {
        fVar2 = *(float *)(param_2 + 0x48);
        if (fVar2 == NAN) {
          return 0.0;
        }
        if (fVar2 == NAN) {
          return 0.0;
        }
        if (fVar2 == NAN) goto LAB_0c2dd692;
        if (NAN(fVar2)) {
          fVar2 = *(float *)(param_2 + 0x4c);
joined_r0x0c2dd6f6:
          if ((fVar2 == NAN) || (fVar2 == NAN)) {
            return 0.0;
          }
          if (fVar2 == NAN) goto LAB_0c2dd692;
          if (NAN(fVar2)) {
            return 0.0;
          }
        }
      }
LAB_0c2dd662:
      if (NAN(fVar2)) {
        if (cRam2ccfe47c == '\x01') {
          return fRam2ccfe478;
        }
        fVar1 = fRam2ccfe478;
        if (cRam2ccfe47c != '\x02') {
          return NAN;
        }
      }
      else {
        fVar1 = (float)(((uint)fVar2 & 0xbfffffff) + 0x20000000);
        if (-1 < (int)fVar2 << 1) {
          return fVar1;
        }
      }
      goto LAB_0c2dd680;
    }
  }
LAB_0c2dd692:
  fVar1 = 0.0;
LAB_0c2dd680:
  return param_1 * fVar1 * 0.01;
}


