// FUN_0c33e944 @ 0xc33e944  (thumb)

float FUN_0c33e944(float param_1,float param_2,float param_3,int param_4,int param_5)

{
  char cVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  param_1 = param_1 - param_2;
  if (NAN(param_1)) {
    return param_1;
  }
  param_4 = param_4 + param_5 * 4;
  fVar2 = *(float *)(param_4 + 0xd0);
  if (fVar2 == NAN) {
    fVar3 = 0.0;
LAB_0c33e99e:
    fVar2 = *(float *)(param_4 + 0xd8);
    fVar3 = fVar3 - param_2;
    if (fVar2 != NAN) goto LAB_0c33e9d0;
LAB_0c33e9ac:
    fVar4 = 0.0;
  }
  else {
    fVar3 = fRam2cd9f530;
    cVar1 = cRam2cd9f534;
    if (fVar2 == NAN) {
LAB_0c33e9ba:
      if (cVar1 == '\x01') goto LAB_0c33e994;
      if (cVar1 == '\x02') goto LAB_0c33ea34;
    }
    else {
      if (fVar2 == NAN) {
        fVar3 = 0.0;
LAB_0c33ea34:
        fVar3 = param_3 * fVar3 * 0.01;
      }
      else {
        fVar3 = fRam2cd9f538;
        cVar1 = cRam2cd9f53c;
        if (NAN(fVar2)) goto LAB_0c33e9ba;
        fVar3 = (float)(((uint)fVar2 & 0xbfffffff) + 0x20000000);
        if ((int)fVar2 << 1 < 0) goto LAB_0c33ea34;
      }
LAB_0c33e994:
      if (!NAN(fVar3)) goto LAB_0c33e99e;
    }
    fVar2 = *(float *)(param_4 + 0xd8);
    fVar3 = 0.0;
    if (fVar2 == NAN) goto LAB_0c33e9ac;
LAB_0c33e9d0:
    fVar4 = fRam2cd9f530;
    cVar1 = cRam2cd9f534;
    if (fVar2 == NAN) {
LAB_0c33ea4a:
      if (cVar1 == '\x01') goto LAB_0c33e9fa;
      if (cVar1 == '\x02') goto LAB_0c33ea22;
LAB_0c33ea52:
      fVar4 = 3.4028235e+38;
      goto LAB_0c33ea08;
    }
    if (fVar2 == NAN) {
      fVar4 = 0.0;
LAB_0c33ea22:
      fVar4 = param_3 * fVar4 * 0.01;
    }
    else {
      fVar4 = fRam2cd9f538;
      cVar1 = cRam2cd9f53c;
      if (NAN(fVar2)) goto LAB_0c33ea4a;
      fVar4 = (float)(((uint)fVar2 & 0xbfffffff) + 0x20000000);
      if ((int)fVar2 << 1 < 0) goto LAB_0c33ea22;
    }
LAB_0c33e9fa:
    if (NAN(fVar4)) goto LAB_0c33ea52;
  }
  fVar4 = fVar4 - param_2;
LAB_0c33ea08:
  fVar2 = (float)FUN_0c33bb60(param_1,fVar4);
  if (NAN(fVar2)) {
    return fVar3;
  }
  if (!NAN(fVar3)) {
    fVar2 = (float)FPMaxNum(fVar2,fVar3);
  }
  return fVar2;
}


