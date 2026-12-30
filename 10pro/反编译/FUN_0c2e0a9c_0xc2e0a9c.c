// FUN_0c2e0a9c @ 0xc2e0a9c  (thumb)

void FUN_0c2e0a9c(float param_1,float param_2,undefined4 param_3,int param_4,uint param_5)

{
  char cVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar2 = fRam2ccfe470;
  if (param_5 < 2) {
    fVar3 = *(float *)(param_4 + 200);
    if (fVar3 == NAN) {
      fVar2 = 0.0;
    }
    else {
      cVar1 = cRam2ccfe474;
      if (fVar3 == NAN) {
LAB_0c2e0c54:
        if (cVar1 != '\x01') {
          if (cVar1 == '\x02') goto LAB_0c2e0b56;
          fVar2 = NAN;
        }
      }
      else {
        if (fVar3 == NAN) {
          fVar2 = 0.0;
        }
        else {
          fVar2 = fRam2ccfe478;
          cVar1 = cRam2ccfe47c;
          if (NAN(fVar3)) goto LAB_0c2e0c54;
          fVar2 = (float)(((uint)fVar3 & 0xbfffffff) + 0x20000000);
          if (-1 < (int)fVar3 << 1) goto LAB_0c2e0b62;
        }
LAB_0c2e0b56:
        fVar2 = param_2 * fVar2 * 0.01;
      }
    }
LAB_0c2e0b62:
    fVar3 = *(float *)(param_4 + 0xd0);
    if (fVar3 == NAN) goto LAB_0c2e0bd0;
LAB_0c2e0b6c:
    fVar4 = fRam2ccfe470;
    cVar1 = cRam2ccfe474;
    if (fVar3 == NAN) {
LAB_0c2e0c0c:
      if (cVar1 != '\x01') {
        if (cVar1 != '\x02') goto LAB_0c2e0bde;
LAB_0c2e0c14:
        fVar4 = param_2 * fVar4 * 0.01;
      }
LAB_0c2e0c20:
      if (fVar4 == 0.0 || fVar4 < 0.0 != NAN(fVar4)) goto LAB_0c2e0b88;
    }
    else {
      if (fVar3 != NAN) {
        fVar4 = fRam2ccfe478;
        cVar1 = cRam2ccfe47c;
        if (NAN(fVar3)) goto LAB_0c2e0c0c;
        fVar4 = (float)(((uint)fVar3 & 0xbfffffff) + 0x20000000);
        if ((int)fVar3 << 1 < 0) goto LAB_0c2e0c14;
        goto LAB_0c2e0c20;
      }
      fVar4 = param_2 * 0.0 * 0.01;
LAB_0c2e0b88:
      if (fVar4 != 0.0) goto LAB_0c2e0bde;
    }
    if (param_1 != fVar4 && param_1 < fVar4 == (NAN(param_1) || NAN(fVar4))) goto LAB_0c2e0aba;
  }
  else {
    fVar4 = param_1;
    if (1 < param_5 - 2) goto LAB_0c2e0aba;
    fVar3 = *(float *)(param_4 + 0xc4);
    if (fVar3 == NAN) {
      fVar2 = 0.0;
    }
    else {
      cVar1 = cRam2ccfe474;
      if (fVar3 == NAN) {
LAB_0c2e0c78:
        if (cVar1 != '\x01') {
          if (cVar1 == '\x02') goto LAB_0c2e0b2c;
          fVar2 = NAN;
        }
      }
      else {
        if (fVar3 == NAN) {
          fVar2 = 0.0;
        }
        else {
          fVar2 = fRam2ccfe478;
          cVar1 = cRam2ccfe47c;
          if (NAN(fVar3)) goto LAB_0c2e0c78;
          fVar2 = (float)(((uint)fVar3 & 0xbfffffff) + 0x20000000);
          if (-1 < (int)fVar3 << 1) goto LAB_0c2e0bc6;
        }
LAB_0c2e0b2c:
        fVar2 = param_2 * fVar2 * 0.01;
      }
    }
LAB_0c2e0bc6:
    fVar3 = *(float *)(param_4 + 0xcc);
    if (fVar3 != NAN) goto LAB_0c2e0b6c;
LAB_0c2e0bd0:
    fVar4 = 0.0;
    if (param_1 != 0.0 && param_1 < 0.0 == NAN(param_1)) goto LAB_0c2e0aba;
  }
LAB_0c2e0bde:
  if (((fVar2 != 0.0 && fVar2 < 0.0 == NAN(fVar2)) || (fVar4 = param_1, fVar2 == 0.0)) &&
     (fVar4 = param_1, (int)((uint)(param_1 < fVar2) << 0x1f) < 0)) {
    fVar4 = fVar2;
  }
LAB_0c2e0aba:
  fVar2 = (float)FUN_0c2dea60(param_3,param_4,param_5);
  fVar3 = (float)FUN_0c2debe0(param_3,param_4,param_5);
  FUN_0c2dc5a0(fVar4,fVar2 + fVar3);
  return;
}


