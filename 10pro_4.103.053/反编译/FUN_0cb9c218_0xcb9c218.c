// FUN_0cb9c218 @ 0xcb9c218  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0cb9c218(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  uint uVar18;
  uint uVar19;
  undefined4 uVar20;
  undefined4 *puVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  undefined1 uVar27;
  bool bVar28;
  bool bVar29;
  bool bVar30;
  undefined4 *puVar31;
  uint uStack_8c;
  uint uStack_88;
  uint uStack_84;
  uint uStack_80;
  uint uStack_7c;
  uint uStack_78;
  uint uStack_74;
  uint uStack_70;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  iVar1 = iRam2014fb28;
  *(undefined4 *)(iRam2014fb28 + 0x200) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x204) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x208) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x20c) = 0;
  *(undefined4 *)(iVar1 + 0x210) = 0;
  *(undefined4 *)(iVar1 + 0x214) = 0;
  *(undefined4 *)(iVar1 + 0x218) = 1;
  *(undefined4 *)(iVar1 + 0x21c) = 0xffffffff;
  puVar6 = (undefined4 *)(iVar1 + 0x100);
  *(undefined4 *)(iVar1 + 0x220) = 0;
  puVar21 = param_2 + 0x10;
  do {
    uVar20 = *param_2;
    uVar17 = param_2[1];
    uVar2 = param_2[2];
    uVar4 = param_2[3];
    param_2 = param_2 + 4;
    *puVar6 = uVar20;
    puVar6[1] = uVar17;
    puVar6[2] = uVar2;
    puVar6[3] = uVar4;
    puVar6 = puVar6 + 4;
  } while (param_2 != puVar21);
  puVar6 = (undefined4 *)(iVar1 + 0x140);
  puVar21 = (undefined4 *)(iVar1 + 0x200);
  do {
    uVar2 = *puVar21;
    uVar4 = puVar21[1];
    uVar17 = puVar21[2];
    uVar20 = puVar21[3];
    puVar31 = puVar21 + 4;
    puVar21 = puVar21 + 4;
    *puVar6 = uVar2;
    puVar6[1] = uVar4;
    puVar6[2] = uVar17;
    puVar6[3] = uVar20;
    puVar6 = puVar6 + 4;
  } while (puVar31 != (undefined4 *)(iVar1 + 0x240));
  *(undefined4 *)(iVar1 + 0x180) = 1;
  func_0x0cbbb510(iVar1 + 0x184,0,0x3c);
  *(undefined4 *)(iVar1 + 0x1c0) = 0;
  func_0x0cbbb510(iVar1 + 0x1c4,0,0x3c);
LAB_0cb9c2bc:
  do {
    uStack_48 = *(uint *)(iVar1 + 0x100);
    if (uStack_48 == 1) {
      uStack_4c = *(uint *)(iVar1 + 0x11c);
      if (((((uStack_4c == 0) && (*(int *)(iVar1 + 0x118) == 0)) && (*(int *)(iVar1 + 0x114) == 0))
          && ((*(int *)(iVar1 + 0x110) == 0 && (*(int *)(iVar1 + 0x10c) == 0)))) &&
         ((*(int *)(iVar1 + 0x108) == 0 && (*(int *)(iVar1 + 0x104) == 0)))) {
LAB_0cb9c314:
        if (((*(int *)(iVar1 + 0x118) == 0) &&
            (((*(int *)(iVar1 + 0x114) == 0 && (*(int *)(iVar1 + 0x110) == 0)) &&
             (*(int *)(iVar1 + 0x10c) == 0)))) &&
           ((*(int *)(iVar1 + 0x108) == 0 && (*(int *)(iVar1 + 0x104) == 0)))) {
          puVar6 = (undefined4 *)(iVar1 + 0x180);
          do {
            uVar20 = *puVar6;
            uVar17 = puVar6[1];
            uVar4 = puVar6[2];
            uVar2 = puVar6[3];
            puVar6 = puVar6 + 4;
            *param_1 = uVar20;
            param_1[1] = uVar17;
            param_1[2] = uVar4;
            param_1[3] = uVar2;
            param_1 = param_1 + 4;
          } while (puVar6 != (undefined4 *)(iVar1 + 0x1c0));
          return;
        }
LAB_0cb9cd44:
        puVar6 = (undefined4 *)(iVar1 + 0x1c0);
        do {
          uVar20 = *puVar6;
          uVar2 = puVar6[1];
          uVar4 = puVar6[2];
          uVar17 = puVar6[3];
          puVar6 = puVar6 + 4;
          *param_1 = uVar20;
          param_1[1] = uVar2;
          param_1[2] = uVar4;
          param_1[3] = uVar17;
          param_1 = param_1 + 4;
        } while (puVar6 != (undefined4 *)(iVar1 + 0x200));
        return;
      }
      uStack_44 = *(uint *)(iVar1 + 0x140);
      if (uStack_44 == 1) {
LAB_0cb9ccfc:
        uStack_8c = *(uint *)(iVar1 + 0x15c);
        uStack_30 = *(uint *)(iVar1 + 0x158);
        uStack_34 = *(uint *)(iVar1 + 0x154);
        uStack_38 = *(uint *)(iVar1 + 0x150);
        uStack_3c = *(uint *)(iVar1 + 0x14c);
        uStack_40 = *(uint *)(iVar1 + 0x148);
        uStack_64 = *(uint *)(iVar1 + 0x144);
        if ((((((uStack_8c != 0 || uStack_30 != 0) || uStack_34 != 0) || uStack_38 != 0) ||
             uStack_3c != 0) || uStack_40 != 0) || uStack_64 != 0) {
          uStack_44 = 1;
          goto LAB_0cb9c3b2;
        }
        if ((uStack_48 != 1) || (*(int *)(iVar1 + 0x11c) != 0)) goto LAB_0cb9cd44;
        goto LAB_0cb9c314;
      }
      uStack_8c = *(uint *)(iVar1 + 0x15c);
      uStack_30 = *(uint *)(iVar1 + 0x158);
      uStack_34 = *(uint *)(iVar1 + 0x154);
      uStack_38 = *(uint *)(iVar1 + 0x150);
      uStack_3c = *(uint *)(iVar1 + 0x14c);
      uStack_40 = *(uint *)(iVar1 + 0x148);
      uStack_64 = *(uint *)(iVar1 + 0x144);
      uStack_6c = *(uint *)(iVar1 + 0x104);
      uStack_68 = *(uint *)(iVar1 + 0x120);
      uStack_60 = *(uint *)(iVar1 + 0x108);
      uStack_5c = *(uint *)(iVar1 + 0x10c);
      uStack_58 = *(uint *)(iVar1 + 0x110);
      uStack_54 = *(uint *)(iVar1 + 0x114);
      uStack_50 = *(uint *)(iVar1 + 0x118);
    }
    else {
      uStack_44 = *(uint *)(iVar1 + 0x140);
      if (uStack_44 == 1) goto LAB_0cb9ccfc;
      uStack_8c = *(uint *)(iVar1 + 0x15c);
      uStack_30 = *(uint *)(iVar1 + 0x158);
      uStack_34 = *(uint *)(iVar1 + 0x154);
      uStack_38 = *(uint *)(iVar1 + 0x150);
      uStack_3c = *(uint *)(iVar1 + 0x14c);
      uStack_40 = *(uint *)(iVar1 + 0x148);
      uStack_64 = *(uint *)(iVar1 + 0x144);
LAB_0cb9c3b2:
      uStack_4c = *(uint *)(iVar1 + 0x11c);
      uStack_6c = *(uint *)(iVar1 + 0x104);
      uStack_68 = *(uint *)(iVar1 + 0x120);
      uStack_60 = *(uint *)(iVar1 + 0x108);
      uStack_5c = *(uint *)(iVar1 + 0x10c);
      uStack_58 = *(uint *)(iVar1 + 0x110);
      uStack_54 = *(uint *)(iVar1 + 0x114);
      uStack_50 = *(uint *)(iVar1 + 0x118);
      if (-1 < (int)(uStack_48 << 0x1f)) {
        uVar3 = *(uint *)(iVar1 + 0x184);
        uVar13 = *(uint *)(iVar1 + 0x188);
        uVar23 = *(uint *)(iVar1 + 0x18c);
        uVar14 = *(uint *)(iVar1 + 0x1a0);
        uVar12 = *(uint *)(iVar1 + 0x180);
        uVar9 = *(uint *)(iVar1 + 400);
        uStack_78 = *(uint *)(iVar1 + 0x194);
        uStack_74 = *(uint *)(iVar1 + 0x19c);
        uStack_70 = *(uint *)(iVar1 + 0x198);
        do {
          uVar25 = uStack_68 >> 1;
          uVar22 = uStack_48 >> 1;
          uStack_48 = uStack_6c << 0x1f | uVar22;
          uVar26 = uStack_50 >> 1 | uStack_4c << 0x1f;
          uVar7 = uStack_54 >> 1 | uStack_50 << 0x1f;
          uStack_4c = uStack_4c >> 1 | uStack_68 << 0x1f;
          uVar8 = uStack_58 >> 1 | uStack_54 << 0x1f;
          uVar10 = uStack_5c >> 1 | uStack_58 << 0x1f;
          uVar5 = uStack_60 >> 1 | uStack_5c << 0x1f;
          uStack_6c = uStack_6c >> 1 | uStack_60 << 0x1f;
          uStack_2c = uVar13;
          if ((uVar12 & 1) != 0) {
            uVar11 = *(uint *)(iVar1 + 0x204);
            bVar28 = CARRY4(uVar12,*(uint *)(iVar1 + 0x200));
            uVar12 = uVar12 + *(uint *)(iVar1 + 0x200);
            bVar29 = CARRY4(uVar13,*(uint *)(iVar1 + 0x208));
            uStack_2c = uVar13 + *(uint *)(iVar1 + 0x208);
            bVar30 = CARRY4(uVar3,uVar11);
            uVar11 = uVar3 + uVar11;
            if (bVar28) {
              uVar3 = uVar11 + 1;
              if (bVar30) {
LAB_0cb9c506:
                if (bVar29) {
                  uStack_2c = uStack_2c + 1;
                  goto LAB_0cb9c510;
                }
              }
              else {
                if (uVar11 != 0xffffffff) goto LAB_0cb9c55e;
                if (bVar29) {
                  uStack_2c = uStack_2c + 1;
                  uVar3 = 0;
                  goto LAB_0cb9c510;
                }
                uVar3 = 0;
              }
              bVar28 = CARRY4(uVar23,*(uint *)(iVar1 + 0x20c));
              uVar23 = uVar23 + *(uint *)(iVar1 + 0x20c);
              uStack_2c = uStack_2c + 1;
              if (uStack_2c != 0) goto joined_r0x0cb9c56a;
joined_r0x0cb9c606:
              if (bVar28) {
                uVar23 = uVar23 + 1;
                goto LAB_0cb9c60a;
              }
              uVar27 = CARRY4(uVar9,*(uint *)(iVar1 + 0x210));
              uVar9 = uVar9 + *(uint *)(iVar1 + 0x210);
              uVar23 = uVar23 + 1;
              if (uVar23 != 0) goto joined_r0x0cb9c574;
joined_r0x0cb9c612:
              if ((bool)uVar27) {
                uVar9 = uVar9 + 1;
LAB_0cb9c576:
                bVar28 = CARRY4(*(uint *)(iVar1 + 0x214),uStack_78);
                uStack_78 = *(uint *)(iVar1 + 0x214) + uStack_78;
joined_r0x0cb9c5d2:
                if (bVar28) {
                  uStack_78 = uStack_78 + 1;
                  goto LAB_0cb9c5d6;
                }
                uVar11 = *(uint *)(iVar1 + 0x218);
                bVar28 = CARRY4(uStack_70,uVar11);
                uVar11 = uStack_70 + uVar11;
                uStack_78 = uStack_78 + 1;
                if (uStack_78 == 0) {
                  if (!bVar28) goto LAB_0cb9c5e0;
                  uVar11 = uVar11 + 1;
                }
                else {
                  uStack_70 = uVar11;
                  if (!bVar28) goto LAB_0cb9c544;
                }
                goto LAB_0cb9c598;
              }
              bVar28 = CARRY4(uStack_78,*(uint *)(iVar1 + 0x214));
              uStack_78 = uStack_78 + *(uint *)(iVar1 + 0x214);
              uVar9 = uVar9 + 1;
              if (uVar9 == 0) goto joined_r0x0cb9c5d2;
              if (bVar28) {
                uVar13 = *(uint *)(iVar1 + 0x218);
                goto joined_r0x0cb9c634;
              }
LAB_0cb9c53a:
              bVar28 = CARRY4(uStack_70,*(uint *)(iVar1 + 0x218));
              uVar11 = uStack_70 + *(uint *)(iVar1 + 0x218);
              uStack_70 = uVar11;
              if (bVar28) goto LAB_0cb9c598;
LAB_0cb9c544:
              bVar28 = CARRY4(uStack_74,*(uint *)(iVar1 + 0x21c));
              uStack_74 = uStack_74 + *(uint *)(iVar1 + 0x21c);
              if (!bVar28) goto LAB_0cb9c550;
LAB_0cb9c5c4:
              uVar14 = uVar14 + *(int *)(iVar1 + 0x220);
            }
            else {
              uVar3 = uVar11;
              if (bVar30) goto LAB_0cb9c506;
LAB_0cb9c55e:
              if (bVar29) {
LAB_0cb9c510:
                bVar28 = CARRY4(*(uint *)(iVar1 + 0x20c),uVar23);
                uVar23 = *(uint *)(iVar1 + 0x20c) + uVar23;
                goto joined_r0x0cb9c606;
              }
              bVar28 = CARRY4(*(uint *)(iVar1 + 0x20c),uVar23);
              uVar23 = *(uint *)(iVar1 + 0x20c) + uVar23;
joined_r0x0cb9c56a:
              if (bVar28) {
LAB_0cb9c60a:
                uVar27 = CARRY4(uVar9,*(uint *)(iVar1 + 0x210));
                uVar9 = uVar9 + *(uint *)(iVar1 + 0x210);
                goto joined_r0x0cb9c612;
              }
              uVar27 = CARRY4(uVar9,*(uint *)(iVar1 + 0x210));
              uVar9 = uVar9 + *(uint *)(iVar1 + 0x210);
joined_r0x0cb9c574:
              if ((bool)uVar27) goto LAB_0cb9c576;
              bVar28 = CARRY4(*(uint *)(iVar1 + 0x214),uStack_78);
              uStack_78 = *(uint *)(iVar1 + 0x214) + uStack_78;
              if (!bVar28) goto LAB_0cb9c53a;
LAB_0cb9c5d6:
              uVar13 = *(uint *)(iVar1 + 0x218);
joined_r0x0cb9c634:
              uVar11 = uVar13 + uStack_70;
              if (CARRY4(uVar13,uStack_70)) {
                uVar11 = uVar11 + 1;
LAB_0cb9c598:
                bVar28 = CARRY4(uStack_74,*(uint *)(iVar1 + 0x21c));
                uStack_74 = uStack_74 + *(uint *)(iVar1 + 0x21c);
                uStack_70 = uVar11;
joined_r0x0cb9c5be:
                if (bVar28) {
                  uStack_74 = uStack_74 + 1;
                  goto LAB_0cb9c5c4;
                }
                uVar14 = uVar14 + *(int *)(iVar1 + 0x220);
                uStack_74 = uStack_74 + 1;
                if (uStack_74 != 0) goto LAB_0cb9c422;
              }
              else {
LAB_0cb9c5e0:
                bVar28 = CARRY4(uStack_74,*(uint *)(iVar1 + 0x21c));
                uStack_74 = uStack_74 + *(uint *)(iVar1 + 0x21c);
                uStack_70 = uVar11 + 1;
                if (uStack_70 == 0) goto joined_r0x0cb9c5be;
                if (!bVar28) {
LAB_0cb9c550:
                  uVar14 = uVar14 + *(int *)(iVar1 + 0x220);
                  goto LAB_0cb9c422;
                }
                uVar14 = uVar14 + *(int *)(iVar1 + 0x220);
              }
            }
            uVar14 = uVar14 + 1;
          }
LAB_0cb9c422:
          uVar18 = uStack_74 >> 1 | uVar14 << 0x1f;
          uVar19 = uStack_70 >> 1 | uStack_74 << 0x1f;
          uVar11 = uStack_78 >> 1 | uStack_70 << 0x1f;
          uVar24 = uVar9 >> 1 | uStack_78 << 0x1f;
          uVar12 = uVar3 << 0x1f | uVar12 >> 1;
          uVar13 = uStack_2c >> 1 | uVar23 << 0x1f;
          uVar14 = uVar14 >> 1;
          uVar23 = uVar23 >> 1 | uVar9 << 0x1f;
          uVar3 = uVar3 >> 1 | uStack_2c << 0x1f;
          uVar9 = uVar24;
          uStack_78 = uVar11;
          uStack_74 = uVar18;
          uStack_70 = uVar19;
          uStack_68 = uVar25;
          uStack_60 = uVar5;
          uStack_5c = uVar10;
          uStack_58 = uVar8;
          uStack_54 = uVar7;
          uStack_50 = uVar26;
        } while (-1 < (int)(uVar22 << 0x1f));
        *(uint *)(iVar1 + 0x100) = uStack_48;
        *(uint *)(iVar1 + 0x19c) = uVar18;
        *(uint *)(iVar1 + 0x104) = uStack_6c;
        *(uint *)(iVar1 + 0x108) = uVar5;
        *(uint *)(iVar1 + 400) = uVar24;
        *(uint *)(iVar1 + 0x194) = uVar11;
        *(uint *)(iVar1 + 0x10c) = uVar10;
        *(uint *)(iVar1 + 0x188) = uVar13;
        *(uint *)(iVar1 + 0x18c) = uVar23;
        *(uint *)(iVar1 + 0x110) = uVar8;
        *(uint *)(iVar1 + 0x180) = uVar12;
        *(uint *)(iVar1 + 0x184) = uVar3;
        *(uint *)(iVar1 + 0x114) = uVar7;
        *(uint *)(iVar1 + 0x1a0) = uVar14;
        *(uint *)(iVar1 + 0x118) = uVar26;
        *(uint *)(iVar1 + 0x198) = uVar19;
        *(uint *)(iVar1 + 0x11c) = uStack_4c;
        *(uint *)(iVar1 + 0x120) = uVar25;
      }
    }
    uVar23 = *(uint *)(iVar1 + 0x160);
    if (-1 < (int)(uStack_44 << 0x1f)) {
      uStack_2c = *(uint *)(iVar1 + 0x1c0);
      uStack_78 = *(uint *)(iVar1 + 0x1e0);
      uVar3 = *(uint *)(iVar1 + 0x1cc);
      uStack_88 = *(uint *)(iVar1 + 0x1c4);
      uStack_84 = *(uint *)(iVar1 + 0x1c8);
      uStack_80 = *(uint *)(iVar1 + 0x1d0);
      uStack_7c = *(uint *)(iVar1 + 0x1d4);
      uStack_74 = *(uint *)(iVar1 + 0x1dc);
      uStack_70 = *(uint *)(iVar1 + 0x1d8);
      do {
        uVar25 = uStack_8c << 0x1f | uStack_30 >> 1;
        uVar22 = uStack_30 << 0x1f | uStack_34 >> 1;
        uVar26 = uStack_34 << 0x1f | uStack_38 >> 1;
        uStack_8c = uVar23 << 0x1f | uStack_8c >> 1;
        uVar12 = uStack_38 << 0x1f | uStack_3c >> 1;
        uVar13 = uStack_3c << 0x1f | uStack_40 >> 1;
        uVar14 = uStack_40 << 0x1f | uStack_64 >> 1;
        uVar9 = uStack_44 >> 1;
        uStack_44 = uStack_64 << 0x1f | uVar9;
        uVar23 = uVar23 >> 1;
        if ((int)(uStack_2c << 0x1f) < 0) {
          bVar28 = CARRY4(*(uint *)(iVar1 + 0x200),uStack_2c);
          uStack_2c = *(uint *)(iVar1 + 0x200) + uStack_2c;
          bVar29 = CARRY4(uStack_84,*(uint *)(iVar1 + 0x208));
          uStack_84 = uStack_84 + *(uint *)(iVar1 + 0x208);
          uVar8 = *(uint *)(iVar1 + 0x204);
          bVar30 = CARRY4(uStack_88,uVar8);
          uVar8 = uStack_88 + uVar8;
          if (bVar28) {
            uStack_88 = uVar8 + 1;
            if (bVar30) goto LAB_0cb9c7ce;
            if (uVar8 == 0xffffffff) {
              if (!bVar29) {
                uStack_88 = 0;
                goto LAB_0cb9cca8;
              }
              uStack_84 = uStack_84 + 1;
              uStack_88 = 0;
            }
            else {
              uVar8 = uStack_88;
              if (!bVar29) goto LAB_0cb9c832;
            }
LAB_0cb9c7d8:
            bVar28 = CARRY4(uVar3,*(uint *)(iVar1 + 0x20c));
            uVar3 = uVar3 + *(uint *)(iVar1 + 0x20c);
joined_r0x0cb9c8bc:
            if (bVar28) {
              uVar3 = uVar3 + 1;
LAB_0cb9c8c0:
              bVar28 = CARRY4(*(uint *)(iVar1 + 0x210),uStack_80);
              uStack_80 = *(uint *)(iVar1 + 0x210) + uStack_80;
            }
            else {
              bVar28 = CARRY4(uStack_80,*(uint *)(iVar1 + 0x210));
              uStack_80 = uStack_80 + *(uint *)(iVar1 + 0x210);
              uVar3 = uVar3 + 1;
              if (uVar3 != 0) goto joined_r0x0cb9c7f4;
            }
            if (!bVar28) {
              bVar28 = CARRY4(uStack_7c,*(uint *)(iVar1 + 0x214));
              uStack_7c = uStack_7c + *(uint *)(iVar1 + 0x214);
              uStack_80 = uStack_80 + 1;
              if (uStack_80 == 0) goto joined_r0x0cb9c888;
              if (!bVar28) {
LAB_0cb9c800:
                bVar28 = CARRY4(uStack_70,*(uint *)(iVar1 + 0x218));
                uStack_70 = uStack_70 + *(uint *)(iVar1 + 0x218);
                goto joined_r0x0cb9c864;
              }
              bVar28 = CARRY4(uStack_70,*(uint *)(iVar1 + 0x218));
              uStack_70 = uStack_70 + *(uint *)(iVar1 + 0x218);
              if (bVar28) goto LAB_0cb9c8ee;
              goto LAB_0cb9c896;
            }
            uStack_80 = uStack_80 + 1;
LAB_0cb9c844:
            bVar28 = CARRY4(*(uint *)(iVar1 + 0x214),uStack_7c);
            uStack_7c = *(uint *)(iVar1 + 0x214) + uStack_7c;
joined_r0x0cb9c888:
            if (bVar28) {
              uStack_7c = uStack_7c + 1;
              goto LAB_0cb9c88c;
            }
            bVar28 = CARRY4(uStack_70,*(uint *)(iVar1 + 0x218));
            uStack_70 = uStack_70 + *(uint *)(iVar1 + 0x218);
            uStack_7c = uStack_7c + 1;
            if (uStack_7c == 0) goto joined_r0x0cb9c894;
joined_r0x0cb9c864:
            if (bVar28) {
              uVar8 = *(uint *)(iVar1 + 0x21c);
              goto joined_r0x0cb9c8f6;
            }
            bVar28 = CARRY4(uStack_74,*(uint *)(iVar1 + 0x21c));
            uStack_74 = uStack_74 + *(uint *)(iVar1 + 0x21c);
joined_r0x0cb9c8ac:
            if (bVar28) goto LAB_0cb9c8ae;
            uStack_78 = *(int *)(iVar1 + 0x220) + uStack_78;
          }
          else {
            uStack_88 = uVar8;
            if (bVar30) {
LAB_0cb9c7ce:
              if (bVar29) {
                uStack_84 = uStack_84 + 1;
                goto LAB_0cb9c7d8;
              }
LAB_0cb9cca8:
              bVar28 = CARRY4(uVar3,*(uint *)(iVar1 + 0x20c));
              uVar3 = uVar3 + *(uint *)(iVar1 + 0x20c);
              uStack_84 = uStack_84 + 1;
              if (uStack_84 != 0) goto joined_r0x0cb9ccbe;
              goto joined_r0x0cb9c8bc;
            }
            if (bVar29) goto LAB_0cb9c7d8;
LAB_0cb9c832:
            bVar28 = CARRY4(uVar3,*(uint *)(iVar1 + 0x20c));
            uVar3 = uVar3 + *(uint *)(iVar1 + 0x20c);
            uStack_88 = uVar8;
joined_r0x0cb9ccbe:
            if (bVar28) goto LAB_0cb9c8c0;
            bVar28 = CARRY4(*(uint *)(iVar1 + 0x210),uStack_80);
            uStack_80 = *(uint *)(iVar1 + 0x210) + uStack_80;
joined_r0x0cb9c7f4:
            if (bVar28) goto LAB_0cb9c844;
            bVar28 = CARRY4(*(uint *)(iVar1 + 0x214),uStack_7c);
            uStack_7c = *(uint *)(iVar1 + 0x214) + uStack_7c;
            if (!bVar28) goto LAB_0cb9c800;
LAB_0cb9c88c:
            bVar28 = CARRY4(uStack_70,*(uint *)(iVar1 + 0x218));
            uStack_70 = uStack_70 + *(uint *)(iVar1 + 0x218);
joined_r0x0cb9c894:
            if (bVar28) {
LAB_0cb9c8ee:
              uStack_70 = uStack_70 + 1;
              uVar8 = *(uint *)(iVar1 + 0x21c);
joined_r0x0cb9c8f6:
              uVar5 = uVar8 + uStack_74;
              if (CARRY4(uVar8,uStack_74)) {
                uStack_74 = uVar5 + 1;
                goto LAB_0cb9c8ae;
              }
LAB_0cb9c870:
              uStack_78 = uStack_78 + *(int *)(iVar1 + 0x220);
              uStack_74 = uVar5 + 1;
              if (uStack_74 != 0) goto LAB_0cb9c6dc;
            }
            else {
LAB_0cb9c896:
              bVar28 = CARRY4(uStack_74,*(uint *)(iVar1 + 0x21c));
              uVar5 = uStack_74 + *(uint *)(iVar1 + 0x21c);
              uStack_70 = uStack_70 + 1;
              uStack_74 = uVar5;
              if (uStack_70 != 0) goto joined_r0x0cb9c8ac;
              if (!bVar28) goto LAB_0cb9c870;
              uStack_74 = uVar5 + 1;
LAB_0cb9c8ae:
              uStack_78 = *(int *)(iVar1 + 0x220) + uStack_78;
            }
            uStack_78 = uStack_78 + 1;
          }
        }
LAB_0cb9c6dc:
        uVar18 = uStack_78 << 0x1f | uStack_74 >> 1;
        uVar8 = uStack_74 << 0x1f | uStack_70 >> 1;
        uVar5 = uStack_70 << 0x1f | uStack_7c >> 1;
        uVar7 = uStack_7c << 0x1f | uStack_80 >> 1;
        uVar19 = uStack_80 << 0x1f | uVar3 >> 1;
        uVar10 = uVar3 << 0x1f | uStack_84 >> 1;
        uVar11 = uStack_84 << 0x1f | uStack_88 >> 1;
        uStack_2c = uStack_88 << 0x1f | uStack_2c >> 1;
        uStack_78 = uStack_78 >> 1;
        uVar3 = uVar19;
        uStack_88 = uVar11;
        uStack_84 = uVar10;
        uStack_80 = uVar7;
        uStack_7c = uVar5;
        uStack_74 = uVar18;
        uStack_70 = uVar8;
        uStack_64 = uVar14;
        uStack_40 = uVar13;
        uStack_3c = uVar12;
        uStack_38 = uVar26;
        uStack_34 = uVar22;
        uStack_30 = uVar25;
      } while (-1 < (int)(uVar9 << 0x1f));
      *(uint *)(iVar1 + 0x1e0) = uStack_78;
      *(uint *)(iVar1 + 0x1dc) = uVar18;
      *(uint *)(iVar1 + 0x1d8) = uVar8;
      *(uint *)(iVar1 + 0x1cc) = uVar19;
      *(uint *)(iVar1 + 0x1d0) = uVar7;
      *(uint *)(iVar1 + 0x15c) = uStack_8c;
      *(uint *)(iVar1 + 0x160) = uVar23;
      *(uint *)(iVar1 + 0x1c4) = uVar11;
      *(uint *)(iVar1 + 0x1c8) = uVar10;
      *(uint *)(iVar1 + 0x1d4) = uVar5;
      *(uint *)(iVar1 + 0x140) = uStack_44;
      *(uint *)(iVar1 + 0x1c0) = uStack_2c;
      *(uint *)(iVar1 + 0x144) = uVar14;
      *(uint *)(iVar1 + 0x148) = uVar13;
      *(uint *)(iVar1 + 0x14c) = uVar12;
      *(uint *)(iVar1 + 0x150) = uVar26;
      *(uint *)(iVar1 + 0x154) = uVar22;
      *(uint *)(iVar1 + 0x158) = uVar25;
    }
    if (uVar23 < uStack_68) {
LAB_0cb9cd90:
      if (uStack_44 < uStack_48) {
        iVar15 = uStack_48 - uStack_44;
LAB_0cb9cd9c:
        *(int *)(iVar1 + 0x100) = iVar15;
        if (uStack_64 < uStack_6c) {
LAB_0cb9cdaa:
          *(uint *)(iVar1 + 0x104) = uStack_6c - uStack_64;
          if (uStack_40 < uStack_60) goto LAB_0cb9c9f4;
          if (uStack_60 != uStack_40) goto LAB_0cb9cdc2;
          goto LAB_0cb9d6ee;
        }
        if (uStack_6c == uStack_64) {
LAB_0cb9c9de:
          iVar15 = 0;
          *(undefined4 *)(iVar1 + 0x104) = 0;
          if (uStack_40 < uStack_60) {
LAB_0cb9c9ee:
            uStack_40 = uStack_40 + iVar15;
LAB_0cb9c9f4:
            *(uint *)(iVar1 + 0x108) = uStack_60 - uStack_40;
            if (uStack_5c <= uStack_3c) {
              if (uStack_5c == uStack_3c) goto LAB_0cb9d89e;
              goto LAB_0cb9ca0c;
            }
            goto LAB_0cb9cddc;
          }
          if (uStack_60 == uStack_40) goto LAB_0cb9d6ee;
LAB_0cb9e2d6:
          uStack_40 = uStack_40 + iVar15;
        }
        else {
LAB_0cb9cf96:
          *(uint *)(iVar1 + 0x104) = uStack_6c - uStack_64;
          if (uStack_40 < uStack_60) {
            uStack_40 = uStack_40 + 1;
            goto LAB_0cb9c9f4;
          }
          if (uStack_60 == uStack_40) goto LAB_0cb9d720;
          uStack_40 = uStack_40 + 1;
        }
LAB_0cb9cdc2:
        *(uint *)(iVar1 + 0x108) = uStack_60 - uStack_40;
        if (uStack_3c < uStack_5c) {
          uStack_3c = uStack_3c + 1;
          goto LAB_0cb9cddc;
        }
        if (uStack_5c != uStack_3c) {
          uStack_3c = uStack_3c + 1;
          goto LAB_0cb9ca0c;
        }
      }
      else {
        if (uStack_48 == uStack_44) {
          iVar15 = 0;
          goto LAB_0cb9cd9c;
        }
        *(uint *)(iVar1 + 0x100) = uStack_48 - uStack_44;
        if (uStack_64 < uStack_6c) {
LAB_0cb9cf28:
          uStack_64 = uStack_64 + 1;
          goto LAB_0cb9cdaa;
        }
        if (uStack_6c != uStack_64) {
          uStack_64 = uStack_64 + 1;
          goto LAB_0cb9cf96;
        }
        *(undefined4 *)(iVar1 + 0x104) = 0xffffffff;
        if (uStack_40 < uStack_60) {
          iVar15 = 1;
          goto LAB_0cb9c9ee;
        }
        if (uStack_60 != uStack_40) {
          iVar15 = 1;
          goto LAB_0cb9e2d6;
        }
LAB_0cb9d720:
        *(undefined4 *)(iVar1 + 0x108) = 0xffffffff;
        if (uStack_3c < uStack_5c) {
          iVar15 = 1;
          goto LAB_0cb9d734;
        }
        if (uStack_5c != uStack_3c) {
          iVar15 = 1;
          goto LAB_0cb9d702;
        }
      }
      *(undefined4 *)(iVar1 + 0x10c) = 0xffffffff;
      if (uStack_38 < uStack_58) {
        iVar15 = 1;
LAB_0cb9de9c:
        uStack_38 = uStack_38 + iVar15;
        goto LAB_0cb9ca26;
      }
      if (uStack_58 != uStack_38) {
        iVar15 = 1;
LAB_0cb9d8b0:
        uStack_38 = uStack_38 + iVar15;
        goto LAB_0cb9cdf4;
      }
LAB_0cb9cc30:
      *(undefined4 *)(iVar1 + 0x110) = 0xffffffff;
      if (uStack_34 < uStack_54) {
        iVar15 = 1;
        goto LAB_0cb9d88e;
      }
      if (uStack_54 != uStack_34) {
        iVar15 = 1;
        goto LAB_0cb9db00;
      }
LAB_0cb9cc46:
      *(undefined4 *)(iVar1 + 0x114) = 0xffffffff;
      if (uStack_30 < uStack_50) {
        iVar15 = 1;
        goto LAB_0cb9d750;
      }
      if (uStack_50 != uStack_30) {
        iVar15 = 1;
        goto LAB_0cb9db10;
      }
LAB_0cb9cc5c:
      *(undefined4 *)(iVar1 + 0x118) = 0xffffffff;
      if (uStack_8c < uStack_4c) {
        iVar15 = 1;
LAB_0cb9d850:
        uStack_8c = uStack_8c + iVar15;
LAB_0cb9ce40:
        *(uint *)(iVar1 + 0x11c) = uStack_4c - uStack_8c;
        goto joined_r0x0cb9ce5e;
      }
      if (uStack_4c != uStack_8c) {
        iVar15 = 1;
LAB_0cb9dae0:
        uStack_8c = uStack_8c + iVar15;
        goto LAB_0cb9ca70;
      }
LAB_0cb9cc72:
      *(undefined4 *)(iVar1 + 0x11c) = 0xffffffff;
joined_r0x0cb9ca7e:
      if ((uVar23 < uStack_68) || (uStack_68 != uVar23)) {
        iVar15 = 1;
        goto LAB_0cb9ca84;
      }
      iVar15 = -1;
    }
    else {
      if (uStack_68 < uVar23) {
LAB_0cb9d1a4:
        if (uStack_48 < uStack_44) {
          iVar15 = uStack_44 - uStack_48;
LAB_0cb9d1d0:
          *(int *)(iVar1 + 0x140) = iVar15;
          if (uStack_6c < uStack_64) {
LAB_0cb9d504:
            *(uint *)(iVar1 + 0x144) = uStack_64 - uStack_6c;
            if (uStack_60 < uStack_40) goto LAB_0cb9d1fa;
joined_r0x0cb9e0ba:
            if (uStack_60 != uStack_40) goto LAB_0cb9d51c;
LAB_0cb9dfc0:
            iVar15 = 0;
            *(undefined4 *)(iVar1 + 0x148) = 0;
            if (uStack_5c < uStack_3c) {
LAB_0cb9dfdc:
              uStack_5c = uStack_5c + iVar15;
              goto LAB_0cb9d534;
            }
            if (uStack_5c != uStack_3c) {
LAB_0cb9dfd2:
              uStack_5c = uStack_5c + iVar15;
              goto LAB_0cb9d212;
            }
          }
          else {
            if (uStack_6c == uStack_64) {
LAB_0cb9e0ac:
              iVar15 = 0;
              *(undefined4 *)(iVar1 + 0x144) = 0;
              if (uStack_40 <= uStack_60) goto joined_r0x0cb9e0ba;
LAB_0cb9e0e6:
              uStack_60 = uStack_60 + iVar15;
            }
            else {
LAB_0cb9d1e2:
              *(uint *)(iVar1 + 0x144) = uStack_64 - uStack_6c;
              if (uStack_40 <= uStack_60) {
                if (uStack_60 != uStack_40) {
                  uStack_60 = uStack_60 + 1;
                  goto LAB_0cb9d51c;
                }
LAB_0cb9dd48:
                *(undefined4 *)(iVar1 + 0x148) = 0xffffffff;
                if (uStack_5c < uStack_3c) {
                  iVar15 = 1;
                  goto LAB_0cb9dfdc;
                }
                if (uStack_5c != uStack_3c) {
                  iVar15 = 1;
                  goto LAB_0cb9dfd2;
                }
                goto LAB_0cb9dcf2;
              }
              uStack_60 = uStack_60 + 1;
            }
LAB_0cb9d1fa:
            *(uint *)(iVar1 + 0x148) = uStack_40 - uStack_60;
            if (uStack_5c < uStack_3c) goto LAB_0cb9d534;
            if (uStack_5c != uStack_3c) goto LAB_0cb9d212;
          }
          *(undefined4 *)(iVar1 + 0x14c) = 0;
          if (uStack_58 < uStack_38) {
            iVar15 = 0;
LAB_0cb9e102:
            uStack_58 = uStack_58 + iVar15;
LAB_0cb9d22a:
            *(uint *)(iVar1 + 0x150) = uStack_38 - uStack_58;
            if (uStack_34 <= uStack_54) {
              if (uStack_54 != uStack_34) goto LAB_0cb9d242;
              goto LAB_0cb9e0c6;
            }
LAB_0cb9d564:
            *(uint *)(iVar1 + 0x154) = uStack_34 - uStack_54;
            if (uStack_50 < uStack_30) goto LAB_0cb9d25a;
            if (uStack_50 != uStack_30) goto LAB_0cb9d57c;
LAB_0cb9e048:
            *(undefined4 *)(iVar1 + 0x158) = 0;
            if (uStack_8c <= uStack_4c) {
              if (uStack_4c == uStack_8c) goto LAB_0cb9d6a6;
              iVar15 = 0;
LAB_0cb9e05e:
              uStack_4c = uStack_4c + iVar15;
              goto LAB_0cb9d272;
            }
            iVar15 = 0;
LAB_0cb9dc48:
            uStack_4c = uStack_4c + iVar15;
LAB_0cb9d594:
            *(uint *)(iVar1 + 0x15c) = uStack_8c - uStack_4c;
          }
          else {
            if (uStack_58 != uStack_38) {
              iVar15 = 0;
LAB_0cb9dd04:
              uStack_58 = uStack_58 + iVar15;
              goto LAB_0cb9d54c;
            }
LAB_0cb9e068:
            *(undefined4 *)(iVar1 + 0x150) = 0;
            if (uStack_54 < uStack_34) {
              iVar15 = 0;
LAB_0cb9dc64:
              uStack_54 = uStack_54 + iVar15;
              goto LAB_0cb9d564;
            }
            if (uStack_54 != uStack_34) {
              iVar15 = 0;
LAB_0cb9e07c:
              uStack_54 = uStack_54 + iVar15;
              goto LAB_0cb9d242;
            }
LAB_0cb9e0c6:
            *(undefined4 *)(iVar1 + 0x154) = 0;
            if (uStack_30 <= uStack_50) {
              if (uStack_50 == uStack_30) goto LAB_0cb9e048;
              iVar15 = 0;
LAB_0cb9e0da:
              uStack_50 = uStack_50 + iVar15;
              goto LAB_0cb9d57c;
            }
            iVar15 = 0;
LAB_0cb9dc14:
            uStack_50 = uStack_50 + iVar15;
LAB_0cb9d25a:
            *(uint *)(iVar1 + 0x158) = uStack_30 - uStack_50;
            if (uStack_4c < uStack_8c) goto LAB_0cb9d594;
            if (uStack_4c != uStack_8c) goto LAB_0cb9d272;
LAB_0cb9d6a6:
            *(undefined4 *)(iVar1 + 0x15c) = 0;
          }
          if (uStack_68 < uVar23) {
            iVar15 = 0;
            goto LAB_0cb9d5a8;
          }
          iVar15 = 0;
        }
        else {
          if (uStack_48 == uStack_44) {
            iVar15 = 0;
            goto LAB_0cb9d1d0;
          }
          *(uint *)(iVar1 + 0x140) = uStack_44 - uStack_48;
          if (uStack_6c < uStack_64) {
LAB_0cb9d500:
            uStack_6c = uStack_6c + 1;
            goto LAB_0cb9d504;
          }
          if (uStack_6c != uStack_64) {
            uStack_6c = uStack_6c + 1;
            goto LAB_0cb9d1e2;
          }
          *(undefined4 *)(iVar1 + 0x144) = 0xffffffff;
          if (uStack_60 < uStack_40) {
            iVar15 = 1;
            goto LAB_0cb9e0e6;
          }
          if (uStack_60 == uStack_40) goto LAB_0cb9dd48;
          uStack_60 = uStack_60 + 1;
LAB_0cb9d51c:
          *(uint *)(iVar1 + 0x148) = uStack_40 - uStack_60;
          if (uStack_5c < uStack_3c) {
            uStack_5c = uStack_5c + 1;
LAB_0cb9d534:
            *(uint *)(iVar1 + 0x14c) = uStack_3c - uStack_5c;
            if (uStack_58 < uStack_38) goto LAB_0cb9d22a;
            if (uStack_58 == uStack_38) goto LAB_0cb9e068;
LAB_0cb9d54c:
            *(uint *)(iVar1 + 0x150) = uStack_38 - uStack_58;
            if (uStack_54 < uStack_34) {
              uStack_54 = uStack_54 + 1;
              goto LAB_0cb9d564;
            }
            if (uStack_54 == uStack_34) goto LAB_0cb9dc00;
            uStack_54 = uStack_54 + 1;
LAB_0cb9d242:
            *(uint *)(iVar1 + 0x154) = uStack_34 - uStack_54;
            if (uStack_50 < uStack_30) {
              uStack_50 = uStack_50 + 1;
              goto LAB_0cb9d25a;
            }
            if (uStack_50 == uStack_30) goto LAB_0cb9dc34;
            uStack_50 = uStack_50 + 1;
LAB_0cb9d57c:
            *(uint *)(iVar1 + 0x158) = uStack_30 - uStack_50;
            if (uStack_4c < uStack_8c) {
              uStack_4c = uStack_4c + 1;
              goto LAB_0cb9d594;
            }
            if (uStack_4c == uStack_8c) goto LAB_0cb9d6ce;
            uStack_4c = uStack_4c + 1;
LAB_0cb9d272:
            *(uint *)(iVar1 + 0x15c) = uStack_8c - uStack_4c;
          }
          else {
            if (uStack_5c == uStack_3c) {
LAB_0cb9dcf2:
              *(undefined4 *)(iVar1 + 0x14c) = 0xffffffff;
              if (uStack_38 <= uStack_58) {
                if (uStack_58 == uStack_38) goto LAB_0cb9dc50;
                iVar15 = 1;
                goto LAB_0cb9dd04;
              }
              iVar15 = 1;
              goto LAB_0cb9e102;
            }
            uStack_5c = uStack_5c + 1;
LAB_0cb9d212:
            *(uint *)(iVar1 + 0x14c) = uStack_3c - uStack_5c;
            if (uStack_58 < uStack_38) {
              uStack_58 = uStack_58 + 1;
              goto LAB_0cb9d22a;
            }
            if (uStack_58 != uStack_38) {
              uStack_58 = uStack_58 + 1;
              goto LAB_0cb9d54c;
            }
LAB_0cb9dc50:
            *(undefined4 *)(iVar1 + 0x150) = 0xffffffff;
            if (uStack_54 < uStack_34) {
              iVar15 = 1;
              goto LAB_0cb9dc64;
            }
            if (uStack_54 != uStack_34) {
              iVar15 = 1;
              goto LAB_0cb9e07c;
            }
LAB_0cb9dc00:
            *(undefined4 *)(iVar1 + 0x154) = 0xffffffff;
            if (uStack_50 < uStack_30) {
              iVar15 = 1;
              goto LAB_0cb9dc14;
            }
            if (uStack_50 != uStack_30) {
              iVar15 = 1;
              goto LAB_0cb9e0da;
            }
LAB_0cb9dc34:
            *(undefined4 *)(iVar1 + 0x158) = 0xffffffff;
            if (uStack_4c < uStack_8c) {
              iVar15 = 1;
              goto LAB_0cb9dc48;
            }
            if (uStack_4c != uStack_8c) {
              iVar15 = 1;
              goto LAB_0cb9e05e;
            }
LAB_0cb9d6ce:
            *(undefined4 *)(iVar1 + 0x15c) = 0xffffffff;
          }
          if (uStack_68 < uVar23) {
            iVar15 = 1;
LAB_0cb9d5a8:
            iVar15 = (uVar23 - uStack_68) - iVar15;
          }
          else {
            iVar15 = -1;
          }
        }
        *(int *)(iVar1 + 0x160) = iVar15;
        uStack_74 = *(uint *)(iVar1 + 0x1c0);
        uStack_2c = *(uint *)(iVar1 + 0x1e0);
        uStack_3c = *(uint *)(iVar1 + 0x1cc);
        uVar23 = *(uint *)(iVar1 + 0x1d0);
        uStack_4c = *(uint *)(iVar1 + 0x1c8);
        uVar3 = *(uint *)(iVar1 + 0x1a0);
        uStack_68 = *(uint *)(iVar1 + 0x1c4);
        if (uVar3 < uStack_2c) {
          uStack_50 = *(uint *)(iVar1 + 0x184);
          uStack_44 = *(uint *)(iVar1 + 0x18c);
          uStack_48 = *(uint *)(iVar1 + 0x198);
          uStack_54 = *(uint *)(iVar1 + 0x19c);
          uStack_40 = *(uint *)(iVar1 + 0x188);
          uStack_5c = *(uint *)(iVar1 + 0x180);
          uStack_60 = *(uint *)(iVar1 + 400);
          uStack_38 = *(uint *)(iVar1 + 0x194);
          uVar13 = *(uint *)(iVar1 + 0x1d4);
          uVar12 = *(uint *)(iVar1 + 0x1d8);
          uVar9 = *(uint *)(iVar1 + 0x1dc);
        }
        else {
          if (uStack_2c < uVar3) {
            uStack_50 = *(uint *)(iVar1 + 0x184);
            uVar9 = *(uint *)(iVar1 + 0x1dc);
            uStack_40 = *(uint *)(iVar1 + 0x188);
            uVar13 = *(uint *)(iVar1 + 0x1d4);
            uVar12 = *(uint *)(iVar1 + 0x1d8);
            uStack_44 = *(uint *)(iVar1 + 0x18c);
            uStack_60 = *(uint *)(iVar1 + 400);
            uStack_38 = *(uint *)(iVar1 + 0x194);
            uStack_48 = *(uint *)(iVar1 + 0x198);
            uStack_54 = *(uint *)(iVar1 + 0x19c);
            uStack_5c = *(uint *)(iVar1 + 0x180);
          }
          else {
            uStack_54 = *(uint *)(iVar1 + 0x19c);
            uVar9 = *(uint *)(iVar1 + 0x1dc);
            if (uStack_54 < uVar9) {
              uStack_50 = *(uint *)(iVar1 + 0x184);
              uStack_44 = *(uint *)(iVar1 + 0x18c);
              uStack_48 = *(uint *)(iVar1 + 0x198);
              uStack_40 = *(uint *)(iVar1 + 0x188);
              uStack_5c = *(uint *)(iVar1 + 0x180);
              uStack_60 = *(uint *)(iVar1 + 400);
              uStack_38 = *(uint *)(iVar1 + 0x194);
              uVar13 = *(uint *)(iVar1 + 0x1d4);
              uVar12 = *(uint *)(iVar1 + 0x1d8);
              goto LAB_0cb9d35c;
            }
            if (uVar9 < uStack_54) {
              uStack_50 = *(uint *)(iVar1 + 0x184);
              uVar13 = *(uint *)(iVar1 + 0x1d4);
              uVar12 = *(uint *)(iVar1 + 0x1d8);
              uStack_40 = *(uint *)(iVar1 + 0x188);
              uStack_44 = *(uint *)(iVar1 + 0x18c);
              uStack_60 = *(uint *)(iVar1 + 400);
              uStack_38 = *(uint *)(iVar1 + 0x194);
              uStack_48 = *(uint *)(iVar1 + 0x198);
              uStack_5c = *(uint *)(iVar1 + 0x180);
            }
            else {
              uStack_48 = *(uint *)(iVar1 + 0x198);
              uVar12 = *(uint *)(iVar1 + 0x1d8);
              if (uStack_48 < uVar12) {
                uStack_50 = *(uint *)(iVar1 + 0x184);
                uStack_44 = *(uint *)(iVar1 + 0x18c);
                uStack_40 = *(uint *)(iVar1 + 0x188);
                uStack_5c = *(uint *)(iVar1 + 0x180);
                uStack_60 = *(uint *)(iVar1 + 400);
                uStack_38 = *(uint *)(iVar1 + 0x194);
                uVar13 = *(uint *)(iVar1 + 0x1d4);
                goto LAB_0cb9d35c;
              }
              if (uVar12 < uStack_48) {
                uStack_50 = *(uint *)(iVar1 + 0x184);
                uVar13 = *(uint *)(iVar1 + 0x1d4);
                uStack_40 = *(uint *)(iVar1 + 0x188);
                uStack_44 = *(uint *)(iVar1 + 0x18c);
                uStack_60 = *(uint *)(iVar1 + 400);
                uStack_38 = *(uint *)(iVar1 + 0x194);
                uStack_5c = *(uint *)(iVar1 + 0x180);
              }
              else {
                uStack_38 = *(uint *)(iVar1 + 0x194);
                uVar13 = *(uint *)(iVar1 + 0x1d4);
                if (uStack_38 < uVar13) {
                  uStack_50 = *(uint *)(iVar1 + 0x184);
                  uStack_44 = *(uint *)(iVar1 + 0x18c);
                  uStack_40 = *(uint *)(iVar1 + 0x188);
                  uStack_60 = *(uint *)(iVar1 + 400);
                  uStack_5c = *(uint *)(iVar1 + 0x180);
                  goto LAB_0cb9d35c;
                }
                if (uVar13 < uStack_38) {
                  uStack_50 = *(uint *)(iVar1 + 0x184);
                  uStack_60 = *(uint *)(iVar1 + 400);
                  uStack_40 = *(uint *)(iVar1 + 0x188);
                  uStack_44 = *(uint *)(iVar1 + 0x18c);
                  uStack_5c = *(uint *)(iVar1 + 0x180);
                }
                else {
                  uStack_60 = *(uint *)(iVar1 + 400);
                  if (uStack_60 < uVar23) {
                    uStack_50 = *(uint *)(iVar1 + 0x184);
                    uStack_44 = *(uint *)(iVar1 + 0x18c);
                    uStack_40 = *(uint *)(iVar1 + 0x188);
                    uStack_5c = *(uint *)(iVar1 + 0x180);
                    goto LAB_0cb9d35c;
                  }
                  if (uVar23 < uStack_60) {
                    uStack_50 = *(uint *)(iVar1 + 0x184);
                    uStack_40 = *(uint *)(iVar1 + 0x188);
                    uStack_44 = *(uint *)(iVar1 + 0x18c);
                    uStack_5c = *(uint *)(iVar1 + 0x180);
                  }
                  else {
                    uStack_44 = *(uint *)(iVar1 + 0x18c);
                    if (uStack_44 < uStack_3c) {
                      uStack_50 = *(uint *)(iVar1 + 0x184);
                      uStack_40 = *(uint *)(iVar1 + 0x188);
                      uStack_5c = *(uint *)(iVar1 + 0x180);
                      goto LAB_0cb9d35c;
                    }
                    if (uStack_3c < uStack_44) {
                      uStack_50 = *(uint *)(iVar1 + 0x184);
                      uStack_40 = *(uint *)(iVar1 + 0x188);
                      uStack_5c = *(uint *)(iVar1 + 0x180);
                    }
                    else {
                      uStack_40 = *(uint *)(iVar1 + 0x188);
                      if (uStack_40 < uStack_4c) {
                        uStack_50 = *(uint *)(iVar1 + 0x184);
                        uStack_5c = *(uint *)(iVar1 + 0x180);
                        goto LAB_0cb9d35c;
                      }
                      if (uStack_4c < uStack_40) {
                        uStack_50 = *(uint *)(iVar1 + 0x184);
                        uStack_5c = *(uint *)(iVar1 + 0x180);
                      }
                      else {
                        uStack_50 = *(uint *)(iVar1 + 0x184);
                        if (uStack_50 < uStack_68) {
                          uStack_5c = *(uint *)(iVar1 + 0x180);
                          goto LAB_0cb9d35c;
                        }
                        if (uStack_68 < uStack_50) {
                          uStack_5c = *(uint *)(iVar1 + 0x180);
                        }
                        else {
                          uStack_5c = *(uint *)(iVar1 + 0x180);
                          if (uStack_5c <= uStack_74) goto LAB_0cb9d35c;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          *(uint *)(iVar1 + 0x1c0) = *(uint *)(iVar1 + 0x200) + uStack_74;
          uVar14 = *(uint *)(iVar1 + 0x204);
          iVar16 = uVar14 + uStack_68;
          bVar28 = CARRY4(*(uint *)(iVar1 + 0x208),uStack_4c);
          iVar15 = *(uint *)(iVar1 + 0x208) + uStack_4c;
          if (CARRY4(*(uint *)(iVar1 + 0x200),uStack_74)) {
            iVar16 = iVar16 + 1;
            if (!CARRY4(uVar14,uStack_68)) {
              *(int *)(iVar1 + 0x1c4) = iVar16;
              *(int *)(iVar1 + 0x1c8) = iVar15;
              if (iVar16 == 0) {
                if (!bVar28) goto LAB_0cb9de60;
                iVar15 = iVar15 + 1;
              }
              else if (!bVar28) goto LAB_0cb9db2e;
LAB_0cb9dd6a:
              *(int *)(iVar1 + 0x1c8) = iVar15;
              iVar16 = *(uint *)(iVar1 + 0x20c) + uStack_3c;
              *(int *)(iVar1 + 0x1cc) = iVar16;
              if (!CARRY4(*(uint *)(iVar1 + 0x20c),uStack_3c)) goto LAB_0cb9dd80;
LAB_0cb9e362:
              iVar16 = iVar16 + 1;
LAB_0cb9e364:
              *(int *)(iVar1 + 0x1cc) = iVar16;
              bVar28 = CARRY4(*(uint *)(iVar1 + 0x210),uVar23);
              uVar23 = *(uint *)(iVar1 + 0x210) + uVar23;
              *(uint *)(iVar1 + 0x1d0) = uVar23;
              if (!bVar28) goto LAB_0cb9e378;
LAB_0cb9e43e:
              uVar23 = uVar23 + 1;
              goto LAB_0cb9dda6;
            }
LAB_0cb9dd60:
            *(int *)(iVar1 + 0x1c4) = iVar16;
            *(int *)(iVar1 + 0x1c8) = iVar15;
            if (bVar28) {
              iVar15 = iVar15 + 1;
              goto LAB_0cb9dd6a;
            }
LAB_0cb9de60:
            uVar14 = *(uint *)(iVar1 + 0x20c);
            *(int *)(iVar1 + 0x1c8) = iVar15 + 1;
            iVar16 = uVar14 + uStack_3c;
            *(int *)(iVar1 + 0x1cc) = iVar16;
            if (iVar15 + 1 != 0) {
              if (!CARRY4(uVar14,uStack_3c)) goto LAB_0cb9db40;
              goto LAB_0cb9e364;
            }
            if (CARRY4(uVar14,uStack_3c)) goto LAB_0cb9e362;
LAB_0cb9dd80:
            uVar14 = *(uint *)(iVar1 + 0x210);
            bVar28 = CARRY4(uVar14,uVar23);
            uVar23 = uVar14 + uVar23;
            *(int *)(iVar1 + 0x1cc) = iVar16 + 1;
            *(uint *)(iVar1 + 0x1d0) = uVar23;
            if (iVar16 + 1 == 0) {
              if (bVar28) goto LAB_0cb9e43e;
LAB_0cb9e378:
              iVar15 = uVar23 + 1;
              bVar28 = CARRY4(*(uint *)(iVar1 + 0x214),uVar13);
              uVar13 = *(uint *)(iVar1 + 0x214) + uVar13;
              uVar23 = (uint)bVar28;
              *(int *)(iVar1 + 0x1d0) = iVar15;
              *(uint *)(iVar1 + 0x1d4) = uVar13;
              if (iVar15 != 0) {
                if (uVar23 == 0) goto LAB_0cb9db62;
                goto LAB_0cb9e3a2;
              }
              if (uVar23 != 0) goto LAB_0cb9e46c;
              goto LAB_0cb9ddba;
            }
            if (bVar28) goto LAB_0cb9dda6;
LAB_0cb9db52:
            bVar28 = CARRY4(*(uint *)(iVar1 + 0x214),uVar13);
            uVar13 = *(uint *)(iVar1 + 0x214) + uVar13;
            *(uint *)(iVar1 + 0x1d4) = uVar13;
            if (bVar28) goto LAB_0cb9e3a2;
LAB_0cb9db62:
            bVar28 = CARRY4(*(uint *)(iVar1 + 0x218),uVar12);
            uVar12 = *(uint *)(iVar1 + 0x218) + uVar12;
            *(uint *)(iVar1 + 0x1d8) = uVar12;
            if (!bVar28) {
              uVar23 = *(uint *)(iVar1 + 0x1d0);
              goto LAB_0cb9db78;
            }
LAB_0cb9dde4:
            *(uint *)(iVar1 + 0x1d8) = uVar12;
            bVar28 = CARRY4(*(uint *)(iVar1 + 0x21c),uVar9);
            uVar9 = *(uint *)(iVar1 + 0x21c) + uVar9;
            *(uint *)(iVar1 + 0x1dc) = uVar9;
joined_r0x0cb9ddf6:
            if (bVar28) {
              uVar23 = *(uint *)(iVar1 + 0x1d0);
              uVar9 = uVar9 + 1;
LAB_0cb9e3de:
              *(uint *)(iVar1 + 0x1dc) = uVar9;
              bVar28 = CARRY4(*(uint *)(iVar1 + 0x220),uStack_2c);
              uStack_2c = *(uint *)(iVar1 + 0x220) + uStack_2c;
              *(uint *)(iVar1 + 0x1e0) = uStack_2c;
            }
            else {
              uVar9 = uVar9 + 1;
              bVar28 = CARRY4(uStack_2c,*(uint *)(iVar1 + 0x220));
              uStack_2c = uStack_2c + *(uint *)(iVar1 + 0x220);
              *(uint *)(iVar1 + 0x1dc) = uVar9;
              *(uint *)(iVar1 + 0x1e0) = uStack_2c;
              if (uVar9 != 0) {
                uStack_68 = *(uint *)(iVar1 + 0x1c4);
                uStack_4c = *(uint *)(iVar1 + 0x1c8);
                uStack_74 = *(uint *)(iVar1 + 0x1c0);
                uStack_3c = *(uint *)(iVar1 + 0x1cc);
                uVar23 = *(uint *)(iVar1 + 0x1d0);
                goto joined_r0x0cb9de52;
              }
              uVar23 = *(uint *)(iVar1 + 0x1d0);
            }
            if (!bVar28) {
              uStack_2c = uStack_2c + 1;
              *(uint *)(iVar1 + 0x1e0) = uStack_2c;
              uStack_74 = *(uint *)(iVar1 + 0x1c0);
              uStack_68 = *(uint *)(iVar1 + 0x1c4);
              uStack_4c = *(uint *)(iVar1 + 0x1c8);
              uStack_3c = *(uint *)(iVar1 + 0x1cc);
              goto LAB_0cb9d35c;
            }
            uStack_2c = uStack_2c + 1;
            uStack_68 = *(uint *)(iVar1 + 0x1c4);
            uStack_30 = *(uint *)(iVar1 + 0x1c8);
            uStack_34 = *(uint *)(iVar1 + 0x1c0);
            uStack_3c = *(uint *)(iVar1 + 0x1cc);
          }
          else {
            *(int *)(iVar1 + 0x1c4) = iVar16;
            if (CARRY4(uVar14,uStack_68)) goto LAB_0cb9dd60;
            *(int *)(iVar1 + 0x1c8) = iVar15;
            if (bVar28) goto LAB_0cb9dd6a;
LAB_0cb9db2e:
            iVar16 = *(uint *)(iVar1 + 0x20c) + uStack_3c;
            *(int *)(iVar1 + 0x1cc) = iVar16;
            if (CARRY4(*(uint *)(iVar1 + 0x20c),uStack_3c)) goto LAB_0cb9e364;
LAB_0cb9db40:
            bVar28 = CARRY4(*(uint *)(iVar1 + 0x210),uVar23);
            uVar23 = *(uint *)(iVar1 + 0x210) + uVar23;
            *(uint *)(iVar1 + 0x1d0) = uVar23;
            if (!bVar28) goto LAB_0cb9db52;
LAB_0cb9dda6:
            *(uint *)(iVar1 + 0x1d0) = uVar23;
            bVar28 = CARRY4(*(uint *)(iVar1 + 0x214),uVar13);
            uVar13 = *(uint *)(iVar1 + 0x214) + uVar13;
            *(uint *)(iVar1 + 0x1d4) = uVar13;
            if (!bVar28) {
LAB_0cb9ddba:
              uVar13 = uVar13 + 1;
              bVar28 = CARRY4(*(uint *)(iVar1 + 0x218),uVar12);
              uVar12 = *(uint *)(iVar1 + 0x218) + uVar12;
              *(uint *)(iVar1 + 0x1d4) = uVar13;
              *(uint *)(iVar1 + 0x1d8) = uVar12;
              if (uVar13 == 0) goto joined_r0x0cb9e434;
              if (bVar28) goto LAB_0cb9dde4;
LAB_0cb9db78:
              bVar28 = CARRY4(uVar9,*(uint *)(iVar1 + 0x21c));
              uVar9 = uVar9 + *(uint *)(iVar1 + 0x21c);
              *(uint *)(iVar1 + 0x1dc) = uVar9;
              if (!bVar28) goto LAB_0cb9db8a;
              goto LAB_0cb9e3de;
            }
LAB_0cb9e46c:
            uVar13 = uVar13 + 1;
LAB_0cb9e3a2:
            *(uint *)(iVar1 + 0x1d4) = uVar13;
            bVar28 = CARRY4(*(uint *)(iVar1 + 0x218),uVar12);
            uVar12 = *(uint *)(iVar1 + 0x218) + uVar12;
            *(uint *)(iVar1 + 0x1d8) = uVar12;
joined_r0x0cb9e434:
            if (bVar28) {
              uVar12 = uVar12 + 1;
              goto LAB_0cb9dde4;
            }
            uVar12 = uVar12 + 1;
            bVar28 = CARRY4(*(uint *)(iVar1 + 0x21c),uVar9);
            uVar9 = *(uint *)(iVar1 + 0x21c) + uVar9;
            *(uint *)(iVar1 + 0x1d8) = uVar12;
            *(uint *)(iVar1 + 0x1dc) = uVar9;
            if (uVar12 == 0) goto joined_r0x0cb9ddf6;
            uVar23 = *(uint *)(iVar1 + 0x1d0);
            if (bVar28) goto LAB_0cb9e3de;
LAB_0cb9db8a:
            uStack_3c = *(uint *)(iVar1 + 0x1cc);
            bVar28 = CARRY4(*(uint *)(iVar1 + 0x220),uStack_2c);
            uStack_2c = *(uint *)(iVar1 + 0x220) + uStack_2c;
            uStack_74 = *(uint *)(iVar1 + 0x1c0);
            uStack_68 = *(uint *)(iVar1 + 0x1c4);
            uStack_4c = *(uint *)(iVar1 + 0x1c8);
            *(uint *)(iVar1 + 0x1e0) = uStack_2c;
joined_r0x0cb9de52:
            uStack_34 = uStack_74;
            uStack_30 = uStack_4c;
            if (!bVar28) goto LAB_0cb9d35c;
          }
          uStack_74 = uStack_34;
          uStack_4c = uStack_30;
          *(uint *)(iVar1 + 0x1e0) = uStack_2c;
        }
LAB_0cb9d35c:
        if (uStack_74 < uStack_5c || uStack_74 == uStack_5c) {
          if (uStack_74 == uStack_5c) {
            iVar15 = 0;
            goto LAB_0cb9d432;
          }
          *(uint *)(iVar1 + 0x1c0) = uStack_74 - uStack_5c;
          if (uStack_50 < uStack_68) {
            uStack_64 = uStack_50 + 1;
            goto LAB_0cb9d37c;
          }
          if (uStack_50 != uStack_68) {
            uStack_64 = uStack_50 + 1;
            goto LAB_0cb9d442;
          }
          *(undefined4 *)(iVar1 + 0x1c4) = 0xffffffff;
          if (uStack_40 < uStack_4c) {
            iVar15 = 1;
            goto LAB_0cb9e116;
          }
          if (uStack_40 != uStack_4c) {
            iVar15 = 1;
            goto LAB_0cb9dca0;
          }
LAB_0cb9dc70:
          *(undefined4 *)(iVar1 + 0x1c8) = 0xffffffff;
          if (uStack_44 < uStack_3c) {
            iVar15 = 1;
LAB_0cb9dc80:
            uStack_58 = uStack_44 + iVar15;
            goto LAB_0cb9d3aa;
          }
          if (uStack_3c != uStack_44) {
            iVar15 = 1;
LAB_0cb9e024:
            uStack_58 = uStack_44 + iVar15;
            goto LAB_0cb9d46c;
          }
LAB_0cb9dc1e:
          *(undefined4 *)(iVar1 + 0x1cc) = 0xffffffff;
          if (uVar23 <= uStack_60) {
            if (uVar23 == uStack_60) goto LAB_0cb9dd2c;
            iVar15 = 1;
            goto LAB_0cb9dff6;
          }
          iVar15 = 1;
LAB_0cb9dc2e:
          uStack_60 = iVar15 + uStack_60;
LAB_0cb9d484:
          *(uint *)(iVar1 + 0x1d0) = uVar23 - uStack_60;
          uStack_70 = uStack_38;
          if (uStack_38 < uVar13) {
LAB_0cb9d3d4:
            *(uint *)(iVar1 + 0x1d4) = uVar13 - uStack_70;
            uStack_6c = uStack_48;
            if (uStack_48 < uVar12) goto LAB_0cb9d4ae;
            if (uVar12 == uStack_48) goto LAB_0cb9df7c;
LAB_0cb9d3e8:
            *(uint *)(iVar1 + 0x1d8) = uVar12 - uStack_6c;
            if (uStack_54 < uVar9) {
              uStack_78 = uStack_54 + 1;
              goto LAB_0cb9d3fa;
            }
            if (uVar9 == uStack_54) goto LAB_0cb9d4d6;
            uStack_78 = uStack_54 + 1;
LAB_0cb9d4be:
            *(uint *)(iVar1 + 0x1dc) = uVar9 - uStack_78;
          }
          else {
            if (uVar13 == uStack_38) goto LAB_0cb9e02e;
LAB_0cb9d498:
            *(uint *)(iVar1 + 0x1d4) = uVar13 - uStack_70;
            if (uStack_48 < uVar12) {
              uStack_6c = uStack_48 + 1;
              goto LAB_0cb9d4ae;
            }
            if (uVar12 != uStack_48) {
              uStack_6c = uStack_48 + 1;
              goto LAB_0cb9d3e8;
            }
LAB_0cb9dd0c:
            *(undefined4 *)(iVar1 + 0x1d8) = 0xffffffff;
            if (uStack_54 < uVar9) {
              iVar15 = 1;
              goto LAB_0cb9df8c;
            }
            if (uVar9 != uStack_54) {
              iVar15 = 1;
              goto LAB_0cb9dd22;
            }
LAB_0cb9d4d6:
            *(undefined4 *)(iVar1 + 0x1dc) = 0xffffffff;
          }
          if ((uVar3 < uStack_2c) || (uVar3 != uStack_2c)) {
            iVar15 = 1;
LAB_0cb9d40c:
            iVar15 = (uStack_2c - uVar3) - iVar15;
          }
          else {
            iVar15 = -1;
          }
        }
        else {
          iVar15 = uStack_74 - uStack_5c;
LAB_0cb9d432:
          *(int *)(iVar1 + 0x1c0) = iVar15;
          uStack_64 = uStack_50;
          if (uStack_50 < uStack_68) {
LAB_0cb9d37c:
            *(uint *)(iVar1 + 0x1c4) = uStack_68 - uStack_64;
            if (uStack_40 < uStack_4c) goto LAB_0cb9d458;
            if (uStack_40 != uStack_4c) goto LAB_0cb9d392;
            *(undefined4 *)(iVar1 + 0x1c8) = 0;
joined_r0x0cb9e01c:
            if (uStack_44 < uStack_3c) {
              iVar15 = 0;
              goto LAB_0cb9dc80;
            }
            if (uStack_3c != uStack_44) {
              iVar15 = 0;
              goto LAB_0cb9e024;
            }
LAB_0cb9dfe6:
            *(undefined4 *)(iVar1 + 0x1cc) = 0;
            if (uStack_60 < uVar23) {
              iVar15 = 0;
              goto LAB_0cb9dc2e;
            }
            if (uVar23 != uStack_60) {
              iVar15 = 0;
LAB_0cb9dff6:
              uStack_60 = iVar15 + uStack_60;
              goto LAB_0cb9d3be;
            }
LAB_0cb9e086:
            *(undefined4 *)(iVar1 + 0x1d0) = 0;
            if (uStack_38 < uVar13) {
              iVar15 = 0;
LAB_0cb9dd3e:
              uStack_70 = uStack_38 + iVar15;
              goto LAB_0cb9d3d4;
            }
            if (uVar13 != uStack_38) {
              iVar15 = 0;
LAB_0cb9e098:
              uStack_70 = uStack_38 + iVar15;
              goto LAB_0cb9d498;
            }
LAB_0cb9e02e:
            *(undefined4 *)(iVar1 + 0x1d4) = 0;
            if (uStack_48 < uVar12) {
              iVar15 = 0;
              goto LAB_0cb9e03e;
            }
            if (uVar12 != uStack_48) {
              iVar15 = 0;
LAB_0cb9dcc6:
              uStack_6c = uStack_48 + iVar15;
              goto LAB_0cb9d3e8;
            }
LAB_0cb9df7c:
            *(undefined4 *)(iVar1 + 0x1d8) = 0;
            if (uStack_54 < uVar9) {
              iVar15 = 0;
LAB_0cb9df8c:
              uStack_78 = uStack_54 + iVar15;
              goto LAB_0cb9d3fa;
            }
            if (uVar9 != uStack_54) {
              iVar15 = 0;
LAB_0cb9dd22:
              uStack_78 = uStack_54 + iVar15;
              goto LAB_0cb9d4be;
            }
LAB_0cb9d41c:
            *(undefined4 *)(iVar1 + 0x1dc) = 0;
          }
          else {
            if (uStack_50 == uStack_68) {
              iVar15 = 0;
              *(undefined4 *)(iVar1 + 0x1c4) = 0;
              if (uStack_4c <= uStack_40) {
                if (uStack_40 != uStack_4c) {
LAB_0cb9dca0:
                  uStack_40 = uStack_40 + iVar15;
                  goto LAB_0cb9d392;
                }
                *(undefined4 *)(iVar1 + 0x1c8) = 0;
                goto joined_r0x0cb9e01c;
              }
LAB_0cb9e116:
              uStack_40 = uStack_40 + iVar15;
            }
            else {
LAB_0cb9d442:
              *(uint *)(iVar1 + 0x1c4) = uStack_68 - uStack_64;
              if (uStack_4c <= uStack_40) {
                if (uStack_40 == uStack_4c) goto LAB_0cb9dc70;
                uStack_40 = uStack_40 + 1;
LAB_0cb9d392:
                *(uint *)(iVar1 + 0x1c8) = uStack_4c - uStack_40;
                if (uStack_3c <= uStack_44) {
                  if (uStack_3c != uStack_44) {
                    uStack_58 = uStack_44 + 1;
                    goto LAB_0cb9d46c;
                  }
                  goto LAB_0cb9dc1e;
                }
                uStack_58 = uStack_44 + 1;
                goto LAB_0cb9d3aa;
              }
              uStack_40 = uStack_40 + 1;
            }
LAB_0cb9d458:
            *(uint *)(iVar1 + 0x1c8) = uStack_4c - uStack_40;
            uStack_58 = uStack_44;
            if (uStack_44 <= uStack_3c && uStack_3c != uStack_44) {
LAB_0cb9d3aa:
              *(uint *)(iVar1 + 0x1cc) = uStack_3c - uStack_58;
              if (uStack_60 <= uVar23 && uVar23 != uStack_60) goto LAB_0cb9d484;
              if (uVar23 == uStack_60) goto LAB_0cb9e086;
LAB_0cb9d3be:
              *(uint *)(iVar1 + 0x1d0) = uVar23 - uStack_60;
              if (uVar13 <= uStack_38) {
                if (uVar13 == uStack_38) goto LAB_0cb9dcb2;
                uStack_70 = uStack_38 + 1;
                goto LAB_0cb9d498;
              }
              uStack_70 = uStack_38 + 1;
              goto LAB_0cb9d3d4;
            }
            if (uStack_3c == uStack_44) goto LAB_0cb9dfe6;
LAB_0cb9d46c:
            *(uint *)(iVar1 + 0x1cc) = uStack_3c - uStack_58;
            if (uStack_60 < uVar23) {
              uStack_60 = uStack_60 + 1;
              goto LAB_0cb9d484;
            }
            if (uVar23 != uStack_60) {
              uStack_60 = uStack_60 + 1;
              goto LAB_0cb9d3be;
            }
LAB_0cb9dd2c:
            *(undefined4 *)(iVar1 + 0x1d0) = 0xffffffff;
            if (uStack_38 < uVar13) {
              iVar15 = 1;
              goto LAB_0cb9dd3e;
            }
            if (uVar13 != uStack_38) {
              iVar15 = 1;
              goto LAB_0cb9e098;
            }
LAB_0cb9dcb2:
            *(undefined4 *)(iVar1 + 0x1d4) = 0xffffffff;
            if (uVar12 <= uStack_48) {
              if (uVar12 == uStack_48) goto LAB_0cb9dd0c;
              iVar15 = 1;
              goto LAB_0cb9dcc6;
            }
            iVar15 = 1;
LAB_0cb9e03e:
            uStack_6c = uStack_48 + iVar15;
LAB_0cb9d4ae:
            *(uint *)(iVar1 + 0x1d8) = uVar12 - uStack_6c;
            uStack_78 = uStack_54;
            if (uVar9 <= uStack_54) {
              if (uVar9 != uStack_54) goto LAB_0cb9d4be;
              goto LAB_0cb9d41c;
            }
LAB_0cb9d3fa:
            *(uint *)(iVar1 + 0x1dc) = uVar9 - uStack_78;
          }
          if ((uVar3 < uStack_2c) || (uVar3 != uStack_2c)) {
            iVar15 = 0;
            goto LAB_0cb9d40c;
          }
          iVar15 = 0;
        }
        *(int *)(iVar1 + 0x1e0) = iVar15;
        goto LAB_0cb9c2bc;
      }
      if (uStack_8c < uStack_4c) goto LAB_0cb9cd90;
      if (uStack_4c < uStack_8c) goto LAB_0cb9d1a4;
      if (uStack_30 < uStack_50) goto LAB_0cb9cd90;
      if (uStack_50 < uStack_30) goto LAB_0cb9d1a4;
      if (uStack_34 < uStack_54) goto LAB_0cb9cd90;
      if (uStack_54 < uStack_34) goto LAB_0cb9d1a4;
      if (uStack_38 < uStack_58) goto LAB_0cb9cd90;
      if (uStack_58 < uStack_38) goto LAB_0cb9d1a4;
      if (uStack_3c < uStack_5c) goto LAB_0cb9cd90;
      if (uStack_5c < uStack_3c) goto LAB_0cb9d1a4;
      if (uStack_40 < uStack_60) goto LAB_0cb9cd90;
      if (uStack_60 < uStack_40) goto LAB_0cb9d1a4;
      if (uStack_6c <= uStack_64) {
        if (uStack_6c < uStack_64) {
          if (uStack_44 <= uStack_48) {
            if (uStack_48 != uStack_44) {
              *(uint *)(iVar1 + 0x140) = uStack_44 - uStack_48;
              goto LAB_0cb9d500;
            }
            *(undefined4 *)(iVar1 + 0x140) = 0;
            goto LAB_0cb9d504;
          }
          *(uint *)(iVar1 + 0x140) = uStack_44 - uStack_48;
          *(uint *)(iVar1 + 0x144) = uStack_64 - uStack_6c;
          goto LAB_0cb9dfc0;
        }
        if (uStack_44 < uStack_48) {
          *(uint *)(iVar1 + 0x100) = uStack_48 - uStack_44;
          *(undefined4 *)(iVar1 + 0x104) = 0;
          goto LAB_0cb9d6ee;
        }
        if (uStack_48 < uStack_44) {
          *(uint *)(iVar1 + 0x140) = uStack_44 - uStack_48;
          goto LAB_0cb9e0ac;
        }
        *(undefined4 *)(iVar1 + 0x100) = 0;
        goto LAB_0cb9c9de;
      }
      if (uStack_48 <= uStack_44) {
        if (uStack_48 != uStack_44) {
          *(uint *)(iVar1 + 0x100) = uStack_48 - uStack_44;
          goto LAB_0cb9cf28;
        }
        *(undefined4 *)(iVar1 + 0x100) = 0;
        goto LAB_0cb9cdaa;
      }
      *(uint *)(iVar1 + 0x100) = uStack_48 - uStack_44;
      *(uint *)(iVar1 + 0x104) = uStack_6c - uStack_64;
LAB_0cb9d6ee:
      iVar15 = 0;
      *(undefined4 *)(iVar1 + 0x108) = 0;
      if (uStack_5c <= uStack_3c) {
        if (uStack_5c != uStack_3c) {
LAB_0cb9d702:
          uStack_3c = uStack_3c + iVar15;
LAB_0cb9ca0c:
          *(uint *)(iVar1 + 0x10c) = uStack_5c - uStack_3c;
          if (uStack_58 <= uStack_38) {
            if (uStack_58 == uStack_38) goto LAB_0cb9cc30;
            uStack_38 = uStack_38 + 1;
            goto LAB_0cb9cdf4;
          }
          uStack_38 = uStack_38 + 1;
          goto LAB_0cb9ca26;
        }
LAB_0cb9d89e:
        *(undefined4 *)(iVar1 + 0x10c) = 0;
        if (uStack_38 < uStack_58) {
          iVar15 = 0;
          goto LAB_0cb9de9c;
        }
        if (uStack_58 != uStack_38) {
          iVar15 = 0;
          goto LAB_0cb9d8b0;
        }
LAB_0cb9d87c:
        *(undefined4 *)(iVar1 + 0x110) = 0;
        if (uStack_34 < uStack_54) {
          iVar15 = 0;
LAB_0cb9d88e:
          uStack_34 = uStack_34 + iVar15;
          goto LAB_0cb9ce0e;
        }
        if (uStack_54 != uStack_34) {
          iVar15 = 0;
LAB_0cb9db00:
          uStack_34 = uStack_34 + iVar15;
          goto LAB_0cb9ca3e;
        }
LAB_0cb9d73e:
        *(undefined4 *)(iVar1 + 0x114) = 0;
        if (uStack_30 < uStack_50) {
          iVar15 = 0;
LAB_0cb9d750:
          uStack_30 = uStack_30 + iVar15;
          goto LAB_0cb9ca58;
        }
        if (uStack_50 == uStack_30) goto LAB_0cb9d83e;
        iVar15 = 0;
LAB_0cb9db10:
        uStack_30 = uStack_30 + iVar15;
LAB_0cb9ce26:
        *(uint *)(iVar1 + 0x118) = uStack_50 - uStack_30;
        if (uStack_4c <= uStack_8c) {
          if (uStack_4c == uStack_8c) goto LAB_0cb9cc72;
          uStack_8c = uStack_8c + 1;
LAB_0cb9ca70:
          *(uint *)(iVar1 + 0x11c) = uStack_4c - uStack_8c;
          goto joined_r0x0cb9ca7e;
        }
        uStack_8c = uStack_8c + 1;
        goto LAB_0cb9ce40;
      }
LAB_0cb9d734:
      uStack_3c = uStack_3c + iVar15;
LAB_0cb9cddc:
      *(uint *)(iVar1 + 0x10c) = uStack_5c - uStack_3c;
      if (uStack_38 < uStack_58) {
LAB_0cb9ca26:
        *(uint *)(iVar1 + 0x110) = uStack_58 - uStack_38;
        if (uStack_54 <= uStack_34) {
          if (uStack_54 == uStack_34) goto LAB_0cb9d73e;
          goto LAB_0cb9ca3e;
        }
LAB_0cb9ce0e:
        *(uint *)(iVar1 + 0x114) = uStack_54 - uStack_34;
        if (uStack_30 < uStack_50) goto LAB_0cb9ca58;
        if (uStack_50 != uStack_30) goto LAB_0cb9ce26;
LAB_0cb9d83e:
        *(undefined4 *)(iVar1 + 0x118) = 0;
        if (uStack_8c < uStack_4c) {
          iVar15 = 0;
          goto LAB_0cb9d850;
        }
        if (uStack_4c != uStack_8c) {
          iVar15 = 0;
          goto LAB_0cb9dae0;
        }
      }
      else {
        if (uStack_58 == uStack_38) goto LAB_0cb9d87c;
LAB_0cb9cdf4:
        *(uint *)(iVar1 + 0x110) = uStack_58 - uStack_38;
        if (uStack_34 < uStack_54) {
          uStack_34 = uStack_34 + 1;
          goto LAB_0cb9ce0e;
        }
        if (uStack_54 == uStack_34) goto LAB_0cb9cc46;
        uStack_34 = uStack_34 + 1;
LAB_0cb9ca3e:
        *(uint *)(iVar1 + 0x114) = uStack_54 - uStack_34;
        if (uStack_50 <= uStack_30) {
          if (uStack_50 == uStack_30) goto LAB_0cb9cc5c;
          uStack_30 = uStack_30 + 1;
          goto LAB_0cb9ce26;
        }
        uStack_30 = uStack_30 + 1;
LAB_0cb9ca58:
        *(uint *)(iVar1 + 0x118) = uStack_50 - uStack_30;
        if (uStack_8c < uStack_4c) goto LAB_0cb9ce40;
        if (uStack_4c != uStack_8c) goto LAB_0cb9ca70;
      }
      *(undefined4 *)(iVar1 + 0x11c) = 0;
joined_r0x0cb9ce5e:
      if ((uVar23 < uStack_68) || (uStack_68 != uVar23)) {
        iVar15 = 0;
LAB_0cb9ca84:
        iVar15 = (uStack_68 - uVar23) - iVar15;
      }
      else {
        iVar15 = 0;
      }
    }
    uStack_2c = *(uint *)(iVar1 + 0x18c);
    uVar23 = *(uint *)(iVar1 + 400);
    uStack_3c = *(uint *)(iVar1 + 0x188);
    uVar9 = *(uint *)(iVar1 + 0x1e0);
    uVar3 = *(uint *)(iVar1 + 0x1a0);
    uStack_4c = *(uint *)(iVar1 + 0x184);
    *(int *)(iVar1 + 0x120) = iVar15;
    uStack_5c = *(uint *)(iVar1 + 0x180);
    if (uVar9 < uVar3) {
      uStack_60 = *(uint *)(iVar1 + 0x1cc);
      uStack_58 = *(uint *)(iVar1 + 0x1d0);
      uStack_30 = *(uint *)(iVar1 + 0x1c8);
      uStack_6c = *(uint *)(iVar1 + 0x1d4);
      uStack_7c = *(uint *)(iVar1 + 0x1d8);
      uStack_74 = *(uint *)(iVar1 + 0x1c4);
      uStack_78 = *(uint *)(iVar1 + 0x1dc);
      uStack_34 = *(uint *)(iVar1 + 0x1c0);
      uStack_38 = *(uint *)(iVar1 + 0x194);
      uStack_48 = *(uint *)(iVar1 + 0x198);
      uStack_54 = *(uint *)(iVar1 + 0x19c);
    }
    else if (uVar3 < uVar9) {
      uStack_38 = *(uint *)(iVar1 + 0x194);
      uStack_78 = *(uint *)(iVar1 + 0x1dc);
      uStack_48 = *(uint *)(iVar1 + 0x198);
      uStack_6c = *(uint *)(iVar1 + 0x1d4);
      uStack_7c = *(uint *)(iVar1 + 0x1d8);
      uStack_54 = *(uint *)(iVar1 + 0x19c);
      uStack_74 = *(uint *)(iVar1 + 0x1c4);
      uStack_30 = *(uint *)(iVar1 + 0x1c8);
      uStack_60 = *(uint *)(iVar1 + 0x1cc);
      uStack_58 = *(uint *)(iVar1 + 0x1d0);
      uStack_34 = *(uint *)(iVar1 + 0x1c0);
LAB_0cb9d056:
      *(uint *)(iVar1 + 0x180) = *(uint *)(iVar1 + 0x200) + uStack_5c;
      uVar12 = *(uint *)(iVar1 + 0x204);
      iVar15 = uVar12 + uStack_4c;
      bVar28 = CARRY4(*(uint *)(iVar1 + 0x208),uStack_3c);
      iVar16 = *(uint *)(iVar1 + 0x208) + uStack_3c;
      if (CARRY4(*(uint *)(iVar1 + 0x200),uStack_5c)) {
        iVar15 = iVar15 + 1;
        if (CARRY4(uVar12,uStack_4c)) goto LAB_0cb9d09e;
        *(int *)(iVar1 + 0x184) = iVar15;
        *(int *)(iVar1 + 0x188) = iVar16;
        if (iVar15 == 0) {
          if (!bVar28) goto LAB_0cb9d94a;
          iVar16 = iVar16 + 1;
        }
        else if (!bVar28) goto LAB_0cb9da0a;
LAB_0cb9d0ac:
        *(int *)(iVar1 + 0x188) = iVar16;
        bVar28 = CARRY4(*(uint *)(iVar1 + 0x20c),uStack_2c);
        iVar15 = *(uint *)(iVar1 + 0x20c) + uStack_2c;
        *(int *)(iVar1 + 0x18c) = iVar15;
joined_r0x0cb9dec0:
        if (bVar28) {
          iVar15 = iVar15 + 1;
LAB_0cb9d96e:
          *(int *)(iVar1 + 0x18c) = iVar15;
          bVar28 = CARRY4(*(uint *)(iVar1 + 0x210),uVar23);
          uVar23 = *(uint *)(iVar1 + 0x210) + uVar23;
          *(uint *)(iVar1 + 400) = uVar23;
joined_r0x0cb9deca:
          if (bVar28) {
            uVar23 = uVar23 + 1;
            goto LAB_0cb9d0e8;
          }
          iVar15 = uVar23 + 1;
          bVar28 = CARRY4(uStack_38,*(uint *)(iVar1 + 0x214));
          uStack_38 = uStack_38 + *(uint *)(iVar1 + 0x214);
          uVar23 = (uint)bVar28;
          *(int *)(iVar1 + 400) = iVar15;
          *(uint *)(iVar1 + 0x194) = uStack_38;
          if (iVar15 != 0) {
            if (uVar23 == 0) goto LAB_0cb9da3c;
            goto LAB_0cb9d9b0;
          }
          if (uVar23 != 0) goto LAB_0cb9deba;
LAB_0cb9d0fe:
          uStack_38 = uStack_38 + 1;
          bVar28 = CARRY4(uStack_48,*(uint *)(iVar1 + 0x218));
          uStack_48 = uStack_48 + *(uint *)(iVar1 + 0x218);
          *(uint *)(iVar1 + 0x194) = uStack_38;
          *(uint *)(iVar1 + 0x198) = uStack_48;
          if (uStack_38 == 0) goto joined_r0x0cb9dea8;
          if (!bVar28) goto LAB_0cb9da52;
LAB_0cb9d124:
          *(uint *)(iVar1 + 0x198) = uStack_48;
          bVar28 = CARRY4(uStack_54,*(uint *)(iVar1 + 0x21c));
          uStack_54 = uStack_54 + *(uint *)(iVar1 + 0x21c);
          *(uint *)(iVar1 + 0x19c) = uStack_54;
        }
        else {
          bVar28 = CARRY4(*(uint *)(iVar1 + 0x210),uVar23);
          uVar23 = *(uint *)(iVar1 + 0x210) + uVar23;
          *(int *)(iVar1 + 0x18c) = iVar15 + 1;
          *(uint *)(iVar1 + 400) = uVar23;
          if (iVar15 + 1 == 0) goto joined_r0x0cb9deca;
          if (!bVar28) goto LAB_0cb9da2c;
LAB_0cb9d0e8:
          *(uint *)(iVar1 + 400) = uVar23;
          bVar28 = CARRY4(uStack_38,*(uint *)(iVar1 + 0x214));
          uStack_38 = uStack_38 + *(uint *)(iVar1 + 0x214);
          *(uint *)(iVar1 + 0x194) = uStack_38;
          if (!bVar28) goto LAB_0cb9d0fe;
LAB_0cb9deba:
          uStack_38 = uStack_38 + 1;
LAB_0cb9d9b0:
          *(uint *)(iVar1 + 0x194) = uStack_38;
          bVar28 = CARRY4(uStack_48,*(uint *)(iVar1 + 0x218));
          uStack_48 = uStack_48 + *(uint *)(iVar1 + 0x218);
          *(uint *)(iVar1 + 0x198) = uStack_48;
joined_r0x0cb9dea8:
          if (bVar28) {
            uStack_48 = uStack_48 + 1;
            goto LAB_0cb9d124;
          }
          uStack_48 = uStack_48 + 1;
          bVar28 = CARRY4(uStack_54,*(uint *)(iVar1 + 0x21c));
          uStack_54 = uStack_54 + *(uint *)(iVar1 + 0x21c);
          *(uint *)(iVar1 + 0x198) = uStack_48;
          *(uint *)(iVar1 + 0x19c) = uStack_54;
          if (uStack_48 != 0) {
            uVar23 = *(uint *)(iVar1 + 400);
            goto joined_r0x0cb9d9ec;
          }
        }
        if (bVar28) {
          uVar23 = *(uint *)(iVar1 + 400);
          uStack_54 = uStack_54 + 1;
          goto LAB_0cb9dee4;
        }
        uStack_54 = uStack_54 + 1;
        bVar28 = CARRY4(uVar3,*(uint *)(iVar1 + 0x220));
        uVar3 = uVar3 + *(uint *)(iVar1 + 0x220);
        *(uint *)(iVar1 + 0x19c) = uStack_54;
        if (uStack_54 != 0) {
          uStack_50 = *(uint *)(iVar1 + 0x184);
          *(uint *)(iVar1 + 0x1a0) = uVar3;
          uStack_40 = *(uint *)(iVar1 + 0x188);
          uStack_5c = *(uint *)(iVar1 + 0x180);
          uStack_44 = *(uint *)(iVar1 + 0x18c);
          uVar23 = *(uint *)(iVar1 + 400);
          uStack_4c = uStack_50;
          uStack_3c = uStack_40;
          uStack_2c = uStack_44;
          if (bVar28) goto LAB_0cb9df54;
          goto LAB_0cb9cb58;
        }
        uVar23 = *(uint *)(iVar1 + 400);
        *(uint *)(iVar1 + 0x1a0) = uVar3;
joined_r0x0cb9def6:
        if (!bVar28) {
          uStack_3c = *(uint *)(iVar1 + 0x188);
          uStack_4c = *(uint *)(iVar1 + 0x184);
          uStack_2c = *(uint *)(iVar1 + 0x18c);
          uVar3 = uVar3 + 1;
          uStack_5c = *(uint *)(iVar1 + 0x180);
          *(uint *)(iVar1 + 0x1a0) = uVar3;
          goto LAB_0cb9cb58;
        }
        uStack_50 = *(uint *)(iVar1 + 0x184);
        uVar3 = uVar3 + 1;
        uStack_40 = *(uint *)(iVar1 + 0x188);
        uStack_44 = *(uint *)(iVar1 + 0x18c);
        uStack_5c = *(uint *)(iVar1 + 0x180);
      }
      else {
        *(int *)(iVar1 + 0x184) = iVar15;
        if (CARRY4(uVar12,uStack_4c)) {
LAB_0cb9d09e:
          *(int *)(iVar1 + 0x184) = iVar15;
          *(int *)(iVar1 + 0x188) = iVar16;
          if (bVar28) {
            iVar16 = iVar16 + 1;
            goto LAB_0cb9d0ac;
          }
LAB_0cb9d94a:
          *(int *)(iVar1 + 0x188) = iVar16 + 1;
          bVar28 = CARRY4(*(uint *)(iVar1 + 0x20c),uStack_2c);
          iVar15 = *(uint *)(iVar1 + 0x20c) + uStack_2c;
          *(int *)(iVar1 + 0x18c) = iVar15;
          if (iVar16 + 1 != 0) goto joined_r0x0cb9d96c;
          goto joined_r0x0cb9dec0;
        }
        *(int *)(iVar1 + 0x188) = iVar16;
        if (bVar28) goto LAB_0cb9d0ac;
LAB_0cb9da0a:
        bVar28 = CARRY4(*(uint *)(iVar1 + 0x20c),uStack_2c);
        iVar15 = *(uint *)(iVar1 + 0x20c) + uStack_2c;
        *(int *)(iVar1 + 0x18c) = iVar15;
joined_r0x0cb9d96c:
        if (bVar28) goto LAB_0cb9d96e;
        bVar28 = CARRY4(*(uint *)(iVar1 + 0x210),uVar23);
        uVar23 = *(uint *)(iVar1 + 0x210) + uVar23;
        *(uint *)(iVar1 + 400) = uVar23;
        if (bVar28) goto LAB_0cb9d0e8;
LAB_0cb9da2c:
        bVar28 = CARRY4(*(uint *)(iVar1 + 0x214),uStack_38);
        uStack_38 = *(uint *)(iVar1 + 0x214) + uStack_38;
        *(uint *)(iVar1 + 0x194) = uStack_38;
        if (bVar28) goto LAB_0cb9d9b0;
LAB_0cb9da3c:
        bVar28 = CARRY4(uStack_48,*(uint *)(iVar1 + 0x218));
        uStack_48 = uStack_48 + *(uint *)(iVar1 + 0x218);
        *(uint *)(iVar1 + 0x198) = uStack_48;
        if (bVar28) goto LAB_0cb9d124;
        uVar23 = *(uint *)(iVar1 + 400);
LAB_0cb9da52:
        bVar28 = CARRY4(uStack_54,*(uint *)(iVar1 + 0x21c));
        uStack_54 = uStack_54 + *(uint *)(iVar1 + 0x21c);
        *(uint *)(iVar1 + 0x19c) = uStack_54;
joined_r0x0cb9d9ec:
        if (bVar28) {
LAB_0cb9dee4:
          *(uint *)(iVar1 + 0x19c) = uStack_54;
          bVar28 = CARRY4(uVar3,*(uint *)(iVar1 + 0x220));
          uVar3 = uVar3 + *(uint *)(iVar1 + 0x220);
          *(uint *)(iVar1 + 0x1a0) = uVar3;
          goto joined_r0x0cb9def6;
        }
        uStack_50 = *(uint *)(iVar1 + 0x184);
        bVar28 = CARRY4(uVar3,*(uint *)(iVar1 + 0x220));
        uVar3 = uVar3 + *(uint *)(iVar1 + 0x220);
        uStack_40 = *(uint *)(iVar1 + 0x188);
        uStack_5c = *(uint *)(iVar1 + 0x180);
        uStack_44 = *(uint *)(iVar1 + 0x18c);
        *(uint *)(iVar1 + 0x1a0) = uVar3;
        uStack_4c = uStack_50;
        uStack_3c = uStack_40;
        uStack_2c = uStack_44;
        if (!bVar28) goto LAB_0cb9cb58;
      }
LAB_0cb9df54:
      uStack_3c = uStack_40;
      uStack_4c = uStack_50;
      *(uint *)(iVar1 + 0x1a0) = uVar3;
      uStack_2c = uStack_44;
    }
    else {
      uStack_54 = *(uint *)(iVar1 + 0x19c);
      uStack_78 = *(uint *)(iVar1 + 0x1dc);
      if (uStack_78 < uStack_54) {
        uStack_60 = *(uint *)(iVar1 + 0x1cc);
        uStack_58 = *(uint *)(iVar1 + 0x1d0);
        uStack_30 = *(uint *)(iVar1 + 0x1c8);
        uStack_6c = *(uint *)(iVar1 + 0x1d4);
        uStack_7c = *(uint *)(iVar1 + 0x1d8);
        uStack_74 = *(uint *)(iVar1 + 0x1c4);
        uStack_34 = *(uint *)(iVar1 + 0x1c0);
        uStack_38 = *(uint *)(iVar1 + 0x194);
        uStack_48 = *(uint *)(iVar1 + 0x198);
      }
      else {
        if (uStack_54 < uStack_78) {
          uStack_38 = *(uint *)(iVar1 + 0x194);
          uStack_6c = *(uint *)(iVar1 + 0x1d4);
          uStack_7c = *(uint *)(iVar1 + 0x1d8);
          uStack_48 = *(uint *)(iVar1 + 0x198);
          uStack_74 = *(uint *)(iVar1 + 0x1c4);
          uStack_30 = *(uint *)(iVar1 + 0x1c8);
          uStack_60 = *(uint *)(iVar1 + 0x1cc);
          uStack_58 = *(uint *)(iVar1 + 0x1d0);
          uStack_34 = *(uint *)(iVar1 + 0x1c0);
          goto LAB_0cb9d056;
        }
        uStack_48 = *(uint *)(iVar1 + 0x198);
        uStack_7c = *(uint *)(iVar1 + 0x1d8);
        if (uStack_7c < uStack_48) {
          uStack_6c = *(uint *)(iVar1 + 0x1d4);
          uStack_60 = *(uint *)(iVar1 + 0x1cc);
          uStack_58 = *(uint *)(iVar1 + 0x1d0);
          uStack_30 = *(uint *)(iVar1 + 0x1c8);
          uStack_74 = *(uint *)(iVar1 + 0x1c4);
          uStack_34 = *(uint *)(iVar1 + 0x1c0);
          uStack_38 = *(uint *)(iVar1 + 0x194);
        }
        else {
          uStack_38 = *(uint *)(iVar1 + 0x194);
          if (uStack_48 < uStack_7c) {
            uStack_74 = *(uint *)(iVar1 + 0x1c4);
            uStack_30 = *(uint *)(iVar1 + 0x1c8);
            uStack_60 = *(uint *)(iVar1 + 0x1cc);
            uStack_58 = *(uint *)(iVar1 + 0x1d0);
            uStack_34 = *(uint *)(iVar1 + 0x1c0);
            uStack_6c = *(uint *)(iVar1 + 0x1d4);
            goto LAB_0cb9d056;
          }
          uStack_6c = *(uint *)(iVar1 + 0x1d4);
          if (uStack_6c < uStack_38) {
            uStack_30 = *(uint *)(iVar1 + 0x1c8);
            uStack_74 = *(uint *)(iVar1 + 0x1c4);
            uStack_60 = *(uint *)(iVar1 + 0x1cc);
            uStack_58 = *(uint *)(iVar1 + 0x1d0);
            uStack_34 = *(uint *)(iVar1 + 0x1c0);
          }
          else {
            if (uStack_38 < uStack_6c) {
              uStack_74 = *(uint *)(iVar1 + 0x1c4);
              uStack_30 = *(uint *)(iVar1 + 0x1c8);
              uStack_60 = *(uint *)(iVar1 + 0x1cc);
              uStack_58 = *(uint *)(iVar1 + 0x1d0);
              uStack_34 = *(uint *)(iVar1 + 0x1c0);
              goto LAB_0cb9d056;
            }
            uStack_58 = *(uint *)(iVar1 + 0x1d0);
            if (uStack_58 < uVar23) {
              uStack_30 = *(uint *)(iVar1 + 0x1c8);
              uStack_74 = *(uint *)(iVar1 + 0x1c4);
              uStack_60 = *(uint *)(iVar1 + 0x1cc);
              uStack_34 = *(uint *)(iVar1 + 0x1c0);
            }
            else {
              if (uVar23 < uStack_58) {
                uStack_74 = *(uint *)(iVar1 + 0x1c4);
                uStack_30 = *(uint *)(iVar1 + 0x1c8);
                uStack_34 = *(uint *)(iVar1 + 0x1c0);
                uStack_60 = *(uint *)(iVar1 + 0x1cc);
                goto LAB_0cb9d056;
              }
              uStack_60 = *(uint *)(iVar1 + 0x1cc);
              if (uStack_60 < uStack_2c) {
                uStack_30 = *(uint *)(iVar1 + 0x1c8);
                uStack_74 = *(uint *)(iVar1 + 0x1c4);
                uStack_34 = *(uint *)(iVar1 + 0x1c0);
              }
              else {
                if (uStack_2c < uStack_60) {
                  uStack_74 = *(uint *)(iVar1 + 0x1c4);
                  uStack_30 = *(uint *)(iVar1 + 0x1c8);
                  uStack_34 = *(uint *)(iVar1 + 0x1c0);
                  goto LAB_0cb9d056;
                }
                uStack_30 = *(uint *)(iVar1 + 0x1c8);
                uStack_74 = *(uint *)(iVar1 + 0x1c4);
                if (uStack_30 < uStack_3c) {
                  uStack_34 = *(uint *)(iVar1 + 0x1c0);
                }
                else {
                  if (uStack_3c < uStack_30) {
LAB_0cb9d050:
                    uStack_34 = *(uint *)(iVar1 + 0x1c0);
                    goto LAB_0cb9d056;
                  }
                  if (uStack_74 < uStack_4c) {
                    uStack_34 = *(uint *)(iVar1 + 0x1c0);
                  }
                  else {
                    if (uStack_4c < uStack_74) goto LAB_0cb9d050;
                    uStack_34 = *(uint *)(iVar1 + 0x1c0);
                    if (uStack_5c < uStack_34) goto LAB_0cb9d056;
                  }
                }
              }
            }
          }
        }
      }
    }
LAB_0cb9cb58:
    if (uStack_34 < uStack_5c) {
      *(uint *)(iVar1 + 0x180) = uStack_5c - uStack_34;
      if (uStack_74 < uStack_4c) goto LAB_0cb9cb76;
      if (uStack_4c != uStack_74) goto LAB_0cb9ce78;
LAB_0cb9d63c:
      iVar15 = 0;
      *(undefined4 *)(iVar1 + 0x184) = 0;
      if (uStack_30 < uStack_3c) {
LAB_0cb9d6c0:
        uStack_64 = uStack_30 + iVar15;
LAB_0cb9ce92:
        *(uint *)(iVar1 + 0x188) = uStack_3c - uStack_64;
        if (uStack_60 < uStack_2c) {
LAB_0cb9cba4:
          *(uint *)(iVar1 + 0x18c) = uStack_2c - uStack_60;
          uStack_70 = uStack_58;
          if (uStack_58 < uVar23) goto LAB_0cb9cebe;
          if (uVar23 != uStack_58) goto LAB_0cb9cbba;
        }
        else {
          if (uStack_2c != uStack_60) goto LAB_0cb9cea8;
LAB_0cb9d824:
          *(undefined4 *)(iVar1 + 0x18c) = 0;
          if (uStack_58 < uVar23) {
            iVar15 = 0;
            goto LAB_0cb9d834;
          }
          if (uVar23 != uStack_58) {
            iVar15 = 0;
            goto LAB_0cb9daf0;
          }
        }
        *(undefined4 *)(iVar1 + 400) = 0;
        if (uStack_6c < uStack_38) {
          iVar15 = 0;
LAB_0cb9d794:
          uStack_6c = uStack_6c + iVar15;
          goto LAB_0cb9cbce;
        }
        if (uStack_38 != uStack_6c) {
          iVar15 = 0;
LAB_0cb9dab6:
          uStack_6c = uStack_6c + iVar15;
LAB_0cb9ced2:
          *(uint *)(iVar1 + 0x194) = uStack_38 - uStack_6c;
joined_r0x0cb9d5e0:
          if (uStack_7c < uStack_48) {
            uStack_7c = uStack_7c + 1;
            goto LAB_0cb9cee8;
          }
          if (uStack_48 == uStack_7c) {
LAB_0cb9d024:
            *(undefined4 *)(iVar1 + 0x198) = 0xffffffff;
            if (uStack_78 < uStack_54) {
              iVar15 = 1;
              goto LAB_0cb9d768;
            }
            if (uStack_54 != uStack_78) {
              iVar15 = 1;
              goto LAB_0cb9dad2;
            }
            goto LAB_0cb9d036;
          }
          *(uint *)(iVar1 + 0x198) = uStack_48 - (uStack_7c + 1);
          if (uStack_54 <= uStack_78) goto LAB_0cb9d5fe;
          goto LAB_0cb9cbf2;
        }
LAB_0cb9d770:
        *(undefined4 *)(iVar1 + 0x194) = 0;
        if (uStack_48 <= uStack_7c) {
          if (uStack_48 != uStack_7c) {
            iVar15 = 0;
            goto LAB_0cb9dac4;
          }
          goto LAB_0cb9d75a;
        }
        iVar15 = 0;
LAB_0cb9d77e:
        uStack_7c = iVar15 + uStack_7c;
LAB_0cb9cee8:
        *(uint *)(iVar1 + 0x198) = uStack_48 - uStack_7c;
        if (uStack_78 < uStack_54) goto LAB_0cb9cbf8;
        if (uStack_54 != uStack_78) goto LAB_0cb9cefc;
      }
      else {
        if (uStack_30 == uStack_3c) {
          *(undefined4 *)(iVar1 + 0x188) = 0;
          if (uStack_60 < uStack_2c) goto LAB_0cb9e2c0;
LAB_0cb9d8c8:
          if (uStack_2c == uStack_60) goto LAB_0cb9d824;
          iVar15 = 0;
LAB_0cb9d8cc:
          uStack_60 = uStack_60 + iVar15;
        }
        else {
LAB_0cb9d650:
          uStack_64 = uStack_30 + iVar15;
LAB_0cb9cb8e:
          *(uint *)(iVar1 + 0x188) = uStack_3c - uStack_64;
          if (uStack_60 < uStack_2c) {
            uStack_60 = uStack_60 + 1;
            goto LAB_0cb9cba4;
          }
          if (uStack_2c == uStack_60) goto LAB_0cb9cfec;
          uStack_60 = uStack_60 + 1;
        }
LAB_0cb9cea8:
        *(uint *)(iVar1 + 0x18c) = uStack_2c - uStack_60;
        if (uStack_58 < uVar23) {
          uStack_70 = uStack_58 + 1;
LAB_0cb9cebe:
          *(uint *)(iVar1 + 400) = uVar23 - uStack_70;
          if (uStack_38 <= uStack_6c) {
            if (uStack_38 != uStack_6c) goto LAB_0cb9ced2;
            goto LAB_0cb9d770;
          }
        }
        else {
          if (uVar23 == uStack_58) goto LAB_0cb9d000;
          uStack_70 = uStack_58 + 1;
LAB_0cb9cbba:
          *(uint *)(iVar1 + 400) = uVar23 - uStack_70;
          if (uStack_38 <= uStack_6c) {
            if (uStack_38 == uStack_6c) goto LAB_0cb9d012;
            *(uint *)(iVar1 + 0x194) = uStack_38 - (uStack_6c + 1);
            goto joined_r0x0cb9d5e0;
          }
          uStack_6c = uStack_6c + 1;
        }
LAB_0cb9cbce:
        *(uint *)(iVar1 + 0x194) = uStack_38 - uStack_6c;
        if (uStack_7c < uStack_48) goto LAB_0cb9cee8;
        if (uStack_48 != uStack_7c) goto LAB_0cb9cbe2;
LAB_0cb9d75a:
        *(undefined4 *)(iVar1 + 0x198) = 0;
        if (uStack_78 < uStack_54) {
          iVar15 = 0;
LAB_0cb9d768:
          uStack_78 = iVar15 + uStack_78;
          goto LAB_0cb9cbf8;
        }
        if (uStack_54 != uStack_78) {
          iVar15 = 0;
LAB_0cb9dad2:
          uStack_78 = iVar15 + uStack_78;
          goto LAB_0cb9cefc;
        }
      }
      *(undefined4 *)(iVar1 + 0x19c) = 0;
joined_r0x0cb9cc24:
      if ((uVar9 < uVar3) || (uVar9 != uVar3)) {
        iVar15 = 0;
LAB_0cb9cc0a:
        iVar15 = (uVar3 - uVar9) - iVar15;
      }
      else {
        iVar15 = 0;
      }
    }
    else {
      if (uStack_5c != uStack_34) {
        *(uint *)(iVar1 + 0x180) = uStack_5c - uStack_34;
        if (uStack_74 < uStack_4c) {
          uStack_74 = uStack_74 + 1;
LAB_0cb9cb76:
          *(uint *)(iVar1 + 0x184) = uStack_4c - uStack_74;
          uStack_64 = uStack_30;
          if (uStack_30 < uStack_3c) goto LAB_0cb9ce92;
          if (uStack_30 != uStack_3c) goto LAB_0cb9cb8e;
          *(undefined4 *)(iVar1 + 0x188) = 0;
          if (uStack_2c <= uStack_60) goto LAB_0cb9d8c8;
LAB_0cb9e2c0:
          iVar15 = 0;
        }
        else {
          if (uStack_4c != uStack_74) {
            uStack_74 = uStack_74 + 1;
            goto LAB_0cb9ce78;
          }
          *(undefined4 *)(iVar1 + 0x184) = 0xffffffff;
          if (uStack_30 < uStack_3c) {
            iVar15 = 1;
            goto LAB_0cb9d6c0;
          }
          if (uStack_30 != uStack_3c) {
            iVar15 = 1;
            goto LAB_0cb9d650;
          }
          *(undefined4 *)(iVar1 + 0x188) = 0xffffffff;
          if (uStack_2c <= uStack_60) goto LAB_0cb9cfe8;
LAB_0cb9dfa6:
          iVar15 = 1;
        }
        uStack_60 = uStack_60 + iVar15;
        goto LAB_0cb9cba4;
      }
      *(undefined4 *)(iVar1 + 0x180) = 0;
      if (uStack_74 < uStack_4c) goto LAB_0cb9cb76;
      if (uStack_4c == uStack_74) goto LAB_0cb9d63c;
LAB_0cb9ce78:
      *(uint *)(iVar1 + 0x184) = uStack_4c - uStack_74;
      if (uStack_30 < uStack_3c) {
        uStack_64 = uStack_30 + 1;
        goto LAB_0cb9ce92;
      }
      if (uStack_30 != uStack_3c) {
        uStack_64 = uStack_30 + 1;
        goto LAB_0cb9cb8e;
      }
      *(undefined4 *)(iVar1 + 0x188) = 0xffffffff;
      if (uStack_60 < uStack_2c) goto LAB_0cb9dfa6;
LAB_0cb9cfe8:
      if (uStack_2c != uStack_60) {
        iVar15 = 1;
        goto LAB_0cb9d8cc;
      }
LAB_0cb9cfec:
      *(undefined4 *)(iVar1 + 0x18c) = 0xffffffff;
      if (uStack_58 < uVar23) {
        iVar15 = 1;
LAB_0cb9d834:
        uStack_70 = uStack_58 + iVar15;
        goto LAB_0cb9cebe;
      }
      if (uVar23 != uStack_58) {
        iVar15 = 1;
LAB_0cb9daf0:
        uStack_70 = uStack_58 + iVar15;
        goto LAB_0cb9cbba;
      }
LAB_0cb9d000:
      *(undefined4 *)(iVar1 + 400) = 0xffffffff;
      if (uStack_6c < uStack_38) {
        iVar15 = 1;
        goto LAB_0cb9d794;
      }
      if (uStack_38 != uStack_6c) {
        iVar15 = 1;
        goto LAB_0cb9dab6;
      }
LAB_0cb9d012:
      *(undefined4 *)(iVar1 + 0x194) = 0xffffffff;
      if (uStack_7c < uStack_48) {
        iVar15 = 1;
        goto LAB_0cb9d77e;
      }
      if (uStack_48 == uStack_7c) goto LAB_0cb9d024;
      iVar15 = 1;
LAB_0cb9dac4:
      uStack_7c = iVar15 + uStack_7c;
LAB_0cb9cbe2:
      *(uint *)(iVar1 + 0x198) = uStack_48 - uStack_7c;
      if (uStack_78 < uStack_54) {
LAB_0cb9cbf2:
        uStack_78 = uStack_78 + 1;
LAB_0cb9cbf8:
        *(uint *)(iVar1 + 0x19c) = uStack_54 - uStack_78;
        goto joined_r0x0cb9cc24;
      }
LAB_0cb9d5fe:
      if (uStack_54 == uStack_78) {
LAB_0cb9d036:
        *(undefined4 *)(iVar1 + 0x19c) = 0xffffffff;
      }
      else {
        uStack_78 = uStack_78 + 1;
LAB_0cb9cefc:
        *(uint *)(iVar1 + 0x19c) = uStack_54 - uStack_78;
      }
      if ((uVar9 < uVar3) || (uVar9 != uVar3)) {
        iVar15 = 1;
        goto LAB_0cb9cc0a;
      }
      iVar15 = -1;
    }
    *(int *)(iVar1 + 0x1a0) = iVar15;
  } while( true );
}


