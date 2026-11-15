//  @ 0xc30d110  (thumb)

undefined4 FUN_0c30d110(void)

{
  bool bVar1;
  undefined4 uVar2;
  uint *puVar3;
  int iVar4;
  char *pcVar5;
  byte *pbVar6;
  byte *pbVar7;
  int *piVar8;
  int iVar9;
  undefined4 extraout_r1;
  byte *pbVar10;
  undefined4 uVar11;
  byte bVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  undefined4 unaff_r4;
  uint *puVar17;
  int iVar18;
  int *piVar19;
  uint uVar20;
  int unaff_r7;
  int unaff_r11;
  int iVar21;
  bool bVar22;
  bool bVar23;
  undefined8 uVar24;
  
  *(undefined4 *)(unaff_r7 + 0xc) = unaff_r4;
  iVar18 = 0;
  *(undefined4 *)(unaff_r11 + 0x118) = 0;
  uVar2 = FUN_0c307b3a();
  puVar17 = *(uint **)(unaff_r11 + 0x13c);
  uVar20 = *(uint *)(unaff_r11 + 0xf4);
  *(undefined4 *)(unaff_r7 + 0x24) = uVar2;
  for (; uVar20 <= *(uint *)(unaff_r11 + 0xf8); uVar20 = uVar20 + 1) {
    FUN_0c302484();
    *puVar17 = *puVar17 & 0xfff00000;
    func_0x0c46a8b8();
    *(byte *)((int)puVar17 + 2) =
         *(byte *)((int)puVar17 + 2) & 0xf | (byte)((*(byte *)(unaff_r7 + 0x33) & 0xf) << 4);
    uVar16 = *(uint *)(unaff_r7 + 0x34);
    puVar17[1] = uVar16;
    if (uVar16 == 0x21) {
      iVar15 = 7;
      bVar12 = *(byte *)((int)puVar17 + 2);
LAB_0c30d1ae:
      *(byte *)((int)puVar17 + 2) = bVar12 & 0xf | (byte)(iVar15 << 4);
    }
    else if (uVar16 == 0xffff0000) {
      iVar15 = 9;
      bVar12 = *(byte *)((int)puVar17 + 2);
      goto LAB_0c30d1ae;
    }
    bVar12 = *(byte *)((int)puVar17 + 2) & 0xf0;
    if (bVar12 == 0x70) {
      *(int *)(unaff_r11 + 0x118) = *(int *)(unaff_r11 + 0x118) + 1;
    }
    else if (bVar12 == 0x90) {
      func_0x0c06b0e8(6,0x2c6f3b2b,uVar20);
    }
    else if (bVar12 == 0x30) {
      *(int *)(unaff_r11 + 0x14c) = *(int *)(unaff_r11 + 0x14c) + 1;
      *(int *)(unaff_r11 + 0xd70) = *(int *)(unaff_r11 + 0xd70) + *(int *)(unaff_r11 + 0xc);
    }
    else if ((bVar12 == 0x20) && (*(int *)(unaff_r7 + 0x34) - 0x1000U < 0xefffef00)) {
      iVar15 = *(int *)(unaff_r7 + 0x20);
      *(int *)(*(int *)(unaff_r7 + 0x20) + iVar18 * 8) = *(int *)(unaff_r7 + 0x34);
      *(uint *)(iVar15 + iVar18 * 8 + 4) = uVar20;
      iVar18 = iVar18 + 1;
      if (*(uint *)(unaff_r11 + 0xe1c) <= *(uint *)(unaff_r7 + 0x34)) {
        *(uint *)(unaff_r11 + 0xe1c) = *(uint *)(unaff_r7 + 0x34);
      }
    }
    puVar17 = puVar17 + 2;
  }
  func_0x0c06b0e8(6,0x2c6f3b43,iVar18);
  func_0x0c065434(*(undefined4 *)(unaff_r7 + 0x20),iVar18,8,&UNK_0c386cb9);
  *(int *)(unaff_r7 + 0x18) = iVar18 + -1;
  do {
    if (*(int *)(unaff_r7 + 0x18) == -1) {
      bVar1 = false;
      break;
    }
    iVar15 = *(int *)(*(int *)(unaff_r7 + 0x20) + 4 + *(int *)(unaff_r7 + 0x18) * 8);
    puVar17 = (uint *)FUN_0c307ac8();
    *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r11 + 0xe38);
    puVar3 = (uint *)FUN_0c307ac8();
    *(int *)(unaff_r7 + 8) = *(int *)(unaff_r11 + 0xc0) + -0x10;
    iVar18 = FUN_0c307b3a();
    *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r11 + 0xe34);
    iVar9 = 0;
    iVar21 = *(int *)(unaff_r7 + 0x14) * 0xc;
    *(int *)(unaff_r7 + 4) = *(int *)(unaff_r11 + 0xc) * iVar15 + *(int *)(unaff_r7 + 0x14);
    *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x28);
    do {
      iVar14 = *(int *)(unaff_r7 + 8);
      if (iVar21 <= *(int *)(unaff_r7 + 8)) {
        iVar14 = iVar21;
      }
      iVar4 = FUN_0c307c18();
      iVar9 = iVar9 + 1;
      *(int *)(unaff_r7 + 0x2c) = iVar4;
      if ((*(int *)(unaff_r7 + 0x58) != iVar9) || (*(int *)(unaff_r7 + 0x54) != 0x10)) {
LAB_0c30d3c8:
        iVar13 = 0;
LAB_0c30d3ca:
        *(int *)(unaff_r7 + 0x2c) = iVar13;
        break;
      }
      iVar13 = *(int *)(unaff_r7 + 0x50);
      if (iVar13 == 0) goto LAB_0c30d3ca;
      if ((2 < *(byte *)(unaff_r7 + 0x60)) || (*(int *)(unaff_r7 + 0x5c) != iVar14 + 0x10))
      goto LAB_0c30d3c8;
      if (iVar4 != 1) break;
      if (*(int *)(unaff_r7 + 0x28) == *(int *)(unaff_r11 + 0xe38)) {
        addIntervalHandler();
        *puVar3 = *puVar3 & 0xfff003ff | (((*puVar3 << 0xc) >> 0x16) + 1 & 0x3ff) << 10;
      }
      func_0x0c4349f0(unaff_r7 + 0x40,iVar18,0x10);
      func_0x0c4349f0(*(undefined4 *)(unaff_r7 + 0x10),iVar18 + 0x10,iVar14);
      iVar21 = iVar21 - iVar14;
      *(int *)(unaff_r7 + 0x10) = *(int *)(unaff_r7 + 0x10) + iVar14;
    } while (0 < iVar21);
    FUN_0c307b8a();
    if (*(int *)(unaff_r7 + 0x2c) == 1) {
      if ((*(int *)(unaff_r7 + 0x40) == 1) && (*(uint *)(unaff_r7 + 0x48) == puVar3[1])) {
        iVar18 = 0;
        for (pbVar6 = *(byte **)(unaff_r11 + 0xe38);
            0 < (int)(*(byte **)(unaff_r11 + 0xe38) +
                     (*(int *)(unaff_r11 + 0xe34) * 0xc - (int)pbVar6)); pbVar6 = pbVar6 + 1) {
          iVar18 = iVar18 + (uint)*pbVar6;
        }
        uVar20 = (uint)(*(int *)(unaff_r7 + 0x4c) == iVar18);
      }
      else {
        uVar20 = 0;
      }
      *(uint *)(unaff_r7 + 0x2c) = uVar20;
    }
    if ((*(int *)(unaff_r7 + 0x28) == *(int *)(unaff_r11 + 0xe38)) &&
       (*(int *)(unaff_r7 + 0x2c) == 1)) {
      *(byte *)((int)puVar3 + 3) = *(byte *)((int)puVar3 + 3) | 0x40;
LAB_0c30d3a0:
      iVar18 = *(int *)(unaff_r11 + 0xe34);
    }
    else {
      if (*(int *)(unaff_r7 + 0x2c) != 0) goto LAB_0c30d3a0;
      iVar18 = *(int *)(unaff_r11 + 0xc);
    }
    bVar22 = false;
    *(int *)(unaff_r7 + 0x28) = iVar18 + -1;
    do {
      bVar12 = *(byte *)((int)puVar17 + 2) & 0xf0;
      if ((*(int *)(unaff_r7 + 0x28) < 0) || ((bVar12 != 0x20 && (bVar12 != 0x40)))) {
        bVar1 = false;
        break;
      }
      iVar18 = *(int *)(unaff_r11 + 0xc) * iVar15 + *(int *)(unaff_r7 + 0x28);
      if (*(int *)(unaff_r7 + 0x2c) == 0) {
LAB_0c30d3f8:
        FUN_0c307c18();
        *(int *)(unaff_r11 + 0xe94) = *(int *)(unaff_r11 + 0xe94) + 1;
      }
      else {
        if (*(int *)(unaff_r7 + 0x28) < *(int *)(unaff_r11 + 0xe34)) {
          iVar14 = *(int *)(unaff_r7 + 0x28) * 0xc;
          iVar21 = *(int *)(unaff_r11 + 0xe38);
          iVar9 = iVar21 + iVar14;
          *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(iVar9 + 4);
          *(undefined4 *)(unaff_r7 + 0x4c) = *(undefined4 *)(iVar9 + 8);
          *(undefined4 *)(unaff_r7 + 0x44) = *(undefined4 *)(iVar21 + iVar14);
          FUN_0c30b276();
        }
        *(uint *)(unaff_r7 + 0x70) = puVar17[1];
        if (*(int *)(unaff_r7 + 0x54) == 0) goto LAB_0c30d3f8;
        *(int *)(unaff_r11 + 0xe98) = *(int *)(unaff_r11 + 0xe98) + 1;
      }
      if (*(int *)(unaff_r7 + 0x50) == 0) {
        if (!bVar22) {
          if (*(int *)(unaff_r7 + 0x28) == 0) {
            *(byte *)((int)puVar17 + 2) = *(byte *)((int)puVar17 + 2) & 0xf | 0x30;
            *(int *)(unaff_r11 + 0x14c) = *(int *)(unaff_r11 + 0x14c) + 1;
          }
          else {
            bVar12 = *(byte *)((int)puVar17 + 2) & 0xf0;
            if (((bVar12 == 0x20) || (bVar12 == 0x40)) &&
               (*(uint *)(unaff_r11 + 0xe1c) == puVar17[1])) {
              *(byte *)((int)puVar17 + 2) = *(byte *)((int)puVar17 + 2) & 0xf | 0x40;
              uVar2 = *(undefined4 *)(unaff_r7 + 0x28);
              *(int *)(unaff_r11 + 0x150) = iVar15;
              *(int *)(unaff_r11 + 0x158) = iVar15;
              *(undefined4 *)(unaff_r11 + 0x154) = uVar2;
            }
          }
        }
LAB_0c30d43a:
        *(int *)(unaff_r11 + 0xd70) = *(int *)(unaff_r11 + 0xd70) + 1;
LAB_0c30d444:
        bVar1 = false;
      }
      else {
        if (((((*(char *)(unaff_r7 + 0x60) == '\x03') || (0x3ffff < *(uint *)(unaff_r7 + 0x54))) ||
             (uVar20 = *(uint *)(unaff_r7 + 0x58), 0xfffffff < uVar20)) ||
            ((*(uint *)(unaff_r7 + 0x54) == 0x10 ||
             ((uVar20 != 0 && (*(uint *)(unaff_r11 + 0xc0) < *(uint *)(unaff_r7 + 0x5c))))))) ||
           (*(uint *)(unaff_r7 + 0x70) != puVar17[1])) goto LAB_0c30d43a;
        if (uVar20 != 0) {
          iVar9 = *(int *)(unaff_r11 + 0xc0);
          addIntervalHandler();
          *puVar17 = *puVar17 & 0xfff003ff | (((*puVar17 << 0xc) >> 0x16) + 1 & 0x3ff) << 10;
          pcVar5 = (char *)FUN_0c3088fe();
          if (pcVar5 == (char *)0x0) {
LAB_0c30d530:
            bVar22 = true;
            bVar1 = true;
            goto LAB_0c30dc2e;
          }
          if ((*(int *)(pcVar5 + 0x78) == 1) &&
             (*(uint *)(unaff_r7 + 0x14) = iVar9 * (uVar20 - 1),
             -*(int *)(pcVar5 + 0x94) <
             (int)(uint)(*(uint *)(unaff_r7 + 0x14) < *(uint *)(pcVar5 + 0x90)))) {
            iVar18 = FUN_0c30bb0c(pcVar5,*(undefined4 *)(unaff_r7 + 0x58),iVar18,0xffffffff);
            bVar1 = iVar18 == 0;
            bVar22 = true;
            if (-1 < *pcVar5) {
              uVar16 = *(uint *)(unaff_r7 + 0x5c) + *(uint *)(unaff_r7 + 0x14);
              uVar20 = (uint)CARRY4(*(uint *)(unaff_r7 + 0x5c),*(uint *)(unaff_r7 + 0x14));
              iVar18 = *(int *)(pcVar5 + 0x8c);
              if ((int)((iVar18 - uVar20) - (uint)(*(uint *)(pcVar5 + 0x88) < uVar16)) < 0 !=
                  (SBORROW4(iVar18,uVar20) !=
                  SBORROW4(iVar18 - uVar20,(uint)(*(uint *)(pcVar5 + 0x88) < uVar16)))) {
                *(uint *)(pcVar5 + 0x88) = uVar16;
                *(uint *)(pcVar5 + 0x8c) = uVar20;
                *(uint *)(pcVar5 + 0x80) = uVar16;
                *(uint *)(pcVar5 + 0x84) = uVar20;
              }
            }
            goto LAB_0c30dc2e;
          }
          FUN_0c30b790();
          bVar22 = true;
          goto LAB_0c30d444;
        }
        addIntervalHandler();
        *puVar17 = *puVar17 & 0xfff003ff | (((*puVar17 << 0xc) >> 0x16) + 1 & 0x3ff) << 10;
        bVar1 = false;
        if (*(int *)(unaff_r7 + 0x74) == 0) {
          pbVar6 = (byte *)0x0;
LAB_0c30ddae:
          FUN_0c307c18();
          if (*(int *)(unaff_r11 + 0xf0) != 0) {
            FUN_0c30aa54(*(undefined4 *)(unaff_r7 + 0x24));
          }
          if (*(int *)(unaff_r11 + 4) != 0) {
            iVar9 = *(int *)(unaff_r7 + 0x24);
            *(undefined4 *)(iVar9 + 0x1f8) = *(undefined4 *)(*(int *)(unaff_r7 + 0x24) + 0x1e8);
            *(undefined4 *)(iVar9 + 0x1fc) = *(undefined4 *)(iVar9 + 0x1ec);
          }
          if ((pbVar6 == (byte *)0x0) && (pbVar6 = (byte *)FUN_0c3088fe(), pbVar6 == (byte *)0x0)) {
            func_0x0c06b0e8(6,0x2c6f3c18,*(undefined4 *)(unaff_r7 + 0x54),iVar18);
            goto LAB_0c30d530;
          }
          puVar3 = *(uint **)(unaff_r7 + 0x24);
        }
        else {
          pbVar6 = (byte *)FUN_0c3088fe();
          if (pbVar6 == (byte *)0x0) {
            bVar1 = true;
            goto LAB_0c30ddae;
          }
          if ((-1 < (char)*pbVar6) && (*(int *)(unaff_r11 + 100) != 0)) goto LAB_0c30ddae;
          if (*(int *)(unaff_r7 + 0x80) != 0) {
            bVar1 = false;
            goto LAB_0c30ddae;
          }
          bVar1 = false;
          if ((-1 < (char)*pbVar6) && (*(int *)(unaff_r7 + 0x54) - 1U < 2)) goto LAB_0c30ddae;
          puVar3 = (uint *)0x0;
        }
        if ((char)*pbVar6 < '\0') {
          if (*(int *)(pbVar6 + 0x78) == 1) {
            if ((puVar3 == (uint *)0x0) || (*puVar3 != 1)) {
              if ((*(int *)(unaff_r7 + 0x74) == 0) || (*(char *)(unaff_r7 + 0x84) != '\x01'))
              goto LAB_0c30dd2a;
              if (puVar3 != (uint *)0x0) goto LAB_0c30dcf6;
              uVar24 = *(undefined8 *)(unaff_r7 + 0x88);
              uVar16 = *(uint *)(unaff_r7 + 0x78);
              uVar20 = *(uint *)(unaff_r7 + 0x7c);
            }
            else {
LAB_0c30dcf6:
              uVar24 = func_0x0c4289d0();
              uVar16 = puVar3[1];
              uVar20 = puVar3[0x7f];
            }
            if (uVar16 - 3 < 2) {
              uVar24 = 0;
            }
            else if (uVar20 == 0) goto LAB_0c30dd2a;
            iVar9 = (int)((ulonglong)uVar24 >> 0x20);
            iVar21 = *(int *)(pbVar6 + 0x94);
            bVar22 = (uint)uVar24 < *(uint *)(pbVar6 + 0x90);
            if ((int)((iVar9 - iVar21) - (uint)bVar22) < 0 !=
                (SBORROW4(iVar9,iVar21) != SBORROW4(iVar9 - iVar21,(uint)bVar22))) {
              *(undefined8 *)(pbVar6 + 0x90) = uVar24;
            }
            *(byte *)((int)puVar17 + 3) = *(byte *)((int)puVar17 + 3) | 0x80;
          }
LAB_0c30dd2a:
          FUN_0c30b790();
          if (-1 < (char)*pbVar6) goto LAB_0c30dd42;
        }
        else {
LAB_0c30dd42:
          if (puVar3 == (uint *)0x0) {
            uVar20 = (uint)*(byte *)(unaff_r7 + 0x84);
          }
          else {
            uVar20 = *puVar3;
          }
          if (*(uint *)(pbVar6 + 0x78) != uVar20) {
            func_0x0c06b0e8(6,0x2c6f3b65);
            if (puVar3 == (uint *)0x0) {
              bVar12 = *(byte *)(unaff_r7 + 0x84);
            }
            else {
              bVar12 = (byte)*puVar3;
            }
            switch(*(undefined4 *)(pbVar6 + 0x78)) {
            case 1:
              FUN_0c30bfe8(pbVar6,extraout_r1,0,0);
              FUN_0c307468(*(undefined4 *)(pbVar6 + 8),*(undefined4 *)(pbVar6 + 0x9c));
              pbVar6[0x9c] = 0;
              pbVar6[0x9d] = 0;
              pbVar6[0x9e] = 0;
              pbVar6[0x9f] = 0;
              break;
            case 2:
              func_0x0c070790(*(undefined4 *)(pbVar6 + 0x80));
              pbVar6[0x80] = 0;
              pbVar6[0x81] = 0;
              pbVar6[0x82] = 0;
              pbVar6[0x83] = 0;
              break;
            case 3:
              uVar2 = *(undefined4 *)(*(int *)(pbVar6 + 8) + 0xda8);
              pbVar7 = pbVar6 + 0x80;
              pbVar10 = *(byte **)pbVar7;
              uVar11 = *(undefined4 *)pbVar10;
              while (pbVar10 != pbVar7) {
                *(byte **)(unaff_r7 + 8) = pbVar7;
                *(undefined4 *)(unaff_r7 + 0x10) = uVar11;
                *(undefined4 *)(unaff_r7 + 0x14) = uVar2;
                FUN_0c3085bc(uVar2,pbVar10 + -0x20);
                pbVar10 = *(byte **)(unaff_r7 + 0x10);
                uVar2 = *(undefined4 *)(unaff_r7 + 0x14);
                uVar11 = *(undefined4 *)pbVar10;
                pbVar7 = *(byte **)(unaff_r7 + 8);
              }
              pbVar7 = pbVar6 + 0x88;
              if (pbVar7 != *(byte **)(pbVar6 + 0x88)) goto code_r0x0c30d642;
              break;
            case 4:
              pbVar7 = pbVar6 + 0x14;
code_r0x0c30d642:
              FUN_0c3073e2(pbVar7);
            }
            *(byte **)(unaff_r7 + 0x14) = pbVar6 + 0x80;
            func_0x0c4349c0(pbVar6 + 0x80,0,0x20);
            uVar2 = *(undefined4 *)(unaff_r7 + 0x14);
            if (bVar12 == 3) {
              *(undefined4 *)(pbVar6 + 0x80) = uVar2;
              *(undefined4 *)(pbVar6 + 0x84) = uVar2;
              *(byte **)(pbVar6 + 0x88) = pbVar6 + 0x88;
              *(byte **)(pbVar6 + 0x8c) = pbVar6 + 0x88;
            }
            *(uint *)(pbVar6 + 0x78) = (uint)bVar12;
            if ((char)*pbVar6 < '\0') goto LAB_0c30d61e;
          }
          if (*(int *)(unaff_r7 + 0x54) - 1U < 2) {
            *pbVar6 = *pbVar6 | 0x80;
            if (puVar3 != (uint *)0x0) {
              *(uint *)(pbVar6 + 0x34) = puVar3[0x43];
              FUN_0c306eee(pbVar6,puVar3);
            }
            *(int *)(pbVar6 + 0x28) = iVar18;
            pbVar6[1] = pbVar6[1] & 0xfe | puVar3 == (uint *)0x0;
          }
          else {
            *pbVar6 = *pbVar6 | 0x80;
            *(int *)(pbVar6 + 0x28) = iVar18;
            if (puVar3 == (uint *)0x0) {
              *(uint *)(pbVar6 + 0x78) = (uint)*(byte *)(unaff_r7 + 0x84);
              iVar18 = FUN_0c3088fe();
              uVar24 = *(undefined8 *)(unaff_r7 + 0x88);
              *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x7c);
              *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x90);
              pbVar6[1] = pbVar6[1] | 1;
            }
            else {
              *(uint *)(pbVar6 + 0x78) = *puVar3;
              *(uint *)(pbVar6 + 0x34) = puVar3[0x43];
              FUN_0c306eee(pbVar6,puVar3);
              if (((0 < (int)puVar3[0x7e]) && (iVar18 = FUN_0c3075b8(), iVar18 == 0)) &&
                 (pbVar7 = (byte *)FUN_0c3088fe(), pbVar7 != (byte *)0x0)) {
                pbVar7[1] = pbVar7[1] | 8;
                FUN_0c3085bc(*(undefined4 *)(unaff_r11 + 0xdc4),pbVar7);
                pbVar7[0x90] = 0;
                pbVar7[0x91] = 0;
                pbVar7[0x92] = 0;
                pbVar7[0x93] = 0;
                pbVar7[0x94] = 0;
                pbVar7[0x95] = 0;
                pbVar7[0x96] = 0;
                pbVar7[0x97] = 0;
                *pbVar7 = *pbVar7 | 0x80;
              }
              FUN_0c308ca4(pbVar6,(byte *)((int)puVar3 + 10));
              iVar18 = FUN_0c3088fe();
              uVar24 = func_0x0c4289d0();
              *(uint *)(unaff_r7 + 0x14) = puVar3[0x7f];
              *(uint *)(unaff_r7 + 0x10) = puVar3[0x4a];
            }
            uVar2 = (undefined4)((ulonglong)uVar24 >> 0x20);
            uVar20 = (uint)uVar24;
            *pbVar6 = *pbVar6 & 0xbf;
            if (iVar18 == 0) {
              bVar1 = true;
LAB_0c30dcac:
              *(undefined4 *)(unaff_r7 + 8) = uVar2;
              func_0x0c06b0e8(6,0x2c6f3bb6);
              iVar18 = *(int *)(unaff_r11 + 0xda8);
              uVar2 = *(undefined4 *)(unaff_r7 + 8);
            }
            else if (*(int *)(iVar18 + 0x78) == 0) {
              *(undefined4 *)(iVar18 + 0x78) = 3;
              *(int *)(iVar18 + 0x80) = iVar18 + 0x80;
              *(int *)(iVar18 + 0x84) = iVar18 + 0x80;
            }
            else if (*(int *)(iVar18 + 0x78) != 3) goto LAB_0c30dcac;
            *(undefined4 *)(unaff_r7 + 8) = uVar2;
            FUN_0c3085bc(iVar18,pbVar6);
            iVar9 = *(int *)(unaff_r7 + 8);
            if (iVar18 == *(int *)(unaff_r11 + 0xdc8)) {
              bVar22 = true;
            }
            else {
              bVar22 = *(int *)(unaff_r11 + 0xdc4) == iVar18;
            }
            if (*(int *)(unaff_r7 + 0x14) != 0) {
              *(byte *)((int)puVar17 + 3) = *(byte *)((int)puVar17 + 3) | 0x80;
            }
            iVar18 = *(int *)(pbVar6 + 0x78);
            if (iVar18 == 2) {
              if (puVar3 != (uint *)0x0) {
                iVar18 = FUN_0c308c08(puVar3 + 0x4b);
                *(int *)(pbVar6 + 0x80) = iVar18;
                if (iVar18 == 0) goto LAB_0c30d530;
              }
            }
            else if (iVar18 == 4) {
              if (bVar22) goto LAB_0c30dc2e;
              *(undefined4 *)(pbVar6 + 0x84) = *(undefined4 *)(unaff_r7 + 0x10);
              iVar18 = *(int *)(unaff_r7 + 0x38);
              *(byte **)(unaff_r7 + 0x38) = pbVar6 + 0x14;
              *(int *)(pbVar6 + 0x14) = iVar18;
              *(int *)(pbVar6 + 0x18) = unaff_r7 + 0x38;
              *(byte **)(iVar18 + 4) = pbVar6 + 0x14;
            }
            else if (iVar18 == 1) {
              iVar18 = *(int *)(pbVar6 + 0x8c);
              bVar23 = SBORROW4(iVar18,iVar9) !=
                       SBORROW4(iVar18 - iVar9,(uint)(*(uint *)(pbVar6 + 0x88) < uVar20));
              bVar22 = (int)((iVar18 - iVar9) - (uint)(*(uint *)(pbVar6 + 0x88) < uVar20)) < 0;
              if (bVar22 != bVar23) {
                *(uint *)(pbVar6 + 0x80) = uVar20;
                *(int *)(pbVar6 + 0x84) = iVar9;
              }
              iVar18 = *(int *)(pbVar6 + 0x94);
              if (bVar22 != bVar23) {
                *(uint *)(pbVar6 + 0x88) = uVar20;
                *(int *)(pbVar6 + 0x8c) = iVar9;
              }
              if ((int)((iVar9 - iVar18) - (uint)(uVar20 < *(uint *)(pbVar6 + 0x90))) < 0 !=
                  (SBORROW4(iVar9,iVar18) !=
                  SBORROW4(iVar9 - iVar18,(uint)(uVar20 < *(uint *)(pbVar6 + 0x90))))) {
                *(uint *)(pbVar6 + 0x90) = uVar20;
                *(int *)(pbVar6 + 0x94) = iVar9;
              }
            }
          }
        }
LAB_0c30d61e:
        bVar22 = true;
      }
LAB_0c30dc2e:
      *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x28) + -1;
    } while (!bVar1);
    if ((*(byte *)((int)puVar17 + 2) & 0xf0) == 0x20) {
      *(byte *)((int)puVar17 + 2) = *(byte *)((int)puVar17 + 2) & 0xf | 0x50;
    }
    if ((*puVar17 & 0x80fffc00) == 0x500000) {
      FUN_0c308368();
    }
    *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + -1;
  } while (!bVar1);
  FUN_0c307b0c();
  func_0x0c070790(*(undefined4 *)(unaff_r7 + 0x20));
  FUN_0c3075f6();
  FUN_0c307b8a();
  if (bVar1) {
    bVar1 = true;
  }
  if (*(int *)(unaff_r11 + 0xe8) == 0) {
    piVar8 = *(int **)(*(int *)(unaff_r11 + 0xdc4) + 0x80);
    piVar19 = (int *)*piVar8;
    while (piVar8 != (int *)(*(int *)(unaff_r11 + 0xdc4) + 0x80)) {
      func_0x0c46e854(piVar8 + -8);
      piVar8 = piVar19;
      piVar19 = (int *)*piVar19;
    }
    piVar8 = *(int **)(*(int *)(unaff_r11 + 0xdc8) + 0x80);
    piVar19 = (int *)*piVar8;
    while (piVar8 != (int *)(*(int *)(unaff_r11 + 0xdc8) + 0x80)) {
      func_0x0c46e854(piVar8 + -8);
      piVar8 = piVar19;
      piVar19 = (int *)*piVar19;
    }
    if (*(int *)(unaff_r11 + 0xe8) == 0) {
      iVar18 = 0x16c;
      do {
        piVar8 = *(int **)(unaff_r11 + iVar18);
        piVar19 = (int *)**(int **)(unaff_r11 + iVar18);
        while (piVar8 != (int *)(unaff_r11 + iVar18)) {
          iVar15 = (int)(piVar8 + -3);
          if (((iVar15 != *(int *)(unaff_r11 + 0xdc8)) && (iVar15 != *(int *)(unaff_r11 + 0xdc4)))
             && (iVar9 = *(int *)(unaff_r11 + 0xda4), iVar15 != iVar9)) {
            iVar15 = piVar8[4];
            if ((iVar15 == 0) || (*(int *)(iVar15 + 0x78) != 3)) {
LAB_0c30dbc0:
              FUN_0c3085bc(*(undefined4 *)(unaff_r11 + 0xda8));
            }
            else if ((iVar15 != *(int *)(unaff_r11 + 0xdc8)) &&
                    ((iVar15 != *(int *)(unaff_r11 + 0xdc4) && (iVar15 != iVar9)))) {
              iVar21 = 0x65;
              do {
                iVar15 = *(int *)(iVar15 + 0x1c);
                if (((iVar15 == 0) || (*(int *)(iVar15 + 0x78) != 3)) ||
                   (iVar21 = iVar21 + -1, iVar21 == 0)) goto LAB_0c30dbc0;
              } while (iVar15 != iVar9);
            }
          }
          piVar8 = piVar19;
          piVar19 = (int *)*piVar19;
        }
        iVar18 = iVar18 + 0xc;
      } while (iVar18 != 0xd6c);
    }
  }
  if (*(int *)(unaff_r11 + 0x38) != 0) {
    FUN_0c30c238(*(undefined4 *)(unaff_r11 + 0xda8));
  }
  if (bVar1) {
    FUN_0c307652();
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  }
  else {
    *(undefined4 *)(unaff_r11 + 0xe40) = 0;
    *(undefined4 *)(unaff_r11 + 0xe3c) = 0;
    *(undefined4 *)(unaff_r11 + 0xe44) = 0;
    *(undefined4 *)(unaff_r11 + 0xe54) = 0;
    *(undefined4 *)(unaff_r11 + 0xe6c) = 0;
    *(undefined4 *)(unaff_r11 + 0xe70) = 0;
    if ((*(int *)(unaff_r11 + 0xec) == 0) && (*(int *)(unaff_r11 + 0x118) != 0)) {
      FUN_0c30833e();
    }
  }
  return *(undefined4 *)(unaff_r7 + 0x1c);
}


