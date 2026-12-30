// FUN_0c7673ac @ 0xc7673ac  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c7673ac(undefined4 *param_1,undefined4 *param_2)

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
  
  iVar1 = iRam2013c480;
  *(undefined4 *)(iRam2013c480 + 0x200) = 0xffffffff;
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
  func_0x0c4c8980(iVar1 + 0x184,0,0x3c);
  *(undefined4 *)(iVar1 + 0x1c0) = 0;
  func_0x0c4c8980(iVar1 + 0x1c4,0,0x3c);
LAB_0c767450:
  do {
    uStack_48 = *(uint *)(iVar1 + 0x100);
    if (uStack_48 == 1) {
      uStack_4c = *(uint *)(iVar1 + 0x11c);
      if (((((uStack_4c == 0) && (*(int *)(iVar1 + 0x118) == 0)) && (*(int *)(iVar1 + 0x114) == 0))
          && ((*(int *)(iVar1 + 0x110) == 0 && (*(int *)(iVar1 + 0x10c) == 0)))) &&
         ((*(int *)(iVar1 + 0x108) == 0 && (*(int *)(iVar1 + 0x104) == 0)))) {
LAB_0c7674a8:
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
LAB_0c767ed8:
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
LAB_0c767e90:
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
          goto LAB_0c767546;
        }
        if ((uStack_48 != 1) || (*(int *)(iVar1 + 0x11c) != 0)) goto LAB_0c767ed8;
        goto LAB_0c7674a8;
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
      if (uStack_44 == 1) goto LAB_0c767e90;
      uStack_8c = *(uint *)(iVar1 + 0x15c);
      uStack_30 = *(uint *)(iVar1 + 0x158);
      uStack_34 = *(uint *)(iVar1 + 0x154);
      uStack_38 = *(uint *)(iVar1 + 0x150);
      uStack_3c = *(uint *)(iVar1 + 0x14c);
      uStack_40 = *(uint *)(iVar1 + 0x148);
      uStack_64 = *(uint *)(iVar1 + 0x144);
LAB_0c767546:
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
LAB_0c76769a:
                if (bVar29) {
                  uStack_2c = uStack_2c + 1;
                  goto LAB_0c7676a4;
                }
              }
              else {
                if (uVar11 != 0xffffffff) goto LAB_0c7676f2;
                if (bVar29) {
                  uStack_2c = uStack_2c + 1;
                  uVar3 = 0;
                  goto LAB_0c7676a4;
                }
                uVar3 = 0;
              }
              bVar28 = CARRY4(uVar23,*(uint *)(iVar1 + 0x20c));
              uVar23 = uVar23 + *(uint *)(iVar1 + 0x20c);
              uStack_2c = uStack_2c + 1;
              if (uStack_2c != 0) goto joined_r0x0c7676fe;
joined_r0x0c76779a:
              if (bVar28) {
                uVar23 = uVar23 + 1;
                goto LAB_0c76779e;
              }
              uVar27 = CARRY4(uVar9,*(uint *)(iVar1 + 0x210));
              uVar9 = uVar9 + *(uint *)(iVar1 + 0x210);
              uVar23 = uVar23 + 1;
              if (uVar23 != 0) goto joined_r0x0c767708;
joined_r0x0c7677a6:
              if ((bool)uVar27) {
                uVar9 = uVar9 + 1;
LAB_0c76770a:
                bVar28 = CARRY4(*(uint *)(iVar1 + 0x214),uStack_78);
                uStack_78 = *(uint *)(iVar1 + 0x214) + uStack_78;
joined_r0x0c767766:
                if (bVar28) {
                  uStack_78 = uStack_78 + 1;
                  goto LAB_0c76776a;
                }
                uVar11 = *(uint *)(iVar1 + 0x218);
                bVar28 = CARRY4(uStack_70,uVar11);
                uVar11 = uStack_70 + uVar11;
                uStack_78 = uStack_78 + 1;
                if (uStack_78 == 0) {
                  if (!bVar28) goto LAB_0c767774;
                  uVar11 = uVar11 + 1;
                }
                else {
                  uStack_70 = uVar11;
                  if (!bVar28) goto LAB_0c7676d8;
                }
                goto LAB_0c76772c;
              }
              bVar28 = CARRY4(uStack_78,*(uint *)(iVar1 + 0x214));
              uStack_78 = uStack_78 + *(uint *)(iVar1 + 0x214);
              uVar9 = uVar9 + 1;
              if (uVar9 == 0) goto joined_r0x0c767766;
              if (bVar28) {
                uVar13 = *(uint *)(iVar1 + 0x218);
                goto joined_r0x0c7677c8;
              }
LAB_0c7676ce:
              bVar28 = CARRY4(uStack_70,*(uint *)(iVar1 + 0x218));
              uVar11 = uStack_70 + *(uint *)(iVar1 + 0x218);
              uStack_70 = uVar11;
              if (bVar28) goto LAB_0c76772c;
LAB_0c7676d8:
              bVar28 = CARRY4(uStack_74,*(uint *)(iVar1 + 0x21c));
              uStack_74 = uStack_74 + *(uint *)(iVar1 + 0x21c);
              if (!bVar28) goto LAB_0c7676e4;
LAB_0c767758:
              uVar14 = uVar14 + *(int *)(iVar1 + 0x220);
            }
            else {
              uVar3 = uVar11;
              if (bVar30) goto LAB_0c76769a;
LAB_0c7676f2:
              if (bVar29) {
LAB_0c7676a4:
                bVar28 = CARRY4(*(uint *)(iVar1 + 0x20c),uVar23);
                uVar23 = *(uint *)(iVar1 + 0x20c) + uVar23;
                goto joined_r0x0c76779a;
              }
              bVar28 = CARRY4(*(uint *)(iVar1 + 0x20c),uVar23);
              uVar23 = *(uint *)(iVar1 + 0x20c) + uVar23;
joined_r0x0c7676fe:
              if (bVar28) {
LAB_0c76779e:
                uVar27 = CARRY4(uVar9,*(uint *)(iVar1 + 0x210));
                uVar9 = uVar9 + *(uint *)(iVar1 + 0x210);
                goto joined_r0x0c7677a6;
              }
              uVar27 = CARRY4(uVar9,*(uint *)(iVar1 + 0x210));
              uVar9 = uVar9 + *(uint *)(iVar1 + 0x210);
joined_r0x0c767708:
              if ((bool)uVar27) goto LAB_0c76770a;
              bVar28 = CARRY4(*(uint *)(iVar1 + 0x214),uStack_78);
              uStack_78 = *(uint *)(iVar1 + 0x214) + uStack_78;
              if (!bVar28) goto LAB_0c7676ce;
LAB_0c76776a:
              uVar13 = *(uint *)(iVar1 + 0x218);
joined_r0x0c7677c8:
              uVar11 = uVar13 + uStack_70;
              if (CARRY4(uVar13,uStack_70)) {
                uVar11 = uVar11 + 1;
LAB_0c76772c:
                bVar28 = CARRY4(uStack_74,*(uint *)(iVar1 + 0x21c));
                uStack_74 = uStack_74 + *(uint *)(iVar1 + 0x21c);
                uStack_70 = uVar11;
joined_r0x0c767752:
                if (bVar28) {
                  uStack_74 = uStack_74 + 1;
                  goto LAB_0c767758;
                }
                uVar14 = uVar14 + *(int *)(iVar1 + 0x220);
                uStack_74 = uStack_74 + 1;
                if (uStack_74 != 0) goto LAB_0c7675b6;
              }
              else {
LAB_0c767774:
                bVar28 = CARRY4(uStack_74,*(uint *)(iVar1 + 0x21c));
                uStack_74 = uStack_74 + *(uint *)(iVar1 + 0x21c);
                uStack_70 = uVar11 + 1;
                if (uStack_70 == 0) goto joined_r0x0c767752;
                if (!bVar28) {
LAB_0c7676e4:
                  uVar14 = uVar14 + *(int *)(iVar1 + 0x220);
                  goto LAB_0c7675b6;
                }
                uVar14 = uVar14 + *(int *)(iVar1 + 0x220);
              }
            }
            uVar14 = uVar14 + 1;
          }
LAB_0c7675b6:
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
            if (bVar30) goto LAB_0c767962;
            if (uVar8 == 0xffffffff) {
              if (!bVar29) {
                uStack_88 = 0;
                goto LAB_0c767e3c;
              }
              uStack_84 = uStack_84 + 1;
              uStack_88 = 0;
            }
            else {
              uVar8 = uStack_88;
              if (!bVar29) goto LAB_0c7679c6;
            }
LAB_0c76796c:
            bVar28 = CARRY4(uVar3,*(uint *)(iVar1 + 0x20c));
            uVar3 = uVar3 + *(uint *)(iVar1 + 0x20c);
joined_r0x0c767a50:
            if (bVar28) {
              uVar3 = uVar3 + 1;
LAB_0c767a54:
              bVar28 = CARRY4(*(uint *)(iVar1 + 0x210),uStack_80);
              uStack_80 = *(uint *)(iVar1 + 0x210) + uStack_80;
            }
            else {
              bVar28 = CARRY4(uStack_80,*(uint *)(iVar1 + 0x210));
              uStack_80 = uStack_80 + *(uint *)(iVar1 + 0x210);
              uVar3 = uVar3 + 1;
              if (uVar3 != 0) goto joined_r0x0c767988;
            }
            if (!bVar28) {
              bVar28 = CARRY4(uStack_7c,*(uint *)(iVar1 + 0x214));
              uStack_7c = uStack_7c + *(uint *)(iVar1 + 0x214);
              uStack_80 = uStack_80 + 1;
              if (uStack_80 == 0) goto joined_r0x0c767a1c;
              if (!bVar28) {
LAB_0c767994:
                bVar28 = CARRY4(uStack_70,*(uint *)(iVar1 + 0x218));
                uStack_70 = uStack_70 + *(uint *)(iVar1 + 0x218);
                goto joined_r0x0c7679f8;
              }
              bVar28 = CARRY4(uStack_70,*(uint *)(iVar1 + 0x218));
              uStack_70 = uStack_70 + *(uint *)(iVar1 + 0x218);
              if (bVar28) goto LAB_0c767a82;
              goto LAB_0c767a2a;
            }
            uStack_80 = uStack_80 + 1;
LAB_0c7679d8:
            bVar28 = CARRY4(*(uint *)(iVar1 + 0x214),uStack_7c);
            uStack_7c = *(uint *)(iVar1 + 0x214) + uStack_7c;
joined_r0x0c767a1c:
            if (bVar28) {
              uStack_7c = uStack_7c + 1;
              goto LAB_0c767a20;
            }
            bVar28 = CARRY4(uStack_70,*(uint *)(iVar1 + 0x218));
            uStack_70 = uStack_70 + *(uint *)(iVar1 + 0x218);
            uStack_7c = uStack_7c + 1;
            if (uStack_7c == 0) goto joined_r0x0c767a28;
joined_r0x0c7679f8:
            if (bVar28) {
              uVar8 = *(uint *)(iVar1 + 0x21c);
              goto joined_r0x0c767a8a;
            }
            bVar28 = CARRY4(uStack_74,*(uint *)(iVar1 + 0x21c));
            uStack_74 = uStack_74 + *(uint *)(iVar1 + 0x21c);
joined_r0x0c767a40:
            if (bVar28) goto LAB_0c767a42;
            uStack_78 = *(int *)(iVar1 + 0x220) + uStack_78;
          }
          else {
            uStack_88 = uVar8;
            if (bVar30) {
LAB_0c767962:
              if (bVar29) {
                uStack_84 = uStack_84 + 1;
                goto LAB_0c76796c;
              }
LAB_0c767e3c:
              bVar28 = CARRY4(uVar3,*(uint *)(iVar1 + 0x20c));
              uVar3 = uVar3 + *(uint *)(iVar1 + 0x20c);
              uStack_84 = uStack_84 + 1;
              if (uStack_84 != 0) goto joined_r0x0c767e52;
              goto joined_r0x0c767a50;
            }
            if (bVar29) goto LAB_0c76796c;
LAB_0c7679c6:
            bVar28 = CARRY4(uVar3,*(uint *)(iVar1 + 0x20c));
            uVar3 = uVar3 + *(uint *)(iVar1 + 0x20c);
            uStack_88 = uVar8;
joined_r0x0c767e52:
            if (bVar28) goto LAB_0c767a54;
            bVar28 = CARRY4(*(uint *)(iVar1 + 0x210),uStack_80);
            uStack_80 = *(uint *)(iVar1 + 0x210) + uStack_80;
joined_r0x0c767988:
            if (bVar28) goto LAB_0c7679d8;
            bVar28 = CARRY4(*(uint *)(iVar1 + 0x214),uStack_7c);
            uStack_7c = *(uint *)(iVar1 + 0x214) + uStack_7c;
            if (!bVar28) goto LAB_0c767994;
LAB_0c767a20:
            bVar28 = CARRY4(uStack_70,*(uint *)(iVar1 + 0x218));
            uStack_70 = uStack_70 + *(uint *)(iVar1 + 0x218);
joined_r0x0c767a28:
            if (bVar28) {
LAB_0c767a82:
              uStack_70 = uStack_70 + 1;
              uVar8 = *(uint *)(iVar1 + 0x21c);
joined_r0x0c767a8a:
              uVar5 = uVar8 + uStack_74;
              if (CARRY4(uVar8,uStack_74)) {
                uStack_74 = uVar5 + 1;
                goto LAB_0c767a42;
              }
LAB_0c767a04:
              uStack_78 = uStack_78 + *(int *)(iVar1 + 0x220);
              uStack_74 = uVar5 + 1;
              if (uStack_74 != 0) goto LAB_0c767870;
            }
            else {
LAB_0c767a2a:
              bVar28 = CARRY4(uStack_74,*(uint *)(iVar1 + 0x21c));
              uVar5 = uStack_74 + *(uint *)(iVar1 + 0x21c);
              uStack_70 = uStack_70 + 1;
              uStack_74 = uVar5;
              if (uStack_70 != 0) goto joined_r0x0c767a40;
              if (!bVar28) goto LAB_0c767a04;
              uStack_74 = uVar5 + 1;
LAB_0c767a42:
              uStack_78 = *(int *)(iVar1 + 0x220) + uStack_78;
            }
            uStack_78 = uStack_78 + 1;
          }
        }
LAB_0c767870:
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
LAB_0c767f24:
      if (uStack_44 < uStack_48) {
        iVar15 = uStack_48 - uStack_44;
LAB_0c767f30:
        *(int *)(iVar1 + 0x100) = iVar15;
        if (uStack_64 < uStack_6c) {
LAB_0c767f3e:
          *(uint *)(iVar1 + 0x104) = uStack_6c - uStack_64;
          if (uStack_40 < uStack_60) goto LAB_0c767b88;
          if (uStack_60 != uStack_40) goto LAB_0c767f56;
          goto LAB_0c768882;
        }
        if (uStack_6c == uStack_64) {
LAB_0c767b72:
          iVar15 = 0;
          *(undefined4 *)(iVar1 + 0x104) = 0;
          if (uStack_40 < uStack_60) {
LAB_0c767b82:
            uStack_40 = uStack_40 + iVar15;
LAB_0c767b88:
            *(uint *)(iVar1 + 0x108) = uStack_60 - uStack_40;
            if (uStack_5c <= uStack_3c) {
              if (uStack_5c == uStack_3c) goto LAB_0c768a32;
              goto LAB_0c767ba0;
            }
            goto LAB_0c767f70;
          }
          if (uStack_60 == uStack_40) goto LAB_0c768882;
LAB_0c76946a:
          uStack_40 = uStack_40 + iVar15;
        }
        else {
LAB_0c76812a:
          *(uint *)(iVar1 + 0x104) = uStack_6c - uStack_64;
          if (uStack_40 < uStack_60) {
            uStack_40 = uStack_40 + 1;
            goto LAB_0c767b88;
          }
          if (uStack_60 == uStack_40) goto LAB_0c7688b4;
          uStack_40 = uStack_40 + 1;
        }
LAB_0c767f56:
        *(uint *)(iVar1 + 0x108) = uStack_60 - uStack_40;
        if (uStack_3c < uStack_5c) {
          uStack_3c = uStack_3c + 1;
          goto LAB_0c767f70;
        }
        if (uStack_5c != uStack_3c) {
          uStack_3c = uStack_3c + 1;
          goto LAB_0c767ba0;
        }
      }
      else {
        if (uStack_48 == uStack_44) {
          iVar15 = 0;
          goto LAB_0c767f30;
        }
        *(uint *)(iVar1 + 0x100) = uStack_48 - uStack_44;
        if (uStack_64 < uStack_6c) {
LAB_0c7680bc:
          uStack_64 = uStack_64 + 1;
          goto LAB_0c767f3e;
        }
        if (uStack_6c != uStack_64) {
          uStack_64 = uStack_64 + 1;
          goto LAB_0c76812a;
        }
        *(undefined4 *)(iVar1 + 0x104) = 0xffffffff;
        if (uStack_40 < uStack_60) {
          iVar15 = 1;
          goto LAB_0c767b82;
        }
        if (uStack_60 != uStack_40) {
          iVar15 = 1;
          goto LAB_0c76946a;
        }
LAB_0c7688b4:
        *(undefined4 *)(iVar1 + 0x108) = 0xffffffff;
        if (uStack_3c < uStack_5c) {
          iVar15 = 1;
          goto LAB_0c7688c8;
        }
        if (uStack_5c != uStack_3c) {
          iVar15 = 1;
          goto LAB_0c768896;
        }
      }
      *(undefined4 *)(iVar1 + 0x10c) = 0xffffffff;
      if (uStack_38 < uStack_58) {
        iVar15 = 1;
LAB_0c769030:
        uStack_38 = uStack_38 + iVar15;
        goto LAB_0c767bba;
      }
      if (uStack_58 != uStack_38) {
        iVar15 = 1;
LAB_0c768a44:
        uStack_38 = uStack_38 + iVar15;
        goto LAB_0c767f88;
      }
LAB_0c767dc4:
      *(undefined4 *)(iVar1 + 0x110) = 0xffffffff;
      if (uStack_34 < uStack_54) {
        iVar15 = 1;
        goto LAB_0c768a22;
      }
      if (uStack_54 != uStack_34) {
        iVar15 = 1;
        goto LAB_0c768c94;
      }
LAB_0c767dda:
      *(undefined4 *)(iVar1 + 0x114) = 0xffffffff;
      if (uStack_30 < uStack_50) {
        iVar15 = 1;
        goto LAB_0c7688e4;
      }
      if (uStack_50 != uStack_30) {
        iVar15 = 1;
        goto LAB_0c768ca4;
      }
LAB_0c767df0:
      *(undefined4 *)(iVar1 + 0x118) = 0xffffffff;
      if (uStack_8c < uStack_4c) {
        iVar15 = 1;
LAB_0c7689e4:
        uStack_8c = uStack_8c + iVar15;
LAB_0c767fd4:
        *(uint *)(iVar1 + 0x11c) = uStack_4c - uStack_8c;
        goto joined_r0x0c767ff2;
      }
      if (uStack_4c != uStack_8c) {
        iVar15 = 1;
LAB_0c768c74:
        uStack_8c = uStack_8c + iVar15;
        goto LAB_0c767c04;
      }
LAB_0c767e06:
      *(undefined4 *)(iVar1 + 0x11c) = 0xffffffff;
joined_r0x0c767c12:
      if ((uVar23 < uStack_68) || (uStack_68 != uVar23)) {
        iVar15 = 1;
        goto LAB_0c767c18;
      }
      iVar15 = -1;
    }
    else {
      if (uStack_68 < uVar23) {
LAB_0c768338:
        if (uStack_48 < uStack_44) {
          iVar15 = uStack_44 - uStack_48;
LAB_0c768364:
          *(int *)(iVar1 + 0x140) = iVar15;
          if (uStack_6c < uStack_64) {
LAB_0c768698:
            *(uint *)(iVar1 + 0x144) = uStack_64 - uStack_6c;
            if (uStack_60 < uStack_40) goto LAB_0c76838e;
joined_r0x0c76924e:
            if (uStack_60 != uStack_40) goto LAB_0c7686b0;
LAB_0c769154:
            iVar15 = 0;
            *(undefined4 *)(iVar1 + 0x148) = 0;
            if (uStack_5c < uStack_3c) {
LAB_0c769170:
              uStack_5c = uStack_5c + iVar15;
              goto LAB_0c7686c8;
            }
            if (uStack_5c != uStack_3c) {
LAB_0c769166:
              uStack_5c = uStack_5c + iVar15;
              goto LAB_0c7683a6;
            }
          }
          else {
            if (uStack_6c == uStack_64) {
LAB_0c769240:
              iVar15 = 0;
              *(undefined4 *)(iVar1 + 0x144) = 0;
              if (uStack_40 <= uStack_60) goto joined_r0x0c76924e;
LAB_0c76927a:
              uStack_60 = uStack_60 + iVar15;
            }
            else {
LAB_0c768376:
              *(uint *)(iVar1 + 0x144) = uStack_64 - uStack_6c;
              if (uStack_40 <= uStack_60) {
                if (uStack_60 != uStack_40) {
                  uStack_60 = uStack_60 + 1;
                  goto LAB_0c7686b0;
                }
LAB_0c768edc:
                *(undefined4 *)(iVar1 + 0x148) = 0xffffffff;
                if (uStack_5c < uStack_3c) {
                  iVar15 = 1;
                  goto LAB_0c769170;
                }
                if (uStack_5c != uStack_3c) {
                  iVar15 = 1;
                  goto LAB_0c769166;
                }
                goto LAB_0c768e86;
              }
              uStack_60 = uStack_60 + 1;
            }
LAB_0c76838e:
            *(uint *)(iVar1 + 0x148) = uStack_40 - uStack_60;
            if (uStack_5c < uStack_3c) goto LAB_0c7686c8;
            if (uStack_5c != uStack_3c) goto LAB_0c7683a6;
          }
          *(undefined4 *)(iVar1 + 0x14c) = 0;
          if (uStack_58 < uStack_38) {
            iVar15 = 0;
LAB_0c769296:
            uStack_58 = uStack_58 + iVar15;
LAB_0c7683be:
            *(uint *)(iVar1 + 0x150) = uStack_38 - uStack_58;
            if (uStack_34 <= uStack_54) {
              if (uStack_54 != uStack_34) goto LAB_0c7683d6;
              goto LAB_0c76925a;
            }
LAB_0c7686f8:
            *(uint *)(iVar1 + 0x154) = uStack_34 - uStack_54;
            if (uStack_50 < uStack_30) goto LAB_0c7683ee;
            if (uStack_50 != uStack_30) goto LAB_0c768710;
LAB_0c7691dc:
            *(undefined4 *)(iVar1 + 0x158) = 0;
            if (uStack_8c <= uStack_4c) {
              if (uStack_4c == uStack_8c) goto LAB_0c76883a;
              iVar15 = 0;
LAB_0c7691f2:
              uStack_4c = uStack_4c + iVar15;
              goto LAB_0c768406;
            }
            iVar15 = 0;
LAB_0c768ddc:
            uStack_4c = uStack_4c + iVar15;
LAB_0c768728:
            *(uint *)(iVar1 + 0x15c) = uStack_8c - uStack_4c;
          }
          else {
            if (uStack_58 != uStack_38) {
              iVar15 = 0;
LAB_0c768e98:
              uStack_58 = uStack_58 + iVar15;
              goto LAB_0c7686e0;
            }
LAB_0c7691fc:
            *(undefined4 *)(iVar1 + 0x150) = 0;
            if (uStack_54 < uStack_34) {
              iVar15 = 0;
LAB_0c768df8:
              uStack_54 = uStack_54 + iVar15;
              goto LAB_0c7686f8;
            }
            if (uStack_54 != uStack_34) {
              iVar15 = 0;
LAB_0c769210:
              uStack_54 = uStack_54 + iVar15;
              goto LAB_0c7683d6;
            }
LAB_0c76925a:
            *(undefined4 *)(iVar1 + 0x154) = 0;
            if (uStack_30 <= uStack_50) {
              if (uStack_50 == uStack_30) goto LAB_0c7691dc;
              iVar15 = 0;
LAB_0c76926e:
              uStack_50 = uStack_50 + iVar15;
              goto LAB_0c768710;
            }
            iVar15 = 0;
LAB_0c768da8:
            uStack_50 = uStack_50 + iVar15;
LAB_0c7683ee:
            *(uint *)(iVar1 + 0x158) = uStack_30 - uStack_50;
            if (uStack_4c < uStack_8c) goto LAB_0c768728;
            if (uStack_4c != uStack_8c) goto LAB_0c768406;
LAB_0c76883a:
            *(undefined4 *)(iVar1 + 0x15c) = 0;
          }
          if (uStack_68 < uVar23) {
            iVar15 = 0;
            goto LAB_0c76873c;
          }
          iVar15 = 0;
        }
        else {
          if (uStack_48 == uStack_44) {
            iVar15 = 0;
            goto LAB_0c768364;
          }
          *(uint *)(iVar1 + 0x140) = uStack_44 - uStack_48;
          if (uStack_6c < uStack_64) {
LAB_0c768694:
            uStack_6c = uStack_6c + 1;
            goto LAB_0c768698;
          }
          if (uStack_6c != uStack_64) {
            uStack_6c = uStack_6c + 1;
            goto LAB_0c768376;
          }
          *(undefined4 *)(iVar1 + 0x144) = 0xffffffff;
          if (uStack_60 < uStack_40) {
            iVar15 = 1;
            goto LAB_0c76927a;
          }
          if (uStack_60 == uStack_40) goto LAB_0c768edc;
          uStack_60 = uStack_60 + 1;
LAB_0c7686b0:
          *(uint *)(iVar1 + 0x148) = uStack_40 - uStack_60;
          if (uStack_5c < uStack_3c) {
            uStack_5c = uStack_5c + 1;
LAB_0c7686c8:
            *(uint *)(iVar1 + 0x14c) = uStack_3c - uStack_5c;
            if (uStack_58 < uStack_38) goto LAB_0c7683be;
            if (uStack_58 == uStack_38) goto LAB_0c7691fc;
LAB_0c7686e0:
            *(uint *)(iVar1 + 0x150) = uStack_38 - uStack_58;
            if (uStack_54 < uStack_34) {
              uStack_54 = uStack_54 + 1;
              goto LAB_0c7686f8;
            }
            if (uStack_54 == uStack_34) goto LAB_0c768d94;
            uStack_54 = uStack_54 + 1;
LAB_0c7683d6:
            *(uint *)(iVar1 + 0x154) = uStack_34 - uStack_54;
            if (uStack_50 < uStack_30) {
              uStack_50 = uStack_50 + 1;
              goto LAB_0c7683ee;
            }
            if (uStack_50 == uStack_30) goto LAB_0c768dc8;
            uStack_50 = uStack_50 + 1;
LAB_0c768710:
            *(uint *)(iVar1 + 0x158) = uStack_30 - uStack_50;
            if (uStack_4c < uStack_8c) {
              uStack_4c = uStack_4c + 1;
              goto LAB_0c768728;
            }
            if (uStack_4c == uStack_8c) goto LAB_0c768862;
            uStack_4c = uStack_4c + 1;
LAB_0c768406:
            *(uint *)(iVar1 + 0x15c) = uStack_8c - uStack_4c;
          }
          else {
            if (uStack_5c == uStack_3c) {
LAB_0c768e86:
              *(undefined4 *)(iVar1 + 0x14c) = 0xffffffff;
              if (uStack_38 <= uStack_58) {
                if (uStack_58 == uStack_38) goto LAB_0c768de4;
                iVar15 = 1;
                goto LAB_0c768e98;
              }
              iVar15 = 1;
              goto LAB_0c769296;
            }
            uStack_5c = uStack_5c + 1;
LAB_0c7683a6:
            *(uint *)(iVar1 + 0x14c) = uStack_3c - uStack_5c;
            if (uStack_58 < uStack_38) {
              uStack_58 = uStack_58 + 1;
              goto LAB_0c7683be;
            }
            if (uStack_58 != uStack_38) {
              uStack_58 = uStack_58 + 1;
              goto LAB_0c7686e0;
            }
LAB_0c768de4:
            *(undefined4 *)(iVar1 + 0x150) = 0xffffffff;
            if (uStack_54 < uStack_34) {
              iVar15 = 1;
              goto LAB_0c768df8;
            }
            if (uStack_54 != uStack_34) {
              iVar15 = 1;
              goto LAB_0c769210;
            }
LAB_0c768d94:
            *(undefined4 *)(iVar1 + 0x154) = 0xffffffff;
            if (uStack_50 < uStack_30) {
              iVar15 = 1;
              goto LAB_0c768da8;
            }
            if (uStack_50 != uStack_30) {
              iVar15 = 1;
              goto LAB_0c76926e;
            }
LAB_0c768dc8:
            *(undefined4 *)(iVar1 + 0x158) = 0xffffffff;
            if (uStack_4c < uStack_8c) {
              iVar15 = 1;
              goto LAB_0c768ddc;
            }
            if (uStack_4c != uStack_8c) {
              iVar15 = 1;
              goto LAB_0c7691f2;
            }
LAB_0c768862:
            *(undefined4 *)(iVar1 + 0x15c) = 0xffffffff;
          }
          if (uStack_68 < uVar23) {
            iVar15 = 1;
LAB_0c76873c:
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
              goto LAB_0c7684f0;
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
                goto LAB_0c7684f0;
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
                  goto LAB_0c7684f0;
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
                    goto LAB_0c7684f0;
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
                      goto LAB_0c7684f0;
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
                        goto LAB_0c7684f0;
                      }
                      if (uStack_4c < uStack_40) {
                        uStack_50 = *(uint *)(iVar1 + 0x184);
                        uStack_5c = *(uint *)(iVar1 + 0x180);
                      }
                      else {
                        uStack_50 = *(uint *)(iVar1 + 0x184);
                        if (uStack_50 < uStack_68) {
                          uStack_5c = *(uint *)(iVar1 + 0x180);
                          goto LAB_0c7684f0;
                        }
                        if (uStack_68 < uStack_50) {
                          uStack_5c = *(uint *)(iVar1 + 0x180);
                        }
                        else {
                          uStack_5c = *(uint *)(iVar1 + 0x180);
                          if (uStack_5c <= uStack_74) goto LAB_0c7684f0;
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
                if (!bVar28) goto LAB_0c768ff4;
                iVar15 = iVar15 + 1;
              }
              else if (!bVar28) goto LAB_0c768cc2;
LAB_0c768efe:
              *(int *)(iVar1 + 0x1c8) = iVar15;
              iVar16 = *(uint *)(iVar1 + 0x20c) + uStack_3c;
              *(int *)(iVar1 + 0x1cc) = iVar16;
              if (!CARRY4(*(uint *)(iVar1 + 0x20c),uStack_3c)) goto LAB_0c768f14;
LAB_0c7694f6:
              iVar16 = iVar16 + 1;
LAB_0c7694f8:
              *(int *)(iVar1 + 0x1cc) = iVar16;
              bVar28 = CARRY4(*(uint *)(iVar1 + 0x210),uVar23);
              uVar23 = *(uint *)(iVar1 + 0x210) + uVar23;
              *(uint *)(iVar1 + 0x1d0) = uVar23;
              if (!bVar28) goto LAB_0c76950c;
LAB_0c7695d2:
              uVar23 = uVar23 + 1;
              goto LAB_0c768f3a;
            }
LAB_0c768ef4:
            *(int *)(iVar1 + 0x1c4) = iVar16;
            *(int *)(iVar1 + 0x1c8) = iVar15;
            if (bVar28) {
              iVar15 = iVar15 + 1;
              goto LAB_0c768efe;
            }
LAB_0c768ff4:
            uVar14 = *(uint *)(iVar1 + 0x20c);
            *(int *)(iVar1 + 0x1c8) = iVar15 + 1;
            iVar16 = uVar14 + uStack_3c;
            *(int *)(iVar1 + 0x1cc) = iVar16;
            if (iVar15 + 1 != 0) {
              if (!CARRY4(uVar14,uStack_3c)) goto LAB_0c768cd4;
              goto LAB_0c7694f8;
            }
            if (CARRY4(uVar14,uStack_3c)) goto LAB_0c7694f6;
LAB_0c768f14:
            uVar14 = *(uint *)(iVar1 + 0x210);
            bVar28 = CARRY4(uVar14,uVar23);
            uVar23 = uVar14 + uVar23;
            *(int *)(iVar1 + 0x1cc) = iVar16 + 1;
            *(uint *)(iVar1 + 0x1d0) = uVar23;
            if (iVar16 + 1 == 0) {
              if (bVar28) goto LAB_0c7695d2;
LAB_0c76950c:
              iVar15 = uVar23 + 1;
              bVar28 = CARRY4(*(uint *)(iVar1 + 0x214),uVar13);
              uVar13 = *(uint *)(iVar1 + 0x214) + uVar13;
              uVar23 = (uint)bVar28;
              *(int *)(iVar1 + 0x1d0) = iVar15;
              *(uint *)(iVar1 + 0x1d4) = uVar13;
              if (iVar15 != 0) {
                if (uVar23 == 0) goto LAB_0c768cf6;
                goto LAB_0c769536;
              }
              if (uVar23 != 0) goto LAB_0c769600;
              goto LAB_0c768f4e;
            }
            if (bVar28) goto LAB_0c768f3a;
LAB_0c768ce6:
            bVar28 = CARRY4(*(uint *)(iVar1 + 0x214),uVar13);
            uVar13 = *(uint *)(iVar1 + 0x214) + uVar13;
            *(uint *)(iVar1 + 0x1d4) = uVar13;
            if (bVar28) goto LAB_0c769536;
LAB_0c768cf6:
            bVar28 = CARRY4(*(uint *)(iVar1 + 0x218),uVar12);
            uVar12 = *(uint *)(iVar1 + 0x218) + uVar12;
            *(uint *)(iVar1 + 0x1d8) = uVar12;
            if (!bVar28) {
              uVar23 = *(uint *)(iVar1 + 0x1d0);
              goto LAB_0c768d0c;
            }
LAB_0c768f78:
            *(uint *)(iVar1 + 0x1d8) = uVar12;
            bVar28 = CARRY4(*(uint *)(iVar1 + 0x21c),uVar9);
            uVar9 = *(uint *)(iVar1 + 0x21c) + uVar9;
            *(uint *)(iVar1 + 0x1dc) = uVar9;
joined_r0x0c768f8a:
            if (bVar28) {
              uVar23 = *(uint *)(iVar1 + 0x1d0);
              uVar9 = uVar9 + 1;
LAB_0c769572:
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
                goto joined_r0x0c768fe6;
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
              goto LAB_0c7684f0;
            }
            uStack_2c = uStack_2c + 1;
            uStack_68 = *(uint *)(iVar1 + 0x1c4);
            uStack_30 = *(uint *)(iVar1 + 0x1c8);
            uStack_34 = *(uint *)(iVar1 + 0x1c0);
            uStack_3c = *(uint *)(iVar1 + 0x1cc);
          }
          else {
            *(int *)(iVar1 + 0x1c4) = iVar16;
            if (CARRY4(uVar14,uStack_68)) goto LAB_0c768ef4;
            *(int *)(iVar1 + 0x1c8) = iVar15;
            if (bVar28) goto LAB_0c768efe;
LAB_0c768cc2:
            iVar16 = *(uint *)(iVar1 + 0x20c) + uStack_3c;
            *(int *)(iVar1 + 0x1cc) = iVar16;
            if (CARRY4(*(uint *)(iVar1 + 0x20c),uStack_3c)) goto LAB_0c7694f8;
LAB_0c768cd4:
            bVar28 = CARRY4(*(uint *)(iVar1 + 0x210),uVar23);
            uVar23 = *(uint *)(iVar1 + 0x210) + uVar23;
            *(uint *)(iVar1 + 0x1d0) = uVar23;
            if (!bVar28) goto LAB_0c768ce6;
LAB_0c768f3a:
            *(uint *)(iVar1 + 0x1d0) = uVar23;
            bVar28 = CARRY4(*(uint *)(iVar1 + 0x214),uVar13);
            uVar13 = *(uint *)(iVar1 + 0x214) + uVar13;
            *(uint *)(iVar1 + 0x1d4) = uVar13;
            if (!bVar28) {
LAB_0c768f4e:
              uVar13 = uVar13 + 1;
              bVar28 = CARRY4(*(uint *)(iVar1 + 0x218),uVar12);
              uVar12 = *(uint *)(iVar1 + 0x218) + uVar12;
              *(uint *)(iVar1 + 0x1d4) = uVar13;
              *(uint *)(iVar1 + 0x1d8) = uVar12;
              if (uVar13 == 0) goto joined_r0x0c7695c8;
              if (bVar28) goto LAB_0c768f78;
LAB_0c768d0c:
              bVar28 = CARRY4(uVar9,*(uint *)(iVar1 + 0x21c));
              uVar9 = uVar9 + *(uint *)(iVar1 + 0x21c);
              *(uint *)(iVar1 + 0x1dc) = uVar9;
              if (!bVar28) goto LAB_0c768d1e;
              goto LAB_0c769572;
            }
LAB_0c769600:
            uVar13 = uVar13 + 1;
LAB_0c769536:
            *(uint *)(iVar1 + 0x1d4) = uVar13;
            bVar28 = CARRY4(*(uint *)(iVar1 + 0x218),uVar12);
            uVar12 = *(uint *)(iVar1 + 0x218) + uVar12;
            *(uint *)(iVar1 + 0x1d8) = uVar12;
joined_r0x0c7695c8:
            if (bVar28) {
              uVar12 = uVar12 + 1;
              goto LAB_0c768f78;
            }
            uVar12 = uVar12 + 1;
            bVar28 = CARRY4(*(uint *)(iVar1 + 0x21c),uVar9);
            uVar9 = *(uint *)(iVar1 + 0x21c) + uVar9;
            *(uint *)(iVar1 + 0x1d8) = uVar12;
            *(uint *)(iVar1 + 0x1dc) = uVar9;
            if (uVar12 == 0) goto joined_r0x0c768f8a;
            uVar23 = *(uint *)(iVar1 + 0x1d0);
            if (bVar28) goto LAB_0c769572;
LAB_0c768d1e:
            uStack_3c = *(uint *)(iVar1 + 0x1cc);
            bVar28 = CARRY4(*(uint *)(iVar1 + 0x220),uStack_2c);
            uStack_2c = *(uint *)(iVar1 + 0x220) + uStack_2c;
            uStack_74 = *(uint *)(iVar1 + 0x1c0);
            uStack_68 = *(uint *)(iVar1 + 0x1c4);
            uStack_4c = *(uint *)(iVar1 + 0x1c8);
            *(uint *)(iVar1 + 0x1e0) = uStack_2c;
joined_r0x0c768fe6:
            uStack_34 = uStack_74;
            uStack_30 = uStack_4c;
            if (!bVar28) goto LAB_0c7684f0;
          }
          uStack_74 = uStack_34;
          uStack_4c = uStack_30;
          *(uint *)(iVar1 + 0x1e0) = uStack_2c;
        }
LAB_0c7684f0:
        if (uStack_74 < uStack_5c || uStack_74 == uStack_5c) {
          if (uStack_74 == uStack_5c) {
            iVar15 = 0;
            goto LAB_0c7685c6;
          }
          *(uint *)(iVar1 + 0x1c0) = uStack_74 - uStack_5c;
          if (uStack_50 < uStack_68) {
            uStack_64 = uStack_50 + 1;
            goto LAB_0c768510;
          }
          if (uStack_50 != uStack_68) {
            uStack_64 = uStack_50 + 1;
            goto LAB_0c7685d6;
          }
          *(undefined4 *)(iVar1 + 0x1c4) = 0xffffffff;
          if (uStack_40 < uStack_4c) {
            iVar15 = 1;
            goto LAB_0c7692aa;
          }
          if (uStack_40 != uStack_4c) {
            iVar15 = 1;
            goto LAB_0c768e34;
          }
LAB_0c768e04:
          *(undefined4 *)(iVar1 + 0x1c8) = 0xffffffff;
          if (uStack_44 < uStack_3c) {
            iVar15 = 1;
LAB_0c768e14:
            uStack_58 = uStack_44 + iVar15;
            goto LAB_0c76853e;
          }
          if (uStack_3c != uStack_44) {
            iVar15 = 1;
LAB_0c7691b8:
            uStack_58 = uStack_44 + iVar15;
            goto LAB_0c768600;
          }
LAB_0c768db2:
          *(undefined4 *)(iVar1 + 0x1cc) = 0xffffffff;
          if (uVar23 <= uStack_60) {
            if (uVar23 == uStack_60) goto LAB_0c768ec0;
            iVar15 = 1;
            goto LAB_0c76918a;
          }
          iVar15 = 1;
LAB_0c768dc2:
          uStack_60 = iVar15 + uStack_60;
LAB_0c768618:
          *(uint *)(iVar1 + 0x1d0) = uVar23 - uStack_60;
          uStack_70 = uStack_38;
          if (uStack_38 < uVar13) {
LAB_0c768568:
            *(uint *)(iVar1 + 0x1d4) = uVar13 - uStack_70;
            uStack_6c = uStack_48;
            if (uStack_48 < uVar12) goto LAB_0c768642;
            if (uVar12 == uStack_48) goto LAB_0c769110;
LAB_0c76857c:
            *(uint *)(iVar1 + 0x1d8) = uVar12 - uStack_6c;
            if (uStack_54 < uVar9) {
              uStack_78 = uStack_54 + 1;
              goto LAB_0c76858e;
            }
            if (uVar9 == uStack_54) goto LAB_0c76866a;
            uStack_78 = uStack_54 + 1;
LAB_0c768652:
            *(uint *)(iVar1 + 0x1dc) = uVar9 - uStack_78;
          }
          else {
            if (uVar13 == uStack_38) goto LAB_0c7691c2;
LAB_0c76862c:
            *(uint *)(iVar1 + 0x1d4) = uVar13 - uStack_70;
            if (uStack_48 < uVar12) {
              uStack_6c = uStack_48 + 1;
              goto LAB_0c768642;
            }
            if (uVar12 != uStack_48) {
              uStack_6c = uStack_48 + 1;
              goto LAB_0c76857c;
            }
LAB_0c768ea0:
            *(undefined4 *)(iVar1 + 0x1d8) = 0xffffffff;
            if (uStack_54 < uVar9) {
              iVar15 = 1;
              goto LAB_0c769120;
            }
            if (uVar9 != uStack_54) {
              iVar15 = 1;
              goto LAB_0c768eb6;
            }
LAB_0c76866a:
            *(undefined4 *)(iVar1 + 0x1dc) = 0xffffffff;
          }
          if ((uVar3 < uStack_2c) || (uVar3 != uStack_2c)) {
            iVar15 = 1;
LAB_0c7685a0:
            iVar15 = (uStack_2c - uVar3) - iVar15;
          }
          else {
            iVar15 = -1;
          }
        }
        else {
          iVar15 = uStack_74 - uStack_5c;
LAB_0c7685c6:
          *(int *)(iVar1 + 0x1c0) = iVar15;
          uStack_64 = uStack_50;
          if (uStack_50 < uStack_68) {
LAB_0c768510:
            *(uint *)(iVar1 + 0x1c4) = uStack_68 - uStack_64;
            if (uStack_40 < uStack_4c) goto LAB_0c7685ec;
            if (uStack_40 != uStack_4c) goto LAB_0c768526;
            *(undefined4 *)(iVar1 + 0x1c8) = 0;
joined_r0x0c7691b0:
            if (uStack_44 < uStack_3c) {
              iVar15 = 0;
              goto LAB_0c768e14;
            }
            if (uStack_3c != uStack_44) {
              iVar15 = 0;
              goto LAB_0c7691b8;
            }
LAB_0c76917a:
            *(undefined4 *)(iVar1 + 0x1cc) = 0;
            if (uStack_60 < uVar23) {
              iVar15 = 0;
              goto LAB_0c768dc2;
            }
            if (uVar23 != uStack_60) {
              iVar15 = 0;
LAB_0c76918a:
              uStack_60 = iVar15 + uStack_60;
              goto LAB_0c768552;
            }
LAB_0c76921a:
            *(undefined4 *)(iVar1 + 0x1d0) = 0;
            if (uStack_38 < uVar13) {
              iVar15 = 0;
LAB_0c768ed2:
              uStack_70 = uStack_38 + iVar15;
              goto LAB_0c768568;
            }
            if (uVar13 != uStack_38) {
              iVar15 = 0;
LAB_0c76922c:
              uStack_70 = uStack_38 + iVar15;
              goto LAB_0c76862c;
            }
LAB_0c7691c2:
            *(undefined4 *)(iVar1 + 0x1d4) = 0;
            if (uStack_48 < uVar12) {
              iVar15 = 0;
              goto LAB_0c7691d2;
            }
            if (uVar12 != uStack_48) {
              iVar15 = 0;
LAB_0c768e5a:
              uStack_6c = uStack_48 + iVar15;
              goto LAB_0c76857c;
            }
LAB_0c769110:
            *(undefined4 *)(iVar1 + 0x1d8) = 0;
            if (uStack_54 < uVar9) {
              iVar15 = 0;
LAB_0c769120:
              uStack_78 = uStack_54 + iVar15;
              goto LAB_0c76858e;
            }
            if (uVar9 != uStack_54) {
              iVar15 = 0;
LAB_0c768eb6:
              uStack_78 = uStack_54 + iVar15;
              goto LAB_0c768652;
            }
LAB_0c7685b0:
            *(undefined4 *)(iVar1 + 0x1dc) = 0;
          }
          else {
            if (uStack_50 == uStack_68) {
              iVar15 = 0;
              *(undefined4 *)(iVar1 + 0x1c4) = 0;
              if (uStack_4c <= uStack_40) {
                if (uStack_40 != uStack_4c) {
LAB_0c768e34:
                  uStack_40 = uStack_40 + iVar15;
                  goto LAB_0c768526;
                }
                *(undefined4 *)(iVar1 + 0x1c8) = 0;
                goto joined_r0x0c7691b0;
              }
LAB_0c7692aa:
              uStack_40 = uStack_40 + iVar15;
            }
            else {
LAB_0c7685d6:
              *(uint *)(iVar1 + 0x1c4) = uStack_68 - uStack_64;
              if (uStack_4c <= uStack_40) {
                if (uStack_40 == uStack_4c) goto LAB_0c768e04;
                uStack_40 = uStack_40 + 1;
LAB_0c768526:
                *(uint *)(iVar1 + 0x1c8) = uStack_4c - uStack_40;
                if (uStack_3c <= uStack_44) {
                  if (uStack_3c != uStack_44) {
                    uStack_58 = uStack_44 + 1;
                    goto LAB_0c768600;
                  }
                  goto LAB_0c768db2;
                }
                uStack_58 = uStack_44 + 1;
                goto LAB_0c76853e;
              }
              uStack_40 = uStack_40 + 1;
            }
LAB_0c7685ec:
            *(uint *)(iVar1 + 0x1c8) = uStack_4c - uStack_40;
            uStack_58 = uStack_44;
            if (uStack_44 <= uStack_3c && uStack_3c != uStack_44) {
LAB_0c76853e:
              *(uint *)(iVar1 + 0x1cc) = uStack_3c - uStack_58;
              if (uStack_60 <= uVar23 && uVar23 != uStack_60) goto LAB_0c768618;
              if (uVar23 == uStack_60) goto LAB_0c76921a;
LAB_0c768552:
              *(uint *)(iVar1 + 0x1d0) = uVar23 - uStack_60;
              if (uVar13 <= uStack_38) {
                if (uVar13 == uStack_38) goto LAB_0c768e46;
                uStack_70 = uStack_38 + 1;
                goto LAB_0c76862c;
              }
              uStack_70 = uStack_38 + 1;
              goto LAB_0c768568;
            }
            if (uStack_3c == uStack_44) goto LAB_0c76917a;
LAB_0c768600:
            *(uint *)(iVar1 + 0x1cc) = uStack_3c - uStack_58;
            if (uStack_60 < uVar23) {
              uStack_60 = uStack_60 + 1;
              goto LAB_0c768618;
            }
            if (uVar23 != uStack_60) {
              uStack_60 = uStack_60 + 1;
              goto LAB_0c768552;
            }
LAB_0c768ec0:
            *(undefined4 *)(iVar1 + 0x1d0) = 0xffffffff;
            if (uStack_38 < uVar13) {
              iVar15 = 1;
              goto LAB_0c768ed2;
            }
            if (uVar13 != uStack_38) {
              iVar15 = 1;
              goto LAB_0c76922c;
            }
LAB_0c768e46:
            *(undefined4 *)(iVar1 + 0x1d4) = 0xffffffff;
            if (uVar12 <= uStack_48) {
              if (uVar12 == uStack_48) goto LAB_0c768ea0;
              iVar15 = 1;
              goto LAB_0c768e5a;
            }
            iVar15 = 1;
LAB_0c7691d2:
            uStack_6c = uStack_48 + iVar15;
LAB_0c768642:
            *(uint *)(iVar1 + 0x1d8) = uVar12 - uStack_6c;
            uStack_78 = uStack_54;
            if (uVar9 <= uStack_54) {
              if (uVar9 != uStack_54) goto LAB_0c768652;
              goto LAB_0c7685b0;
            }
LAB_0c76858e:
            *(uint *)(iVar1 + 0x1dc) = uVar9 - uStack_78;
          }
          if ((uVar3 < uStack_2c) || (uVar3 != uStack_2c)) {
            iVar15 = 0;
            goto LAB_0c7685a0;
          }
          iVar15 = 0;
        }
        *(int *)(iVar1 + 0x1e0) = iVar15;
        goto LAB_0c767450;
      }
      if (uStack_8c < uStack_4c) goto LAB_0c767f24;
      if (uStack_4c < uStack_8c) goto LAB_0c768338;
      if (uStack_30 < uStack_50) goto LAB_0c767f24;
      if (uStack_50 < uStack_30) goto LAB_0c768338;
      if (uStack_34 < uStack_54) goto LAB_0c767f24;
      if (uStack_54 < uStack_34) goto LAB_0c768338;
      if (uStack_38 < uStack_58) goto LAB_0c767f24;
      if (uStack_58 < uStack_38) goto LAB_0c768338;
      if (uStack_3c < uStack_5c) goto LAB_0c767f24;
      if (uStack_5c < uStack_3c) goto LAB_0c768338;
      if (uStack_40 < uStack_60) goto LAB_0c767f24;
      if (uStack_60 < uStack_40) goto LAB_0c768338;
      if (uStack_6c <= uStack_64) {
        if (uStack_6c < uStack_64) {
          if (uStack_44 <= uStack_48) {
            if (uStack_48 != uStack_44) {
              *(uint *)(iVar1 + 0x140) = uStack_44 - uStack_48;
              goto LAB_0c768694;
            }
            *(undefined4 *)(iVar1 + 0x140) = 0;
            goto LAB_0c768698;
          }
          *(uint *)(iVar1 + 0x140) = uStack_44 - uStack_48;
          *(uint *)(iVar1 + 0x144) = uStack_64 - uStack_6c;
          goto LAB_0c769154;
        }
        if (uStack_44 < uStack_48) {
          *(uint *)(iVar1 + 0x100) = uStack_48 - uStack_44;
          *(undefined4 *)(iVar1 + 0x104) = 0;
          goto LAB_0c768882;
        }
        if (uStack_48 < uStack_44) {
          *(uint *)(iVar1 + 0x140) = uStack_44 - uStack_48;
          goto LAB_0c769240;
        }
        *(undefined4 *)(iVar1 + 0x100) = 0;
        goto LAB_0c767b72;
      }
      if (uStack_48 <= uStack_44) {
        if (uStack_48 != uStack_44) {
          *(uint *)(iVar1 + 0x100) = uStack_48 - uStack_44;
          goto LAB_0c7680bc;
        }
        *(undefined4 *)(iVar1 + 0x100) = 0;
        goto LAB_0c767f3e;
      }
      *(uint *)(iVar1 + 0x100) = uStack_48 - uStack_44;
      *(uint *)(iVar1 + 0x104) = uStack_6c - uStack_64;
LAB_0c768882:
      iVar15 = 0;
      *(undefined4 *)(iVar1 + 0x108) = 0;
      if (uStack_5c <= uStack_3c) {
        if (uStack_5c != uStack_3c) {
LAB_0c768896:
          uStack_3c = uStack_3c + iVar15;
LAB_0c767ba0:
          *(uint *)(iVar1 + 0x10c) = uStack_5c - uStack_3c;
          if (uStack_58 <= uStack_38) {
            if (uStack_58 == uStack_38) goto LAB_0c767dc4;
            uStack_38 = uStack_38 + 1;
            goto LAB_0c767f88;
          }
          uStack_38 = uStack_38 + 1;
          goto LAB_0c767bba;
        }
LAB_0c768a32:
        *(undefined4 *)(iVar1 + 0x10c) = 0;
        if (uStack_38 < uStack_58) {
          iVar15 = 0;
          goto LAB_0c769030;
        }
        if (uStack_58 != uStack_38) {
          iVar15 = 0;
          goto LAB_0c768a44;
        }
LAB_0c768a10:
        *(undefined4 *)(iVar1 + 0x110) = 0;
        if (uStack_34 < uStack_54) {
          iVar15 = 0;
LAB_0c768a22:
          uStack_34 = uStack_34 + iVar15;
          goto LAB_0c767fa2;
        }
        if (uStack_54 != uStack_34) {
          iVar15 = 0;
LAB_0c768c94:
          uStack_34 = uStack_34 + iVar15;
          goto LAB_0c767bd2;
        }
LAB_0c7688d2:
        *(undefined4 *)(iVar1 + 0x114) = 0;
        if (uStack_30 < uStack_50) {
          iVar15 = 0;
LAB_0c7688e4:
          uStack_30 = uStack_30 + iVar15;
          goto LAB_0c767bec;
        }
        if (uStack_50 == uStack_30) goto LAB_0c7689d2;
        iVar15 = 0;
LAB_0c768ca4:
        uStack_30 = uStack_30 + iVar15;
LAB_0c767fba:
        *(uint *)(iVar1 + 0x118) = uStack_50 - uStack_30;
        if (uStack_4c <= uStack_8c) {
          if (uStack_4c == uStack_8c) goto LAB_0c767e06;
          uStack_8c = uStack_8c + 1;
LAB_0c767c04:
          *(uint *)(iVar1 + 0x11c) = uStack_4c - uStack_8c;
          goto joined_r0x0c767c12;
        }
        uStack_8c = uStack_8c + 1;
        goto LAB_0c767fd4;
      }
LAB_0c7688c8:
      uStack_3c = uStack_3c + iVar15;
LAB_0c767f70:
      *(uint *)(iVar1 + 0x10c) = uStack_5c - uStack_3c;
      if (uStack_38 < uStack_58) {
LAB_0c767bba:
        *(uint *)(iVar1 + 0x110) = uStack_58 - uStack_38;
        if (uStack_54 <= uStack_34) {
          if (uStack_54 == uStack_34) goto LAB_0c7688d2;
          goto LAB_0c767bd2;
        }
LAB_0c767fa2:
        *(uint *)(iVar1 + 0x114) = uStack_54 - uStack_34;
        if (uStack_30 < uStack_50) goto LAB_0c767bec;
        if (uStack_50 != uStack_30) goto LAB_0c767fba;
LAB_0c7689d2:
        *(undefined4 *)(iVar1 + 0x118) = 0;
        if (uStack_8c < uStack_4c) {
          iVar15 = 0;
          goto LAB_0c7689e4;
        }
        if (uStack_4c != uStack_8c) {
          iVar15 = 0;
          goto LAB_0c768c74;
        }
      }
      else {
        if (uStack_58 == uStack_38) goto LAB_0c768a10;
LAB_0c767f88:
        *(uint *)(iVar1 + 0x110) = uStack_58 - uStack_38;
        if (uStack_34 < uStack_54) {
          uStack_34 = uStack_34 + 1;
          goto LAB_0c767fa2;
        }
        if (uStack_54 == uStack_34) goto LAB_0c767dda;
        uStack_34 = uStack_34 + 1;
LAB_0c767bd2:
        *(uint *)(iVar1 + 0x114) = uStack_54 - uStack_34;
        if (uStack_50 <= uStack_30) {
          if (uStack_50 == uStack_30) goto LAB_0c767df0;
          uStack_30 = uStack_30 + 1;
          goto LAB_0c767fba;
        }
        uStack_30 = uStack_30 + 1;
LAB_0c767bec:
        *(uint *)(iVar1 + 0x118) = uStack_50 - uStack_30;
        if (uStack_8c < uStack_4c) goto LAB_0c767fd4;
        if (uStack_4c != uStack_8c) goto LAB_0c767c04;
      }
      *(undefined4 *)(iVar1 + 0x11c) = 0;
joined_r0x0c767ff2:
      if ((uVar23 < uStack_68) || (uStack_68 != uVar23)) {
        iVar15 = 0;
LAB_0c767c18:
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
LAB_0c7681ea:
      *(uint *)(iVar1 + 0x180) = *(uint *)(iVar1 + 0x200) + uStack_5c;
      uVar12 = *(uint *)(iVar1 + 0x204);
      iVar15 = uVar12 + uStack_4c;
      bVar28 = CARRY4(*(uint *)(iVar1 + 0x208),uStack_3c);
      iVar16 = *(uint *)(iVar1 + 0x208) + uStack_3c;
      if (CARRY4(*(uint *)(iVar1 + 0x200),uStack_5c)) {
        iVar15 = iVar15 + 1;
        if (CARRY4(uVar12,uStack_4c)) goto LAB_0c768232;
        *(int *)(iVar1 + 0x184) = iVar15;
        *(int *)(iVar1 + 0x188) = iVar16;
        if (iVar15 == 0) {
          if (!bVar28) goto LAB_0c768ade;
          iVar16 = iVar16 + 1;
        }
        else if (!bVar28) goto LAB_0c768b9e;
LAB_0c768240:
        *(int *)(iVar1 + 0x188) = iVar16;
        bVar28 = CARRY4(*(uint *)(iVar1 + 0x20c),uStack_2c);
        iVar15 = *(uint *)(iVar1 + 0x20c) + uStack_2c;
        *(int *)(iVar1 + 0x18c) = iVar15;
joined_r0x0c769054:
        if (bVar28) {
          iVar15 = iVar15 + 1;
LAB_0c768b02:
          *(int *)(iVar1 + 0x18c) = iVar15;
          bVar28 = CARRY4(*(uint *)(iVar1 + 0x210),uVar23);
          uVar23 = *(uint *)(iVar1 + 0x210) + uVar23;
          *(uint *)(iVar1 + 400) = uVar23;
joined_r0x0c76905e:
          if (bVar28) {
            uVar23 = uVar23 + 1;
            goto LAB_0c76827c;
          }
          iVar15 = uVar23 + 1;
          bVar28 = CARRY4(uStack_38,*(uint *)(iVar1 + 0x214));
          uStack_38 = uStack_38 + *(uint *)(iVar1 + 0x214);
          uVar23 = (uint)bVar28;
          *(int *)(iVar1 + 400) = iVar15;
          *(uint *)(iVar1 + 0x194) = uStack_38;
          if (iVar15 != 0) {
            if (uVar23 == 0) goto LAB_0c768bd0;
            goto LAB_0c768b44;
          }
          if (uVar23 != 0) goto LAB_0c76904e;
LAB_0c768292:
          uStack_38 = uStack_38 + 1;
          bVar28 = CARRY4(uStack_48,*(uint *)(iVar1 + 0x218));
          uStack_48 = uStack_48 + *(uint *)(iVar1 + 0x218);
          *(uint *)(iVar1 + 0x194) = uStack_38;
          *(uint *)(iVar1 + 0x198) = uStack_48;
          if (uStack_38 == 0) goto joined_r0x0c76903c;
          if (!bVar28) goto LAB_0c768be6;
LAB_0c7682b8:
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
          if (iVar15 + 1 == 0) goto joined_r0x0c76905e;
          if (!bVar28) goto LAB_0c768bc0;
LAB_0c76827c:
          *(uint *)(iVar1 + 400) = uVar23;
          bVar28 = CARRY4(uStack_38,*(uint *)(iVar1 + 0x214));
          uStack_38 = uStack_38 + *(uint *)(iVar1 + 0x214);
          *(uint *)(iVar1 + 0x194) = uStack_38;
          if (!bVar28) goto LAB_0c768292;
LAB_0c76904e:
          uStack_38 = uStack_38 + 1;
LAB_0c768b44:
          *(uint *)(iVar1 + 0x194) = uStack_38;
          bVar28 = CARRY4(uStack_48,*(uint *)(iVar1 + 0x218));
          uStack_48 = uStack_48 + *(uint *)(iVar1 + 0x218);
          *(uint *)(iVar1 + 0x198) = uStack_48;
joined_r0x0c76903c:
          if (bVar28) {
            uStack_48 = uStack_48 + 1;
            goto LAB_0c7682b8;
          }
          uStack_48 = uStack_48 + 1;
          bVar28 = CARRY4(uStack_54,*(uint *)(iVar1 + 0x21c));
          uStack_54 = uStack_54 + *(uint *)(iVar1 + 0x21c);
          *(uint *)(iVar1 + 0x198) = uStack_48;
          *(uint *)(iVar1 + 0x19c) = uStack_54;
          if (uStack_48 != 0) {
            uVar23 = *(uint *)(iVar1 + 400);
            goto joined_r0x0c768b80;
          }
        }
        if (bVar28) {
          uVar23 = *(uint *)(iVar1 + 400);
          uStack_54 = uStack_54 + 1;
          goto LAB_0c769078;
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
          if (bVar28) goto LAB_0c7690e8;
          goto LAB_0c767cec;
        }
        uVar23 = *(uint *)(iVar1 + 400);
        *(uint *)(iVar1 + 0x1a0) = uVar3;
joined_r0x0c76908a:
        if (!bVar28) {
          uStack_3c = *(uint *)(iVar1 + 0x188);
          uStack_4c = *(uint *)(iVar1 + 0x184);
          uStack_2c = *(uint *)(iVar1 + 0x18c);
          uVar3 = uVar3 + 1;
          uStack_5c = *(uint *)(iVar1 + 0x180);
          *(uint *)(iVar1 + 0x1a0) = uVar3;
          goto LAB_0c767cec;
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
LAB_0c768232:
          *(int *)(iVar1 + 0x184) = iVar15;
          *(int *)(iVar1 + 0x188) = iVar16;
          if (bVar28) {
            iVar16 = iVar16 + 1;
            goto LAB_0c768240;
          }
LAB_0c768ade:
          *(int *)(iVar1 + 0x188) = iVar16 + 1;
          bVar28 = CARRY4(*(uint *)(iVar1 + 0x20c),uStack_2c);
          iVar15 = *(uint *)(iVar1 + 0x20c) + uStack_2c;
          *(int *)(iVar1 + 0x18c) = iVar15;
          if (iVar16 + 1 != 0) goto joined_r0x0c768b00;
          goto joined_r0x0c769054;
        }
        *(int *)(iVar1 + 0x188) = iVar16;
        if (bVar28) goto LAB_0c768240;
LAB_0c768b9e:
        bVar28 = CARRY4(*(uint *)(iVar1 + 0x20c),uStack_2c);
        iVar15 = *(uint *)(iVar1 + 0x20c) + uStack_2c;
        *(int *)(iVar1 + 0x18c) = iVar15;
joined_r0x0c768b00:
        if (bVar28) goto LAB_0c768b02;
        bVar28 = CARRY4(*(uint *)(iVar1 + 0x210),uVar23);
        uVar23 = *(uint *)(iVar1 + 0x210) + uVar23;
        *(uint *)(iVar1 + 400) = uVar23;
        if (bVar28) goto LAB_0c76827c;
LAB_0c768bc0:
        bVar28 = CARRY4(*(uint *)(iVar1 + 0x214),uStack_38);
        uStack_38 = *(uint *)(iVar1 + 0x214) + uStack_38;
        *(uint *)(iVar1 + 0x194) = uStack_38;
        if (bVar28) goto LAB_0c768b44;
LAB_0c768bd0:
        bVar28 = CARRY4(uStack_48,*(uint *)(iVar1 + 0x218));
        uStack_48 = uStack_48 + *(uint *)(iVar1 + 0x218);
        *(uint *)(iVar1 + 0x198) = uStack_48;
        if (bVar28) goto LAB_0c7682b8;
        uVar23 = *(uint *)(iVar1 + 400);
LAB_0c768be6:
        bVar28 = CARRY4(uStack_54,*(uint *)(iVar1 + 0x21c));
        uStack_54 = uStack_54 + *(uint *)(iVar1 + 0x21c);
        *(uint *)(iVar1 + 0x19c) = uStack_54;
joined_r0x0c768b80:
        if (bVar28) {
LAB_0c769078:
          *(uint *)(iVar1 + 0x19c) = uStack_54;
          bVar28 = CARRY4(uVar3,*(uint *)(iVar1 + 0x220));
          uVar3 = uVar3 + *(uint *)(iVar1 + 0x220);
          *(uint *)(iVar1 + 0x1a0) = uVar3;
          goto joined_r0x0c76908a;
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
        if (!bVar28) goto LAB_0c767cec;
      }
LAB_0c7690e8:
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
          goto LAB_0c7681ea;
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
            goto LAB_0c7681ea;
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
              goto LAB_0c7681ea;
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
                goto LAB_0c7681ea;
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
                  goto LAB_0c7681ea;
                }
                uStack_30 = *(uint *)(iVar1 + 0x1c8);
                uStack_74 = *(uint *)(iVar1 + 0x1c4);
                if (uStack_30 < uStack_3c) {
                  uStack_34 = *(uint *)(iVar1 + 0x1c0);
                }
                else {
                  if (uStack_3c < uStack_30) {
LAB_0c7681e4:
                    uStack_34 = *(uint *)(iVar1 + 0x1c0);
                    goto LAB_0c7681ea;
                  }
                  if (uStack_74 < uStack_4c) {
                    uStack_34 = *(uint *)(iVar1 + 0x1c0);
                  }
                  else {
                    if (uStack_4c < uStack_74) goto LAB_0c7681e4;
                    uStack_34 = *(uint *)(iVar1 + 0x1c0);
                    if (uStack_5c < uStack_34) goto LAB_0c7681ea;
                  }
                }
              }
            }
          }
        }
      }
    }
LAB_0c767cec:
    if (uStack_34 < uStack_5c) {
      *(uint *)(iVar1 + 0x180) = uStack_5c - uStack_34;
      if (uStack_74 < uStack_4c) goto LAB_0c767d0a;
      if (uStack_4c != uStack_74) goto LAB_0c76800c;
LAB_0c7687d0:
      iVar15 = 0;
      *(undefined4 *)(iVar1 + 0x184) = 0;
      if (uStack_30 < uStack_3c) {
LAB_0c768854:
        uStack_64 = uStack_30 + iVar15;
LAB_0c768026:
        *(uint *)(iVar1 + 0x188) = uStack_3c - uStack_64;
        if (uStack_60 < uStack_2c) {
LAB_0c767d38:
          *(uint *)(iVar1 + 0x18c) = uStack_2c - uStack_60;
          uStack_70 = uStack_58;
          if (uStack_58 < uVar23) goto LAB_0c768052;
          if (uVar23 != uStack_58) goto LAB_0c767d4e;
        }
        else {
          if (uStack_2c != uStack_60) goto LAB_0c76803c;
LAB_0c7689b8:
          *(undefined4 *)(iVar1 + 0x18c) = 0;
          if (uStack_58 < uVar23) {
            iVar15 = 0;
            goto LAB_0c7689c8;
          }
          if (uVar23 != uStack_58) {
            iVar15 = 0;
            goto LAB_0c768c84;
          }
        }
        *(undefined4 *)(iVar1 + 400) = 0;
        if (uStack_6c < uStack_38) {
          iVar15 = 0;
LAB_0c768928:
          uStack_6c = uStack_6c + iVar15;
          goto LAB_0c767d62;
        }
        if (uStack_38 != uStack_6c) {
          iVar15 = 0;
LAB_0c768c4a:
          uStack_6c = uStack_6c + iVar15;
LAB_0c768066:
          *(uint *)(iVar1 + 0x194) = uStack_38 - uStack_6c;
joined_r0x0c768774:
          if (uStack_7c < uStack_48) {
            uStack_7c = uStack_7c + 1;
            goto LAB_0c76807c;
          }
          if (uStack_48 == uStack_7c) {
LAB_0c7681b8:
            *(undefined4 *)(iVar1 + 0x198) = 0xffffffff;
            if (uStack_78 < uStack_54) {
              iVar15 = 1;
              goto LAB_0c7688fc;
            }
            if (uStack_54 != uStack_78) {
              iVar15 = 1;
              goto LAB_0c768c66;
            }
            goto LAB_0c7681ca;
          }
          *(uint *)(iVar1 + 0x198) = uStack_48 - (uStack_7c + 1);
          if (uStack_54 <= uStack_78) goto LAB_0c768792;
          goto LAB_0c767d86;
        }
LAB_0c768904:
        *(undefined4 *)(iVar1 + 0x194) = 0;
        if (uStack_48 <= uStack_7c) {
          if (uStack_48 != uStack_7c) {
            iVar15 = 0;
            goto LAB_0c768c58;
          }
          goto LAB_0c7688ee;
        }
        iVar15 = 0;
LAB_0c768912:
        uStack_7c = iVar15 + uStack_7c;
LAB_0c76807c:
        *(uint *)(iVar1 + 0x198) = uStack_48 - uStack_7c;
        if (uStack_78 < uStack_54) goto LAB_0c767d8c;
        if (uStack_54 != uStack_78) goto LAB_0c768090;
      }
      else {
        if (uStack_30 == uStack_3c) {
          *(undefined4 *)(iVar1 + 0x188) = 0;
          if (uStack_60 < uStack_2c) goto LAB_0c769454;
LAB_0c768a5c:
          if (uStack_2c == uStack_60) goto LAB_0c7689b8;
          iVar15 = 0;
LAB_0c768a60:
          uStack_60 = uStack_60 + iVar15;
        }
        else {
LAB_0c7687e4:
          uStack_64 = uStack_30 + iVar15;
LAB_0c767d22:
          *(uint *)(iVar1 + 0x188) = uStack_3c - uStack_64;
          if (uStack_60 < uStack_2c) {
            uStack_60 = uStack_60 + 1;
            goto LAB_0c767d38;
          }
          if (uStack_2c == uStack_60) goto LAB_0c768180;
          uStack_60 = uStack_60 + 1;
        }
LAB_0c76803c:
        *(uint *)(iVar1 + 0x18c) = uStack_2c - uStack_60;
        if (uStack_58 < uVar23) {
          uStack_70 = uStack_58 + 1;
LAB_0c768052:
          *(uint *)(iVar1 + 400) = uVar23 - uStack_70;
          if (uStack_38 <= uStack_6c) {
            if (uStack_38 != uStack_6c) goto LAB_0c768066;
            goto LAB_0c768904;
          }
        }
        else {
          if (uVar23 == uStack_58) goto LAB_0c768194;
          uStack_70 = uStack_58 + 1;
LAB_0c767d4e:
          *(uint *)(iVar1 + 400) = uVar23 - uStack_70;
          if (uStack_38 <= uStack_6c) {
            if (uStack_38 == uStack_6c) goto LAB_0c7681a6;
            *(uint *)(iVar1 + 0x194) = uStack_38 - (uStack_6c + 1);
            goto joined_r0x0c768774;
          }
          uStack_6c = uStack_6c + 1;
        }
LAB_0c767d62:
        *(uint *)(iVar1 + 0x194) = uStack_38 - uStack_6c;
        if (uStack_7c < uStack_48) goto LAB_0c76807c;
        if (uStack_48 != uStack_7c) goto LAB_0c767d76;
LAB_0c7688ee:
        *(undefined4 *)(iVar1 + 0x198) = 0;
        if (uStack_78 < uStack_54) {
          iVar15 = 0;
LAB_0c7688fc:
          uStack_78 = iVar15 + uStack_78;
          goto LAB_0c767d8c;
        }
        if (uStack_54 != uStack_78) {
          iVar15 = 0;
LAB_0c768c66:
          uStack_78 = iVar15 + uStack_78;
          goto LAB_0c768090;
        }
      }
      *(undefined4 *)(iVar1 + 0x19c) = 0;
joined_r0x0c767db8:
      if ((uVar9 < uVar3) || (uVar9 != uVar3)) {
        iVar15 = 0;
LAB_0c767d9e:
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
LAB_0c767d0a:
          *(uint *)(iVar1 + 0x184) = uStack_4c - uStack_74;
          uStack_64 = uStack_30;
          if (uStack_30 < uStack_3c) goto LAB_0c768026;
          if (uStack_30 != uStack_3c) goto LAB_0c767d22;
          *(undefined4 *)(iVar1 + 0x188) = 0;
          if (uStack_2c <= uStack_60) goto LAB_0c768a5c;
LAB_0c769454:
          iVar15 = 0;
        }
        else {
          if (uStack_4c != uStack_74) {
            uStack_74 = uStack_74 + 1;
            goto LAB_0c76800c;
          }
          *(undefined4 *)(iVar1 + 0x184) = 0xffffffff;
          if (uStack_30 < uStack_3c) {
            iVar15 = 1;
            goto LAB_0c768854;
          }
          if (uStack_30 != uStack_3c) {
            iVar15 = 1;
            goto LAB_0c7687e4;
          }
          *(undefined4 *)(iVar1 + 0x188) = 0xffffffff;
          if (uStack_2c <= uStack_60) goto LAB_0c76817c;
LAB_0c76913a:
          iVar15 = 1;
        }
        uStack_60 = uStack_60 + iVar15;
        goto LAB_0c767d38;
      }
      *(undefined4 *)(iVar1 + 0x180) = 0;
      if (uStack_74 < uStack_4c) goto LAB_0c767d0a;
      if (uStack_4c == uStack_74) goto LAB_0c7687d0;
LAB_0c76800c:
      *(uint *)(iVar1 + 0x184) = uStack_4c - uStack_74;
      if (uStack_30 < uStack_3c) {
        uStack_64 = uStack_30 + 1;
        goto LAB_0c768026;
      }
      if (uStack_30 != uStack_3c) {
        uStack_64 = uStack_30 + 1;
        goto LAB_0c767d22;
      }
      *(undefined4 *)(iVar1 + 0x188) = 0xffffffff;
      if (uStack_60 < uStack_2c) goto LAB_0c76913a;
LAB_0c76817c:
      if (uStack_2c != uStack_60) {
        iVar15 = 1;
        goto LAB_0c768a60;
      }
LAB_0c768180:
      *(undefined4 *)(iVar1 + 0x18c) = 0xffffffff;
      if (uStack_58 < uVar23) {
        iVar15 = 1;
LAB_0c7689c8:
        uStack_70 = uStack_58 + iVar15;
        goto LAB_0c768052;
      }
      if (uVar23 != uStack_58) {
        iVar15 = 1;
LAB_0c768c84:
        uStack_70 = uStack_58 + iVar15;
        goto LAB_0c767d4e;
      }
LAB_0c768194:
      *(undefined4 *)(iVar1 + 400) = 0xffffffff;
      if (uStack_6c < uStack_38) {
        iVar15 = 1;
        goto LAB_0c768928;
      }
      if (uStack_38 != uStack_6c) {
        iVar15 = 1;
        goto LAB_0c768c4a;
      }
LAB_0c7681a6:
      *(undefined4 *)(iVar1 + 0x194) = 0xffffffff;
      if (uStack_7c < uStack_48) {
        iVar15 = 1;
        goto LAB_0c768912;
      }
      if (uStack_48 == uStack_7c) goto LAB_0c7681b8;
      iVar15 = 1;
LAB_0c768c58:
      uStack_7c = iVar15 + uStack_7c;
LAB_0c767d76:
      *(uint *)(iVar1 + 0x198) = uStack_48 - uStack_7c;
      if (uStack_78 < uStack_54) {
LAB_0c767d86:
        uStack_78 = uStack_78 + 1;
LAB_0c767d8c:
        *(uint *)(iVar1 + 0x19c) = uStack_54 - uStack_78;
        goto joined_r0x0c767db8;
      }
LAB_0c768792:
      if (uStack_54 == uStack_78) {
LAB_0c7681ca:
        *(undefined4 *)(iVar1 + 0x19c) = 0xffffffff;
      }
      else {
        uStack_78 = uStack_78 + 1;
LAB_0c768090:
        *(uint *)(iVar1 + 0x19c) = uStack_54 - uStack_78;
      }
      if ((uVar9 < uVar3) || (uVar9 != uVar3)) {
        iVar15 = 1;
        goto LAB_0c767d9e;
      }
      iVar15 = -1;
    }
    *(int *)(iVar1 + 0x1a0) = iVar15;
  } while( true );
}


