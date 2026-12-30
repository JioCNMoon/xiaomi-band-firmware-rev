// FUN_0c3f0f62 @ 0xc3f0f62  (thumb)

void FUN_0c3f0f62(void)

{
  float *pfVar1;
  uint uVar2;
  uint uVar3;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r7;
  uint uVar4;
  uint uVar5;
  uint unaff_r9;
  uint unaff_r10;
  float *pfVar6;
  uint uVar7;
  float *pfVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 unaff_d8;
  float fVar15;
  
  do {
    uVar4 = 1 << (unaff_r10 & 0xff);
    uVar5 = uVar4 & 0xffff;
    fVar15 = (float)unaff_d8 / (float)uVar5;
    fVar9 = (float)FUN_0c48c24c(fVar15);
    fVar15 = (float)FUN_0c48c478(fVar15);
    if (uVar5 != 0) {
      uVar2 = 0;
      fVar11 = (float)((ulonglong)unaff_d8 >> 0x20);
      fVar10 = 1.0;
      uVar3 = uVar2;
      do {
        for (; uVar2 < unaff_r7; uVar2 = uVar2 + (uVar4 & 0x7fff) * 2 & 0xffff) {
          uVar7 = uVar5 + uVar2 & 0xffff;
          pfVar1 = (float *)(unaff_r5 + uVar7 * 4);
          fVar14 = *pfVar1;
          pfVar8 = (float *)(unaff_r4 + uVar7 * 4);
          fVar12 = *pfVar8;
          pfVar6 = (float *)(unaff_r4 + uVar2 * 4);
          fVar13 = -(fVar11 * fVar14) + fVar12 * fVar10;
          *pfVar8 = *pfVar6 - fVar13;
          pfVar8 = (float *)(unaff_r5 + uVar2 * 4);
          fVar12 = fVar14 * fVar10 + fVar12 * fVar11;
          *pfVar1 = *pfVar8 - fVar12;
          *pfVar6 = *pfVar6 + fVar13;
          *pfVar8 = *pfVar8 + fVar12;
        }
        fVar12 = fVar11 * -fVar15;
        uVar2 = uVar3 + 1 & 0xffff;
        fVar11 = fVar9 * fVar11 + -fVar15 * fVar10;
        fVar10 = -fVar12 + fVar9 * fVar10;
        uVar3 = uVar2;
      } while (uVar5 != uVar2);
    }
    unaff_r10 = unaff_r10 + 1;
  } while ((unaff_r10 & 0xffff) < unaff_r9);
  return;
}


