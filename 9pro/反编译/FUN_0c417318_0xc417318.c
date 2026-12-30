// FUN_0c417318 @ 0xc417318  (thumb)

float FUN_0c417318(undefined4 param_1,float *param_2)

{
  bool bVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  uint uVar9;
  int *unaff_r4;
  float *pfVar10;
  float *pfVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  undefined4 uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  
  puVar2 = (uint *)*unaff_r4;
  iVar3 = unaff_r4[1];
  unaff_r4[0x1e] = unaff_r4[3];
  if (iVar3 == 0) {
    fVar20 = 0.0;
  }
  else {
    fVar20 = 0.0;
    pfVar7 = param_2;
    do {
      fVar18 = *pfVar7;
      pfVar7 = pfVar7 + 1;
      fVar20 = fVar20 + fVar18;
    } while (pfVar7 != param_2 + iVar3);
  }
  uVar16 = FUN_0c416eb8(param_2,iVar3);
  fVar20 = fVar20 / (float)(longlong)iVar3 - 3.0;
  if (fVar20 != 0.0 && fVar20 < 0.0 == NAN(fVar20)) {
    fVar20 = 0.0;
  }
  if (iVar3 < 2) {
    FUN_0c417154(uVar16,*param_2,1);
  }
  else {
    fVar18 = *param_2;
    pfVar10 = param_2 + 1;
    pfVar11 = param_2 + iVar3;
    pfVar7 = pfVar10;
    do {
      fVar21 = *pfVar7;
      pfVar7 = pfVar7 + 1;
      if ((int)((uint)(fVar21 < fVar18) << 0x1f) < 0) {
        fVar18 = fVar21;
      }
      pfVar8 = pfVar10;
    } while (pfVar11 != pfVar7);
    do {
      pfVar8 = pfVar8 + 1;
    } while (pfVar8 != pfVar11);
    fVar21 = (float)FUN_0c417154(1);
    uVar13 = 0;
    fVar18 = 9999.0;
    iVar15 = 1;
    uVar14 = 0;
    iVar12 = 0;
    do {
      fVar17 = *pfVar10;
      pfVar10 = pfVar10 + 1;
      iVar4 = iVar15 + -6;
      if ((int)((uint)(fVar17 < fVar18) << 0x1f) < 0) {
        fVar18 = fVar17;
      }
      if (iVar15 < 8) {
        iVar6 = 4;
      }
      else {
        iVar6 = (-0x1c - (int)param_2) + (int)pfVar10;
      }
      if (iVar4 < 1) {
        iVar4 = 1;
      }
      if (iVar3 + -1 < iVar15 + 7) {
        iVar4 = (iVar3 + -1) - iVar4;
      }
      else {
        iVar4 = (iVar15 + 7) - iVar4;
      }
      pfVar7 = (float *)(iVar6 + (int)param_2);
      if (iVar4 < 2) {
        fVar22 = *pfVar7;
      }
      else {
        fVar22 = *pfVar7;
        pfVar8 = pfVar7 + 1;
        do {
          fVar19 = *pfVar8;
          pfVar8 = pfVar8 + 1;
          bVar1 = fVar19 < fVar22 == (NAN(fVar19) || NAN(fVar22));
          fVar22 = (float)((uint)(fVar19 != fVar22 && bVar1) * (int)fVar19 +
                          (uint)(fVar19 == fVar22 || !bVar1) * (int)fVar22);
        } while (pfVar8 != pfVar7 + iVar4);
      }
      if ((fVar17 == fVar22) &&
         (fVar17 != fVar20 && fVar17 < fVar20 == (NAN(fVar17) || NAN(fVar20)))) {
        uVar9 = puVar2[2];
        uVar5 = puVar2[3];
        if ((uVar14 <= uVar5 && (uint)(uVar9 <= uVar13) <= uVar14 - uVar5) &&
           ((iVar12 == 0 ||
            ((uVar5 - uVar14 != (uint)(uVar9 < uVar13) ||
              (uVar5 - uVar14) - (uint)(uVar9 < uVar13) < (uint)(200 < uVar9 - uVar13) &&
             (fVar22 = fVar17 - fVar18,
             fVar22 != fVar21 && fVar22 < fVar21 == (NAN(fVar22) || NAN(fVar21)))))))) {
          iVar12 = iVar12 + 1;
          uVar13 = uVar9;
          uVar14 = uVar5;
          fVar18 = fVar17;
        }
      }
      iVar15 = iVar15 + 1;
      puVar2 = puVar2 + 2;
    } while (pfVar10 != pfVar11);
    if (iVar12 != 0) {
      return (float)(longlong)iVar12;
    }
  }
  return 1.0;
}


