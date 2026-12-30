// FUN_0c2dcf50 @ 0xc2dcf50  (thumb)

float FUN_0c2dcf50(float param_1,int param_2,int param_3)

{
  char cVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = fRam2ccfe470;
  cVar1 = cRam2ccfe474;
  if (param_3 - 2U < 2) {
    fVar3 = *(float *)(param_2 + 0x60);
    if (fVar3 != NAN) {
      if (fVar3 == NAN) {
        return 0.0;
      }
      if (fVar3 == NAN) goto LAB_0c2dd038;
      if (!NAN(fVar3)) goto LAB_0c2dd008;
      fVar3 = *(float *)(param_2 + (uint)*(byte *)(param_3 + 0x2ccfe490) * 4 + 0x50);
      if (fVar3 != NAN) {
        if (fVar3 == NAN) {
          return 0.0;
        }
        if (fVar3 == NAN) goto LAB_0c2dd038;
        if (!NAN(fVar3)) goto LAB_0c2dd008;
        fVar3 = *(float *)(param_2 + 0x68);
        if (fVar3 != NAN) {
          if (fVar3 == NAN) {
            return 0.0;
          }
          if (fVar3 == NAN) goto LAB_0c2dd038;
          if (!NAN(fVar3)) goto LAB_0c2dd008;
          fVar3 = *(float *)(param_2 + 0x70);
          if (fVar3 != NAN) goto joined_r0x0c2dd09c;
        }
      }
    }
LAB_0c2dcfd4:
    if (cVar1 == '\x01') {
      return fVar2;
    }
    if (cVar1 != '\x02') {
      return NAN;
    }
  }
  else {
    fVar3 = *(float *)(param_2 + (uint)*(byte *)(param_3 + 0x2ccfe490) * 4 + 0x50);
    if (fVar3 == NAN) goto LAB_0c2dcfd4;
    if (fVar3 == NAN) {
      return 0.0;
    }
    if (fVar3 == NAN) {
LAB_0c2dd038:
      param_1 = param_1 * 0.0;
      goto LAB_0c2dd032;
    }
    if (NAN(fVar3)) {
      fVar3 = *(float *)(param_2 + 0x6c);
      if (fVar3 == NAN) goto LAB_0c2dcfd4;
      if (fVar3 == NAN) {
        return 0.0;
      }
      if (fVar3 == NAN) goto LAB_0c2dd038;
      if (NAN(fVar3)) {
        fVar3 = *(float *)(param_2 + 0x70);
        if (fVar3 == NAN) goto LAB_0c2dcfd4;
joined_r0x0c2dd09c:
        if (fVar3 == NAN) {
          return 0.0;
        }
        if (fVar3 == NAN) goto LAB_0c2dd038;
        if (NAN(fVar3)) {
          return 0.0;
        }
      }
    }
LAB_0c2dd008:
    fVar2 = fRam2ccfe478;
    cVar1 = cRam2ccfe47c;
    if (NAN(fVar3)) goto LAB_0c2dcfd4;
    fVar2 = (float)(((uint)fVar3 & 0xbfffffff) + 0x20000000);
    if (-1 < (int)fVar3 << 1) {
      return fVar2;
    }
  }
  param_1 = param_1 * fVar2;
LAB_0c2dd032:
  return param_1 * 0.01;
}


