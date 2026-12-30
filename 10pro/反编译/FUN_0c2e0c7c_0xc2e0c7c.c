// FUN_0c2e0c7c @ 0xc2e0c7c  (thumb)

void FUN_0c2e0c7c(undefined4 param_1,float param_2)

{
  char cVar1;
  float fVar2;
  int in_r3;
  int unaff_r5;
  float fVar3;
  float in_s15;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  undefined8 unaff_d8;
  
  if (in_r3 == 2) {
    fVar4 = param_2 * in_s15 * 0.01;
  }
  else {
    fVar4 = NAN;
  }
  fVar2 = *(float *)(unaff_r5 + 0xcc);
  uVar6 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  fVar5 = (float)unaff_d8;
  if (fVar2 == NAN) {
    fVar3 = 0.0;
    if (fVar5 != 0.0 && fVar5 < 0.0 == NAN(fVar5)) {
LAB_0c2e0b9c:
      unaff_d8 = CONCAT44(uVar6,fVar3);
      goto LAB_0c2e0aba;
    }
  }
  else {
    fVar3 = fRam2ccfe470;
    cVar1 = cRam2ccfe474;
    if (fVar2 == NAN) {
LAB_0c2e0c0c:
      if (cVar1 != '\x01') {
        if (cVar1 != '\x02') goto LAB_0c2e0bde;
LAB_0c2e0c14:
        fVar3 = param_2 * fVar3 * 0.01;
      }
LAB_0c2e0c20:
      if (fVar3 == 0.0 || fVar3 < 0.0 != NAN(fVar3)) goto LAB_0c2e0b88;
    }
    else {
      if (fVar2 != NAN) {
        fVar3 = fRam2ccfe478;
        cVar1 = cRam2ccfe47c;
        if (NAN(fVar2)) goto LAB_0c2e0c0c;
        fVar3 = (float)(((uint)fVar2 & 0xbfffffff) + 0x20000000);
        if ((int)fVar2 << 1 < 0) goto LAB_0c2e0c14;
        goto LAB_0c2e0c20;
      }
      fVar3 = param_2 * 0.0 * 0.01;
LAB_0c2e0b88:
      if (fVar3 != 0.0) goto LAB_0c2e0bde;
    }
    if (fVar5 != fVar3 && fVar5 < fVar3 == (NAN(fVar5) || NAN(fVar3))) goto LAB_0c2e0b9c;
  }
LAB_0c2e0bde:
  if (((fVar4 != 0.0 && fVar4 < 0.0 == NAN(fVar4)) || (fVar4 == 0.0)) &&
     ((int)((uint)(fVar5 < fVar4) << 0x1f) < 0)) {
    unaff_d8 = CONCAT44(uVar6,fVar4);
  }
LAB_0c2e0aba:
  uVar6 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  fVar4 = (float)FUN_0c2dea60(uVar6);
  fVar2 = (float)FUN_0c2debe0(uVar6);
  FUN_0c2dc5a0((int)unaff_d8,fVar4 + fVar2);
  return;
}


