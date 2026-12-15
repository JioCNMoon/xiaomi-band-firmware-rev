// FUN_0c966cdc @ 0xc966cdc  (thumb)

void FUN_0c966cdc(int param_1,int param_2)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  uint *puVar13;
  uint uVar14;
  uint *puVar15;
  int iVar16;
  int iVar17;
  undefined4 uVar18;
  bool bVar19;
  bool bVar20;
  bool bVar21;
  float fVar22;
  float fVar23;
  uint uStack_70;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  byte bStack_41;
  undefined4 uStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  
  uStack_5c = *(uint *)(param_1 + 400);
  uStack_60 = *(uint *)(param_1 + 0x194);
  iVar16 = param_1 + 0xe4;
  FUN_0ca6c144(0,param_1 + 0x198,&UNK_0c969091,param_1,*(uint *)(param_1 + 0x1b8) / 100,0);
  FUN_0c969b6c(iVar16,&bStack_41);
  if ((int)((uint)bStack_41 << 0x1e) < 0) {
    FUN_0c983d1c(0x2ce0e6a4,0x2cced60c);
    FUN_0c969530(iVar16);
    FUN_0c969dac(iVar16,&uStack_3c);
    if (uStack_3c == 0) goto LAB_0c9673d2;
    bVar21 = false;
    uVar6 = uStack_3c;
  }
  else {
    FUN_0c969530(iVar16);
    FUN_0c969dac(iVar16,&uStack_3c);
    if (uStack_3c == 0) {
LAB_0c9673d2:
      FUN_0c969588(iVar16);
      return;
    }
    uVar6 = *(uint *)(param_1 + 0x1b4);
    if (((param_2 == 0) && (*(char *)(param_1 + 0x4d) == '\0')) &&
       (*(char *)(param_1 + 0xbd) == '\0')) {
      if (uStack_3c < uVar6) goto LAB_0c9673d2;
      bVar21 = false;
      if (uVar6 << 1 <= uStack_3c) {
        uVar7 = uStack_3c / uVar6;
        uStack_3c = uVar6 * uVar7;
        uVar7 = *(int *)(param_1 + 0xfc) * uVar7;
        uStack_5c = uVar7 + *(uint *)(param_1 + 0x178);
        uStack_60 = *(int *)(param_1 + 0x17c) + (uint)CARRY4(uVar7,*(uint *)(param_1 + 0x178));
        FUN_0c983d1c(0x2ce0e6a4,0x2cced634);
        uVar6 = uStack_3c;
      }
    }
    else if (uVar6 < uStack_3c) {
      FUN_0ca61a5c(2,&uStack_38);
      iVar3 = iStack_34 +
              ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
               (uint)(uStack_38 * 0x20 < uStack_38)) * 0x200 | uStack_38 * 0x1f >> 0x17) +
              (uint)CARRY4(uStack_38 * 0x3e00,uStack_38);
      uVar6 = iStack_30 / 1000;
      uStack_5c = uStack_38 * 1000000 + uVar6;
      uStack_60 = iStack_34 +
                  (((iVar3 * 0x40 | uStack_38 * 0x3e01 >> 0x1a) - iVar3) -
                  (uint)(uStack_38 * 0xf8040 < uStack_38 * 0x3e01)) +
                  (uint)CARRY4(uStack_38 * 999999,uStack_38) +
                  ((int)uVar6 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000000,uVar6);
      FUN_0c983d1c(0x2ce0e6a4,0x2cced650,uStack_3c,*(undefined4 *)(param_1 + 0x1b4));
      bVar21 = true;
      uVar6 = uStack_3c;
    }
    else {
      bVar21 = false;
      uVar6 = uStack_3c;
    }
  }
  uStack_3c = uVar6;
  FUN_0c969e50(iVar16,uStack_3c,*(undefined4 *)(param_1 + 0x1c4));
  FUN_0c969588(iVar16);
  uVar6 = *(uint *)(param_1 + 0x17c);
  bVar19 = uStack_5c <= *(uint *)(param_1 + 0x178);
  if (uStack_60 < uVar6 || uVar6 - uStack_60 < (uint)bVar19) {
    FUN_0ca61a5c(2,&uStack_38,uStack_60,(uVar6 - uStack_60) - (uint)!bVar19);
    iVar3 = iStack_34 +
            ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
             (uint)(uStack_38 * 0x20 < uStack_38)) * 0x200 | uStack_38 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_38 * 0x3e00,uStack_38);
    uVar6 = iStack_30 / 1000;
    uStack_5c = uStack_38 * 1000000 + uVar6;
    uStack_60 = iStack_34 +
                (((iVar3 * 0x40 | uStack_38 * 0x3e01 >> 0x1a) - iVar3) -
                (uint)(uStack_38 * 0xf8040 < uStack_38 * 0x3e01)) +
                (uint)CARRY4(uStack_38 * 999999,uStack_38) +
                ((int)uVar6 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000000,uVar6);
    uVar6 = *(uint *)(param_1 + 0x178);
    uVar7 = *(uint *)(param_1 + 0x17c);
    if (uStack_60 <= uVar7 && (uint)(uVar6 <= uStack_5c) <= uStack_60 - uVar7) {
      FUN_0c983d6c(0x2ce0e6a4,0x2cced66c,uVar6,uVar7,uStack_5c,uStack_60,uVar6 - uStack_5c,
                   (uVar7 - uStack_60) - (uint)(uVar6 < uStack_5c));
      *(undefined4 *)(param_1 + 0x180) = 0;
      *(undefined4 *)(param_1 + 0x184) = 0;
      *(undefined4 *)(param_1 + 0x188) = 0;
      *(undefined4 *)(param_1 + 0x18c) = 0;
      *(uint *)(param_1 + 400) = uStack_5c;
      *(uint *)(param_1 + 0x194) = uStack_60;
      *(uint *)(param_1 + 0x178) = uStack_5c;
      *(uint *)(param_1 + 0x17c) = uStack_60;
      return;
    }
    FUN_0c983d1c(0x2ce0e6a4,0x2cced698,uVar6,uVar7,uStack_5c,uStack_60);
  }
  FUN_0c969b6c(iVar16,&bStack_41);
  FUN_0c969af0(iVar16,&uStack_40);
  if ((*(char *)(param_1 + 0x105) == '\0') || (*(char *)(param_1 + 0x145) == '\0')) {
    uVar18 = 8;
    iVar3 = 8;
  }
  else {
    uVar18 = 0x10;
    iVar3 = 0x10;
  }
  if (uStack_3c < 2) goto LAB_0c967528;
  uVar14 = 0;
  uVar11 = 1;
  uVar6 = 0;
  uVar7 = 0;
  uStack_64 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  uStack_54 = 0;
  do {
    while( true ) {
      uVar8 = (uint)*(byte *)(*(int *)(param_1 + 0x1c4) + uVar11);
      if (uVar8 == 0x80) break;
      if ((int)(uVar8 << 0x18) < 0) {
        FUN_0c983d1c(0x2ce0e6a4,0x2ccedadc,uVar11,uStack_3c,uVar18);
        FUN_0c969dd0(iVar16);
        return;
      }
      uVar14 = uVar14 + 1;
      if ((int)(uVar8 << 0x19) < 0) {
        iVar4 = *(int *)(param_1 + 0x1c4) + uVar11;
        uStack_38 = *(uint *)(iVar4 + 1);
        sVar2 = *(short *)(iVar4 + 5);
        iStack_34 = CONCAT22(iStack_34._2_2_,sVar2);
        if ((((short)uStack_38 != -0x8000) ||
            (uStack_38._2_2_ = (short)(uStack_38 >> 0x10), uStack_38._2_2_ != -0x8000)) ||
           (sVar2 != -0x8000)) {
          FUN_0c983dbc(&uStack_38,&uStack_38,
                       *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xe0) + 4) + 0x18));
          if (*(char *)(param_1 + 0x1f2) == '\0') {
            fVar22 = (float)(longlong)(int)(short)uStack_38;
            fVar23 = (float)(longlong)(int)uStack_38._2_2_;
            if (*(uint *)(*(int *)(param_1 + 0x68) + 8) == uVar7) goto LAB_0c9670e8;
LAB_0c966fa6:
            iVar4 = uVar7 << 5;
            uVar7 = uVar7 + 1;
          }
          else {
            if ((short)uStack_38 == -0x8000) {
              fVar22 = 32767.0;
              uStack_38._0_2_ = 0x7fff;
            }
            else {
              uStack_38._0_2_ = -(short)uStack_38;
              fVar22 = (float)(longlong)(int)(short)uStack_38;
            }
            if (uStack_38._2_2_ == -0x8000) {
              fVar23 = 32767.0;
              uStack_38._2_2_ = 0x7fff;
            }
            else {
              uStack_38._2_2_ = -uStack_38._2_2_;
              fVar23 = (float)(longlong)(int)uStack_38._2_2_;
            }
            if (*(uint *)(*(int *)(param_1 + 0x68) + 8) != uVar7) goto LAB_0c966fa6;
LAB_0c9670e8:
            if (uVar7 < 2) {
              uVar7 = 1;
              iVar4 = 0;
            }
            else {
              iVar17 = 0x20;
              iVar4 = 0;
              do {
                iVar4 = iVar4 + 1;
                puVar12 = (undefined4 *)(*(int *)(param_1 + 0x348) + iVar17);
                puVar12[-8] = *puVar12;
                puVar12[-7] = puVar12[1];
                puVar12[-6] = puVar12[2];
                puVar12[-5] = puVar12[3];
                iVar17 = iVar17 + 0x20;
                puVar12[-4] = puVar12[4];
                puVar12[-3] = puVar12[5];
                puVar12[-2] = puVar12[6];
                puVar12[-1] = puVar12[7];
              } while (iVar4 != uVar7 - 1);
              iVar4 = (uVar7 + 0x7ffffff) * 0x20;
            }
          }
          uStack_54 = uStack_54 + 1;
          *(float *)(*(int *)(param_1 + 0x348) + iVar4 + 8) = *(float *)(param_1 + 0x48) * fVar22;
          *(float *)(*(int *)(param_1 + 0x348) + iVar4 + 0xc) = *(float *)(param_1 + 0x48) * fVar23;
          *(float *)(*(int *)(param_1 + 0x348) + iVar4 + 0x10) =
               (float)(longlong)(int)(short)iStack_34 * *(float *)(param_1 + 0x48);
          *(undefined4 *)(*(int *)(param_1 + 0x348) + iVar4 + 0x14) = uStack_40;
          uStack_58 = uVar14;
        }
      }
      if ((int)(uVar8 << 0x1a) < 0) {
        iVar4 = *(int *)(param_1 + 0x1c4) + uVar11;
        if (iVar3 == 8) {
          uStack_38 = *(uint *)(iVar4 + 1);
          sVar2 = *(short *)(iVar4 + 5);
        }
        else {
          uStack_38 = *(uint *)(iVar4 + 7);
          sVar2 = *(short *)(iVar4 + 0xb);
        }
        iStack_34 = CONCAT22(iStack_34._2_2_,sVar2);
        if ((((short)uStack_38 != -0x8000) || (uStack_38._2_2_ != -0x8000)) || (sVar2 != -0x8000)) {
          FUN_0c983dbc(&uStack_38,&uStack_38,
                       *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xe0) + 4) + 0x18));
          if (*(char *)(param_1 + 0x1f2) == '\0') {
            fVar22 = (float)(longlong)(int)(short)uStack_38;
            fVar23 = (float)(longlong)(int)uStack_38._2_2_;
            if (*(uint *)(*(int *)(param_1 + 0xd8) + 8) == uVar6) goto LAB_0c967096;
LAB_0c966ebc:
            iVar4 = uVar6 << 5;
            uVar6 = uVar6 + 1;
          }
          else {
            if ((short)uStack_38 == -0x8000) {
              fVar22 = 32767.0;
              uStack_38._0_2_ = 0x7fff;
            }
            else {
              uStack_38._0_2_ = -(short)uStack_38;
              fVar22 = (float)(longlong)(int)(short)uStack_38;
            }
            if (uStack_38._2_2_ == -0x8000) {
              fVar23 = 32767.0;
              uStack_38._2_2_ = 0x7fff;
            }
            else {
              uStack_38._2_2_ = -uStack_38._2_2_;
              fVar23 = (float)(longlong)(int)uStack_38._2_2_;
            }
            if (*(uint *)(*(int *)(param_1 + 0xd8) + 8) != uVar6) goto LAB_0c966ebc;
LAB_0c967096:
            if (uVar6 < 2) {
              uVar6 = 1;
              iVar4 = 0;
            }
            else {
              iVar17 = 0x20;
              iVar4 = 0;
              do {
                iVar4 = iVar4 + 1;
                puVar12 = (undefined4 *)(*(int *)(param_1 + 0x350) + iVar17);
                puVar12[-8] = *puVar12;
                puVar12[-7] = puVar12[1];
                puVar12[-6] = puVar12[2];
                puVar12[-5] = puVar12[3];
                iVar17 = iVar17 + 0x20;
                puVar12[-4] = puVar12[4];
                puVar12[-3] = puVar12[5];
                puVar12[-2] = puVar12[6];
                puVar12[-1] = puVar12[7];
              } while (uVar6 - 1 != iVar4);
              iVar4 = (uVar6 + 0x7ffffff) * 0x20;
            }
          }
          uStack_50 = uStack_50 + 1;
          *(float *)(*(int *)(param_1 + 0x350) + iVar4 + 8) = *(float *)(param_1 + 0xb8) * fVar22;
          *(float *)(*(int *)(param_1 + 0x350) + iVar4 + 0xc) = *(float *)(param_1 + 0xb8) * fVar23;
          *(float *)(*(int *)(param_1 + 0x350) + iVar4 + 0x10) =
               (float)(longlong)(int)(short)iStack_34 * *(float *)(param_1 + 0xb8);
          *(undefined4 *)(*(int *)(param_1 + 0x350) + iVar4 + 0x14) = uStack_40;
          uStack_64 = uVar14;
        }
      }
      uVar11 = uVar11 + iVar3;
      if (uStack_3c <= uVar11) goto LAB_0c967128;
    }
    FUN_0c983d1c(0x2ce0e6a4,0x2ccedab8,uVar11,uStack_3c,uVar18);
    uVar11 = uVar11 + iVar3;
  } while (uVar11 < uStack_3c);
LAB_0c967128:
  bVar19 = bVar21;
  if (uStack_54 == 0) {
    if (uStack_50 == 0) goto LAB_0c967528;
    uStack_70 = FUN_0ca9dd58(uStack_5c - *(uint *)(param_1 + 0x178),
                             (uStack_60 - *(int *)(param_1 + 0x17c)) -
                             (uint)(uStack_5c < *(uint *)(param_1 + 0x178)),uStack_50,0);
    if ((*(uint *)(param_1 + 0x138) < uStack_70) &&
       (*(int *)(param_1 + 0x1d8) == 1 && *(int *)(param_1 + 0x1dc) == 0)) {
      uStack_70 = *(uint *)(param_1 + 0x138);
    }
    bVar19 = false;
    uStack_64 = uStack_5c;
    uStack_4c = 0;
    uStack_68 = uStack_60;
    uStack_58 = 0;
LAB_0c9674ca:
    uVar6 = uStack_70;
    if ((bVar21) && (uVar7 = *(uint *)(param_1 + 0x138), uVar7 <= uStack_70)) {
      uVar11 = *(uint *)(param_1 + 0x188);
      if (uVar11 != 0 || *(int *)(param_1 + 0x18c) != 0) {
        uVar14 = *(uint *)(param_1 + 0x164) - uVar7;
        if ((int)uVar14 < 0) {
          uVar14 = -uVar14;
        }
        uVar6 = *(uint *)(param_1 + 0x164);
        if ((uint)(0.0 < (float)uVar7 * 0.05) * (int)((float)uVar7 * 0.05) < uVar14) {
          uVar6 = uVar7;
        }
        uStack_64 = uStack_50 * uVar6 + uVar11;
        uStack_68 = *(int *)(param_1 + 0x18c) + (uint)CARRY4(uStack_50 * uVar6,uVar11);
        bVar19 = bVar21;
      }
    }
    uVar7 = *(uint *)(*(int *)(param_1 + 0xd8) + 8);
    if (uVar7 < uStack_50) {
      FUN_0c983d6c(0x2ce0e6a4,0x2cced6f0,uStack_50 - uVar7);
      uStack_50 = *(uint *)(*(int *)(param_1 + 0xd8) + 8);
    }
    if (uStack_50 != 0) {
      uVar11 = 0;
      uVar7 = uVar6 * (uStack_50 - 1);
      do {
        iVar3 = *(int *)(param_1 + 0x350);
        bVar21 = uStack_64 < uVar7;
        *(uint *)(iVar3 + uVar11 * 0x20) = uStack_64 - uVar7;
        iVar16 = uVar11 * 0x20;
        uVar11 = uVar11 + 1;
        uVar7 = uVar7 - uVar6;
        *(uint *)(iVar3 + iVar16 + 4) = uStack_68 - bVar21;
      } while (uStack_50 != uVar11);
      uVar7 = 0;
      iVar16 = 0;
      puVar13 = *(uint **)(param_1 + 0x350);
      puVar15 = puVar13 + uStack_50 * 8;
      do {
        uVar8 = *puVar13;
        uVar5 = puVar13[1];
        uVar14 = *(uint *)(param_1 + 0x170);
        uVar11 = *(uint *)(param_1 + 0x174);
        if ((uVar5 < uVar11 || uVar11 - uVar5 < (uint)(uVar8 <= uVar14)) ||
           ((uint)(uVar8 - uVar14 < 70000) <= -((uVar5 - uVar11) - (uint)(uVar8 < uVar14)))) {
          uVar11 = *(uint *)(param_1 + 0x168);
          *(uint *)(param_1 + 0x168) = uVar11 + 1;
          *(uint *)(param_1 + 0x16c) = *(int *)(param_1 + 0x16c) + (uint)(0xfffffffe < uVar11);
          if ((*(char *)(param_1 + 0xbc) != '\0') &&
             (uVar11 = (uint)*(byte *)(param_1 + 0xc0), uVar11 != 0)) {
            iVar3 = 0;
            FUN_0ca9dd58();
            if (uVar11 == 0 && iVar3 == 0) {
              if (uVar7 < *(uint *)(*(int *)(param_1 + 0xd8) + 8)) {
                uVar11 = puVar13[1];
                puVar10 = (uint *)(*(int *)(param_1 + 0x354) + uVar7 * 0x20);
                *puVar10 = *puVar13;
                puVar10[1] = uVar11;
                *(float *)(*(int *)(param_1 + 0x354) + uVar7 * 0x20 + 8) =
                     (float)puVar13[2] - *(float *)(param_1 + 0xc4);
                *(float *)(*(int *)(param_1 + 0x354) + uVar7 * 0x20 + 0xc) =
                     (float)puVar13[3] - *(float *)(param_1 + 200);
                *(float *)(*(int *)(param_1 + 0x354) + uVar7 * 0x20 + 0x10) =
                     (float)puVar13[4] - *(float *)(param_1 + 0xcc);
                *(uint *)(*(int *)(param_1 + 0x354) + uVar7 * 0x20 + 0x14) = puVar13[5];
                uVar7 = uVar7 + 1;
              }
              else {
                iVar16 = iVar16 + 1;
              }
            }
          }
        }
        puVar13 = puVar13 + 8;
      } while (puVar15 != puVar13);
      if (iVar16 != 0) {
        FUN_0c983d6c(0x2ce0e6a4,0x2cced708,iVar16,0);
      }
      if ((*(char *)(param_1 + 0xbc) != '\0') && (uVar7 != 0)) {
        (**(code **)(param_1 + 0x7c))
                  (*(undefined4 *)(param_1 + 0x8c),*(undefined4 *)(param_1 + 0x354),uVar7 << 5);
        if (*(char *)(param_1 + 0xbd) == '\0') {
          cVar1 = *(char *)(param_1 + 0xbc);
        }
        else {
          (**(code **)(param_1 + 0x7c))
                    (*(undefined4 *)(param_1 + 0x8c),*(undefined4 *)(param_1 + 0x354),0);
          *(undefined1 *)(param_1 + 0xbd) = 0;
          cVar1 = *(char *)(param_1 + 0xbc);
        }
        if (cVar1 != '\0') {
          FUN_0c96a708(*(undefined4 *)(param_1 + 0xb8),param_1 + 0x1f8,1,
                       *(undefined4 *)(param_1 + 0x138),param_1 + 0xc4,
                       *(undefined4 *)(param_1 + 0x354),uVar7,uVar6);
        }
      }
    }
    *(uint *)(param_1 + 0x164) = uStack_70;
    *(uint *)(param_1 + 0x188) = uStack_64;
    *(uint *)(param_1 + 0x18c) = uStack_68;
  }
  else {
    iVar16 = uStack_5c - *(uint *)(param_1 + 0x178);
    iVar3 = (uStack_60 - *(int *)(param_1 + 0x17c)) - (uint)(uStack_5c < *(uint *)(param_1 + 0x178))
    ;
    uVar6 = FUN_0ca9dd58(iVar16,iVar3,uStack_54,0);
    uVar7 = *(uint *)(param_1 + 0xf8);
    if ((uVar7 < uVar6) && (*(int *)(param_1 + 0x1d8) == 1 && *(int *)(param_1 + 0x1dc) == 0)) {
      uVar6 = uVar7;
    }
    if (uStack_50 == 0) {
      uStack_68 = uStack_50;
      uStack_64 = uStack_50;
      uStack_4c = uStack_5c;
      uStack_70 = uStack_50;
      uStack_58 = uStack_60;
    }
    else {
      uStack_70 = FUN_0ca9dd58(iVar16,iVar3,uStack_50,0);
      if ((*(uint *)(param_1 + 0x138) < uStack_70) &&
         (*(int *)(param_1 + 0x1d8) == 1 && *(int *)(param_1 + 0x1dc) == 0)) {
        uStack_70 = *(uint *)(param_1 + 0x138);
      }
      if (uStack_58 < uVar14) {
        uVar11 = uStack_70 * (uVar14 - uStack_58);
        uStack_4c = uStack_5c - uVar11;
        uStack_58 = uStack_60 - (uStack_5c < uVar11);
      }
      else {
        uStack_4c = uStack_5c;
        uStack_58 = uStack_60;
      }
      if (uStack_64 < uVar14) {
        uVar11 = uVar6 * (uVar14 - uStack_64);
        uStack_64 = uStack_5c - uVar11;
        uStack_68 = uStack_60 - (uStack_5c < uVar11);
      }
      else {
        uStack_64 = uStack_5c;
        uStack_68 = uStack_60;
      }
    }
    uVar11 = uVar6;
    if (bVar21) {
      if (uVar7 <= uVar6) {
        uVar14 = *(uint *)(param_1 + 0x180);
        if (uVar14 != 0 || *(int *)(param_1 + 0x184) != 0) {
          uVar8 = *(uint *)(param_1 + 0x124) - uVar7;
          if ((int)uVar8 < 0) {
            uVar8 = -uVar8;
          }
          uVar11 = *(uint *)(param_1 + 0x124);
          if ((uint)(0.0 < (float)uVar7 * 0.05) * (int)((float)uVar7 * 0.05) < uVar8) {
            uVar11 = uVar7;
          }
          uStack_4c = uStack_54 * uVar11 + uVar14;
          uStack_58 = *(int *)(param_1 + 0x184) + (uint)CARRY4(uStack_54 * uVar11,uVar14);
          goto LAB_0c967192;
        }
      }
      bVar19 = false;
    }
LAB_0c967192:
    uVar7 = *(uint *)(*(int *)(param_1 + 0x68) + 8);
    if (uVar7 < uStack_54) {
      FUN_0c983d6c(0x2ce0e6a4,0x2cced6bc,uStack_54 - uVar7);
      uStack_54 = *(uint *)(*(int *)(param_1 + 0x68) + 8);
      if (uStack_54 != 0) goto LAB_0c96719e;
    }
    else {
LAB_0c96719e:
      uVar14 = 0;
      uVar7 = uVar11 * (uStack_54 - 1);
      do {
        iVar3 = *(int *)(param_1 + 0x348);
        bVar20 = uStack_4c < uVar7;
        *(uint *)(iVar3 + uVar14 * 0x20) = uStack_4c - uVar7;
        iVar16 = uVar14 * 0x20;
        uVar14 = uVar14 + 1;
        uVar7 = uVar7 - uVar11;
        *(uint *)(iVar3 + iVar16 + 4) = uStack_58 - bVar20;
      } while (uVar14 != uStack_54);
      uVar7 = 0;
      iVar16 = 0;
      puVar15 = *(uint **)(param_1 + 0x348);
      puVar13 = puVar15 + uVar14 * 8;
      do {
        uVar5 = *puVar15;
        uVar8 = *(uint *)(param_1 + 0x130);
        uVar9 = puVar15[1];
        uVar14 = *(uint *)(param_1 + 0x134);
        if ((uVar9 < uVar14 || uVar14 - uVar9 < (uint)(uVar5 <= uVar8)) ||
           (uVar9 - uVar14 != (uint)(uVar5 < uVar8) ||
            (uVar9 - uVar14) - (uint)(uVar5 < uVar8) < (uint)(9999 < uVar5 - uVar8))) {
          uVar14 = *(uint *)(param_1 + 0x128);
          *(uint *)(param_1 + 0x128) = uVar14 + 1;
          *(uint *)(param_1 + 300) = *(int *)(param_1 + 300) + (uint)(0xfffffffe < uVar14);
          if ((*(char *)(param_1 + 0x4c) != '\0') &&
             (uVar14 = (uint)*(byte *)(param_1 + 0x50), uVar14 != 0)) {
            iVar3 = 0;
            FUN_0ca9dd58();
            if (uVar14 == 0 && iVar3 == 0) {
              if (uVar7 < *(uint *)(*(int *)(param_1 + 0x68) + 8)) {
                uVar14 = puVar15[1];
                puVar10 = (uint *)(*(int *)(param_1 + 0x34c) + uVar7 * 0x20);
                *puVar10 = *puVar15;
                puVar10[1] = uVar14;
                *(float *)(*(int *)(param_1 + 0x34c) + uVar7 * 0x20 + 8) =
                     (float)puVar15[2] - *(float *)(param_1 + 0x54);
                *(float *)(*(int *)(param_1 + 0x34c) + uVar7 * 0x20 + 0xc) =
                     (float)puVar15[3] - *(float *)(param_1 + 0x58);
                *(float *)(*(int *)(param_1 + 0x34c) + uVar7 * 0x20 + 0x10) =
                     (float)puVar15[4] - *(float *)(param_1 + 0x5c);
                *(uint *)(*(int *)(param_1 + 0x34c) + uVar7 * 0x20 + 0x14) = puVar15[5];
                uVar7 = uVar7 + 1;
              }
              else {
                iVar16 = iVar16 + 1;
              }
            }
          }
        }
        puVar15 = puVar15 + 8;
      } while (puVar13 != puVar15);
      if (iVar16 != 0) {
        FUN_0c983d6c(0x2ce0e6a4,0x2cced6d4,iVar16,0);
      }
      if ((*(char *)(param_1 + 0x4c) != '\0') && (uVar7 != 0)) {
        (**(code **)(param_1 + 0xc))
                  (*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x34c),uVar7 << 5);
        if (*(char *)(param_1 + 0x4d) != '\0') {
          (**(code **)(param_1 + 0xc))
                    (*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x34c),0);
          *(undefined1 *)(param_1 + 0x4d) = 0;
        }
        if (*(char *)(param_1 + 0x4c) != '\0') {
          FUN_0c96a708(*(undefined4 *)(param_1 + 0x48),param_1 + 0x1f8,0,
                       *(undefined4 *)(param_1 + 0xf8),param_1 + 0x54,
                       *(undefined4 *)(param_1 + 0x34c),uVar7,uVar11);
        }
      }
    }
    *(uint *)(param_1 + 0x124) = uVar6;
    *(uint *)(param_1 + 0x180) = uStack_4c;
    *(uint *)(param_1 + 0x184) = uStack_58;
    if (uStack_50 != 0) goto LAB_0c9674ca;
  }
  if (bVar19) {
    if (uStack_68 <= uStack_58 && (uint)(uStack_4c <= uStack_64) <= uStack_68 - uStack_58) {
      uStack_68 = uStack_58;
      uStack_64 = uStack_4c;
    }
    *(uint *)(param_1 + 0x178) = uStack_64;
    *(uint *)(param_1 + 0x17c) = uStack_68;
    return;
  }
LAB_0c967528:
  *(uint *)(param_1 + 0x178) = uStack_5c;
  *(uint *)(param_1 + 0x17c) = uStack_60;
  return;
}


