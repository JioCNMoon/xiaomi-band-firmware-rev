// FUN_0c417320 @ 0xc417320  (thumb)

float FUN_0c417320(int param_1,float *param_2,int param_3)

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
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  undefined4 uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  
  if (param_3 == 0) {
    fVar19 = 0.0;
  }
  else {
    fVar19 = 0.0;
    pfVar6 = param_2;
    do {
      fVar17 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      fVar19 = fVar19 + fVar17;
    } while (pfVar6 != param_2 + param_3);
  }
  uVar15 = FUN_0c416eb8(param_2,param_3);
  fVar19 = fVar19 / (float)(longlong)param_3 - 3.0;
  if (fVar19 != 0.0 && fVar19 < 0.0 == NAN(fVar19)) {
    fVar19 = 0.0;
  }
  if (param_3 < 2) {
    FUN_0c417154(uVar15,*param_2,1);
  }
  else {
    fVar17 = *param_2;
    pfVar9 = param_2 + 1;
    pfVar10 = param_2 + param_3;
    pfVar6 = pfVar9;
    do {
      fVar20 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      if ((int)((uint)(fVar20 < fVar17) << 0x1f) < 0) {
        fVar17 = fVar20;
      }
      pfVar7 = pfVar9;
    } while (pfVar10 != pfVar6);
    do {
      pfVar7 = pfVar7 + 1;
    } while (pfVar7 != pfVar10);
    fVar20 = (float)FUN_0c417154(1);
    uVar12 = 0;
    puVar2 = (uint *)(param_1 + 8);
    fVar17 = 9999.0;
    iVar14 = 1;
    uVar13 = 0;
    iVar11 = 0;
    do {
      fVar16 = *pfVar9;
      pfVar9 = pfVar9 + 1;
      iVar3 = iVar14 + -6;
      if ((int)((uint)(fVar16 < fVar17) << 0x1f) < 0) {
        fVar17 = fVar16;
      }
      if (iVar14 < 8) {
        iVar5 = 4;
      }
      else {
        iVar5 = (-0x1c - (int)param_2) + (int)pfVar9;
      }
      if (iVar3 < 1) {
        iVar3 = 1;
      }
      if (param_3 + -1 < iVar14 + 7) {
        iVar3 = (param_3 + -1) - iVar3;
      }
      else {
        iVar3 = (iVar14 + 7) - iVar3;
      }
      pfVar6 = (float *)(iVar5 + (int)param_2);
      if (iVar3 < 2) {
        fVar21 = *pfVar6;
      }
      else {
        fVar21 = *pfVar6;
        pfVar7 = pfVar6 + 1;
        do {
          fVar18 = *pfVar7;
          pfVar7 = pfVar7 + 1;
          bVar1 = fVar18 < fVar21 == (NAN(fVar18) || NAN(fVar21));
          fVar21 = (float)((uint)(fVar18 != fVar21 && bVar1) * (int)fVar18 +
                          (uint)(fVar18 == fVar21 || !bVar1) * (int)fVar21);
        } while (pfVar7 != pfVar6 + iVar3);
      }
      if ((fVar16 == fVar21) &&
         (fVar16 != fVar19 && fVar16 < fVar19 == (NAN(fVar16) || NAN(fVar19)))) {
        uVar8 = *puVar2;
        uVar4 = puVar2[1];
        if ((uVar13 <= uVar4 && (uint)(uVar8 <= uVar12) <= uVar13 - uVar4) &&
           ((iVar11 == 0 ||
            ((uVar4 - uVar13 != (uint)(uVar8 < uVar12) ||
              (uVar4 - uVar13) - (uint)(uVar8 < uVar12) < (uint)(200 < uVar8 - uVar12) &&
             (fVar21 = fVar16 - fVar17,
             fVar21 != fVar20 && fVar21 < fVar20 == (NAN(fVar21) || NAN(fVar20)))))))) {
          iVar11 = iVar11 + 1;
          uVar12 = uVar8;
          uVar13 = uVar4;
          fVar17 = fVar16;
        }
      }
      iVar14 = iVar14 + 1;
      puVar2 = puVar2 + 2;
    } while (pfVar9 != pfVar10);
    if (iVar11 != 0) {
      return (float)(longlong)iVar11;
    }
  }
  return 1.0;
}


