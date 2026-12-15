// FUN_0c0ce186 @ 0xc0ce186  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c0ce186(int param_1,undefined4 param_2,undefined4 param_3,float param_4)

{
  byte *pbVar1;
  int iVar2;
  float *pfVar3;
  uint uVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  byte *pbVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  float *pfVar13;
  byte *pbVar14;
  float *pfVar15;
  uint uVar16;
  bool bVar17;
  bool bVar18;
  undefined4 uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined4 uVar24;
  byte *pbStack_84;
  float *pfStack_78;
  float afStack_70 [19];
  
  afStack_70[0] = param_4;
  afStack_70[1] = param_4;
  afStack_70[2] = param_4;
  afStack_70[3] = param_4;
  afStack_70[4] = param_4;
  afStack_70[5] = param_4;
  afStack_70[6] = param_4;
  afStack_70[7] = param_4;
  afStack_70[8] = param_4;
  afStack_70[9] = param_4;
  afStack_70[10] = param_4;
  afStack_70[0xb] = param_4;
  afStack_70[0xc] = param_4;
  afStack_70[0xd] = param_4;
  afStack_70[0xe] = param_4;
  afStack_70[0x11] = param_4;
  pfStack_78 = afStack_70 + 0xf;
  pfVar15 = afStack_70 + 0xc;
  pbVar9 = (byte *)(param_1 + 0xce0);
  pfVar8 = afStack_70 + 9;
  pfVar3 = (float *)(param_1 + 0xc2c);
  pfVar7 = afStack_70 + 6;
  pfVar6 = afStack_70;
  pfVar5 = afStack_70 + 3;
  pbStack_84 = (byte *)(param_1 + 0xd39);
  do {
    pbVar1 = pbStack_84 + 1;
    uVar4 = (uint)*pbVar1;
    if ((1 < uVar4) && (uVar16 = (uint)pbStack_84[4], 1 < uVar16)) {
      pfVar10 = pfVar3 + -0x2d;
      fVar21 = *pfVar6;
      iVar11 = 0;
      iVar2 = uVar4 - 1;
      pfVar13 = pfVar10;
      do {
        fVar23 = *pfVar13;
        pfVar13 = pfVar13 + 1;
        iVar11 = iVar11 + 1;
        fVar21 = fVar21 + fVar23;
      } while (iVar11 < iVar2);
      fVar23 = *pfVar5;
      iVar12 = 0;
      iVar11 = uVar16 - 1;
      pfVar13 = pfVar3;
      do {
        fVar20 = *pfVar13;
        pfVar13 = pfVar13 + 1;
        iVar12 = iVar12 + 1;
        fVar23 = fVar23 + fVar20;
      } while (iVar12 < iVar11);
      *pfVar6 = fVar21 / (float)(longlong)iVar2;
      *pfVar5 = fVar23 / (float)(longlong)iVar11;
      fVar20 = *pfVar7;
      iVar12 = 0;
      do {
        fVar22 = *pfVar10;
        pfVar10 = pfVar10 + 1;
        fVar22 = fVar21 / (float)(longlong)iVar2 - fVar22;
        if (fVar22 == 0.0 || fVar22 < 0.0 != NAN(fVar22)) {
          fVar22 = -fVar22;
        }
        iVar12 = iVar12 + 1;
        fVar20 = fVar20 + fVar22;
      } while (iVar12 < iVar2);
      *pfVar7 = fVar20;
      fVar21 = *pfVar8;
      iVar2 = 0;
      pfVar13 = pfVar3;
      do {
        fVar22 = *pfVar13;
        pfVar13 = pfVar13 + 1;
        fVar22 = fVar23 / (float)(longlong)iVar11 - fVar22;
        if (fVar22 == 0.0 || fVar22 < 0.0 != NAN(fVar22)) {
          fVar22 = -fVar22;
        }
        iVar2 = iVar2 + 1;
        fVar21 = fVar21 + fVar22;
      } while (iVar2 < iVar11);
      *pfVar8 = fVar21;
      *pfStack_78 = (fVar20 + fVar21) / (float)(longlong)(int)(uVar16 + uVar4);
      if ((uVar4 != 2) && (uVar16 != 2)) {
        fVar21 = *pfVar15;
        iVar2 = 0;
        pbVar14 = pbVar9;
        do {
          iVar2 = iVar2 + 1;
          fVar21 = fVar21 + (float)(longlong)(int)((uint)pbVar14[1] - (uint)*pbVar14);
          pbVar14 = pbVar14 + 1;
        } while (iVar2 < (int)(uVar4 - 2));
        *pfVar15 = fVar21 / (float)(longlong)(int)(uVar4 - 2);
      }
    }
    pfStack_78 = pfStack_78 + 1;
    pfVar15 = pfVar15 + 1;
    pbVar9 = pbVar9 + 0xf;
    pfVar8 = pfVar8 + 1;
    pfVar3 = pfVar3 + 0xf;
    pfVar7 = pfVar7 + 1;
    pfVar6 = pfVar6 + 1;
    pfVar5 = pfVar5 + 1;
    pbStack_84 = pbVar1;
  } while (pbVar1 != (byte *)(param_1 + 0xd3c));
  if ((*(byte *)(param_1 + 0xd3a) < 2) || (*(byte *)(param_1 + 0xd3d) < 2)) {
    return 0;
  }
  if (11.844288 < afStack_70[0]) {
    if (3.5 < (float)(byte)(*(char *)(param_1 + 0xd3c) + *(char *)(param_1 + 0xd3f))) {
      if (0.7348055 < afStack_70[6]) {
        bVar17 = afStack_70[0x11] == _FUN_0c0ce51c;
        bVar18 = _FUN_0c0ce51c <= afStack_70[0x11];
        uVar19 = 0x3f428f5c;
        uVar24 = 0x3e58c256;
        goto LAB_0c0ce3a2;
      }
      bVar17 = afStack_70[0xd] == 90.75;
      bVar18 = 90.75 <= afStack_70[0xd];
      uVar19 = 0x3d8ba2e9;
    }
    else {
      if (3.1636386 < afStack_70[3]) {
        bVar17 = afStack_70[4] == 3.0849047;
        bVar18 = 3.0849047 <= afStack_70[4];
        uVar19 = 0x3f7dbf70;
        uVar24 = 0x3f25a5a6;
        goto LAB_0c0ce3a2;
      }
      bVar17 = (float)*(byte *)(param_1 + 0xd3b) == 2.5;
      bVar18 = 2.5 <= (float)*(byte *)(param_1 + 0xd3b);
      uVar19 = 0x3d124925;
    }
  }
  else {
    if (-7.435193 < afStack_70[0]) {
      if (-10.614244 < afStack_70[3]) {
        bVar17 = afStack_70[1] == -3.4797623;
        bVar18 = -3.4797623 <= afStack_70[1];
        uVar19 = 0x3db28b29;
        uVar24 = 0x3c9c8ebe;
      }
      else {
        bVar17 = (float)*(byte *)(param_1 + 0xd3b) == 0.5;
        bVar18 = 0.5 <= (float)*(byte *)(param_1 + 0xd3b);
        uVar19 = 0x3f800000;
        uVar24 = 0x3dcb5d4f;
      }
      goto LAB_0c0ce3a2;
    }
    if (afStack_70[1] <= 0.9034515) {
      bVar17 = afStack_70[3] == -10.927336;
      bVar18 = -10.927336 <= afStack_70[3];
      uVar19 = 0x3f800000;
      uVar24 = 0x3ef33333;
      goto LAB_0c0ce3a2;
    }
    bVar17 = afStack_70[9] == 5.0390964;
    bVar18 = 5.0390964 <= afStack_70[9];
    uVar19 = 0x3d200000;
  }
  uVar24 = 0x3f800000;
LAB_0c0ce3a2:
  if (bVar18 && !bVar17) {
    uVar19 = uVar24;
  }
  return uVar19;
}


