//  @ 0xc30d06c  (thumb)

undefined4 FUN_0c30d06c(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint *puVar4;
  int iVar5;
  char *pcVar6;
  byte *pbVar7;
  byte *pbVar8;
  int *piVar9;
  int iVar10;
  undefined4 extraout_r1;
  byte *pbVar11;
  undefined4 uVar12;
  byte bVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint *puVar18;
  int *piVar19;
  uint uVar20;
  int unaff_r7;
  int unaff_r11;
  int iVar21;
  bool bVar22;
  bool bVar23;
  undefined8 uVar24;
  
  *(undefined4 *)(unaff_r11 + 0xec) = param_1;
  getMode();
  FUN_0c307218();
  *(undefined4 *)(unaff_r11 + 0x160) = 0;
  *(undefined4 *)(unaff_r11 + 0x164) = 0;
  *(undefined4 *)(unaff_r11 + 0x150) = 0xffffffff;
  *(undefined4 *)(unaff_r11 + 0x154) = 0xffffffff;
  *(undefined4 *)(unaff_r11 + 0x14c) = 0;
  *(undefined4 *)(unaff_r11 + 0xd70) = 0;
  *(undefined4 *)(unaff_r11 + 0xdd0) = 0;
  *(undefined4 *)(unaff_r11 + 0xdd4) = 0;
  *(undefined4 *)(unaff_r11 + 0xdd8) = 0;
  iVar2 = FUN_0c307154();
  FUN_0c3070a4();
  if ((iVar2 != 0) && (iVar2 = FUN_0c308922(), iVar2 != 0)) {
    iVar2 = *(int *)(unaff_r11 + 0xf8);
    *(int *)(unaff_r7 + 0x38) = unaff_r7 + 0x38;
    *(int *)(unaff_r7 + 0x3c) = unaff_r7 + 0x38;
    iVar16 = ((iVar2 + 1) - *(int *)(unaff_r11 + 0xf4)) * 8;
    *(undefined4 *)(unaff_r11 + 0xe1c) = 0x1000;
    iVar2 = func_0x0c071170(iVar16);
    *(int *)(unaff_r7 + 0x20) = iVar2;
    if (iVar2 == 0) {
      iVar2 = func_0x0c071170(iVar16);
      *(int *)(unaff_r7 + 0x20) = iVar2;
      if (iVar2 == 0) goto LAB_0c30cf04;
      *(undefined4 *)(unaff_r7 + 0xc) = 1;
    }
    else {
      *(undefined4 *)(unaff_r7 + 0xc) = 0;
    }
    iVar2 = 0;
    *(undefined4 *)(unaff_r11 + 0x118) = 0;
    uVar3 = FUN_0c307b3a();
    puVar18 = *(uint **)(unaff_r11 + 0x13c);
    uVar20 = *(uint *)(unaff_r11 + 0xf4);
    *(undefined4 *)(unaff_r7 + 0x24) = uVar3;
    for (; uVar20 <= *(uint *)(unaff_r11 + 0xf8); uVar20 = uVar20 + 1) {
      FUN_0c302484();
      *puVar18 = *puVar18 & 0xfff00000;
      func_0x0c46a8b8();
      *(byte *)((int)puVar18 + 2) =
           *(byte *)((int)puVar18 + 2) & 0xf | (byte)((*(byte *)(unaff_r7 + 0x33) & 0xf) << 4);
      uVar17 = *(uint *)(unaff_r7 + 0x34);
      puVar18[1] = uVar17;
      if (uVar17 == 0x21) {
        iVar16 = 7;
        bVar13 = *(byte *)((int)puVar18 + 2);
LAB_0c30d1ae:
        *(byte *)((int)puVar18 + 2) = bVar13 & 0xf | (byte)(iVar16 << 4);
      }
      else if (uVar17 == 0xffff0000) {
        iVar16 = 9;
        bVar13 = *(byte *)((int)puVar18 + 2);
        goto LAB_0c30d1ae;
      }
      bVar13 = *(byte *)((int)puVar18 + 2) & 0xf0;
      if (bVar13 == 0x70) {
        *(int *)(unaff_r11 + 0x118) = *(int *)(unaff_r11 + 0x118) + 1;
      }
      else if (bVar13 == 0x90) {
        func_0x0c06b0e8(6,0x2c6f3b2b,uVar20);
      }
      else if (bVar13 == 0x30) {
        *(int *)(unaff_r11 + 0x14c) = *(int *)(unaff_r11 + 0x14c) + 1;
        *(int *)(unaff_r11 + 0xd70) = *(int *)(unaff_r11 + 0xd70) + *(int *)(unaff_r11 + 0xc);
      }
      else if ((bVar13 == 0x20) && (*(int *)(unaff_r7 + 0x34) - 0x1000U < 0xefffef00)) {
        iVar16 = *(int *)(unaff_r7 + 0x20);
        *(int *)(*(int *)(unaff_r7 + 0x20) + iVar2 * 8) = *(int *)(unaff_r7 + 0x34);
        *(uint *)(iVar16 + iVar2 * 8 + 4) = uVar20;
        iVar2 = iVar2 + 1;
        if (*(uint *)(unaff_r11 + 0xe1c) <= *(uint *)(unaff_r7 + 0x34)) {
          *(uint *)(unaff_r11 + 0xe1c) = *(uint *)(unaff_r7 + 0x34);
        }
      }
      puVar18 = puVar18 + 2;
    }
    func_0x0c06b0e8(6,0x2c6f3b43,iVar2);
    func_0x0c065434(*(undefined4 *)(unaff_r7 + 0x20),iVar2,8,&UNK_0c386cb9);
    *(int *)(unaff_r7 + 0x18) = iVar2 + -1;
    do {
      if (*(int *)(unaff_r7 + 0x18) == -1) {
        bVar1 = false;
        break;
      }
      iVar16 = *(int *)(*(int *)(unaff_r7 + 0x20) + 4 + *(int *)(unaff_r7 + 0x18) * 8);
      puVar18 = (uint *)FUN_0c307ac8();
      *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r11 + 0xe38);
      puVar4 = (uint *)FUN_0c307ac8();
      *(int *)(unaff_r7 + 8) = *(int *)(unaff_r11 + 0xc0) + -0x10;
      iVar2 = FUN_0c307b3a();
      *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r11 + 0xe34);
      iVar10 = 0;
      iVar21 = *(int *)(unaff_r7 + 0x14) * 0xc;
      *(int *)(unaff_r7 + 4) = *(int *)(unaff_r11 + 0xc) * iVar16 + *(int *)(unaff_r7 + 0x14);
      *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x28);
      do {
        iVar15 = *(int *)(unaff_r7 + 8);
        if (iVar21 <= *(int *)(unaff_r7 + 8)) {
          iVar15 = iVar21;
        }
        iVar5 = FUN_0c307c18();
        iVar10 = iVar10 + 1;
        *(int *)(unaff_r7 + 0x2c) = iVar5;
        if ((*(int *)(unaff_r7 + 0x58) != iVar10) || (*(int *)(unaff_r7 + 0x54) != 0x10)) {
LAB_0c30d3c8:
          iVar14 = 0;
LAB_0c30d3ca:
          *(int *)(unaff_r7 + 0x2c) = iVar14;
          break;
        }
        iVar14 = *(int *)(unaff_r7 + 0x50);
        if (iVar14 == 0) goto LAB_0c30d3ca;
        if ((2 < *(byte *)(unaff_r7 + 0x60)) || (*(int *)(unaff_r7 + 0x5c) != iVar15 + 0x10))
        goto LAB_0c30d3c8;
        if (iVar5 != 1) break;
        if (*(int *)(unaff_r7 + 0x28) == *(int *)(unaff_r11 + 0xe38)) {
          addIntervalHandler();
          *puVar4 = *puVar4 & 0xfff003ff | (((*puVar4 << 0xc) >> 0x16) + 1 & 0x3ff) << 10;
        }
        func_0x0c4349f0(unaff_r7 + 0x40,iVar2,0x10);
        func_0x0c4349f0(*(undefined4 *)(unaff_r7 + 0x10),iVar2 + 0x10,iVar15);
        iVar21 = iVar21 - iVar15;
        *(int *)(unaff_r7 + 0x10) = *(int *)(unaff_r7 + 0x10) + iVar15;
      } while (0 < iVar21);
      FUN_0c307b8a();
      if (*(int *)(unaff_r7 + 0x2c) == 1) {
        if ((*(int *)(unaff_r7 + 0x40) == 1) && (*(uint *)(unaff_r7 + 0x48) == puVar4[1])) {
          iVar2 = 0;
          for (pbVar7 = *(byte **)(unaff_r11 + 0xe38);
              0 < (int)(*(byte **)(unaff_r11 + 0xe38) +
                       (*(int *)(unaff_r11 + 0xe34) * 0xc - (int)pbVar7)); pbVar7 = pbVar7 + 1) {
            iVar2 = iVar2 + (uint)*pbVar7;
          }
          uVar20 = (uint)(*(int *)(unaff_r7 + 0x4c) == iVar2);
        }
        else {
          uVar20 = 0;
        }
        *(uint *)(unaff_r7 + 0x2c) = uVar20;
      }
      if ((*(int *)(unaff_r7 + 0x28) == *(int *)(unaff_r11 + 0xe38)) &&
         (*(int *)(unaff_r7 + 0x2c) == 1)) {
        *(byte *)((int)puVar4 + 3) = *(byte *)((int)puVar4 + 3) | 0x40;
LAB_0c30d3a0:
        iVar2 = *(int *)(unaff_r11 + 0xe34);
      }
      else {
        if (*(int *)(unaff_r7 + 0x2c) != 0) goto LAB_0c30d3a0;
        iVar2 = *(int *)(unaff_r11 + 0xc);
      }
      bVar22 = false;
      *(int *)(unaff_r7 + 0x28) = iVar2 + -1;
      do {
        bVar13 = *(byte *)((int)puVar18 + 2) & 0xf0;
        if ((*(int *)(unaff_r7 + 0x28) < 0) || ((bVar13 != 0x20 && (bVar13 != 0x40)))) {
          bVar1 = false;
          break;
        }
        iVar2 = *(int *)(unaff_r11 + 0xc) * iVar16 + *(int *)(unaff_r7 + 0x28);
        if (*(int *)(unaff_r7 + 0x2c) == 0) {
LAB_0c30d3f8:
          FUN_0c307c18();
          *(int *)(unaff_r11 + 0xe94) = *(int *)(unaff_r11 + 0xe94) + 1;
        }
        else {
          if (*(int *)(unaff_r7 + 0x28) < *(int *)(unaff_r11 + 0xe34)) {
            iVar15 = *(int *)(unaff_r7 + 0x28) * 0xc;
            iVar21 = *(int *)(unaff_r11 + 0xe38);
            iVar10 = iVar21 + iVar15;
            *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(iVar10 + 4);
            *(undefined4 *)(unaff_r7 + 0x4c) = *(undefined4 *)(iVar10 + 8);
            *(undefined4 *)(unaff_r7 + 0x44) = *(undefined4 *)(iVar21 + iVar15);
            FUN_0c30b276();
          }
          *(uint *)(unaff_r7 + 0x70) = puVar18[1];
          if (*(int *)(unaff_r7 + 0x54) == 0) goto LAB_0c30d3f8;
          *(int *)(unaff_r11 + 0xe98) = *(int *)(unaff_r11 + 0xe98) + 1;
        }
        if (*(int *)(unaff_r7 + 0x50) == 0) {
          if (!bVar22) {
            if (*(int *)(unaff_r7 + 0x28) == 0) {
              *(byte *)((int)puVar18 + 2) = *(byte *)((int)puVar18 + 2) & 0xf | 0x30;
              *(int *)(unaff_r11 + 0x14c) = *(int *)(unaff_r11 + 0x14c) + 1;
            }
            else {
              bVar13 = *(byte *)((int)puVar18 + 2) & 0xf0;
              if (((bVar13 == 0x20) || (bVar13 == 0x40)) &&
                 (*(uint *)(unaff_r11 + 0xe1c) == puVar18[1])) {
                *(byte *)((int)puVar18 + 2) = *(byte *)((int)puVar18 + 2) & 0xf | 0x40;
                uVar3 = *(undefined4 *)(unaff_r7 + 0x28);
                *(int *)(unaff_r11 + 0x150) = iVar16;
                *(int *)(unaff_r11 + 0x158) = iVar16;
                *(undefined4 *)(unaff_r11 + 0x154) = uVar3;
              }
            }
          }
LAB_0c30d43a:
          *(int *)(unaff_r11 + 0xd70) = *(int *)(unaff_r11 + 0xd70) + 1;
LAB_0c30d444:
          bVar1 = false;
        }
        else {
          if (((((*(char *)(unaff_r7 + 0x60) == '\x03') || (0x3ffff < *(uint *)(unaff_r7 + 0x54)))
               || (uVar20 = *(uint *)(unaff_r7 + 0x58), 0xfffffff < uVar20)) ||
              ((*(uint *)(unaff_r7 + 0x54) == 0x10 ||
               ((uVar20 != 0 && (*(uint *)(unaff_r11 + 0xc0) < *(uint *)(unaff_r7 + 0x5c))))))) ||
             (*(uint *)(unaff_r7 + 0x70) != puVar18[1])) goto LAB_0c30d43a;
          if (uVar20 != 0) {
            iVar10 = *(int *)(unaff_r11 + 0xc0);
            addIntervalHandler();
            *puVar18 = *puVar18 & 0xfff003ff | (((*puVar18 << 0xc) >> 0x16) + 1 & 0x3ff) << 10;
            pcVar6 = (char *)FUN_0c3088fe();
            if (pcVar6 == (char *)0x0) {
LAB_0c30d530:
              bVar22 = true;
              bVar1 = true;
              goto LAB_0c30dc2e;
            }
            if ((*(int *)(pcVar6 + 0x78) == 1) &&
               (*(uint *)(unaff_r7 + 0x14) = iVar10 * (uVar20 - 1),
               -*(int *)(pcVar6 + 0x94) <
               (int)(uint)(*(uint *)(unaff_r7 + 0x14) < *(uint *)(pcVar6 + 0x90)))) {
              iVar2 = FUN_0c30bb0c(pcVar6,*(undefined4 *)(unaff_r7 + 0x58),iVar2,0xffffffff);
              bVar1 = iVar2 == 0;
              bVar22 = true;
              if (-1 < *pcVar6) {
                uVar17 = *(uint *)(unaff_r7 + 0x5c) + *(uint *)(unaff_r7 + 0x14);
                uVar20 = (uint)CARRY4(*(uint *)(unaff_r7 + 0x5c),*(uint *)(unaff_r7 + 0x14));
                iVar2 = *(int *)(pcVar6 + 0x8c);
                if ((int)((iVar2 - uVar20) - (uint)(*(uint *)(pcVar6 + 0x88) < uVar17)) < 0 !=
                    (SBORROW4(iVar2,uVar20) !=
                    SBORROW4(iVar2 - uVar20,(uint)(*(uint *)(pcVar6 + 0x88) < uVar17)))) {
                  *(uint *)(pcVar6 + 0x88) = uVar17;
                  *(uint *)(pcVar6 + 0x8c) = uVar20;
                  *(uint *)(pcVar6 + 0x80) = uVar17;
                  *(uint *)(pcVar6 + 0x84) = uVar20;
                }
              }
              goto LAB_0c30dc2e;
            }
            FUN_0c30b790();
            bVar22 = true;
            goto LAB_0c30d444;
          }
          addIntervalHandler();
          *puVar18 = *puVar18 & 0xfff003ff | (((*puVar18 << 0xc) >> 0x16) + 1 & 0x3ff) << 10;
          bVar1 = false;
          if (*(int *)(unaff_r7 + 0x74) == 0) {
            pbVar7 = (byte *)0x0;
LAB_0c30ddae:
            FUN_0c307c18();
            if (*(int *)(unaff_r11 + 0xf0) != 0) {
              FUN_0c30aa54(*(undefined4 *)(unaff_r7 + 0x24));
            }
            if (*(int *)(unaff_r11 + 4) != 0) {
              iVar10 = *(int *)(unaff_r7 + 0x24);
              *(undefined4 *)(iVar10 + 0x1f8) = *(undefined4 *)(*(int *)(unaff_r7 + 0x24) + 0x1e8);
              *(undefined4 *)(iVar10 + 0x1fc) = *(undefined4 *)(iVar10 + 0x1ec);
            }
            if ((pbVar7 == (byte *)0x0) && (pbVar7 = (byte *)FUN_0c3088fe(), pbVar7 == (byte *)0x0))
            {
              func_0x0c06b0e8(6,0x2c6f3c18,*(undefined4 *)(unaff_r7 + 0x54),iVar2);
              goto LAB_0c30d530;
            }
            puVar4 = *(uint **)(unaff_r7 + 0x24);
          }
          else {
            pbVar7 = (byte *)FUN_0c3088fe();
            if (pbVar7 == (byte *)0x0) {
              bVar1 = true;
              goto LAB_0c30ddae;
            }
            if ((-1 < (char)*pbVar7) && (*(int *)(unaff_r11 + 100) != 0)) goto LAB_0c30ddae;
            if (*(int *)(unaff_r7 + 0x80) != 0) {
              bVar1 = false;
              goto LAB_0c30ddae;
            }
            bVar1 = false;
            if ((-1 < (char)*pbVar7) && (*(int *)(unaff_r7 + 0x54) - 1U < 2)) goto LAB_0c30ddae;
            puVar4 = (uint *)0x0;
          }
          if ((char)*pbVar7 < '\0') {
            if (*(int *)(pbVar7 + 0x78) == 1) {
              if ((puVar4 == (uint *)0x0) || (*puVar4 != 1)) {
                if ((*(int *)(unaff_r7 + 0x74) == 0) || (*(char *)(unaff_r7 + 0x84) != '\x01'))
                goto LAB_0c30dd2a;
                if (puVar4 != (uint *)0x0) goto LAB_0c30dcf6;
                uVar24 = *(undefined8 *)(unaff_r7 + 0x88);
                uVar17 = *(uint *)(unaff_r7 + 0x78);
                uVar20 = *(uint *)(unaff_r7 + 0x7c);
              }
              else {
LAB_0c30dcf6:
                uVar24 = func_0x0c4289d0();
                uVar17 = puVar4[1];
                uVar20 = puVar4[0x7f];
              }
              if (uVar17 - 3 < 2) {
                uVar24 = 0;
              }
              else if (uVar20 == 0) goto LAB_0c30dd2a;
              iVar10 = (int)((ulonglong)uVar24 >> 0x20);
              iVar21 = *(int *)(pbVar7 + 0x94);
              bVar22 = (uint)uVar24 < *(uint *)(pbVar7 + 0x90);
              if ((int)((iVar10 - iVar21) - (uint)bVar22) < 0 !=
                  (SBORROW4(iVar10,iVar21) != SBORROW4(iVar10 - iVar21,(uint)bVar22))) {
                *(undefined8 *)(pbVar7 + 0x90) = uVar24;
              }
              *(byte *)((int)puVar18 + 3) = *(byte *)((int)puVar18 + 3) | 0x80;
            }
LAB_0c30dd2a:
            FUN_0c30b790();
            if (-1 < (char)*pbVar7) goto LAB_0c30dd42;
          }
          else {
LAB_0c30dd42:
            if (puVar4 == (uint *)0x0) {
              uVar20 = (uint)*(byte *)(unaff_r7 + 0x84);
            }
            else {
              uVar20 = *puVar4;
            }
            if (*(uint *)(pbVar7 + 0x78) != uVar20) {
              func_0x0c06b0e8(6,0x2c6f3b65);
              if (puVar4 == (uint *)0x0) {
                bVar13 = *(byte *)(unaff_r7 + 0x84);
              }
              else {
                bVar13 = (byte)*puVar4;
              }
              switch(*(undefined4 *)(pbVar7 + 0x78)) {
              case 1:
                FUN_0c30bfe8(pbVar7,extraout_r1,0,0);
                FUN_0c307468(*(undefined4 *)(pbVar7 + 8),*(undefined4 *)(pbVar7 + 0x9c));
                pbVar7[0x9c] = 0;
                pbVar7[0x9d] = 0;
                pbVar7[0x9e] = 0;
                pbVar7[0x9f] = 0;
                break;
              case 2:
                func_0x0c070790(*(undefined4 *)(pbVar7 + 0x80));
                pbVar7[0x80] = 0;
                pbVar7[0x81] = 0;
                pbVar7[0x82] = 0;
                pbVar7[0x83] = 0;
                break;
              case 3:
                uVar3 = *(undefined4 *)(*(int *)(pbVar7 + 8) + 0xda8);
                pbVar8 = pbVar7 + 0x80;
                pbVar11 = *(byte **)pbVar8;
                uVar12 = *(undefined4 *)pbVar11;
                while (pbVar11 != pbVar8) {
                  *(byte **)(unaff_r7 + 8) = pbVar8;
                  *(undefined4 *)(unaff_r7 + 0x10) = uVar12;
                  *(undefined4 *)(unaff_r7 + 0x14) = uVar3;
                  FUN_0c3085bc(uVar3,pbVar11 + -0x20);
                  pbVar11 = *(byte **)(unaff_r7 + 0x10);
                  uVar3 = *(undefined4 *)(unaff_r7 + 0x14);
                  uVar12 = *(undefined4 *)pbVar11;
                  pbVar8 = *(byte **)(unaff_r7 + 8);
                }
                pbVar8 = pbVar7 + 0x88;
                if (pbVar8 != *(byte **)(pbVar7 + 0x88)) goto code_r0x0c30d642;
                break;
              case 4:
                pbVar8 = pbVar7 + 0x14;
code_r0x0c30d642:
                FUN_0c3073e2(pbVar8);
              }
              *(byte **)(unaff_r7 + 0x14) = pbVar7 + 0x80;
              func_0x0c4349c0(pbVar7 + 0x80,0,0x20);
              uVar3 = *(undefined4 *)(unaff_r7 + 0x14);
              if (bVar13 == 3) {
                *(undefined4 *)(pbVar7 + 0x80) = uVar3;
                *(undefined4 *)(pbVar7 + 0x84) = uVar3;
                *(byte **)(pbVar7 + 0x88) = pbVar7 + 0x88;
                *(byte **)(pbVar7 + 0x8c) = pbVar7 + 0x88;
              }
              *(uint *)(pbVar7 + 0x78) = (uint)bVar13;
              if ((char)*pbVar7 < '\0') goto LAB_0c30d61e;
            }
            if (*(int *)(unaff_r7 + 0x54) - 1U < 2) {
              *pbVar7 = *pbVar7 | 0x80;
              if (puVar4 != (uint *)0x0) {
                *(uint *)(pbVar7 + 0x34) = puVar4[0x43];
                FUN_0c306eee(pbVar7,puVar4);
              }
              *(int *)(pbVar7 + 0x28) = iVar2;
              pbVar7[1] = pbVar7[1] & 0xfe | puVar4 == (uint *)0x0;
            }
            else {
              *pbVar7 = *pbVar7 | 0x80;
              *(int *)(pbVar7 + 0x28) = iVar2;
              if (puVar4 == (uint *)0x0) {
                *(uint *)(pbVar7 + 0x78) = (uint)*(byte *)(unaff_r7 + 0x84);
                iVar2 = FUN_0c3088fe();
                uVar24 = *(undefined8 *)(unaff_r7 + 0x88);
                *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x7c);
                *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x90);
                pbVar7[1] = pbVar7[1] | 1;
              }
              else {
                *(uint *)(pbVar7 + 0x78) = *puVar4;
                *(uint *)(pbVar7 + 0x34) = puVar4[0x43];
                FUN_0c306eee(pbVar7,puVar4);
                if (((0 < (int)puVar4[0x7e]) && (iVar2 = FUN_0c3075b8(), iVar2 == 0)) &&
                   (pbVar8 = (byte *)FUN_0c3088fe(), pbVar8 != (byte *)0x0)) {
                  pbVar8[1] = pbVar8[1] | 8;
                  FUN_0c3085bc(*(undefined4 *)(unaff_r11 + 0xdc4),pbVar8);
                  pbVar8[0x90] = 0;
                  pbVar8[0x91] = 0;
                  pbVar8[0x92] = 0;
                  pbVar8[0x93] = 0;
                  pbVar8[0x94] = 0;
                  pbVar8[0x95] = 0;
                  pbVar8[0x96] = 0;
                  pbVar8[0x97] = 0;
                  *pbVar8 = *pbVar8 | 0x80;
                }
                FUN_0c308ca4(pbVar7,(byte *)((int)puVar4 + 10));
                iVar2 = FUN_0c3088fe();
                uVar24 = func_0x0c4289d0();
                *(uint *)(unaff_r7 + 0x14) = puVar4[0x7f];
                *(uint *)(unaff_r7 + 0x10) = puVar4[0x4a];
              }
              uVar3 = (undefined4)((ulonglong)uVar24 >> 0x20);
              uVar20 = (uint)uVar24;
              *pbVar7 = *pbVar7 & 0xbf;
              if (iVar2 == 0) {
                bVar1 = true;
LAB_0c30dcac:
                *(undefined4 *)(unaff_r7 + 8) = uVar3;
                func_0x0c06b0e8(6,0x2c6f3bb6);
                iVar2 = *(int *)(unaff_r11 + 0xda8);
                uVar3 = *(undefined4 *)(unaff_r7 + 8);
              }
              else if (*(int *)(iVar2 + 0x78) == 0) {
                *(undefined4 *)(iVar2 + 0x78) = 3;
                *(int *)(iVar2 + 0x80) = iVar2 + 0x80;
                *(int *)(iVar2 + 0x84) = iVar2 + 0x80;
              }
              else if (*(int *)(iVar2 + 0x78) != 3) goto LAB_0c30dcac;
              *(undefined4 *)(unaff_r7 + 8) = uVar3;
              FUN_0c3085bc(iVar2,pbVar7);
              iVar10 = *(int *)(unaff_r7 + 8);
              if (iVar2 == *(int *)(unaff_r11 + 0xdc8)) {
                bVar22 = true;
              }
              else {
                bVar22 = *(int *)(unaff_r11 + 0xdc4) == iVar2;
              }
              if (*(int *)(unaff_r7 + 0x14) != 0) {
                *(byte *)((int)puVar18 + 3) = *(byte *)((int)puVar18 + 3) | 0x80;
              }
              iVar2 = *(int *)(pbVar7 + 0x78);
              if (iVar2 == 2) {
                if (puVar4 != (uint *)0x0) {
                  iVar2 = FUN_0c308c08(puVar4 + 0x4b);
                  *(int *)(pbVar7 + 0x80) = iVar2;
                  if (iVar2 == 0) goto LAB_0c30d530;
                }
              }
              else if (iVar2 == 4) {
                if (bVar22) goto LAB_0c30dc2e;
                *(undefined4 *)(pbVar7 + 0x84) = *(undefined4 *)(unaff_r7 + 0x10);
                iVar2 = *(int *)(unaff_r7 + 0x38);
                *(byte **)(unaff_r7 + 0x38) = pbVar7 + 0x14;
                *(int *)(pbVar7 + 0x14) = iVar2;
                *(int *)(pbVar7 + 0x18) = unaff_r7 + 0x38;
                *(byte **)(iVar2 + 4) = pbVar7 + 0x14;
              }
              else if (iVar2 == 1) {
                iVar2 = *(int *)(pbVar7 + 0x8c);
                bVar23 = SBORROW4(iVar2,iVar10) !=
                         SBORROW4(iVar2 - iVar10,(uint)(*(uint *)(pbVar7 + 0x88) < uVar20));
                bVar22 = (int)((iVar2 - iVar10) - (uint)(*(uint *)(pbVar7 + 0x88) < uVar20)) < 0;
                if (bVar22 != bVar23) {
                  *(uint *)(pbVar7 + 0x80) = uVar20;
                  *(int *)(pbVar7 + 0x84) = iVar10;
                }
                iVar2 = *(int *)(pbVar7 + 0x94);
                if (bVar22 != bVar23) {
                  *(uint *)(pbVar7 + 0x88) = uVar20;
                  *(int *)(pbVar7 + 0x8c) = iVar10;
                }
                if ((int)((iVar10 - iVar2) - (uint)(uVar20 < *(uint *)(pbVar7 + 0x90))) < 0 !=
                    (SBORROW4(iVar10,iVar2) !=
                    SBORROW4(iVar10 - iVar2,(uint)(uVar20 < *(uint *)(pbVar7 + 0x90))))) {
                  *(uint *)(pbVar7 + 0x90) = uVar20;
                  *(int *)(pbVar7 + 0x94) = iVar10;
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
      if ((*(byte *)((int)puVar18 + 2) & 0xf0) == 0x20) {
        *(byte *)((int)puVar18 + 2) = *(byte *)((int)puVar18 + 2) & 0xf | 0x50;
      }
      if ((*puVar18 & 0x80fffc00) == 0x500000) {
        FUN_0c308368();
      }
      *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + -1;
    } while (!bVar1);
    FUN_0c307b0c();
    func_0x0c070790(*(undefined4 *)(unaff_r7 + 0x20));
    FUN_0c3075f6();
    FUN_0c307b8a();
    if (!bVar1) goto LAB_0c30d08a;
  }
LAB_0c30cf04:
  bVar1 = true;
LAB_0c30d08a:
  if (*(int *)(unaff_r11 + 0xe8) == 0) {
    piVar9 = *(int **)(*(int *)(unaff_r11 + 0xdc4) + 0x80);
    piVar19 = (int *)*piVar9;
    while (piVar9 != (int *)(*(int *)(unaff_r11 + 0xdc4) + 0x80)) {
      func_0x0c46e854(piVar9 + -8);
      piVar9 = piVar19;
      piVar19 = (int *)*piVar19;
    }
    piVar9 = *(int **)(*(int *)(unaff_r11 + 0xdc8) + 0x80);
    piVar19 = (int *)*piVar9;
    while (piVar9 != (int *)(*(int *)(unaff_r11 + 0xdc8) + 0x80)) {
      func_0x0c46e854(piVar9 + -8);
      piVar9 = piVar19;
      piVar19 = (int *)*piVar19;
    }
    if (*(int *)(unaff_r11 + 0xe8) == 0) {
      iVar2 = 0x16c;
      do {
        piVar9 = *(int **)(unaff_r11 + iVar2);
        piVar19 = (int *)**(int **)(unaff_r11 + iVar2);
        while (piVar9 != (int *)(unaff_r11 + iVar2)) {
          iVar16 = (int)(piVar9 + -3);
          if (((iVar16 != *(int *)(unaff_r11 + 0xdc8)) && (iVar16 != *(int *)(unaff_r11 + 0xdc4)))
             && (iVar10 = *(int *)(unaff_r11 + 0xda4), iVar16 != iVar10)) {
            iVar16 = piVar9[4];
            if ((iVar16 == 0) || (*(int *)(iVar16 + 0x78) != 3)) {
LAB_0c30dbc0:
              FUN_0c3085bc(*(undefined4 *)(unaff_r11 + 0xda8));
            }
            else if ((iVar16 != *(int *)(unaff_r11 + 0xdc8)) &&
                    ((iVar16 != *(int *)(unaff_r11 + 0xdc4) && (iVar16 != iVar10)))) {
              iVar21 = 0x65;
              do {
                iVar16 = *(int *)(iVar16 + 0x1c);
                if (((iVar16 == 0) || (*(int *)(iVar16 + 0x78) != 3)) ||
                   (iVar21 = iVar21 + -1, iVar21 == 0)) goto LAB_0c30dbc0;
              } while (iVar16 != iVar10);
            }
          }
          piVar9 = piVar19;
          piVar19 = (int *)*piVar19;
        }
        iVar2 = iVar2 + 0xc;
      } while (iVar2 != 0xd6c);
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


