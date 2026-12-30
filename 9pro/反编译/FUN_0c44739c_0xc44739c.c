// FUN_0c44739c @ 0xc44739c  (thumb)

void FUN_0c44739c(void)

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
  float fVar5;
  float in_s14;
  float fVar6;
  float fVar7;
  
  *unaff_r9 = in_s14;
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


