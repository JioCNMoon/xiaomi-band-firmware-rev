// FUN_0c4471e0 @ 0xc4471e0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4471e0(void)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  byte bVar4;
  short sVar5;
  float in_r3;
  short *unaff_r4;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  float *unaff_r8;
  char in_NG;
  char cVar6;
  int in_fpscr;
  float fVar7;
  float fVar8;
  float fVar9;
  float in_s15;
  undefined8 unaff_d8;
  
  if (in_NG != '\0') {
    *unaff_r8 = in_r3;
  }
  if (in_fpscr < 0) {
    in_s15 = 0.0;
  }
  fRam200e124c = in_s15;
  if (*(char *)((int)unaff_r4 + 0x49) == '\0') {
    if (19.5 < *(float *)(unaff_r4 + 0x2e)) goto LAB_0c4473a0;
    *unaff_r8 = *unaff_r8 * 0.7;
    fRam200e124c = 0.67;
    goto code_r0x0c44722a;
  }
  switch(*(char *)((int)unaff_r4 + 0x49)) {
  case '\x02':
    fVar7 = (float)((ulonglong)unaff_d8 >> 0x20);
    if (fVar7 == 0.0) {
      fRam200e124c = in_s15 * 0.75;
      *unaff_r8 = *unaff_r8 * 0.75;
    }
    else if (fVar7 != 0.0 && fVar7 < 0.0 == NAN(fVar7)) {
      FUN_0c402198(2);
      if ((int)((uint)(fRam200d7370 - 1.0 < 0.0) << 0x1f) < 0) {
        fRam200d7370 = 1.0;
      }
      fVar7 = fRam200d7370 - 2.5;
      *unaff_r8 = (((fRam200d7370 - 3.5) * 169.0) / 2.3 + 257.0) / 3600.0;
      fRam200e124c = ((fVar7 * 120.0) / 2.3 + 184.0) / 3600.0;
    }
  default:
    goto LAB_0c4473a0;
  case '\x06':
    fVar7 = *(float *)(unaff_r4 + 0x2e);
    bVar4 = (byte)(((uint)(fVar7 == 30.0) << 0x1e) >> 0x18);
    cVar6 = -((char)((byte)(((uint)(fVar7 < 30.0) << 0x1f) >> 0x18) | bVar4) >> 7);
    fVar8 = *unaff_r8;
    if ((bool)(bVar4 >> 6) || (bool)cVar6 != NAN(fVar7)) {
      if ((cVar6 == '\0') || (fVar7 == 26.0 || fVar7 < 26.0 != NAN(fVar7))) {
        if (((int)((uint)(fVar7 < 26.0) << 0x1f) < 0) &&
           (fVar7 != 19.5 && fVar7 < 19.5 == NAN(fVar7))) {
          *unaff_r8 = fVar8 * 0.83;
          fRam200e124c = 0.782;
        }
        else {
          *unaff_r8 = fVar8 * 0.973;
          fRam200e124c = 0.983;
        }
      }
      else {
        *unaff_r8 = fVar8 * _FUN_0c4474c4;
        fRam200e124c = 0.75;
      }
    }
    else {
      *unaff_r8 = fVar8 * 0.296;
      fRam200e124c = 0.15;
    }
    break;
  case '\a':
    if (*(float *)(unaff_r4 + 0x2e) <= 19.5) {
      *unaff_r8 = *unaff_r8 * 0.728;
      fRam200e124c = 0.616;
    }
    else {
      *unaff_r8 = *unaff_r8 * 0.945;
      fRam200e124c = 0.874;
    }
    break;
  case '\t':
    if ((char)unaff_r4[0x26] == '\x02') goto LAB_0c4473a0;
    fVar7 = *(float *)(unaff_r4 + 0x2e);
    if (fVar7 == 26.0 || fVar7 < 26.0 != NAN(fVar7)) {
      fRam200e124c = in_s15 * 0.895;
      *unaff_r8 = *unaff_r8 * 0.895;
      goto LAB_0c4473a0;
    }
    *unaff_r8 = *unaff_r8 * _FUN_0c4474ec;
    fRam200e124c = 0.607;
    break;
  case '\n':
    if ((char)unaff_r4[0x26] == '\x01') goto LAB_0c4473a0;
    if (*(float *)(unaff_r4 + 0x2e) < 26.0 == NAN(*(float *)(unaff_r4 + 0x2e))) {
      *unaff_r8 = *unaff_r8 * 0.67;
      fRam200e124c = 0.61;
    }
    else {
      *unaff_r8 = *unaff_r8 * 0.75;
      fRam200e124c = 0.7;
    }
  }
code_r0x0c44722a:
  fRam200e124c = in_s15 * fRam200e124c;
LAB_0c4473a0:
  fVar7 = fRam200e124c;
  fVar9 = *unaff_r8;
  bVar1 = fRam200e124c < fVar9;
  bVar2 = fRam200e124c == fVar9;
  bVar3 = NAN(fRam200e124c) || NAN(fVar9);
  fVar8 = *(float *)(unaff_r4 + 0x3c);
  if (!bVar2 && bVar1 == bVar3) {
    fVar8 = fVar9 + fVar8;
  }
  if (bVar2 || bVar1 != bVar3) {
    fVar8 = fRam200e124c + fVar8;
  }
  *(float *)(unaff_r4 + 0x3e) = fVar9 + *(float *)(unaff_r4 + 0x3e);
  if (!bVar2 && bVar1 == bVar3) {
    *(float *)(unaff_r4 + 0x3c) = fVar8;
  }
  if (!bVar2 && bVar1 == bVar3) {
    *(float *)(unaff_r4 + 0x42) = fVar9;
    fVar7 = fVar9;
  }
  if (bVar2 || bVar1 != bVar3) {
    *(float *)(unaff_r4 + 0x3c) = fVar8;
  }
  if (bVar2 || bVar1 != bVar3) {
    *(float *)(unaff_r4 + 0x42) = fVar9;
  }
  *(float *)(unaff_r4 + 0x40) = fVar7;
  sVar5 = *unaff_r4 + 1;
  if (sVar5 == -1) {
    sVar5 = 0x1f;
  }
  *(undefined4 *)(unaff_r4 + 8) = unaff_r6;
  *(undefined4 *)(unaff_r4 + 10) = unaff_r7;
  *unaff_r4 = sVar5;
  return;
}


