// FUN_0c91afd0 @ 0xc91afd0  (thumb)

undefined4
FUN_0c91afd0(int param_1,int param_2,uint param_3,uint param_4,undefined1 *param_5,byte *param_6)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  byte bVar5;
  undefined1 uVar6;
  bool bVar7;
  bool bVar8;
  float fVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  byte *pbVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined8 uVar23;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  int iStack_3c;
  
  *param_6 = 0;
  if (param_2 < 1) {
    fVar21 = 2.1474836e+09;
    fVar19 = -2.1474836e+09;
    uStack_4c = 0;
    uStack_48 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    uStack_40 = 0;
    uStack_44 = 0;
    param_3 = 0;
    fVar20 = fVar19;
    fVar22 = fVar21;
  }
  else if (param_3 == 0) {
    fVar21 = 2.1474836e+09;
    fVar19 = -2.1474836e+09;
    uStack_6c = 0;
    uStack_68 = 0;
    uStack_4c = 0;
    uStack_48 = 0;
    uStack_44 = 0;
    uStack_40 = 0;
    fVar20 = fVar19;
    fVar22 = fVar21;
  }
  else {
    fVar21 = 2.1474836e+09;
    fVar19 = -2.1474836e+09;
    iVar16 = 0;
    uVar15 = 0;
    uStack_64 = 0;
    uStack_60 = 0;
    uStack_40 = 0;
    iStack_3c = 0;
    uStack_4c = 0;
    uStack_48 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    uStack_44 = 0;
    bVar7 = false;
    uStack_5c = 0;
    bVar8 = false;
    fVar20 = fVar19;
    fVar22 = fVar21;
    do {
      iVar11 = param_1 + iVar16;
      iVar18 = iVar16 + 0x17;
      if (iVar11 == 0) {
        FUN_0c92313c(0,0,1);
        iVar16 = iVar18;
        uVar13 = uStack_5c;
      }
      else {
        FUN_0c923074(*(undefined4 *)(param_1 + iVar16),0,0,1);
        uVar17 = 0;
        FUN_0c92313c(0,0,1);
        pbVar14 = (byte *)(param_1 + iVar18);
        while ((uVar13 = uVar17 + uStack_5c, iVar16 = iVar18, uVar17 < *(uint *)(iVar11 + 4) &&
               (uVar15 < param_3))) {
          uVar23 = FUN_0ca9d338(*(undefined4 *)(pbVar14 + 2));
          FUN_0ca9d40c((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0x9999999a,0x3fb99999);
          fVar9 = (float)FUN_0ca9d9fc();
          bVar1 = fVar9 < fVar19;
          bVar2 = fVar9 != fVar19;
          bVar3 = NAN(fVar19);
          bVar4 = bVar1 == (NAN(fVar9) || bVar3);
          fVar19 = (float)((uint)(bVar2 && bVar4) * (int)fVar9 +
                          (uint)(!bVar2 || !bVar4) * (int)fVar19);
          if (bVar2 && bVar1 == (NAN(fVar9) || bVar3)) {
            uStack_44 = uVar13;
          }
          *(float *)(param_5 + uVar15 * 4 + 4) = fVar9;
          if ((int)((uint)(fVar9 < fVar21) << 0x1f) < 0) {
            fVar21 = fVar9;
            uStack_48 = uVar13;
          }
          uVar23 = FUN_0ca9d338(*(undefined2 *)(pbVar14 + 8));
          FUN_0ca9d40c((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0x9999999a,0x3fb99999);
          fVar9 = (float)FUN_0ca9d9fc();
          bVar1 = fVar9 < fVar20;
          bVar2 = fVar9 != fVar20;
          bVar3 = NAN(fVar20);
          *(float *)(param_5 + uVar15 * 4 + 0xf8) = fVar9;
          uVar12 = (uint)pbVar14[1];
          param_5[uVar15 + 0x263] = pbVar14[1];
          bVar4 = bVar1 == (NAN(fVar9) || bVar3);
          fVar20 = (float)((uint)(bVar2 && bVar4) * (int)fVar9 +
                          (uint)(!bVar2 || !bVar4) * (int)fVar20);
          iStack_3c = iStack_3c + (uint)(*pbVar14 >> 4);
          if (bVar2 && bVar1 == (NAN(fVar9) || bVar3)) {
            uStack_4c = uVar13;
          }
          if ((int)((uint)(fVar9 < fVar22) << 0x1f) < 0) {
            fVar22 = fVar9;
            uStack_40 = uVar13;
          }
          uVar17 = uVar17 + 1;
          iVar18 = iVar18 + 0xb;
          pbVar14 = pbVar14 + 0xb;
          if (uVar12 != 0) {
            if (uStack_68 < uVar12) {
              uStack_6c = uVar13;
              uStack_68 = uVar12;
            }
            uStack_64 = uStack_64 + uVar12;
            uStack_60 = uStack_60 + 1;
          }
          if (((bVar7) || (uVar13 == param_4 * (uVar13 / param_4))) &&
             (uVar15 = uVar15 + 1 & 0xff, param_3 <= uVar15)) {
            bVar7 = true;
            uVar15 = param_3 - 1 & 0xff;
          }
        }
      }
      uStack_5c = uVar13;
      if (iVar11 != 0) {
        if (*(char *)(iVar11 + 0xc) < '\0') {
          if (((*(byte *)(iVar11 + 0xc) & 0x7f) < 0x22) || (bVar8)) {
            bVar5 = *param_6;
            uVar13 = (uint)bVar5;
            if (uVar13 < 100) {
              if ((*(byte *)(iVar11 + 0xc) & 0x7f) == 2) {
                iVar18 = 0;
              }
              else {
                iVar18 = uVar13 + 1;
              }
              *(int *)(param_6 + uVar13 * 4 + 4) = iVar18;
              uVar17 = *(uint *)(param_6 + uVar13 * 4 + 0x194);
              if (*(char *)(iVar11 + 0xc) < '\0') {
                uVar17 = uVar17 + *(int *)(iVar11 + 0x11);
                *(uint *)(param_6 + uVar13 * 4 + 0x194) = uVar17;
              }
              uVar12 = *(int *)(iVar11 + 0xd) + *(int *)(param_6 + uVar13 * 4 + 0x324);
              *(uint *)(param_6 + uVar13 * 4 + 0x324) = uVar12;
              if (uVar17 == 0) {
                uVar10 = 0;
              }
              else {
                uVar23 = FUN_0ca9d35c((((float)uVar12 / 1000.0) / (float)uVar17) * 3600.0);
                FUN_0ca9d0a0((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0x9999999a,0x3fa99999);
                uVar10 = FUN_0ca9d9fc();
              }
              *(undefined4 *)(param_6 + uVar13 * 4 + 0x7d4) = uVar10;
              if (uStack_60 != 0) {
                uStack_60 = uStack_64 / uStack_60;
              }
              *(uint *)(param_6 + uVar13 * 4 + 0x4b4) = uStack_60;
              bVar8 = true;
              *(int *)(param_6 + uVar13 * 4 + 0x644) = iStack_3c;
              *param_6 = bVar5 + 1;
              uStack_60 = 0;
              uStack_64 = 0;
              iStack_3c = 0;
            }
            else {
              bVar8 = true;
            }
            goto LAB_0c91b1b4;
          }
        }
        else {
          bVar5 = *param_6;
          *(int *)(param_6 + (uint)bVar5 * 4 + 0x194) =
               *(int *)(param_6 + (uint)bVar5 * 4 + 0x194) + *(int *)(iVar11 + 0x11);
          *(int *)(param_6 + (uint)bVar5 * 4 + 0x324) =
               *(int *)(param_6 + (uint)bVar5 * 4 + 0x324) + *(int *)(iVar11 + 0xd);
        }
        bVar8 = false;
      }
LAB_0c91b1b4:
    } while ((iVar16 < param_2) && (uVar15 < param_3));
    if (!bVar7) {
      param_3 = uVar15;
    }
  }
  uVar6 = (undefined1)param_3;
  param_5[0x262] = uVar6;
  *param_5 = uVar6;
  param_5[0xf4] = uVar6;
  FUN_0c923278(param_5 + 0x262,param_4,uStack_6c,uStack_68);
  if (param_4 == 0) {
    *(float *)(param_5 + 4) = fVar19;
    uVar15 = param_4;
    uVar23 = FUN_0ca9d35c(fVar19);
    FUN_0ca4ef40(6,0,0x2ccdc364,0x2cbe45d0,0x2ce086d8,uStack_44,uVar23,uVar15);
    *(float *)(param_5 + 4) = fVar21;
    uVar15 = param_4;
    uVar23 = FUN_0ca9d35c(fVar21);
    FUN_0ca4ef40(6,0,0x2ccdc398,0x2cbe45d0,0x2ce086d8,uStack_48,uVar23,uVar15);
    *(float *)(param_5 + 0xf8) = fVar20;
    uVar23 = FUN_0ca9d35c(fVar20);
    FUN_0ca4ef40(6,0,0x2ccdc3cc,0x2cbe45d0,0x2ce086d8,uStack_4c,uVar23,param_4);
    uVar15 = 0;
  }
  else {
    uVar15 = uStack_44 / param_4 & ~((int)(uStack_44 / param_4) >> 0x1f);
    if (0x3a < (int)uVar15) {
      uVar15 = 0x3b;
    }
    *(float *)(param_5 + uVar15 * 4 + 4) = fVar19;
    uVar23 = FUN_0ca9d35c(fVar19);
    FUN_0ca4ef40(6,0,0x2ccdc364,0x2cbe45d0,0x2ce086d8,uStack_44,uVar23,uVar15);
    uVar15 = uStack_48 / param_4 & ~((int)(uStack_48 / param_4) >> 0x1f);
    if (0x3a < (int)uVar15) {
      uVar15 = 0x3b;
    }
    *(float *)(param_5 + uVar15 * 4 + 4) = fVar21;
    uVar23 = FUN_0ca9d35c(fVar21);
    FUN_0ca4ef40(6,0,0x2ccdc398,0x2cbe45d0,0x2ce086d8,uStack_48,uVar23,uVar15);
    uVar15 = uStack_4c / param_4 & ~((int)(uStack_4c / param_4) >> 0x1f);
    if (0x3a < (int)uVar15) {
      uVar15 = 0x3b;
    }
    *(float *)(param_5 + uVar15 * 4 + 0xf8) = fVar20;
    uVar23 = FUN_0ca9d35c(fVar20);
    FUN_0ca4ef40(6,0,0x2ccdc3cc,0x2cbe45d0,0x2ce086d8,uStack_4c,uVar23,uVar15);
    uVar15 = uStack_40 / param_4 & ~((int)(uStack_40 / param_4) >> 0x1f);
    if (0x3a < (int)uVar15) {
      uVar15 = 0x3b;
    }
  }
  *(float *)(param_5 + uVar15 * 4 + 0xf8) = fVar22;
  uVar23 = FUN_0ca9d35c(fVar22);
  FUN_0ca4ef40(6,0,0x2ccdc3fc,0x2cbe45d0,0x2ce086d8,uStack_40,uVar23,uVar15);
  return 0;
}


