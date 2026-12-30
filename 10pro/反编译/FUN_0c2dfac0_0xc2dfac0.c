// FUN_0c2dfac0 @ 0xc2dfac0  (thumb)

void FUN_0c2dfac0(float param_1,undefined4 param_2,int param_3,int param_4,byte *param_5,
                 float *param_6)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  float fVar4;
  float fVar5;
  
  fVar5 = *(float *)(param_3 + (uint)*(byte *)(param_4 + 0x2ccfe488) * 4 + 0xcc);
  if (fVar5 == NAN) {
    fVar4 = 0.0;
  }
  else {
    fVar4 = fRam2ccfe470;
    cVar3 = cRam2ccfe474;
    if (fVar5 != NAN) {
      if (fVar5 == NAN) {
        param_1 = param_1 * 0.0;
      }
      else {
        fVar4 = fRam2ccfe478;
        cVar3 = cRam2ccfe47c;
        if (NAN(fVar5)) goto LAB_0c2dfb4e;
        fVar4 = (float)(((uint)fVar5 & 0xbfffffff) + 0x20000000);
        if (-1 < (int)fVar5 << 1) goto LAB_0c2dfb5a;
LAB_0c2dfb14:
        param_1 = param_1 * fVar4;
      }
      fVar5 = (float)FUN_0c2dd720(param_2);
      bVar2 = *param_5;
      fVar5 = fVar5 + param_1 * 0.01;
      goto joined_r0x0c2dfb66;
    }
LAB_0c2dfb4e:
    if (cVar3 != '\x01') {
      if (cVar3 == '\x02') goto LAB_0c2dfb14;
      fVar4 = NAN;
    }
  }
LAB_0c2dfb5a:
  fVar5 = (float)FUN_0c2dd720(param_2);
  bVar2 = *param_5;
  fVar5 = fVar5 + fVar4;
joined_r0x0c2dfb66:
  if (bVar2 == 0) {
    if (!NAN(fVar5)) {
      *param_5 = 2;
      *param_6 = fVar5;
      return;
    }
  }
  else if (bVar2 - 1 < 2) {
    fVar4 = *param_6;
    if (!NAN(fVar5)) {
      bVar1 = fVar5 < fVar4 == (NAN(fVar5) || NAN(fVar4));
      fVar4 = (float)((uint)(fVar5 != fVar4 && bVar1) * (int)fVar4 +
                     (uint)(fVar5 == fVar4 || !bVar1) * (int)fVar5);
    }
    *param_6 = fVar4;
  }
  return;
}


