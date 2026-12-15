// FUN_0c966c28 @ 0xc966c28  (thumb)

/* WARNING: Instruction at (ram,0x0c966d24) overlaps instruction at (ram,0x0c966d22)
    */

uint FUN_0c966c28(undefined4 param_1,undefined4 param_2,int param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint *puVar11;
  uint uVar12;
  uint *puVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  undefined4 uVar18;
  char cVar19;
  bool bVar20;
  bool bVar21;
  bool bVar22;
  float fVar23;
  float fVar24;
  undefined8 uVar25;
  uint uStack_a0;
  uint uStack_98;
  uint uStack_94;
  uint uStack_90;
  uint uStack_8c;
  uint uStack_88;
  uint uStack_84;
  uint uStack_80;
  uint uStack_7c;
  byte bStack_71;
  uint uStack_70;
  uint uStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  int iStack_60;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  
  cVar19 = '\0';
  if (param_3 != 0) {
    FUN_0ca61a5c(2,&uStack_28);
    iVar17 = iStack_24 +
             ((((iStack_24 << 5 | uStack_28 >> 0x1b) - iStack_24) -
              (uint)(uStack_28 * 0x20 < uStack_28)) * 0x200 | uStack_28 * 0x1f >> 0x17) +
             (uint)CARRY4(uStack_28 * 0x3e00,uStack_28);
    uVar4 = iStack_20 / 1000;
    *(uint *)(param_3 + 400) = uStack_28 * 1000000 + uVar4;
    *(uint *)(param_3 + 0x194) =
         iStack_24 +
         (((iVar17 * 0x40 | uStack_28 * 0x3e01 >> 0x1a) - iVar17) -
         (uint)(uStack_28 * 0xf8040 < uStack_28 * 0x3e01)) +
         (uint)CARRY4(uStack_28 * 999999,uStack_28) +
         ((int)uVar4 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000000,uVar4);
    FUN_0ca6c144(0,param_3 + 0x198,&UNK_0c969091);
    return 0;
  }
  uVar25 = FUN_0ca3dfe4(0x2cceda24,0xcb3);
  iVar17 = (int)uVar25;
  if (cVar19 == '\0') {
    iVar17 = iVar17 + 0x37;
  }
  uStack_8c = *(uint *)(iVar17 + 400);
  uStack_90 = *(uint *)(iVar17 + 0x194);
  iVar14 = iVar17 + 0xe4;
  FUN_0ca6c144(0,iVar17 + 0x198,&UNK_0c969091,iVar17,*(uint *)(iVar17 + 0x1b8) / 100,0);
  FUN_0c969b6c(iVar14,&bStack_71);
  if ((int)((uint)bStack_71 << 0x1e) < 0) {
    FUN_0c983d1c(0x2ce0e6a4,0x2cced60c);
    FUN_0c969530(iVar14);
    FUN_0c969dac(iVar14,&uStack_6c);
    if (uStack_6c == 0) goto LAB_0c9673d2;
    bVar22 = false;
    uVar4 = uStack_6c;
  }
  else {
    FUN_0c969530(iVar14);
    FUN_0c969dac(iVar14,&uStack_6c);
    if (uStack_6c == 0) {
LAB_0c9673d2:
      uVar4 = FUN_0c969588(iVar14);
      return uVar4;
    }
    uVar4 = *(uint *)(iVar17 + 0x1b4);
    if ((((int)((ulonglong)uVar25 >> 0x20) == 0) && (*(char *)(iVar17 + 0x4d) == '\0')) &&
       (*(char *)(iVar17 + 0xbd) == '\0')) {
      if (uStack_6c < uVar4) goto LAB_0c9673d2;
      bVar22 = false;
      if (uVar4 << 1 <= uStack_6c) {
        uVar5 = uStack_6c / uVar4;
        uStack_6c = uVar4 * uVar5;
        uVar5 = *(int *)(iVar17 + 0xfc) * uVar5;
        uStack_8c = uVar5 + *(uint *)(iVar17 + 0x178);
        uStack_90 = *(int *)(iVar17 + 0x17c) + (uint)CARRY4(uVar5,*(uint *)(iVar17 + 0x178));
        FUN_0c983d1c(0x2ce0e6a4,0x2cced634);
        uVar4 = uStack_6c;
      }
    }
    else if (uVar4 < uStack_6c) {
      FUN_0ca61a5c(2,&uStack_68);
      iVar2 = iStack_64 +
              ((((iStack_64 << 5 | uStack_68 >> 0x1b) - iStack_64) -
               (uint)(uStack_68 * 0x20 < uStack_68)) * 0x200 | uStack_68 * 0x1f >> 0x17) +
              (uint)CARRY4(uStack_68 * 0x3e00,uStack_68);
      uVar4 = iStack_60 / 1000;
      uStack_8c = uStack_68 * 1000000 + uVar4;
      uStack_90 = iStack_64 +
                  (((iVar2 * 0x40 | uStack_68 * 0x3e01 >> 0x1a) - iVar2) -
                  (uint)(uStack_68 * 0xf8040 < uStack_68 * 0x3e01)) +
                  (uint)CARRY4(uStack_68 * 999999,uStack_68) +
                  ((int)uVar4 >> 0x1f) + (uint)CARRY4(uStack_68 * 1000000,uVar4);
      FUN_0c983d1c(0x2ce0e6a4,0x2cced650,uStack_6c,*(undefined4 *)(iVar17 + 0x1b4));
      bVar22 = true;
      uVar4 = uStack_6c;
    }
    else {
      bVar22 = false;
      uVar4 = uStack_6c;
    }
  }
  uStack_6c = uVar4;
  FUN_0c969e50(iVar14,uStack_6c,*(undefined4 *)(iVar17 + 0x1c4));
  FUN_0c969588(iVar14);
  uVar4 = *(uint *)(iVar17 + 0x17c);
  bVar20 = uStack_8c <= *(uint *)(iVar17 + 0x178);
  if (uStack_90 < uVar4 || uVar4 - uStack_90 < (uint)bVar20) {
    FUN_0ca61a5c(2,&uStack_68,uStack_90,(uVar4 - uStack_90) - (uint)!bVar20);
    iVar2 = iStack_64 +
            ((((iStack_64 << 5 | uStack_68 >> 0x1b) - iStack_64) -
             (uint)(uStack_68 * 0x20 < uStack_68)) * 0x200 | uStack_68 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_68 * 0x3e00,uStack_68);
    uVar4 = iStack_60 / 1000;
    uStack_8c = uStack_68 * 1000000 + uVar4;
    uStack_90 = iStack_64 +
                (((iVar2 * 0x40 | uStack_68 * 0x3e01 >> 0x1a) - iVar2) -
                (uint)(uStack_68 * 0xf8040 < uStack_68 * 0x3e01)) +
                (uint)CARRY4(uStack_68 * 999999,uStack_68) +
                ((int)uVar4 >> 0x1f) + (uint)CARRY4(uStack_68 * 1000000,uVar4);
    uVar4 = *(uint *)(iVar17 + 0x178);
    uVar5 = *(uint *)(iVar17 + 0x17c);
    if (uStack_90 <= uVar5 && (uint)(uVar4 <= uStack_8c) <= uStack_90 - uVar5) {
      uVar4 = FUN_0c983d6c(0x2ce0e6a4,0x2cced66c,uVar4,uVar5,uStack_8c,uStack_90,uVar4 - uStack_8c,
                           (uVar5 - uStack_90) - (uint)(uVar4 < uStack_8c));
      *(undefined4 *)(iVar17 + 0x180) = 0;
      *(undefined4 *)(iVar17 + 0x184) = 0;
      *(undefined4 *)(iVar17 + 0x188) = 0;
      *(undefined4 *)(iVar17 + 0x18c) = 0;
      *(uint *)(iVar17 + 400) = uStack_8c;
      *(uint *)(iVar17 + 0x194) = uStack_90;
      *(uint *)(iVar17 + 0x178) = uStack_8c;
      *(uint *)(iVar17 + 0x17c) = uStack_90;
      return uVar4;
    }
    FUN_0c983d1c(0x2ce0e6a4,0x2cced698,uVar4,uVar5,uStack_8c,uStack_90);
  }
  FUN_0c969b6c(iVar14,&bStack_71);
  uVar4 = FUN_0c969af0(iVar14,&uStack_70);
  if ((*(char *)(iVar17 + 0x105) == '\0') || (*(char *)(iVar17 + 0x145) == '\0')) {
    uVar18 = 8;
    iVar2 = 8;
  }
  else {
    uVar18 = 0x10;
    iVar2 = 0x10;
  }
  if (uStack_6c < 2) goto LAB_0c967528;
  uVar12 = 0;
  uVar9 = 1;
  uVar5 = 0;
  uVar16 = 0;
  uStack_94 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  uStack_84 = 0;
  do {
    while( true ) {
      uVar6 = (uint)*(byte *)(*(int *)(iVar17 + 0x1c4) + uVar9);
      if (uVar6 == 0x80) break;
      if ((int)(uVar6 << 0x18) < 0) {
        FUN_0c983d1c(0x2ce0e6a4,0x2ccedadc,uVar9,uStack_6c,uVar18);
        uVar4 = FUN_0c969dd0(iVar14);
        return uVar4;
      }
      uVar12 = uVar12 + 1;
      uVar4 = uVar6 << 0x18;
      if ((int)(uVar6 << 0x19) < 0) {
        iVar3 = *(int *)(iVar17 + 0x1c4) + uVar9;
        uVar4 = *(uint *)(iVar3 + 1);
        sVar1 = *(short *)(iVar3 + 5);
        iStack_64 = CONCAT22(iStack_64._2_2_,sVar1);
        uStack_68._0_2_ = (short)uVar4;
        uStack_68 = uVar4;
        if ((((short)uStack_68 != -0x8000) ||
            (uStack_68._2_2_ = (short)(uVar4 >> 0x10), uStack_68._2_2_ != -0x8000)) ||
           (sVar1 != -0x8000)) {
          FUN_0c983dbc(&uStack_68,&uStack_68,
                       *(undefined1 *)(*(int *)(*(int *)(iVar17 + 0xe0) + 4) + 0x18));
          if (*(char *)(iVar17 + 0x1f2) == '\0') {
            fVar23 = (float)(longlong)(int)(short)uStack_68;
            fVar24 = (float)(longlong)(int)uStack_68._2_2_;
            if (*(uint *)(*(int *)(iVar17 + 0x68) + 8) == uVar16) goto LAB_0c9670e8;
LAB_0c966fa6:
            iVar3 = uVar16 << 5;
            uVar16 = uVar16 + 1;
          }
          else {
            if ((short)uStack_68 == -0x8000) {
              fVar23 = 32767.0;
              uStack_68._0_2_ = 0x7fff;
            }
            else {
              uStack_68._0_2_ = -(short)uStack_68;
              fVar23 = (float)(longlong)(int)(short)uStack_68;
            }
            if (uStack_68._2_2_ == -0x8000) {
              fVar24 = 32767.0;
              uStack_68._2_2_ = 0x7fff;
            }
            else {
              uStack_68._2_2_ = -uStack_68._2_2_;
              fVar24 = (float)(longlong)(int)uStack_68._2_2_;
            }
            if (*(uint *)(*(int *)(iVar17 + 0x68) + 8) != uVar16) goto LAB_0c966fa6;
LAB_0c9670e8:
            if (uVar16 < 2) {
              uVar16 = 1;
              iVar3 = 0;
            }
            else {
              iVar15 = 0x20;
              iVar3 = 0;
              do {
                iVar3 = iVar3 + 1;
                puVar10 = (undefined4 *)(*(int *)(iVar17 + 0x348) + iVar15);
                puVar10[-8] = *puVar10;
                puVar10[-7] = puVar10[1];
                puVar10[-6] = puVar10[2];
                puVar10[-5] = puVar10[3];
                iVar15 = iVar15 + 0x20;
                puVar10[-4] = puVar10[4];
                puVar10[-3] = puVar10[5];
                puVar10[-2] = puVar10[6];
                puVar10[-1] = puVar10[7];
              } while (iVar3 != uVar16 - 1);
              iVar3 = (uVar16 + 0x7ffffff) * 0x20;
            }
          }
          uStack_84 = uStack_84 + 1;
          *(float *)(*(int *)(iVar17 + 0x348) + iVar3 + 8) = *(float *)(iVar17 + 0x48) * fVar23;
          *(float *)(*(int *)(iVar17 + 0x348) + iVar3 + 0xc) = *(float *)(iVar17 + 0x48) * fVar24;
          *(float *)(*(int *)(iVar17 + 0x348) + iVar3 + 0x10) =
               (float)(longlong)(int)(short)iStack_64 * *(float *)(iVar17 + 0x48);
          *(uint *)(*(int *)(iVar17 + 0x348) + iVar3 + 0x14) = uStack_70;
          uVar4 = uStack_70;
          uStack_88 = uVar12;
        }
      }
      if ((int)(uVar6 << 0x1a) < 0) {
        iVar3 = *(int *)(iVar17 + 0x1c4) + uVar9;
        if (iVar2 == 8) {
          uVar4 = *(uint *)(iVar3 + 1);
          sVar1 = *(short *)(iVar3 + 5);
        }
        else {
          uVar4 = *(uint *)(iVar3 + 7);
          sVar1 = *(short *)(iVar3 + 0xb);
        }
        iStack_64 = CONCAT22(iStack_64._2_2_,sVar1);
        uStack_68._0_2_ = (short)uVar4;
        uStack_68 = uVar4;
        if ((((short)uStack_68 != -0x8000) ||
            (uStack_68._2_2_ = (short)(uVar4 >> 0x10), uStack_68._2_2_ != -0x8000)) ||
           (sVar1 != -0x8000)) {
          uVar4 = FUN_0c983dbc(&uStack_68,&uStack_68,
                               *(undefined1 *)(*(int *)(*(int *)(iVar17 + 0xe0) + 4) + 0x18));
          if (*(char *)(iVar17 + 0x1f2) == '\0') {
            fVar23 = (float)(longlong)(int)(short)uStack_68;
            fVar24 = (float)(longlong)(int)uStack_68._2_2_;
            if (*(uint *)(*(int *)(iVar17 + 0xd8) + 8) == uVar5) goto LAB_0c967096;
LAB_0c966ebc:
            iVar3 = uVar5 << 5;
            uVar5 = uVar5 + 1;
          }
          else {
            if ((short)uStack_68 == -0x8000) {
              fVar23 = 32767.0;
              uStack_68._0_2_ = 0x7fff;
            }
            else {
              uStack_68._0_2_ = -(short)uStack_68;
              fVar23 = (float)(longlong)(int)(short)uStack_68;
            }
            if (uStack_68._2_2_ == -0x8000) {
              fVar24 = 32767.0;
              uStack_68._2_2_ = 0x7fff;
            }
            else {
              uStack_68._2_2_ = -uStack_68._2_2_;
              fVar24 = (float)(longlong)(int)uStack_68._2_2_;
            }
            if (*(uint *)(*(int *)(iVar17 + 0xd8) + 8) != uVar5) goto LAB_0c966ebc;
LAB_0c967096:
            if (uVar5 < 2) {
              uVar5 = 1;
              iVar3 = 0;
            }
            else {
              iVar15 = 0x20;
              iVar3 = 0;
              do {
                iVar3 = iVar3 + 1;
                puVar10 = (undefined4 *)(*(int *)(iVar17 + 0x350) + iVar15);
                puVar10[-8] = *puVar10;
                puVar10[-7] = puVar10[1];
                puVar10[-6] = puVar10[2];
                puVar10[-5] = puVar10[3];
                uVar4 = puVar10[4];
                iVar15 = iVar15 + 0x20;
                puVar10[-4] = uVar4;
                puVar10[-3] = puVar10[5];
                puVar10[-2] = puVar10[6];
                puVar10[-1] = puVar10[7];
              } while (uVar5 - 1 != iVar3);
              iVar3 = (uVar5 + 0x7ffffff) * 0x20;
            }
          }
          uStack_80 = uStack_80 + 1;
          *(float *)(*(int *)(iVar17 + 0x350) + iVar3 + 8) = *(float *)(iVar17 + 0xb8) * fVar23;
          *(float *)(*(int *)(iVar17 + 0x350) + iVar3 + 0xc) = *(float *)(iVar17 + 0xb8) * fVar24;
          *(float *)(*(int *)(iVar17 + 0x350) + iVar3 + 0x10) =
               (float)(longlong)(int)(short)iStack_64 * *(float *)(iVar17 + 0xb8);
          *(uint *)(*(int *)(iVar17 + 0x350) + iVar3 + 0x14) = uStack_70;
          uStack_94 = uVar12;
        }
      }
      uVar9 = uVar9 + iVar2;
      if (uStack_6c <= uVar9) goto LAB_0c967128;
    }
    uVar4 = FUN_0c983d1c(0x2ce0e6a4,0x2ccedab8,uVar9,uStack_6c,uVar18);
    uVar9 = uVar9 + iVar2;
  } while (uVar9 < uStack_6c);
LAB_0c967128:
  bVar20 = bVar22;
  if (uStack_84 == 0) {
    if (uStack_80 == 0) goto LAB_0c967528;
    uVar4 = FUN_0ca9dd58(uStack_8c - *(uint *)(iVar17 + 0x178),
                         (uStack_90 - *(int *)(iVar17 + 0x17c)) -
                         (uint)(uStack_8c < *(uint *)(iVar17 + 0x178)),uStack_80,0);
    uStack_a0 = uVar4;
    if ((*(uint *)(iVar17 + 0x138) < uVar4) &&
       (*(int *)(iVar17 + 0x1d8) == 1 && *(int *)(iVar17 + 0x1dc) == 0)) {
      uStack_a0 = *(uint *)(iVar17 + 0x138);
    }
    bVar20 = false;
    uStack_94 = uStack_8c;
    uStack_7c = 0;
    uStack_98 = uStack_90;
    uStack_88 = 0;
LAB_0c9674ca:
    uVar5 = uStack_a0;
    if ((bVar22) && (uVar16 = *(uint *)(iVar17 + 0x138), uVar16 <= uStack_a0)) {
      uVar9 = *(uint *)(iVar17 + 0x188);
      uVar4 = uVar9 | *(uint *)(iVar17 + 0x18c);
      if (uVar4 != 0) {
        uVar4 = *(uint *)(iVar17 + 0x164) - uVar16;
        if ((int)uVar4 < 0) {
          uVar4 = -uVar4;
        }
        uVar5 = *(uint *)(iVar17 + 0x164);
        if ((uint)(0.0 < (float)uVar16 * 0.05) * (int)((float)uVar16 * 0.05) < uVar4) {
          uVar5 = uVar16;
        }
        uStack_94 = uStack_80 * uVar5 + uVar9;
        uStack_98 = *(uint *)(iVar17 + 0x18c) + (uint)CARRY4(uStack_80 * uVar5,uVar9);
        bVar20 = bVar22;
      }
    }
    uVar16 = *(uint *)(*(int *)(iVar17 + 0xd8) + 8);
    if (uVar16 < uStack_80) {
      uVar4 = FUN_0c983d6c(0x2ce0e6a4,0x2cced6f0,uStack_80 - uVar16);
      uStack_80 = *(uint *)(*(int *)(iVar17 + 0xd8) + 8);
    }
    if (uStack_80 != 0) {
      uVar16 = 0;
      uVar4 = uVar5 * (uStack_80 - 1);
      do {
        iVar2 = *(int *)(iVar17 + 0x350);
        bVar22 = uStack_94 < uVar4;
        *(uint *)(iVar2 + uVar16 * 0x20) = uStack_94 - uVar4;
        iVar14 = uVar16 * 0x20;
        uVar16 = uVar16 + 1;
        uVar4 = uVar4 - uVar5;
        *(uint *)(iVar2 + iVar14 + 4) = uStack_98 - bVar22;
      } while (uStack_80 != uVar16);
      uVar16 = 0;
      iVar14 = 0;
      puVar11 = *(uint **)(iVar17 + 0x350);
      puVar13 = puVar11 + uStack_80 * 8;
      do {
        uVar12 = *puVar11;
        uVar6 = puVar11[1];
        uVar9 = *(uint *)(iVar17 + 0x170);
        uVar4 = *(uint *)(iVar17 + 0x174);
        if ((uVar6 < uVar4 || uVar4 - uVar6 < (uint)(uVar12 <= uVar9)) ||
           ((uint)(uVar12 - uVar9 < 70000) <= -((uVar6 - uVar4) - (uint)(uVar12 < uVar9)))) {
          uVar9 = *(uint *)(iVar17 + 0x168);
          uVar4 = uVar9 + 1;
          *(uint *)(iVar17 + 0x168) = uVar4;
          *(uint *)(iVar17 + 0x16c) = *(int *)(iVar17 + 0x16c) + (uint)(0xfffffffe < uVar9);
          if ((*(char *)(iVar17 + 0xbc) != '\0') &&
             (uVar9 = (uint)*(byte *)(iVar17 + 0xc0), uVar9 != 0)) {
            iVar2 = 0;
            uVar4 = FUN_0ca9dd58();
            if (uVar9 == 0 && iVar2 == 0) {
              if (uVar16 < *(uint *)(*(int *)(iVar17 + 0xd8) + 8)) {
                uVar4 = *puVar11;
                uVar9 = puVar11[1];
                puVar8 = (uint *)(*(int *)(iVar17 + 0x354) + uVar16 * 0x20);
                *puVar8 = uVar4;
                puVar8[1] = uVar9;
                *(float *)(*(int *)(iVar17 + 0x354) + uVar16 * 0x20 + 8) =
                     (float)puVar11[2] - *(float *)(iVar17 + 0xc4);
                *(float *)(*(int *)(iVar17 + 0x354) + uVar16 * 0x20 + 0xc) =
                     (float)puVar11[3] - *(float *)(iVar17 + 200);
                *(float *)(*(int *)(iVar17 + 0x354) + uVar16 * 0x20 + 0x10) =
                     (float)puVar11[4] - *(float *)(iVar17 + 0xcc);
                *(uint *)(*(int *)(iVar17 + 0x354) + uVar16 * 0x20 + 0x14) = puVar11[5];
                uVar16 = uVar16 + 1;
              }
              else {
                iVar14 = iVar14 + 1;
              }
            }
          }
        }
        puVar11 = puVar11 + 8;
      } while (puVar13 != puVar11);
      if (iVar14 != 0) {
        uVar4 = FUN_0c983d6c(0x2ce0e6a4,0x2cced708,iVar14,0);
      }
      if ((*(char *)(iVar17 + 0xbc) != '\0') && (uVar16 != 0)) {
        uVar4 = (**(code **)(iVar17 + 0x7c))
                          (*(undefined4 *)(iVar17 + 0x8c),*(undefined4 *)(iVar17 + 0x354),
                           uVar16 << 5);
        if (*(char *)(iVar17 + 0xbd) == '\0') {
          cVar19 = *(char *)(iVar17 + 0xbc);
        }
        else {
          uVar4 = (**(code **)(iVar17 + 0x7c))
                            (*(undefined4 *)(iVar17 + 0x8c),*(undefined4 *)(iVar17 + 0x354),0);
          *(undefined1 *)(iVar17 + 0xbd) = 0;
          cVar19 = *(char *)(iVar17 + 0xbc);
        }
        if (cVar19 != '\0') {
          uVar4 = FUN_0c96a708(*(undefined4 *)(iVar17 + 0xb8),iVar17 + 0x1f8,1,
                               *(undefined4 *)(iVar17 + 0x138),iVar17 + 0xc4,
                               *(undefined4 *)(iVar17 + 0x354),uVar16,uVar5);
        }
      }
    }
    *(uint *)(iVar17 + 0x164) = uStack_a0;
    *(uint *)(iVar17 + 0x188) = uStack_94;
    *(uint *)(iVar17 + 0x18c) = uStack_98;
  }
  else {
    iVar14 = uStack_8c - *(uint *)(iVar17 + 0x178);
    iVar2 = (uStack_90 - *(int *)(iVar17 + 0x17c)) - (uint)(uStack_8c < *(uint *)(iVar17 + 0x178));
    uVar5 = FUN_0ca9dd58(iVar14,iVar2,uStack_84,0);
    uVar4 = *(uint *)(iVar17 + 0xf8);
    if ((uVar4 < uVar5) && (*(int *)(iVar17 + 0x1d8) == 1 && *(int *)(iVar17 + 0x1dc) == 0)) {
      uVar5 = uVar4;
    }
    if (uStack_80 == 0) {
      uStack_98 = uStack_80;
      uStack_94 = uStack_80;
      uStack_7c = uStack_8c;
      uStack_a0 = uStack_80;
      uStack_88 = uStack_90;
    }
    else {
      uStack_a0 = FUN_0ca9dd58(iVar14,iVar2,uStack_80,0);
      if ((*(uint *)(iVar17 + 0x138) < uStack_a0) &&
         (*(int *)(iVar17 + 0x1d8) == 1 && *(int *)(iVar17 + 0x1dc) == 0)) {
        uStack_a0 = *(uint *)(iVar17 + 0x138);
      }
      if (uStack_88 < uVar12) {
        uVar16 = uStack_a0 * (uVar12 - uStack_88);
        uStack_7c = uStack_8c - uVar16;
        uStack_88 = uStack_90 - (uStack_8c < uVar16);
      }
      else {
        uStack_7c = uStack_8c;
        uStack_88 = uStack_90;
      }
      if (uStack_94 < uVar12) {
        uVar16 = uVar5 * (uVar12 - uStack_94);
        uStack_94 = uStack_8c - uVar16;
        uStack_98 = uStack_90 - (uStack_8c < uVar16);
      }
      else {
        uStack_94 = uStack_8c;
        uStack_98 = uStack_90;
      }
    }
    uVar16 = uVar5;
    if (bVar22) {
      if (uVar4 <= uVar5) {
        uVar9 = *(uint *)(iVar17 + 0x180);
        if (uVar9 != 0 || *(int *)(iVar17 + 0x184) != 0) {
          uVar12 = *(uint *)(iVar17 + 0x124) - uVar4;
          if ((int)uVar12 < 0) {
            uVar12 = -uVar12;
          }
          uVar16 = *(uint *)(iVar17 + 0x124);
          if ((uint)(0.0 < (float)uVar4 * 0.05) * (int)((float)uVar4 * 0.05) < uVar12) {
            uVar16 = uVar4;
          }
          uStack_7c = uStack_84 * uVar16 + uVar9;
          uStack_88 = *(int *)(iVar17 + 0x184) + (uint)CARRY4(uStack_84 * uVar16,uVar9);
          goto LAB_0c967192;
        }
      }
      bVar20 = false;
    }
LAB_0c967192:
    uVar4 = *(uint *)(*(int *)(iVar17 + 0x68) + 8);
    if (uVar4 < uStack_84) {
      uVar4 = FUN_0c983d6c(0x2ce0e6a4,0x2cced6bc,uStack_84 - uVar4);
      uStack_84 = *(uint *)(*(int *)(iVar17 + 0x68) + 8);
      if (uStack_84 != 0) goto LAB_0c96719e;
    }
    else {
LAB_0c96719e:
      uVar9 = 0;
      uVar4 = uVar16 * (uStack_84 - 1);
      do {
        iVar2 = *(int *)(iVar17 + 0x348);
        bVar21 = uStack_7c < uVar4;
        *(uint *)(iVar2 + uVar9 * 0x20) = uStack_7c - uVar4;
        iVar14 = uVar9 * 0x20;
        uVar9 = uVar9 + 1;
        uVar4 = uVar4 - uVar16;
        *(uint *)(iVar2 + iVar14 + 4) = uStack_88 - bVar21;
      } while (uVar9 != uStack_84);
      uVar12 = 0;
      iVar14 = 0;
      puVar13 = *(uint **)(iVar17 + 0x348);
      puVar11 = puVar13 + uVar9 * 8;
      do {
        uVar6 = *puVar13;
        uVar9 = *(uint *)(iVar17 + 0x130);
        uVar7 = puVar13[1];
        uVar4 = *(uint *)(iVar17 + 0x134);
        if ((uVar7 < uVar4 || uVar4 - uVar7 < (uint)(uVar6 <= uVar9)) ||
           (uVar7 - uVar4 != (uint)(uVar6 < uVar9) ||
            (uVar7 - uVar4) - (uint)(uVar6 < uVar9) < (uint)(9999 < uVar6 - uVar9))) {
          uVar9 = *(uint *)(iVar17 + 0x128);
          uVar4 = uVar9 + 1;
          *(uint *)(iVar17 + 0x128) = uVar4;
          *(uint *)(iVar17 + 300) = *(int *)(iVar17 + 300) + (uint)(0xfffffffe < uVar9);
          if ((*(char *)(iVar17 + 0x4c) != '\0') &&
             (uVar9 = (uint)*(byte *)(iVar17 + 0x50), uVar9 != 0)) {
            iVar2 = 0;
            uVar4 = FUN_0ca9dd58();
            if (uVar9 == 0 && iVar2 == 0) {
              if (uVar12 < *(uint *)(*(int *)(iVar17 + 0x68) + 8)) {
                uVar4 = *puVar13;
                uVar9 = puVar13[1];
                puVar8 = (uint *)(*(int *)(iVar17 + 0x34c) + uVar12 * 0x20);
                *puVar8 = uVar4;
                puVar8[1] = uVar9;
                *(float *)(*(int *)(iVar17 + 0x34c) + uVar12 * 0x20 + 8) =
                     (float)puVar13[2] - *(float *)(iVar17 + 0x54);
                *(float *)(*(int *)(iVar17 + 0x34c) + uVar12 * 0x20 + 0xc) =
                     (float)puVar13[3] - *(float *)(iVar17 + 0x58);
                *(float *)(*(int *)(iVar17 + 0x34c) + uVar12 * 0x20 + 0x10) =
                     (float)puVar13[4] - *(float *)(iVar17 + 0x5c);
                *(uint *)(*(int *)(iVar17 + 0x34c) + uVar12 * 0x20 + 0x14) = puVar13[5];
                uVar12 = uVar12 + 1;
              }
              else {
                iVar14 = iVar14 + 1;
              }
            }
          }
        }
        puVar13 = puVar13 + 8;
      } while (puVar11 != puVar13);
      if (iVar14 != 0) {
        uVar4 = FUN_0c983d6c(0x2ce0e6a4,0x2cced6d4,iVar14,0);
      }
      if ((*(char *)(iVar17 + 0x4c) != '\0') && (uVar12 != 0)) {
        uVar4 = (**(code **)(iVar17 + 0xc))
                          (*(undefined4 *)(iVar17 + 0x1c),*(undefined4 *)(iVar17 + 0x34c),
                           uVar12 << 5);
        if (*(char *)(iVar17 + 0x4d) != '\0') {
          uVar4 = (**(code **)(iVar17 + 0xc))
                            (*(undefined4 *)(iVar17 + 0x1c),*(undefined4 *)(iVar17 + 0x34c),0);
          *(undefined1 *)(iVar17 + 0x4d) = 0;
        }
        if (*(char *)(iVar17 + 0x4c) != '\0') {
          uVar4 = FUN_0c96a708(*(undefined4 *)(iVar17 + 0x48),iVar17 + 0x1f8,0,
                               *(undefined4 *)(iVar17 + 0xf8),iVar17 + 0x54,
                               *(undefined4 *)(iVar17 + 0x34c),uVar12,uVar16);
        }
      }
    }
    *(uint *)(iVar17 + 0x124) = uVar5;
    *(uint *)(iVar17 + 0x180) = uStack_7c;
    *(uint *)(iVar17 + 0x184) = uStack_88;
    if (uStack_80 != 0) goto LAB_0c9674ca;
  }
  if (bVar20) {
    if (uStack_98 <= uStack_88 && (uint)(uStack_7c <= uStack_94) <= uStack_98 - uStack_88) {
      uStack_98 = uStack_88;
      uStack_94 = uStack_7c;
    }
    *(uint *)(iVar17 + 0x178) = uStack_94;
    *(uint *)(iVar17 + 0x17c) = uStack_98;
    return uStack_7c;
  }
LAB_0c967528:
  *(uint *)(iVar17 + 0x178) = uStack_8c;
  *(uint *)(iVar17 + 0x17c) = uStack_90;
  return uVar4;
}


