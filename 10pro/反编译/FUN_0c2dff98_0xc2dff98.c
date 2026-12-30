// FUN_0c2dff98 @ 0xc2dff98  (thumb)

float FUN_0c2dff98(float param_1,float param_2,int param_3,uint param_4)

{
  int iVar1;
  char cVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar4 = fRam2ccfe470;
  if (param_4 < 2) {
    fVar3 = *(float *)(param_3 + 200);
    if (fVar3 == NAN) {
      fVar4 = 0.0;
    }
    else {
      cVar2 = cRam2ccfe474;
      if (fVar3 == NAN) {
LAB_0c2e011a:
        if (cVar2 != '\x01') {
          if (cVar2 == '\x02') goto LAB_0c2e0018;
          fVar4 = NAN;
        }
      }
      else {
        if (fVar3 == NAN) {
          fVar4 = 0.0;
        }
        else {
          fVar4 = fRam2ccfe478;
          cVar2 = cRam2ccfe47c;
          if (NAN(fVar3)) goto LAB_0c2e011a;
          fVar4 = (float)(((uint)fVar3 & 0xbfffffff) + 0x20000000);
          if (-1 < (int)fVar3 << 1) goto LAB_0c2e0024;
        }
LAB_0c2e0018:
        fVar4 = param_2 * fVar4 * 0.01;
      }
    }
LAB_0c2e0024:
    fVar3 = *(float *)(param_3 + 0xd0);
  }
  else {
    if (1 < param_4 - 2) {
      return param_1;
    }
    fVar3 = *(float *)(param_3 + 0xc4);
    if (fVar3 == NAN) {
      fVar4 = 0.0;
    }
    else {
      cVar2 = cRam2ccfe474;
      if (fVar3 == NAN) {
LAB_0c2e013e:
        if (cVar2 != '\x01') {
          if (cVar2 == '\x02') goto LAB_0c2dffec;
          fVar4 = NAN;
        }
      }
      else {
        if (fVar3 == NAN) {
          fVar4 = 0.0;
        }
        else {
          fVar4 = fRam2ccfe478;
          cVar2 = cRam2ccfe47c;
          if (NAN(fVar3)) goto LAB_0c2e013e;
          fVar4 = (float)(((uint)fVar3 & 0xbfffffff) + 0x20000000);
          if (-1 < (int)fVar3 << 1) goto LAB_0c2e008e;
        }
LAB_0c2dffec:
        fVar4 = param_2 * fVar4 * 0.01;
      }
    }
LAB_0c2e008e:
    fVar3 = *(float *)(param_3 + 0xcc);
  }
  if (fVar3 == NAN) {
    if (param_1 != 0.0 && param_1 < 0.0 == NAN(param_1)) {
      return 0.0;
    }
    goto LAB_0c2e00a6;
  }
  fVar5 = fRam2ccfe470;
  cVar2 = cRam2ccfe474;
  if (fVar3 == NAN) {
LAB_0c2e00d2:
    if (cVar2 != '\x01') {
      if (cVar2 != '\x02') goto LAB_0c2e00a6;
LAB_0c2e00da:
      fVar5 = param_2 * fVar5 * 0.01;
    }
LAB_0c2e00e6:
    if (fVar5 == 0.0 || fVar5 < 0.0 != NAN(fVar5)) goto LAB_0c2e004a;
  }
  else {
    if (fVar3 != NAN) {
      fVar5 = fRam2ccfe478;
      cVar2 = cRam2ccfe47c;
      if (NAN(fVar3)) goto LAB_0c2e00d2;
      fVar5 = (float)(((uint)fVar3 & 0xbfffffff) + 0x20000000);
      if ((int)fVar3 << 1 < 0) goto LAB_0c2e00da;
      goto LAB_0c2e00e6;
    }
    fVar5 = param_2 * 0.0 * 0.01;
LAB_0c2e004a:
    if (fVar5 != 0.0) goto LAB_0c2e00a6;
  }
  if (param_1 != fVar5 && param_1 < fVar5 == (NAN(param_1) || NAN(fVar5))) {
    return fVar5;
  }
LAB_0c2e00a6:
  if ((fVar4 == 0.0 || fVar4 < 0.0 != NAN(fVar4)) && (fVar4 != 0.0)) {
    return param_1;
  }
  iVar1 = (uint)(param_1 < fVar4) << 0x1f;
  fVar3 = param_1;
  if (iVar1 < 0) {
    fVar3 = fVar4;
  }
  if (-1 < iVar1) {
    fVar3 = param_1;
  }
  return fVar3;
}


