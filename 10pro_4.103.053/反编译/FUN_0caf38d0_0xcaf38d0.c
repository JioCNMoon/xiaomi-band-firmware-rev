// FUN_0caf38d0 @ 0xcaf38d0  (thumb)

int FUN_0caf38d0(float *param_1,float *param_2)

{
  bool bVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  float *pfVar14;
  float *pfVar15;
  float *pfVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  int *piStack_6c;
  int aiStack_60 [3];
  int aiStack_54 [12];
  
  pfVar4 = (float *)0x2ce5fa14;
  pfVar2 = (float *)0x2ce5fa64;
  pfVar14 = param_1 + 0x14;
  pfVar6 = param_2;
  do {
    fVar19 = *param_1;
    param_1 = param_1 + 1;
    fVar18 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    fVar17 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    *pfVar6 = (fVar19 - fVar18) / fVar17;
    pfVar6 = pfVar6 + 1;
  } while (param_1 != pfVar14);
  aiStack_54[0] = iRam2ce5fac0;
  aiStack_54[1] = uRam2ce5fac4;
  aiStack_54[2] = uRam2ce5fac8;
  aiStack_54[3] = 0x14;
  aiStack_54[4] = 0x40;
  iVar3 = 0;
  aiStack_54[5] = 0x20;
  aiStack_54[6] = 1;
  piVar11 = aiStack_54 + 3;
  pfVar6 = param_2 + 0x14;
  piVar5 = aiStack_54;
  pfVar2 = param_2 + 0x54;
  piStack_6c = aiStack_60;
  do {
    pfVar4 = pfVar6;
    iVar7 = *piStack_6c;
    pfVar14 = (float *)*piVar5;
    iVar8 = *piVar11;
    piVar11 = piVar11 + 1;
    iVar9 = *piVar11;
    iVar10 = 0;
    pfVar6 = pfVar4;
    for (iVar12 = 0; iVar12 < iVar9; iVar12 = iVar12 + 1) {
      fVar17 = *pfVar14;
      pfVar14 = pfVar14 + 1;
      pfVar15 = (float *)(iVar7 + iVar10 * 4);
      pfVar16 = param_2;
      for (iVar13 = 0; iVar13 < iVar8; iVar13 = iVar13 + 1) {
        fVar18 = *pfVar15;
        pfVar15 = pfVar15 + 1;
        fVar19 = *pfVar16;
        pfVar16 = pfVar16 + 1;
        fVar17 = fVar17 + fVar18 * fVar19;
      }
      if ((iVar3 != 2) && ((int)((uint)(fVar17 < 0.0) << 0x1f) < 0)) {
        fVar17 = 0.0;
      }
      *pfVar6 = fVar17;
      pfVar6 = pfVar6 + 1;
      iVar10 = iVar10 + iVar8;
    }
    iVar3 = iVar3 + 1;
    pfVar6 = pfVar2;
    piVar5 = piVar5 + 1;
    param_2 = pfVar4;
    pfVar2 = pfVar4;
    piStack_6c = piStack_6c + 1;
  } while (iVar3 != 3);
  fVar17 = *pfVar4;
  iVar3 = 0x3e99999a;
  if (-1 < (int)((uint)(fVar17 < 0.3) << 0x1f)) {
    bVar1 = fVar17 < 2.0 == NAN(fVar17);
    iVar3 = (uint)(fVar17 != 2.0 && bVar1) * 0x40000000 +
            (uint)(fVar17 == 2.0 || !bVar1) * (int)fVar17;
  }
  return iVar3;
}


