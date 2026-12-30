// FUN_0c2e8014 @ 0xc2e8014  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2e8014(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  char cVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int unaff_r7;
  int unaff_r10;
  float fVar6;
  float unaff_s16;
  float fVar7;
  undefined8 unaff_d9;
  float unaff_s20;
  float unaff_s28;
  
  fVar5 = (float)(param_4 + 0x20000000);
  fVar6 = (float)((ulonglong)unaff_d9 >> 0x20);
  if (param_2 << 1 < 0) {
    fVar5 = fVar6 * fVar5 * 0.01;
  }
  fVar3 = *(float *)(unaff_r10 + 0xcc);
  if (fVar3 == NAN) {
    fVar7 = 0.0;
LAB_0c2e7bac:
    fVar3 = fVar7;
    if (unaff_s16 == fVar7 || unaff_s16 < fVar7 != (NAN(unaff_s16) || NAN(fVar7)))
    goto LAB_0c2e7bb6;
  }
  else {
    fVar7 = fRam2ccfe470;
    cVar2 = cRam2ccfe474;
    if (fVar3 == NAN) {
LAB_0c2e838e:
      if (cVar2 == '\x01') {
LAB_0c2e8378:
        if (fVar7 != 0.0 && fVar7 < 0.0 == NAN(fVar7)) goto LAB_0c2e7bac;
        goto LAB_0c2e7ba2;
      }
      if (cVar2 == '\x02') {
LAB_0c2e836c:
        fVar7 = fVar6 * fVar7 * 0.01;
        goto LAB_0c2e8378;
      }
    }
    else {
      if (fVar3 != NAN) {
        fVar7 = fRam2ccfe478;
        cVar2 = cRam2ccfe47c;
        if (NAN(fVar3)) goto LAB_0c2e838e;
        fVar7 = (float)(((uint)fVar3 & 0xbfffffff) + 0x20000000);
        if ((int)fVar3 << 1 < 0) goto LAB_0c2e836c;
        goto LAB_0c2e8378;
      }
      fVar7 = fVar6 * _FUN_0c2e7ea8 * 0.01;
LAB_0c2e7ba2:
      if (fVar7 == 0.0) goto LAB_0c2e7bac;
    }
LAB_0c2e7bb6:
    if ((fVar5 != 0.0 && fVar5 < 0.0 == NAN(fVar5)) || (fVar3 = unaff_s16, fVar5 == 0.0)) {
      iVar1 = (uint)(unaff_s16 < fVar5) << 0x1f;
      if (-1 < iVar1) {
        fVar7 = unaff_s16;
      }
      fVar3 = fVar7;
      if (iVar1 < 0) {
        fVar3 = fVar5;
      }
    }
  }
  fVar5 = (float)FUN_0c2dea60();
  fVar7 = (float)FUN_0c2debe0();
  FUN_0c2dc5a0(fVar3,fVar5 + fVar7);
  FUN_0c2ddca8();
  if ((*(uint *)(unaff_r7 + 0x6c) & 0xfd) == 0) {
    fVar3 = *(float *)(unaff_r10 + 0x114) + *(float *)(unaff_r10 + 0x11c) +
            *(float *)(unaff_r10 + 0x104) + *(float *)(unaff_r10 + 0x10c);
  }
  else {
    fVar3 = unaff_s20 - (float)unaff_d9;
  }
  fVar7 = *(float *)(unaff_r10 + 200);
  if (fVar7 == NAN) {
    fVar7 = *(float *)(unaff_r10 + 0xd0);
    if (fVar7 != NAN) {
      fVar4 = 0.0;
      goto LAB_0c2e7c6a;
    }
    if (fVar3 != 0.0 && fVar3 < 0.0 == NAN(fVar3)) {
      fVar7 = 0.0;
      goto LAB_0c2e7cbc;
    }
    fVar4 = 0.0;
  }
  else {
    fVar4 = fRam2ccfe470;
    cVar2 = cRam2ccfe474;
    if (fVar7 == NAN) {
LAB_0c2e822c:
      if (cVar2 != '\x01') {
        if (cVar2 != '\x02') {
          fVar7 = *(float *)(unaff_r10 + 0xd0);
          if (fVar7 == NAN) {
            fVar7 = (float)((uint)(fVar3 == 0.0 || fVar3 < 0.0 != NAN(fVar3)) * (int)fVar3);
            goto LAB_0c2e7cbc;
          }
          fVar4 = NAN;
          goto LAB_0c2e7c6a;
        }
LAB_0c2e7c52:
        fVar4 = unaff_s28 * fVar4 * 0.01;
      }
    }
    else {
      if (fVar7 == NAN) {
        fVar4 = 0.0;
        goto LAB_0c2e7c52;
      }
      fVar4 = fRam2ccfe478;
      cVar2 = cRam2ccfe47c;
      if (NAN(fVar7)) goto LAB_0c2e822c;
      fVar4 = (float)(((uint)fVar7 & 0xbfffffff) + 0x20000000);
      if ((int)fVar7 << 1 < 0) goto LAB_0c2e7c52;
    }
    fVar7 = *(float *)(unaff_r10 + 0xd0);
    if (fVar7 == NAN) {
      fVar5 = 0.0;
LAB_0c2e7c94:
      fVar7 = fVar5;
      if (fVar3 != fVar5 && fVar3 < fVar5 == (NAN(fVar3) || NAN(fVar5))) goto LAB_0c2e7cbc;
    }
    else {
LAB_0c2e7c6a:
      fVar5 = fRam2ccfe470;
      cVar2 = cRam2ccfe474;
      if (fVar7 == NAN) {
LAB_0c2e829c:
        if (cVar2 == '\x01') {
LAB_0c2e8286:
          if (fVar5 != 0.0 && fVar5 < 0.0 == NAN(fVar5)) goto LAB_0c2e7c94;
          goto LAB_0c2e7c8a;
        }
        if (cVar2 == '\x02') {
LAB_0c2e827a:
          fVar5 = unaff_s28 * fVar5 * 0.01;
          goto LAB_0c2e8286;
        }
      }
      else {
        if (fVar7 != NAN) {
          fVar5 = fRam2ccfe478;
          cVar2 = cRam2ccfe47c;
          if (NAN(fVar7)) goto LAB_0c2e829c;
          fVar5 = (float)(((uint)fVar7 & 0xbfffffff) + 0x20000000);
          if ((int)fVar7 << 1 < 0) goto LAB_0c2e827a;
          goto LAB_0c2e8286;
        }
        fVar5 = unaff_s28 * _FUN_0c2e7ea8 * 0.01;
LAB_0c2e7c8a:
        if (fVar5 == 0.0) goto LAB_0c2e7c94;
      }
    }
    if ((fVar4 == 0.0 || fVar4 < 0.0 != NAN(fVar4)) && (fVar7 = fVar3, fVar4 != 0.0))
    goto LAB_0c2e7cbc;
  }
  iVar1 = (uint)(fVar3 < fVar4) << 0x1f;
  if (-1 < iVar1) {
    fVar5 = fVar3;
  }
  fVar7 = fVar5;
  if (iVar1 < 0) {
    fVar7 = fVar4;
  }
LAB_0c2e7cbc:
  fVar5 = (float)FUN_0c2dea60(fVar6);
  fVar6 = (float)FUN_0c2debe0(fVar6);
  FUN_0c2dc5a0(fVar7,fVar5 + fVar6);
  FUN_0c2ddca8();
  return;
}


