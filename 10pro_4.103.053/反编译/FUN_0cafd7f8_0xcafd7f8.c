// FUN_0cafd7f8 @ 0xcafd7f8  (thumb)

void FUN_0cafd7f8(byte *param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  ulonglong uVar4;
  bool bVar5;
  byte bVar6;
  int iVar7;
  float fVar8;
  int *piVar9;
  uint *puVar10;
  uint uVar11;
  bool bVar12;
  float fVar13;
  undefined4 uVar14;
  float fVar15;
  float fVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float afStack_98 [5];
  float afStack_84 [5];
  uint uStack_70;
  undefined4 uStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  
  puVar10 = *(uint **)(param_1 + 0x1c);
  if (*puVar10 < 0xb4) {
    iVar17 = 0;
    iVar7 = iVar17;
    goto LAB_0cafda6e;
  }
  fVar22 = (float)*puVar10;
  fVar24 = (float)puVar10[1] / fVar22;
  uVar11 = puVar10[2];
  if ((fVar22 == 1.0 || fVar22 < 1.0 != NAN(fVar22)) ||
     (fVar13 = (float)puVar10[3] / fVar22 + -fVar24 * fVar24,
     fVar13 == 0.0 || fVar13 < 0.0 != NAN(fVar13))) {
    uVar14 = 0;
  }
  else {
    uVar14 = FUN_0ca9f204();
  }
  uVar18 = puVar10[4];
  uVar19 = puVar10[5];
  uVar20 = puVar10[6];
  fVar13 = (float)puVar10[0x95] / 60.0;
  bVar6 = *param_1;
  bVar5 = fVar13 < 360.0 == NAN(fVar13);
  fVar23 = (float)((uint)(fVar13 != 360.0 && bVar5) * 0x43b40000 +
                  (uint)(fVar13 == 360.0 || !bVar5) * (int)fVar13);
  fVar13 = ((float)puVar10[7] * fVar24 + -60.0) / (((float)puVar10[7] - 60.0) + 1e-08);
  if ((int)((uint)(fVar13 < 0.0) << 0x1f) < 0) {
    fVar13 = 0.0;
  }
  else {
    bVar5 = fVar13 < 1.0 == NAN(fVar13);
    fVar13 = (float)((uint)(fVar13 != 1.0 && bVar5) * 0x3f800000 +
                    (uint)(fVar13 == 1.0 || !bVar5) * (int)fVar13);
  }
  bVar12 = bVar6 == 1;
  fVar15 = (float)FUN_0caa3a48((float)((uint)bVar12 * 0x3ff5c28f + (uint)!bVar12 * 0x3fd5c28f) *
                               fVar13);
  fVar8 = (float)(uint)param_1[2];
  uVar4 = (ulonglong)(uint)fVar8;
  fVar21 = (float)uVar4 / 100.0;
  bVar5 = fVar21 < 0.0;
  bVar1 = fVar21 != 0.0;
  bVar2 = NAN(fVar21);
  if (bVar1 && bVar5 == bVar2) {
    fVar8 = (float)(uint)*(ushort *)(param_1 + 4);
  }
  fVar16 = (float)uVar4;
  if (bVar1 && bVar5 == bVar2) {
    fVar16 = fVar8;
  }
  if (bVar1 && bVar5 == bVar2) {
    fVar16 = (float)(uint)fVar16;
    fVar21 = fVar21 * fVar21;
  }
  piVar9 = *(int **)(param_1 + 0x24);
  if (bVar1 && bVar5 == bVar2) {
    fVar16 = fVar16 / fVar21;
  }
  else {
    fVar16 = 22.0;
  }
  if ((piVar9 == (int *)0x0) || (*piVar9 == 0)) {
LAB_0cafd960:
    afStack_84[0] = NAN;
  }
  else {
    afStack_84[0] = -1.0;
    iVar7 = FUN_0caff358(*piVar9,afStack_84);
    if ((iVar7 != 0) || (afStack_84[0] == 0.0 || afStack_84[0] < 0.0 != NAN(afStack_84[0])))
    goto LAB_0cafd960;
  }
  fStack_54 = afStack_84[0];
  afStack_84[1] = (float)param_1[1];
  afStack_84[0] = (float)bVar6;
  afStack_84[2] = (float)*(ushort *)(param_1 + 4);
  afStack_84[3] = fVar16;
  afStack_84[4] = fVar24;
  uStack_6c = uVar14;
  fStack_68 = (float)uVar18 / fVar22;
  fStack_64 = (float)uVar19 / fVar22;
  fStack_60 = (float)uVar20 / fVar22;
  fStack_5c = fVar23 * fVar13 * (float)((uint)bVar12 * 0x3f23d70a + (uint)!bVar12 * 0x3f5c28f6) *
              fVar15;
  fStack_58 = fVar23;
  fVar22 = 1.6471429;
  iVar7 = 0;
  uStack_70 = uVar11;
  do {
    uVar11 = 0;
    iVar17 = iVar7 * 0x1f;
    do {
      uVar18 = (uint)*(char *)(iVar17 + 0x2ce65b64 + uVar11);
      if (0xfffffffd < uVar18) {
        fVar24 = *(float *)((iVar17 + uVar11) * 4 + 0x2ce61b74);
        break;
      }
      fVar24 = 0.0;
      if (0xc < uVar18) break;
      if (NAN(afStack_84[uVar18])) {
        uVar11 = (uint)*(char *)(iVar17 + 0x2ce632b4 + uVar11);
      }
      else {
        iVar3 = (uint)(afStack_84[uVar18] < *(float *)((iVar17 + uVar11) * 4 + 0x2ce64424)) << 0x1f;
        if (iVar3 < 0) {
          uVar11 = (uint)*(char *)(iVar17 + 0x2ce63e54 + uVar11);
        }
        if (-1 < iVar3) {
          uVar11 = (uint)*(char *)(iVar17 + 0x2ce63884 + uVar11);
        }
      }
    } while (uVar11 < 0x1f);
    iVar7 = iVar7 + 1;
    fVar22 = fVar22 + fVar24;
  } while (iVar7 != 0x30);
  if ((int)((uint)(fVar22 < 0.0) << 0x1f) < 0) {
    fVar22 = 0.0;
  }
  else {
    bVar5 = fVar22 < 5.0 == NAN(fVar22);
    fVar22 = (float)((uint)(fVar22 != 5.0 && bVar5) * 0x40a00000 +
                    (uint)(fVar22 == 5.0 || !bVar5) * (int)fVar22);
  }
  afStack_98[0] = fRam2ce6614c;
  afStack_98[1] = (float)uRam2ce66150;
  afStack_98[2] = (float)uRam2ce66154;
  afStack_98[3] = (float)uRam2ce66158;
  afStack_98[4] = (float)uRam2ce6615c;
  uVar11 = (uint)(byte)puVar10[0x94];
  if (3 < uVar11) {
    uVar11 = 4;
  }
  fVar22 = fVar22 * afStack_98[uVar11];
  if ((int)((uint)(fVar22 < 0.0) << 0x1f) < 0) {
    iVar7 = 0;
  }
  else {
    bVar5 = fVar22 < 5.0 == NAN(fVar22);
    iVar7 = (uint)(fVar22 != 5.0 && bVar5) * 0x40a00000 +
            (uint)(fVar22 == 5.0 || !bVar5) * (int)fVar22;
  }
  fVar22 = afStack_98[uVar11] * (float)puVar10[0x93];
  if ((int)((uint)(fVar22 < 0.0) << 0x1f) < 0) {
    iVar17 = 0;
  }
  else {
    bVar5 = fVar22 < 5.0 == NAN(fVar22);
    iVar17 = (uint)(fVar22 != 5.0 && bVar5) * 0x40a00000 +
             (uint)(fVar22 == 5.0 || !bVar5) * (int)fVar22;
  }
LAB_0cafda6e:
  *(int *)(param_1 + 0x2c) = iVar7;
  *(int *)(param_1 + 0x30) = iVar17;
  return;
}


