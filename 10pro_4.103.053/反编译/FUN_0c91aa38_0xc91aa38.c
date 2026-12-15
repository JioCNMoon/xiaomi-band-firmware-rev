// FUN_0c91aa38 @ 0xc91aa38  (thumb)

undefined4
FUN_0c91aa38(int param_1,int param_2,uint param_3,uint param_4,undefined1 *param_5,byte *param_6)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  byte bVar5;
  undefined1 uVar6;
  bool bVar7;
  bool bVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  byte *pbVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined8 uVar23;
  uint uStack_70;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  int iStack_44;
  
  *param_6 = 0;
  if (param_2 < 1) {
    fVar21 = 2.1474836e+09;
    fVar19 = -2.1474836e+09;
    param_3 = 0;
    uStack_54 = 0;
    uStack_50 = 0;
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_48 = 0;
    uStack_4c = 0;
    fVar20 = fVar19;
    fVar22 = fVar21;
  }
  else if (param_3 == 0) {
    fVar21 = 2.1474836e+09;
    fVar19 = -2.1474836e+09;
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_54 = 0;
    uStack_50 = 0;
    uStack_4c = 0;
    uStack_48 = 0;
    fVar20 = fVar19;
    fVar22 = fVar21;
  }
  else {
    fVar21 = 2.1474836e+09;
    fVar19 = -2.1474836e+09;
    iVar15 = 0;
    uVar13 = 0;
    uStack_68 = 0;
    uStack_64 = 0;
    uStack_48 = 0;
    iStack_44 = 0;
    uStack_54 = 0;
    uStack_50 = 0;
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_4c = 0;
    bVar7 = false;
    uStack_60 = 0;
    bVar8 = false;
    fVar20 = fVar19;
    fVar22 = fVar21;
    do {
      iVar10 = param_1 + iVar15;
      iVar17 = iVar15 + 0x17;
      if (iVar10 == 0) {
        FUN_0c92313c(0,0,1);
        iVar15 = iVar17;
        uVar12 = uStack_60;
      }
      else {
        FUN_0c923074(*(undefined4 *)(param_1 + iVar15),0,0,1);
        uVar16 = 0;
        FUN_0c92313c(0,0,1);
        pbVar14 = (byte *)(param_1 + iVar17);
        while ((uVar12 = uVar16 + uStack_60, iVar15 = iVar17, uVar16 < *(uint *)(iVar10 + 4) &&
               (uVar13 < param_3))) {
          fVar18 = (float)FUN_0c923074(0,pbVar14[2] >> 2,((uint)pbVar14[2] << 0x1e) >> 0x1f,4);
          bVar1 = fVar18 < fVar19;
          bVar2 = fVar18 != fVar19;
          bVar3 = NAN(fVar19);
          bVar4 = bVar1 == (NAN(fVar18) || bVar3);
          fVar19 = (float)((uint)(bVar2 && bVar4) * (int)fVar18 +
                          (uint)(!bVar2 || !bVar4) * (int)fVar19);
          *(float *)(param_5 + uVar13 * 4 + 4) = fVar18;
          if (bVar2 && bVar1 == (NAN(fVar18) || bVar3)) {
            uStack_4c = uVar12;
          }
          if ((int)((uint)(fVar18 < fVar21) << 0x1f) < 0) {
            fVar21 = fVar18;
            uStack_50 = uVar12;
          }
          uVar23 = FUN_0ca9d338(*(undefined2 *)(pbVar14 + 4));
          FUN_0ca9d40c((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0x9999999a,0x3fb99999);
          fVar18 = (float)FUN_0ca9d9fc();
          bVar1 = fVar18 < fVar20;
          bVar2 = fVar18 != fVar20;
          bVar3 = NAN(fVar20);
          *(float *)(param_5 + uVar13 * 4 + 0xf8) = fVar18;
          uVar11 = (uint)pbVar14[1];
          param_5[uVar13 + 0x263] = pbVar14[1];
          bVar4 = bVar1 == (NAN(fVar18) || bVar3);
          fVar20 = (float)((uint)(bVar2 && bVar4) * (int)fVar18 +
                          (uint)(!bVar2 || !bVar4) * (int)fVar20);
          iStack_44 = iStack_44 + (uint)(*pbVar14 >> 4);
          if (bVar2 && bVar1 == (NAN(fVar18) || bVar3)) {
            uStack_54 = uVar12;
          }
          if ((int)((uint)(fVar18 < fVar22) << 0x1f) < 0) {
            fVar22 = fVar18;
            uStack_48 = uVar12;
          }
          uVar16 = uVar16 + 1;
          iVar17 = iVar17 + 7;
          pbVar14 = pbVar14 + 7;
          if (uVar11 != 0) {
            if (uStack_6c < uVar11) {
              uStack_70 = uVar12;
              uStack_6c = uVar11;
            }
            uStack_68 = uStack_68 + uVar11;
            uStack_64 = uStack_64 + 1;
          }
          if (((bVar7) || (uVar12 == param_4 * (uVar12 / param_4))) &&
             (uVar13 = uVar13 + 1 & 0xff, param_3 <= uVar13)) {
            bVar7 = true;
            uVar13 = param_3 - 1 & 0xff;
          }
        }
      }
      uStack_60 = uVar12;
      if (iVar10 != 0) {
        if (*(char *)(iVar10 + 0xc) < '\0') {
          if (((*(byte *)(iVar10 + 0xc) & 0x7f) < 0x22) || (bVar8)) {
            bVar5 = *param_6;
            uVar12 = (uint)bVar5;
            if (uVar12 < 100) {
              if ((*(byte *)(iVar10 + 0xc) & 0x7f) == 2) {
                iVar17 = 0;
              }
              else {
                iVar17 = uVar12 + 1;
              }
              *(int *)(param_6 + uVar12 * 4 + 4) = iVar17;
              uVar16 = *(uint *)(param_6 + uVar12 * 4 + 0x194);
              if (*(char *)(iVar10 + 0xc) < '\0') {
                uVar16 = uVar16 + *(int *)(iVar10 + 0x11);
                *(uint *)(param_6 + uVar12 * 4 + 0x194) = uVar16;
              }
              uVar11 = *(int *)(iVar10 + 0xd) + *(int *)(param_6 + uVar12 * 4 + 0x324);
              *(uint *)(param_6 + uVar12 * 4 + 0x324) = uVar11;
              if (uVar16 == 0) {
                uVar9 = 0;
              }
              else {
                uVar23 = FUN_0ca9d35c((((float)uVar11 / 1000.0) / (float)uVar16) * 3600.0);
                FUN_0ca9d0a0((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0x9999999a,0x3fa99999);
                uVar9 = FUN_0ca9d9fc();
              }
              *(undefined4 *)(param_6 + uVar12 * 4 + 0x7d4) = uVar9;
              if (uStack_64 != 0) {
                uStack_64 = uStack_68 / uStack_64;
              }
              *(uint *)(param_6 + uVar12 * 4 + 0x4b4) = uStack_64;
              bVar8 = true;
              *(int *)(param_6 + uVar12 * 4 + 0x644) = iStack_44;
              *param_6 = bVar5 + 1;
              uStack_64 = 0;
              uStack_68 = 0;
              iStack_44 = 0;
            }
            else {
              bVar8 = true;
            }
            goto LAB_0c91ac16;
          }
        }
        else {
          bVar5 = *param_6;
          *(int *)(param_6 + (uint)bVar5 * 4 + 0x194) =
               *(int *)(param_6 + (uint)bVar5 * 4 + 0x194) + *(int *)(iVar10 + 0x11);
          *(int *)(param_6 + (uint)bVar5 * 4 + 0x324) =
               *(int *)(param_6 + (uint)bVar5 * 4 + 0x324) + *(int *)(iVar10 + 0xd);
        }
        bVar8 = false;
      }
LAB_0c91ac16:
    } while ((iVar15 < param_2) && (uVar13 < param_3));
    if (!bVar7) {
      param_3 = uVar13;
    }
  }
  uVar6 = (undefined1)param_3;
  param_5[0x262] = uVar6;
  *param_5 = uVar6;
  param_5[0xf4] = uVar6;
  FUN_0c923278(param_5 + 0x262,param_4,uStack_70,uStack_6c);
  if (param_4 == 0) {
    *(float *)(param_5 + 4) = fVar19;
    uVar13 = param_4;
    uVar23 = FUN_0ca9d35c(fVar19);
    FUN_0ca4ef40(6,0,0x2ccdc364,0x2cbe45d0,0x2ce086a0,uStack_4c,uVar23,uVar13);
    *(float *)(param_5 + 4) = fVar21;
    uVar13 = param_4;
    uVar23 = FUN_0ca9d35c(fVar21);
    FUN_0ca4ef40(6,0,0x2ccdc398,0x2cbe45d0,0x2ce086a0,uStack_50,uVar23,uVar13);
    *(float *)(param_5 + 0xf8) = fVar20;
    uVar23 = FUN_0ca9d35c(fVar20);
    FUN_0ca4ef40(6,0,0x2ccdc3cc,0x2cbe45d0,0x2ce086a0,uStack_54,uVar23,param_4);
    uVar13 = 0;
  }
  else {
    uVar13 = uStack_4c / param_4 & ~((int)(uStack_4c / param_4) >> 0x1f);
    if (0x3a < (int)uVar13) {
      uVar13 = 0x3b;
    }
    *(float *)(param_5 + uVar13 * 4 + 4) = fVar19;
    uVar23 = FUN_0ca9d35c(fVar19);
    FUN_0ca4ef40(6,0,0x2ccdc364,0x2cbe45d0,0x2ce086a0,uStack_4c,uVar23,uVar13);
    uVar13 = uStack_50 / param_4 & ~((int)(uStack_50 / param_4) >> 0x1f);
    if (0x3a < (int)uVar13) {
      uVar13 = 0x3b;
    }
    *(float *)(param_5 + uVar13 * 4 + 4) = fVar21;
    uVar23 = FUN_0ca9d35c(fVar21);
    FUN_0ca4ef40(6,0,0x2ccdc398,0x2cbe45d0,0x2ce086a0,uStack_50,uVar23,uVar13);
    uVar13 = uStack_54 / param_4 & ~((int)(uStack_54 / param_4) >> 0x1f);
    if (0x3a < (int)uVar13) {
      uVar13 = 0x3b;
    }
    *(float *)(param_5 + uVar13 * 4 + 0xf8) = fVar20;
    uVar23 = FUN_0ca9d35c(fVar20);
    FUN_0ca4ef40(6,0,0x2ccdc3cc,0x2cbe45d0,0x2ce086a0,uStack_54,uVar23,uVar13);
    uVar13 = uStack_48 / param_4 & ~((int)(uStack_48 / param_4) >> 0x1f);
    if (0x3a < (int)uVar13) {
      uVar13 = 0x3b;
    }
  }
  *(float *)(param_5 + uVar13 * 4 + 0xf8) = fVar22;
  uVar23 = FUN_0ca9d35c(fVar22);
  FUN_0ca4ef40(6,0,0x2ccdc3fc,0x2cbe45d0,0x2ce086a0,uStack_48,uVar23,uVar13);
  return 0;
}


