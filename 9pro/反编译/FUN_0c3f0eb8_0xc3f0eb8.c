// FUN_0c3f0eb8 @ 0xc3f0eb8  (thumb)

void FUN_0c3f0eb8(void)

{
  uint uVar1;
  float *pfVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *unaff_r4;
  int unaff_r5;
  uint unaff_r7;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  float *pfVar9;
  uint uVar10;
  undefined4 *puVar11;
  float *pfVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  int iStack00000004;
  
  iStack00000004 = unaff_r7 << 2;
  func_0x0c4349f0();
  func_0x0c4349c0();
  if ((int)unaff_r7 < 2) {
    if (unaff_r7 == 0) {
      return;
    }
    uVar8 = 0;
    uVar7 = uVar8;
  }
  else {
    uVar7 = 0;
    do {
      uVar8 = uVar7 + 1;
      uVar7 = uVar8 & 0xffff;
    } while (1 << (uVar8 & 0xff) < (int)unaff_r7);
    uVar8 = 0;
    do {
      uVar1 = uVar8 + 1;
      uVar8 = uVar1 & 0xffff;
    } while (1 << (uVar1 & 0xff) < (int)unaff_r7);
  }
  uVar1 = 0;
  puVar11 = unaff_r4;
  do {
    if (uVar8 != 0) {
      uVar4 = 0;
      uVar6 = 0;
      do {
        if (((int)uVar1 >> (uVar4 & 0xff)) << 0x1f < 0) {
          uVar6 = uVar6 | 1 << ((uVar8 - 1) - uVar4 & 0xff) & 0xffffU;
        }
        uVar4 = uVar4 + 1;
      } while ((uVar4 & 0xffff) < uVar8);
      if ((uVar1 & 0xffff) < uVar6) {
        uVar5 = *puVar11;
        *puVar11 = unaff_r4[uVar6];
        unaff_r4[uVar6] = uVar5;
      }
    }
    uVar1 = uVar1 + 1;
    puVar11 = puVar11 + 1;
  } while ((uVar1 & 0xffff) < unaff_r7);
  if (uVar7 != 0) {
    uVar8 = 0;
    do {
      uVar1 = 1 << (uVar8 & 0xff);
      uVar4 = uVar1 & 0xffff;
      fVar13 = (float)FUN_0c48c24c(3.1415927 / (float)uVar4);
      fVar14 = (float)FUN_0c48c478(3.1415927 / (float)uVar4);
      if (uVar4 != 0) {
        uVar6 = 0;
        fVar16 = 0.0;
        fVar15 = 1.0;
        uVar3 = uVar6;
        do {
          for (; uVar6 < unaff_r7; uVar6 = uVar6 + (uVar1 & 0x7fff) * 2 & 0xffff) {
            uVar10 = uVar4 + uVar6 & 0xffff;
            pfVar2 = (float *)(unaff_r5 + uVar10 * 4);
            fVar19 = *pfVar2;
            fVar17 = (float)unaff_r4[uVar10];
            pfVar9 = (float *)(unaff_r4 + uVar6);
            fVar18 = -(fVar16 * fVar19) + fVar17 * fVar15;
            unaff_r4[uVar10] = *pfVar9 - fVar18;
            pfVar12 = (float *)(unaff_r5 + uVar6 * 4);
            fVar17 = fVar19 * fVar15 + fVar17 * fVar16;
            *pfVar2 = *pfVar12 - fVar17;
            *pfVar9 = *pfVar9 + fVar18;
            *pfVar12 = *pfVar12 + fVar17;
          }
          fVar17 = fVar16 * -fVar14;
          uVar6 = uVar3 + 1 & 0xffff;
          fVar16 = fVar13 * fVar16 + -fVar14 * fVar15;
          fVar15 = -fVar17 + fVar13 * fVar15;
          uVar3 = uVar6;
        } while (uVar4 != uVar6);
      }
      uVar8 = uVar8 + 1;
    } while ((uVar8 & 0xffff) < uVar7);
  }
  return;
}


