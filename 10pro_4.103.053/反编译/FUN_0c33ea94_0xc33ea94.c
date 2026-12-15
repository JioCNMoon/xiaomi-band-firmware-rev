// FUN_0c33ea94 @ 0xc33ea94  (thumb)

float FUN_0c33ea94(float param_1,float param_2,int param_3,uint param_4)

{
  int iVar1;
  char cVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar4 = fRam2cd9f530;
  if (param_4 < 2) {
    fVar3 = *(float *)(param_3 + 0xd4);
    if (fVar3 == NAN) {
      fVar4 = 0.0;
    }
    else {
      cVar2 = cRam2cd9f534;
      if (fVar3 == NAN) {
LAB_0c33ec16:
        if (cVar2 != '\x01') {
          if (cVar2 == '\x02') goto LAB_0c33eb14;
          fVar4 = NAN;
        }
      }
      else {
        if (fVar3 == NAN) {
          fVar4 = 0.0;
        }
        else {
          fVar4 = fRam2cd9f538;
          cVar2 = cRam2cd9f53c;
          if (NAN(fVar3)) goto LAB_0c33ec16;
          fVar4 = (float)(((uint)fVar3 & 0xbfffffff) + 0x20000000);
          if (-1 < (int)fVar3 << 1) goto LAB_0c33eb20;
        }
LAB_0c33eb14:
        fVar4 = param_2 * fVar4 * 0.01;
      }
    }
LAB_0c33eb20:
    fVar3 = *(float *)(param_3 + 0xdc);
  }
  else {
    if (1 < param_4 - 2) {
      return param_1;
    }
    fVar3 = *(float *)(param_3 + 0xd0);
    if (fVar3 == NAN) {
      fVar4 = 0.0;
    }
    else {
      cVar2 = cRam2cd9f534;
      if (fVar3 == NAN) {
LAB_0c33ec3a:
        if (cVar2 != '\x01') {
          if (cVar2 == '\x02') goto LAB_0c33eae8;
          fVar4 = NAN;
        }
      }
      else {
        if (fVar3 == NAN) {
          fVar4 = 0.0;
        }
        else {
          fVar4 = fRam2cd9f538;
          cVar2 = cRam2cd9f53c;
          if (NAN(fVar3)) goto LAB_0c33ec3a;
          fVar4 = (float)(((uint)fVar3 & 0xbfffffff) + 0x20000000);
          if (-1 < (int)fVar3 << 1) goto LAB_0c33eb8a;
        }
LAB_0c33eae8:
        fVar4 = param_2 * fVar4 * 0.01;
      }
    }
LAB_0c33eb8a:
    fVar3 = *(float *)(param_3 + 0xd8);
  }
  if (fVar3 == NAN) {
    if (param_1 != 0.0 && param_1 < 0.0 == NAN(param_1)) {
      return 0.0;
    }
    goto LAB_0c33eba2;
  }
  fVar5 = fRam2cd9f530;
  cVar2 = cRam2cd9f534;
  if (fVar3 == NAN) {
LAB_0c33ebce:
    if (cVar2 != '\x01') {
      if (cVar2 != '\x02') goto LAB_0c33eba2;
LAB_0c33ebd6:
      fVar5 = param_2 * fVar5 * 0.01;
    }
LAB_0c33ebe2:
    if (fVar5 == 0.0 || fVar5 < 0.0 != NAN(fVar5)) goto LAB_0c33eb46;
  }
  else {
    if (fVar3 != NAN) {
      fVar5 = fRam2cd9f538;
      cVar2 = cRam2cd9f53c;
      if (NAN(fVar3)) goto LAB_0c33ebce;
      fVar5 = (float)(((uint)fVar3 & 0xbfffffff) + 0x20000000);
      if ((int)fVar3 << 1 < 0) goto LAB_0c33ebd6;
      goto LAB_0c33ebe2;
    }
    fVar5 = param_2 * 0.0 * 0.01;
LAB_0c33eb46:
    if (fVar5 != 0.0) goto LAB_0c33eba2;
  }
  if (param_1 != fVar5 && param_1 < fVar5 == (NAN(param_1) || NAN(fVar5))) {
    return fVar5;
  }
LAB_0c33eba2:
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


