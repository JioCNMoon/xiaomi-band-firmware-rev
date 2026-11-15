/* lBF @ 0xc0b24ec */

/* WARNING: Removing unreachable block (ram,0x0c0b24f0) */

void lBF(void)

{
  int iVar1;
  int extraout_r1;
  int iVar2;
  int unaff_r4;
  float fVar3;
  float fVar4;
  float fVar5;
  float in_s14;
  float fVar6;
  float in_s15;
  float fVar7;
  ulonglong unaff_d8;
  
  if (in_s14 < in_s15) {
    func_0x0c0b157c();
  }
  else if (in_s14 != in_s15) {
    func_0x0c0b157c();
  }
  *(int *)(unaff_r4 + 0x44) = (int)(unaff_d8 >> 0x20);
  func_0x0c0b1910();
  fVar5 = (float)unaff_d8;
  fVar3 = *(float *)(unaff_r4 + 0x40);
  if (fVar5 != fRam0c0b2528 && fVar5 < fRam0c0b2528 == (NAN(fVar5) || NAN(fRam0c0b2528))) {
    unaff_d8 = (ulonglong)(uint)(fVar5 - fRam0c0b2528);
  }
  fVar7 = (float)unaff_d8;
  fVar5 = *(float *)(unaff_r4 + 0x44) - fVar7;
  fVar6 = *(float *)(unaff_r4 + 0x44) - fVar3;
  if ((int)((uint)(fVar6 < 0.0) << 0x1f) < 0) {
    fVar6 = fVar6 + fRam0c0b2528;
  }
  if ((int)((uint)(fVar5 < 0.0) << 0x1f) < 0) {
    fVar5 = fVar5 + fRam0c0b2528;
  }
  fVar4 = fVar5 - fVar6;
  if (fVar4 == 0.0 || fVar4 < 0.0 != NAN(fVar4)) {
    iVar1 = (uint)(fVar4 < fRam0c0b2530) << 0x1f;
    iVar2 = extraout_r1;
    if (iVar1 < 0) {
      iVar2 = 1;
    }
    if (-1 < iVar1) {
      iVar2 = 0;
    }
  }
  else if (fVar4 == fRam0c0b252c || fVar4 < fRam0c0b252c != (NAN(fVar4) || NAN(fRam0c0b252c))) {
    iVar2 = 0;
  }
  else {
    iVar2 = 1;
  }
  if (iVar2 == 0) {
    if (fVar5 < fVar6) {
      func_0x0c0b157c(fVar3,fVar7);
    }
    else if (fVar5 != fVar6) {
      func_0x0c0b157c(fVar7,fVar3);
    }
  }
  else {
    func_0x0c078798();
  }
  *(float *)(unaff_r4 + 0x40) = fVar7;
  func_0x0c0b1910();
  return;
}

