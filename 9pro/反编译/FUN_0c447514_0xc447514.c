// FUN_0c447514 @ 0xc447514  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c447514(void)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  short sVar4;
  short *unaff_r4;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  float *unaff_r8;
  float *unaff_r9;
  char in_NG;
  bool in_ZR;
  char in_OV;
  float fVar5;
  float in_s13;
  float fVar6;
  float fVar7;
  float in_s15;
  
  fVar7 = *unaff_r8;
  if (in_ZR || in_NG != in_OV) {
    if ((in_NG == '\0') || (in_s13 == 26.0 || in_s13 < 26.0 != NAN(in_s13))) {
      if (((int)((uint)(in_s13 < 26.0) << 0x1f) < 0) &&
         (in_s13 != 19.5 && in_s13 < 19.5 == NAN(in_s13))) {
        *unaff_r8 = fVar7 * fRam0c4474c8;
        fVar7 = 0.782;
      }
      else {
        *unaff_r8 = fVar7 * 0.973;
        fVar7 = 0.983;
      }
    }
    else {
      *unaff_r8 = fVar7 * _FUN_0c4474c4;
      fVar7 = 0.75;
    }
  }
  else {
    *unaff_r8 = fVar7 * 0.296;
    fVar7 = 0.15;
  }
  *unaff_r9 = in_s15 * fVar7;
  fVar6 = *unaff_r8;
  fVar7 = *unaff_r9;
  bVar1 = fVar7 < fVar6;
  bVar2 = fVar7 == fVar6;
  bVar3 = NAN(fVar7) || NAN(fVar6);
  fVar5 = *(float *)(unaff_r4 + 0x3c);
  if (!bVar2 && bVar1 == bVar3) {
    fVar5 = fVar6 + fVar5;
  }
  if (bVar2 || bVar1 != bVar3) {
    fVar5 = fVar7 + fVar5;
  }
  *(float *)(unaff_r4 + 0x3e) = fVar6 + *(float *)(unaff_r4 + 0x3e);
  if (!bVar2 && bVar1 == bVar3) {
    *(float *)(unaff_r4 + 0x3c) = fVar5;
  }
  if (!bVar2 && bVar1 == bVar3) {
    *(float *)(unaff_r4 + 0x42) = fVar6;
    fVar7 = fVar6;
  }
  if (bVar2 || bVar1 != bVar3) {
    *(float *)(unaff_r4 + 0x3c) = fVar5;
  }
  if (bVar2 || bVar1 != bVar3) {
    *(float *)(unaff_r4 + 0x42) = fVar6;
  }
  *(float *)(unaff_r4 + 0x40) = fVar7;
  sVar4 = *unaff_r4 + 1;
  if (sVar4 == -1) {
    sVar4 = 0x1f;
  }
  *(undefined4 *)(unaff_r4 + 8) = unaff_r6;
  *(undefined4 *)(unaff_r4 + 10) = unaff_r7;
  *unaff_r4 = sVar4;
  return;
}


