// FUN_0c33f5d0 @ 0xc33f5d0  (thumb)

float FUN_0c33f5d0(float param_1,float param_2,undefined4 param_3,int param_4,uint param_5)

{
  char cVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar3 = fRam2cd9f530;
  if (param_5 < 2) {
    fVar4 = *(float *)(param_4 + 0xd4);
    if (fVar4 == NAN) {
      fVar3 = 0.0;
    }
    else {
      cVar1 = cRam2cd9f534;
      if (fVar4 == NAN) {
LAB_0c33f78a:
        if (cVar1 != '\x01') {
          if (cVar1 == '\x02') goto LAB_0c33f68c;
          fVar3 = NAN;
        }
      }
      else {
        if (fVar4 == NAN) {
          fVar3 = 0.0;
        }
        else {
          fVar3 = fRam2cd9f538;
          cVar1 = cRam2cd9f53c;
          if (NAN(fVar4)) goto LAB_0c33f78a;
          fVar3 = (float)(((uint)fVar4 & 0xbfffffff) + 0x20000000);
          if (-1 < (int)fVar4 << 1) goto LAB_0c33f698;
        }
LAB_0c33f68c:
        fVar3 = param_2 * fVar3 * 0.01;
      }
    }
LAB_0c33f698:
    fVar4 = *(float *)(param_4 + 0xdc);
    if (fVar4 == NAN) goto LAB_0c33f706;
LAB_0c33f6a2:
    fVar2 = fRam2cd9f530;
    cVar1 = cRam2cd9f534;
    if (fVar4 == NAN) {
LAB_0c33f742:
      if (cVar1 != '\x01') {
        if (cVar1 != '\x02') goto LAB_0c33f714;
LAB_0c33f74a:
        fVar2 = param_2 * fVar2 * 0.01;
      }
LAB_0c33f756:
      if (fVar2 == 0.0 || fVar2 < 0.0 != NAN(fVar2)) goto LAB_0c33f6be;
    }
    else {
      if (fVar4 != NAN) {
        fVar2 = fRam2cd9f538;
        cVar1 = cRam2cd9f53c;
        if (NAN(fVar4)) goto LAB_0c33f742;
        fVar2 = (float)(((uint)fVar4 & 0xbfffffff) + 0x20000000);
        if ((int)fVar4 << 1 < 0) goto LAB_0c33f74a;
        goto LAB_0c33f756;
      }
      fVar2 = param_2 * 0.0 * 0.01;
LAB_0c33f6be:
      if (fVar2 != 0.0) goto LAB_0c33f714;
    }
    if (param_1 != fVar2 && param_1 < fVar2 == (NAN(param_1) || NAN(fVar2))) goto LAB_0c33f5ee;
  }
  else {
    fVar2 = param_1;
    if (1 < param_5 - 2) goto LAB_0c33f5ee;
    fVar4 = *(float *)(param_4 + 0xd0);
    if (fVar4 == NAN) {
      fVar3 = 0.0;
    }
    else {
      cVar1 = cRam2cd9f534;
      if (fVar4 == NAN) {
LAB_0c33f7ae:
        if (cVar1 != '\x01') {
          if (cVar1 == '\x02') goto LAB_0c33f662;
          fVar3 = NAN;
        }
      }
      else {
        if (fVar4 == NAN) {
          fVar3 = 0.0;
        }
        else {
          fVar3 = fRam2cd9f538;
          cVar1 = cRam2cd9f53c;
          if (NAN(fVar4)) goto LAB_0c33f7ae;
          fVar3 = (float)(((uint)fVar4 & 0xbfffffff) + 0x20000000);
          if (-1 < (int)fVar4 << 1) goto LAB_0c33f6fc;
        }
LAB_0c33f662:
        fVar3 = param_2 * fVar3 * 0.01;
      }
    }
LAB_0c33f6fc:
    fVar4 = *(float *)(param_4 + 0xd8);
    if (fVar4 != NAN) goto LAB_0c33f6a2;
LAB_0c33f706:
    fVar2 = 0.0;
    if (param_1 != 0.0 && param_1 < 0.0 == NAN(param_1)) goto LAB_0c33f5ee;
  }
LAB_0c33f714:
  if (((fVar3 != 0.0 && fVar3 < 0.0 == NAN(fVar3)) || (fVar2 = param_1, fVar3 == 0.0)) &&
     (fVar2 = param_1, (int)((uint)(param_1 < fVar3) << 0x1f) < 0)) {
    fVar2 = fVar3;
  }
LAB_0c33f5ee:
  fVar3 = (float)FUN_0c33e040(param_3,param_4,param_5);
  fVar4 = (float)FUN_0c33e1c0(param_3,param_4,param_5);
  fVar3 = fVar3 + fVar4;
  if (NAN(fVar2)) {
    return fVar3;
  }
  if (!NAN(fVar3)) {
    fVar2 = (float)FPMaxNum(fVar2,fVar3);
  }
  return fVar2;
}


