// FUN_0c41737c @ 0xc41737c  (thumb)

float FUN_0c41737c(void)

{
  bool bVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  uint uVar8;
  float *pfVar9;
  float *pfVar10;
  float *unaff_r6;
  int unaff_r7;
  int iVar11;
  int unaff_r8;
  uint uVar12;
  uint uVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float unaff_s16;
  
  fVar15 = *unaff_r6;
  pfVar9 = unaff_r6 + 1;
  pfVar10 = unaff_r6 + unaff_r8;
  pfVar6 = pfVar9;
  do {
    fVar18 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    if ((int)((uint)(fVar18 < fVar15) << 0x1f) < 0) {
      fVar15 = fVar18;
    }
    pfVar7 = pfVar9;
  } while (pfVar10 != pfVar6);
  do {
    pfVar7 = pfVar7 + 1;
  } while (pfVar7 != pfVar10);
  fVar18 = (float)FUN_0c417154(1);
  uVar12 = 0;
  puVar2 = (uint *)(unaff_r7 + 8);
  fVar15 = 9999.0;
  iVar14 = 1;
  uVar13 = 0;
  iVar11 = 0;
  do {
    fVar16 = *pfVar9;
    pfVar9 = pfVar9 + 1;
    iVar3 = iVar14 + -6;
    if ((int)((uint)(fVar16 < fVar15) << 0x1f) < 0) {
      fVar15 = fVar16;
    }
    if (iVar14 < 8) {
      iVar5 = 4;
    }
    else {
      iVar5 = (-0x1c - (int)unaff_r6) + (int)pfVar9;
    }
    if (iVar3 < 1) {
      iVar3 = 1;
    }
    if (unaff_r8 + -1 < iVar14 + 7) {
      iVar3 = (unaff_r8 + -1) - iVar3;
    }
    else {
      iVar3 = (iVar14 + 7) - iVar3;
    }
    pfVar6 = (float *)(iVar5 + (int)unaff_r6);
    if (iVar3 < 2) {
      fVar19 = *pfVar6;
    }
    else {
      fVar19 = *pfVar6;
      pfVar7 = pfVar6 + 1;
      do {
        fVar17 = *pfVar7;
        pfVar7 = pfVar7 + 1;
        bVar1 = fVar17 < fVar19 == (NAN(fVar17) || NAN(fVar19));
        fVar19 = (float)((uint)(fVar17 != fVar19 && bVar1) * (int)fVar17 +
                        (uint)(fVar17 == fVar19 || !bVar1) * (int)fVar19);
      } while (pfVar7 != pfVar6 + iVar3);
    }
    if ((fVar16 == fVar19) &&
       (fVar16 != unaff_s16 && fVar16 < unaff_s16 == (NAN(fVar16) || NAN(unaff_s16)))) {
      uVar8 = *puVar2;
      uVar4 = puVar2[1];
      if ((uVar13 <= uVar4 && (uint)(uVar8 <= uVar12) <= uVar13 - uVar4) &&
         ((iVar11 == 0 ||
          ((uVar4 - uVar13 != (uint)(uVar8 < uVar12) ||
            (uVar4 - uVar13) - (uint)(uVar8 < uVar12) < (uint)(200 < uVar8 - uVar12) &&
           (fVar19 = fVar16 - fVar15,
           fVar19 != fVar18 && fVar19 < fVar18 == (NAN(fVar19) || NAN(fVar18)))))))) {
        iVar11 = iVar11 + 1;
        uVar12 = uVar8;
        uVar13 = uVar4;
        fVar15 = fVar16;
      }
    }
    iVar14 = iVar14 + 1;
    puVar2 = puVar2 + 2;
  } while (pfVar9 != pfVar10);
  if (iVar11 != 0) {
    return (float)(longlong)iVar11;
  }
  return 1.0;
}


