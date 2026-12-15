// FUN_0c33c614 @ 0xc33c614  (thumb)

float FUN_0c33c614(float param_1,int param_2,int param_3)

{
  char cVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = fRam2cd9f530;
  cVar1 = cRam2cd9f534;
  if (param_3 - 2U < 2) {
    fVar3 = *(float *)(param_2 + 100);
    if (fVar3 != NAN) {
      if (fVar3 == NAN) {
        return 0.0;
      }
      if (fVar3 == NAN) goto LAB_0c33c6fc;
      if (!NAN(fVar3)) goto LAB_0c33c6cc;
      fVar3 = *(float *)(param_2 + (uint)*(byte *)(param_3 + 0x2cd9f54c) * 4 + 0x50);
      if (fVar3 != NAN) {
        if (fVar3 == NAN) {
          return 0.0;
        }
        if (fVar3 == NAN) goto LAB_0c33c6fc;
        if (!NAN(fVar3)) goto LAB_0c33c6cc;
        fVar3 = *(float *)(param_2 + 0x68);
        if (fVar3 != NAN) {
          if (fVar3 == NAN) {
            return 0.0;
          }
          if (fVar3 == NAN) goto LAB_0c33c6fc;
          if (!NAN(fVar3)) goto LAB_0c33c6cc;
          fVar3 = *(float *)(param_2 + 0x70);
          if (fVar3 != NAN) goto joined_r0x0c33c760;
        }
      }
    }
LAB_0c33c698:
    if (cVar1 == '\x01') {
      return fVar2;
    }
    if (cVar1 != '\x02') {
      return NAN;
    }
  }
  else {
    fVar3 = *(float *)(param_2 + (uint)*(byte *)(param_3 + 0x2cd9f54c) * 4 + 0x50);
    if (fVar3 == NAN) goto LAB_0c33c698;
    if (fVar3 == NAN) {
      return 0.0;
    }
    if (fVar3 == NAN) {
LAB_0c33c6fc:
      param_1 = param_1 * 0.0;
      goto LAB_0c33c6f6;
    }
    if (NAN(fVar3)) {
      fVar3 = *(float *)(param_2 + 0x6c);
      if (fVar3 == NAN) goto LAB_0c33c698;
      if (fVar3 == NAN) {
        return 0.0;
      }
      if (fVar3 == NAN) goto LAB_0c33c6fc;
      if (NAN(fVar3)) {
        fVar3 = *(float *)(param_2 + 0x70);
        if (fVar3 == NAN) goto LAB_0c33c698;
joined_r0x0c33c760:
        if (fVar3 == NAN) {
          return 0.0;
        }
        if (fVar3 == NAN) goto LAB_0c33c6fc;
        if (NAN(fVar3)) {
          return 0.0;
        }
      }
    }
LAB_0c33c6cc:
    fVar2 = fRam2cd9f538;
    cVar1 = cRam2cd9f53c;
    if (NAN(fVar3)) goto LAB_0c33c698;
    fVar2 = (float)(((uint)fVar3 & 0xbfffffff) + 0x20000000);
    if (-1 < (int)fVar3 << 1) {
      return fVar2;
    }
  }
  param_1 = param_1 * fVar2;
LAB_0c33c6f6:
  return param_1 * 0.01;
}


