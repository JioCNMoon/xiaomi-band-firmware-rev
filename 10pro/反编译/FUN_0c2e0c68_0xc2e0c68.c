// FUN_0c2e0c68 @ 0xc2e0c68  (thumb)

void FUN_0c2e0c68(undefined4 param_1,float param_2)

{
  char cVar1;
  float fVar2;
  int unaff_r5;
  float fVar3;
  float fVar4;
  float in_s15;
  undefined4 uVar5;
  undefined8 unaff_d8;
  
  fVar2 = *(float *)(unaff_r5 + 0xd0);
  uVar5 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  fVar3 = (float)unaff_d8;
  if (fVar2 == NAN) {
    fVar4 = 0.0;
    if (fVar3 == 0.0 || fVar3 < 0.0 != NAN(fVar3)) goto LAB_0c2e0bde;
  }
  else {
    fVar4 = fRam2ccfe470;
    cVar1 = cRam2ccfe474;
    if (fVar2 == NAN) {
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
      if (fVar2 != NAN) {
        fVar4 = fRam2ccfe478;
        cVar1 = cRam2ccfe47c;
        if (NAN(fVar2)) goto LAB_0c2e0c0c;
        fVar4 = (float)(((uint)fVar2 & 0xbfffffff) + 0x20000000);
        if ((int)fVar2 << 1 < 0) goto LAB_0c2e0c14;
        goto LAB_0c2e0c20;
      }
      fVar4 = param_2 * 0.0 * 0.01;
LAB_0c2e0b88:
      if (fVar4 != 0.0) goto LAB_0c2e0bde;
    }
    if (fVar3 == fVar4 || fVar3 < fVar4 != (NAN(fVar3) || NAN(fVar4))) {
LAB_0c2e0bde:
      if (((in_s15 != 0.0 && in_s15 < 0.0 == NAN(in_s15)) || (in_s15 == 0.0)) &&
         ((int)((uint)(fVar3 < in_s15) << 0x1f) < 0)) {
        unaff_d8 = CONCAT44(uVar5,in_s15);
      }
      goto LAB_0c2e0aba;
    }
  }
  unaff_d8 = CONCAT44(uVar5,fVar4);
LAB_0c2e0aba:
  uVar5 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  fVar2 = (float)FUN_0c2dea60(uVar5);
  fVar3 = (float)FUN_0c2debe0(uVar5);
  FUN_0c2dc5a0((int)unaff_d8,fVar2 + fVar3);
  return;
}


