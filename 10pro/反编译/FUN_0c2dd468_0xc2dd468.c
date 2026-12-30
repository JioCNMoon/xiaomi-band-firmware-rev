// FUN_0c2dd468 @ 0xc2dd468  (thumb)

float FUN_0c2dd468(float param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  
  if (param_3 - 2U < 2) {
    fVar2 = *(float *)(param_2 + 0x3c);
    if (fVar2 == NAN) {
      return 0.0;
    }
    if (fVar2 == NAN) {
      return 0.0;
    }
    if (fVar2 != NAN) {
      if (NAN(fVar2)) {
        fVar2 = *(float *)(param_2 + (uint)*(byte *)(param_3 + 0x2ccfe490) * 4 + 0x2c);
        if (fVar2 == NAN) {
          return 0.0;
        }
        if (fVar2 == NAN) {
          return 0.0;
        }
        if (fVar2 == NAN) goto LAB_0c2dd536;
        if (NAN(fVar2)) {
          fVar2 = *(float *)(param_2 + 0x44);
          if (fVar2 == NAN) {
            return 0.0;
          }
          if (fVar2 == NAN) {
            return 0.0;
          }
          if (fVar2 == NAN) goto LAB_0c2dd536;
          if (NAN(fVar2)) {
            fVar2 = *(float *)(param_2 + 0x4c);
            goto joined_r0x0c2dd59a;
          }
        }
      }
      goto LAB_0c2dd506;
    }
  }
  else {
    fVar2 = *(float *)(param_2 + (uint)*(byte *)(param_3 + 0x2ccfe490) * 4 + 0x2c);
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
        if (fVar2 == NAN) goto LAB_0c2dd536;
        if (NAN(fVar2)) {
          fVar2 = *(float *)(param_2 + 0x4c);
joined_r0x0c2dd59a:
          if ((fVar2 == NAN) || (fVar2 == NAN)) {
            return 0.0;
          }
          if (fVar2 == NAN) goto LAB_0c2dd536;
          if (NAN(fVar2)) {
            return 0.0;
          }
        }
      }
LAB_0c2dd506:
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
      goto LAB_0c2dd524;
    }
  }
LAB_0c2dd536:
  fVar1 = 0.0;
LAB_0c2dd524:
  return param_1 * fVar1 * 0.01;
}


