// FUN_0c3f0f68 @ 0xc3f0f68  (thumb)

void FUN_0c3f0f68(void)

{
  float *pfVar1;
  uint uVar2;
  uint uVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  uint unaff_r7;
  uint unaff_r8;
  uint uVar4;
  uint unaff_r9;
  uint unaff_r10;
  float *pfVar5;
  uint uVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 unaff_d8;
  float fVar14;
  
  while( true ) {
    uVar4 = unaff_r8 & 0xffff;
    fVar14 = (float)unaff_d8 / (float)uVar4;
    fVar8 = (float)FUN_0c48c24c(fVar14);
    fVar14 = (float)FUN_0c48c478(fVar14);
    if (uVar4 != 0) {
      uVar2 = 0;
      fVar10 = (float)((ulonglong)unaff_d8 >> 0x20);
      fVar9 = 1.0;
      uVar3 = uVar2;
      do {
        for (; uVar2 < unaff_r7; uVar2 = uVar2 + (unaff_r8 & 0x7fff) * 2 & 0xffff) {
          uVar6 = uVar4 + uVar2 & 0xffff;
          pfVar1 = (float *)(unaff_r5 + uVar6 * 4);
          fVar13 = *pfVar1;
          pfVar7 = (float *)(unaff_r4 + uVar6 * 4);
          fVar11 = *pfVar7;
          pfVar5 = (float *)(unaff_r4 + uVar2 * 4);
          fVar12 = -(fVar10 * fVar13) + fVar11 * fVar9;
          *pfVar7 = *pfVar5 - fVar12;
          pfVar7 = (float *)(unaff_r5 + uVar2 * 4);
          fVar11 = fVar13 * fVar9 + fVar11 * fVar10;
          *pfVar1 = *pfVar7 - fVar11;
          *pfVar5 = *pfVar5 + fVar12;
          *pfVar7 = *pfVar7 + fVar11;
        }
        fVar11 = fVar10 * -fVar14;
        uVar2 = uVar3 + 1 & 0xffff;
        fVar10 = fVar8 * fVar10 + -fVar14 * fVar9;
        fVar9 = -fVar11 + fVar8 * fVar9;
        uVar3 = uVar2;
      } while (uVar4 != uVar2);
    }
    unaff_r10 = unaff_r10 + 1;
    if (unaff_r9 <= (unaff_r10 & 0xffff)) break;
    unaff_r8 = unaff_r6 << (unaff_r10 & 0xff);
  }
  return;
}


