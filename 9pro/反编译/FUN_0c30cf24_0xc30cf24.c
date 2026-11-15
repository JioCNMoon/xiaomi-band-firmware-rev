//  @ 0xc30cf24  (thumb)

undefined4 FUN_0c30cf24(undefined4 param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  undefined4 uVar7;
  uint *puVar8;
  int iVar9;
  char *pcVar10;
  byte *pbVar11;
  byte *pbVar12;
  int *piVar13;
  int iVar14;
  undefined4 uVar15;
  undefined4 extraout_r1;
  byte *pbVar16;
  byte bVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  undefined4 unaff_r4;
  uint *puVar22;
  byte *unaff_r5;
  int *piVar23;
  uint uVar24;
  int unaff_r7;
  int unaff_r11;
  int iVar25;
  bool bVar26;
  bool bVar27;
  bool bVar28;
  undefined8 uVar29;
  
code_r0x0c30cf24:
  iVar6 = FUN_0c3088fe(*(undefined4 *)(unaff_r5 + 8),param_2,3);
  if (iVar6 != 0) {
    if (*(int *)(iVar6 + 0x78) != 3) {
      func_0x0c06b0e8(6,0x2c6f3aa7,*(undefined4 *)(unaff_r7 + 0x54),*(undefined4 *)(unaff_r7 + 0x58)
                     );
LAB_0c30ccd2:
      bVar26 = false;
LAB_0c30ceac:
      iVar6 = FUN_0c30c9ca();
      if (iVar6 == 0) {
        *(undefined4 *)(unaff_r11 + 0xec) = 0;
      }
      else {
        if (bVar26) {
          *(undefined4 *)(unaff_r11 + 0xec) = 1;
          get_hr(*(undefined4 *)(unaff_r11 + 0xda4));
          func_0x0c06b0e8(6,0x2c6f3b03);
          bVar26 = false;
          goto LAB_0c30d08a;
        }
        *(undefined4 *)(unaff_r11 + 0xec) = 0;
      }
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
      iVar6 = FUN_0c307154();
      FUN_0c3070a4();
      if ((iVar6 != 0) && (iVar6 = FUN_0c308922(), iVar6 != 0)) {
        iVar6 = *(int *)(unaff_r11 + 0xf8);
        *(int *)(unaff_r7 + 0x38) = unaff_r7 + 0x38;
        *(int *)(unaff_r7 + 0x3c) = unaff_r7 + 0x38;
        iVar20 = ((iVar6 + 1) - *(int *)(unaff_r11 + 0xf4)) * 8;
        *(undefined4 *)(unaff_r11 + 0xe1c) = 0x1000;
        iVar6 = func_0x0c071170(iVar20);
        *(int *)(unaff_r7 + 0x20) = iVar6;
        if (iVar6 == 0) {
          iVar6 = func_0x0c071170(iVar20);
          *(int *)(unaff_r7 + 0x20) = iVar6;
          if (iVar6 == 0) goto LAB_0c30cf04;
          *(undefined4 *)(unaff_r7 + 0xc) = 1;
        }
        else {
          *(undefined4 *)(unaff_r7 + 0xc) = 0;
        }
        iVar6 = 0;
        *(undefined4 *)(unaff_r11 + 0x118) = 0;
        uVar7 = FUN_0c307b3a();
        puVar22 = *(uint **)(unaff_r11 + 0x13c);
        uVar24 = *(uint *)(unaff_r11 + 0xf4);
        *(undefined4 *)(unaff_r7 + 0x24) = uVar7;
        for (; uVar24 <= *(uint *)(unaff_r11 + 0xf8); uVar24 = uVar24 + 1) {
          FUN_0c302484();
          *puVar22 = *puVar22 & 0xfff00000;
          func_0x0c46a8b8();
          *(byte *)((int)puVar22 + 2) =
               *(byte *)((int)puVar22 + 2) & 0xf | (byte)((*(byte *)(unaff_r7 + 0x33) & 0xf) << 4);
          uVar21 = *(uint *)(unaff_r7 + 0x34);
          puVar22[1] = uVar21;
          if (uVar21 == 0x21) {
            iVar20 = 7;
            bVar17 = *(byte *)((int)puVar22 + 2);
LAB_0c30d1ae:
            *(byte *)((int)puVar22 + 2) = bVar17 & 0xf | (byte)(iVar20 << 4);
          }
          else if (uVar21 == 0xffff0000) {
            iVar20 = 9;
            bVar17 = *(byte *)((int)puVar22 + 2);
            goto LAB_0c30d1ae;
          }
          bVar17 = *(byte *)((int)puVar22 + 2) & 0xf0;
          if (bVar17 == 0x70) {
            *(int *)(unaff_r11 + 0x118) = *(int *)(unaff_r11 + 0x118) + 1;
          }
          else if (bVar17 == 0x90) {
            func_0x0c06b0e8(6,0x2c6f3b2b,uVar24);
          }
          else if (bVar17 == 0x30) {
            *(int *)(unaff_r11 + 0x14c) = *(int *)(unaff_r11 + 0x14c) + 1;
            *(int *)(unaff_r11 + 0xd70) = *(int *)(unaff_r11 + 0xd70) + *(int *)(unaff_r11 + 0xc);
          }
          else if ((bVar17 == 0x20) && (*(int *)(unaff_r7 + 0x34) - 0x1000U < 0xefffef00)) {
            iVar20 = *(int *)(unaff_r7 + 0x20);
            *(int *)(*(int *)(unaff_r7 + 0x20) + iVar6 * 8) = *(int *)(unaff_r7 + 0x34);
            *(uint *)(iVar20 + iVar6 * 8 + 4) = uVar24;
            iVar6 = iVar6 + 1;
            if (*(uint *)(unaff_r11 + 0xe1c) <= *(uint *)(unaff_r7 + 0x34)) {
              *(uint *)(unaff_r11 + 0xe1c) = *(uint *)(unaff_r7 + 0x34);
            }
          }
          puVar22 = puVar22 + 2;
        }
        func_0x0c06b0e8(6,0x2c6f3b43,iVar6);
        func_0x0c065434(*(undefined4 *)(unaff_r7 + 0x20),iVar6,8,&UNK_0c386cb9);
        *(int *)(unaff_r7 + 0x18) = iVar6 + -1;
        do {
          if (*(int *)(unaff_r7 + 0x18) == -1) {
            bVar26 = false;
            break;
          }
          iVar20 = *(int *)(*(int *)(unaff_r7 + 0x20) + 4 + *(int *)(unaff_r7 + 0x18) * 8);
          puVar22 = (uint *)FUN_0c307ac8();
          *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r11 + 0xe38);
          puVar8 = (uint *)FUN_0c307ac8();
          *(int *)(unaff_r7 + 8) = *(int *)(unaff_r11 + 0xc0) + -0x10;
          iVar6 = FUN_0c307b3a();
          *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r11 + 0xe34);
          iVar14 = 0;
          iVar25 = *(int *)(unaff_r7 + 0x14) * 0xc;
          *(int *)(unaff_r7 + 4) = *(int *)(unaff_r11 + 0xc) * iVar20 + *(int *)(unaff_r7 + 0x14);
          *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x28);
          do {
            iVar19 = *(int *)(unaff_r7 + 8);
            if (iVar25 <= *(int *)(unaff_r7 + 8)) {
              iVar19 = iVar25;
            }
            iVar9 = FUN_0c307c18();
            iVar14 = iVar14 + 1;
            *(int *)(unaff_r7 + 0x2c) = iVar9;
            if ((*(int *)(unaff_r7 + 0x58) != iVar14) || (*(int *)(unaff_r7 + 0x54) != 0x10)) {
LAB_0c30d3c8:
              iVar18 = 0;
LAB_0c30d3ca:
              *(int *)(unaff_r7 + 0x2c) = iVar18;
              break;
            }
            iVar18 = *(int *)(unaff_r7 + 0x50);
            if (iVar18 == 0) goto LAB_0c30d3ca;
            if ((2 < *(byte *)(unaff_r7 + 0x60)) || (*(int *)(unaff_r7 + 0x5c) != iVar19 + 0x10))
            goto LAB_0c30d3c8;
            if (iVar9 != 1) break;
            if (*(int *)(unaff_r7 + 0x28) == *(int *)(unaff_r11 + 0xe38)) {
              addIntervalHandler();
              *puVar8 = *puVar8 & 0xfff003ff | (((*puVar8 << 0xc) >> 0x16) + 1 & 0x3ff) << 10;
            }
            func_0x0c4349f0(unaff_r7 + 0x40,iVar6,0x10);
            func_0x0c4349f0(*(undefined4 *)(unaff_r7 + 0x10),iVar6 + 0x10,iVar19);
            iVar25 = iVar25 - iVar19;
            *(int *)(unaff_r7 + 0x10) = *(int *)(unaff_r7 + 0x10) + iVar19;
          } while (0 < iVar25);
          FUN_0c307b8a();
          if (*(int *)(unaff_r7 + 0x2c) == 1) {
            if ((*(int *)(unaff_r7 + 0x40) == 1) && (*(uint *)(unaff_r7 + 0x48) == puVar8[1])) {
              iVar6 = 0;
              for (pbVar11 = *(byte **)(unaff_r11 + 0xe38);
                  0 < (int)(*(byte **)(unaff_r11 + 0xe38) +
                           (*(int *)(unaff_r11 + 0xe34) * 0xc - (int)pbVar11));
                  pbVar11 = pbVar11 + 1) {
                iVar6 = iVar6 + (uint)*pbVar11;
              }
              uVar24 = (uint)(*(int *)(unaff_r7 + 0x4c) == iVar6);
            }
            else {
              uVar24 = 0;
            }
            *(uint *)(unaff_r7 + 0x2c) = uVar24;
          }
          if ((*(int *)(unaff_r7 + 0x28) == *(int *)(unaff_r11 + 0xe38)) &&
             (*(int *)(unaff_r7 + 0x2c) == 1)) {
            *(byte *)((int)puVar8 + 3) = *(byte *)((int)puVar8 + 3) | 0x40;
LAB_0c30d3a0:
            iVar6 = *(int *)(unaff_r11 + 0xe34);
          }
          else {
            if (*(int *)(unaff_r7 + 0x2c) != 0) goto LAB_0c30d3a0;
            iVar6 = *(int *)(unaff_r11 + 0xc);
          }
          bVar27 = false;
          *(int *)(unaff_r7 + 0x28) = iVar6 + -1;
          do {
            bVar17 = *(byte *)((int)puVar22 + 2) & 0xf0;
            if ((*(int *)(unaff_r7 + 0x28) < 0) || ((bVar17 != 0x20 && (bVar17 != 0x40)))) {
              bVar26 = false;
              break;
            }
            iVar6 = *(int *)(unaff_r11 + 0xc) * iVar20 + *(int *)(unaff_r7 + 0x28);
            if (*(int *)(unaff_r7 + 0x2c) == 0) {
LAB_0c30d3f8:
              FUN_0c307c18();
              *(int *)(unaff_r11 + 0xe94) = *(int *)(unaff_r11 + 0xe94) + 1;
            }
            else {
              if (*(int *)(unaff_r7 + 0x28) < *(int *)(unaff_r11 + 0xe34)) {
                iVar19 = *(int *)(unaff_r7 + 0x28) * 0xc;
                iVar25 = *(int *)(unaff_r11 + 0xe38);
                iVar14 = iVar25 + iVar19;
                *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(iVar14 + 4);
                *(undefined4 *)(unaff_r7 + 0x4c) = *(undefined4 *)(iVar14 + 8);
                *(undefined4 *)(unaff_r7 + 0x44) = *(undefined4 *)(iVar25 + iVar19);
                FUN_0c30b276();
              }
              *(uint *)(unaff_r7 + 0x70) = puVar22[1];
              if (*(int *)(unaff_r7 + 0x54) == 0) goto LAB_0c30d3f8;
              *(int *)(unaff_r11 + 0xe98) = *(int *)(unaff_r11 + 0xe98) + 1;
            }
            if (*(int *)(unaff_r7 + 0x50) == 0) {
              if (!bVar27) {
                if (*(int *)(unaff_r7 + 0x28) == 0) {
                  *(byte *)((int)puVar22 + 2) = *(byte *)((int)puVar22 + 2) & 0xf | 0x30;
                  *(int *)(unaff_r11 + 0x14c) = *(int *)(unaff_r11 + 0x14c) + 1;
                }
                else {
                  bVar17 = *(byte *)((int)puVar22 + 2) & 0xf0;
                  if (((bVar17 == 0x20) || (bVar17 == 0x40)) &&
                     (*(uint *)(unaff_r11 + 0xe1c) == puVar22[1])) {
                    *(byte *)((int)puVar22 + 2) = *(byte *)((int)puVar22 + 2) & 0xf | 0x40;
                    uVar7 = *(undefined4 *)(unaff_r7 + 0x28);
                    *(int *)(unaff_r11 + 0x150) = iVar20;
                    *(int *)(unaff_r11 + 0x158) = iVar20;
                    *(undefined4 *)(unaff_r11 + 0x154) = uVar7;
                  }
                }
              }
LAB_0c30d43a:
              *(int *)(unaff_r11 + 0xd70) = *(int *)(unaff_r11 + 0xd70) + 1;
LAB_0c30d444:
              bVar26 = false;
            }
            else {
              if (((((*(char *)(unaff_r7 + 0x60) == '\x03') ||
                    (0x3ffff < *(uint *)(unaff_r7 + 0x54))) ||
                   (uVar24 = *(uint *)(unaff_r7 + 0x58), 0xfffffff < uVar24)) ||
                  ((*(uint *)(unaff_r7 + 0x54) == 0x10 ||
                   ((uVar24 != 0 && (*(uint *)(unaff_r11 + 0xc0) < *(uint *)(unaff_r7 + 0x5c)))))))
                 || (*(uint *)(unaff_r7 + 0x70) != puVar22[1])) goto LAB_0c30d43a;
              if (uVar24 != 0) {
                iVar14 = *(int *)(unaff_r11 + 0xc0);
                addIntervalHandler();
                *puVar22 = *puVar22 & 0xfff003ff | (((*puVar22 << 0xc) >> 0x16) + 1 & 0x3ff) << 10;
                pcVar10 = (char *)FUN_0c3088fe();
                if (pcVar10 == (char *)0x0) {
LAB_0c30d530:
                  bVar27 = true;
                  bVar26 = true;
                  goto LAB_0c30dc2e;
                }
                if ((*(int *)(pcVar10 + 0x78) == 1) &&
                   (*(uint *)(unaff_r7 + 0x14) = iVar14 * (uVar24 - 1),
                   -*(int *)(pcVar10 + 0x94) <
                   (int)(uint)(*(uint *)(unaff_r7 + 0x14) < *(uint *)(pcVar10 + 0x90)))) {
                  iVar6 = FUN_0c30bb0c(pcVar10,*(undefined4 *)(unaff_r7 + 0x58),iVar6,0xffffffff);
                  bVar26 = iVar6 == 0;
                  bVar27 = true;
                  if (-1 < *pcVar10) {
                    uVar21 = *(uint *)(unaff_r7 + 0x5c) + *(uint *)(unaff_r7 + 0x14);
                    uVar24 = (uint)CARRY4(*(uint *)(unaff_r7 + 0x5c),*(uint *)(unaff_r7 + 0x14));
                    iVar6 = *(int *)(pcVar10 + 0x8c);
                    if ((int)((iVar6 - uVar24) - (uint)(*(uint *)(pcVar10 + 0x88) < uVar21)) < 0 !=
                        (SBORROW4(iVar6,uVar24) !=
                        SBORROW4(iVar6 - uVar24,(uint)(*(uint *)(pcVar10 + 0x88) < uVar21)))) {
                      *(uint *)(pcVar10 + 0x88) = uVar21;
                      *(uint *)(pcVar10 + 0x8c) = uVar24;
                      *(uint *)(pcVar10 + 0x80) = uVar21;
                      *(uint *)(pcVar10 + 0x84) = uVar24;
                    }
                  }
                  goto LAB_0c30dc2e;
                }
                FUN_0c30b790();
                bVar27 = true;
                goto LAB_0c30d444;
              }
              addIntervalHandler();
              *puVar22 = *puVar22 & 0xfff003ff | (((*puVar22 << 0xc) >> 0x16) + 1 & 0x3ff) << 10;
              bVar26 = false;
              if (*(int *)(unaff_r7 + 0x74) == 0) {
                pbVar11 = (byte *)0x0;
LAB_0c30ddae:
                FUN_0c307c18();
                if (*(int *)(unaff_r11 + 0xf0) != 0) {
                  FUN_0c30aa54(*(undefined4 *)(unaff_r7 + 0x24));
                }
                if (*(int *)(unaff_r11 + 4) != 0) {
                  iVar14 = *(int *)(unaff_r7 + 0x24);
                  *(undefined4 *)(iVar14 + 0x1f8) =
                       *(undefined4 *)(*(int *)(unaff_r7 + 0x24) + 0x1e8);
                  *(undefined4 *)(iVar14 + 0x1fc) = *(undefined4 *)(iVar14 + 0x1ec);
                }
                if ((pbVar11 == (byte *)0x0) &&
                   (pbVar11 = (byte *)FUN_0c3088fe(), pbVar11 == (byte *)0x0)) {
                  func_0x0c06b0e8(6,0x2c6f3c18,*(undefined4 *)(unaff_r7 + 0x54),iVar6);
                  goto LAB_0c30d530;
                }
                puVar8 = *(uint **)(unaff_r7 + 0x24);
              }
              else {
                pbVar11 = (byte *)FUN_0c3088fe();
                if (pbVar11 == (byte *)0x0) {
                  bVar26 = true;
                  goto LAB_0c30ddae;
                }
                if ((-1 < (char)*pbVar11) && (*(int *)(unaff_r11 + 100) != 0)) goto LAB_0c30ddae;
                if (*(int *)(unaff_r7 + 0x80) != 0) {
                  bVar26 = false;
                  goto LAB_0c30ddae;
                }
                bVar26 = false;
                if ((-1 < (char)*pbVar11) && (*(int *)(unaff_r7 + 0x54) - 1U < 2))
                goto LAB_0c30ddae;
                puVar8 = (uint *)0x0;
              }
              if ((char)*pbVar11 < '\0') {
                if (*(int *)(pbVar11 + 0x78) == 1) {
                  if ((puVar8 == (uint *)0x0) || (*puVar8 != 1)) {
                    if ((*(int *)(unaff_r7 + 0x74) == 0) || (*(char *)(unaff_r7 + 0x84) != '\x01'))
                    goto LAB_0c30dd2a;
                    if (puVar8 != (uint *)0x0) goto LAB_0c30dcf6;
                    uVar29 = *(undefined8 *)(unaff_r7 + 0x88);
                    uVar21 = *(uint *)(unaff_r7 + 0x78);
                    uVar24 = *(uint *)(unaff_r7 + 0x7c);
                  }
                  else {
LAB_0c30dcf6:
                    uVar29 = func_0x0c4289d0();
                    uVar21 = puVar8[1];
                    uVar24 = puVar8[0x7f];
                  }
                  if (uVar21 - 3 < 2) {
                    uVar29 = 0;
                  }
                  else if (uVar24 == 0) goto LAB_0c30dd2a;
                  iVar14 = (int)((ulonglong)uVar29 >> 0x20);
                  iVar25 = *(int *)(pbVar11 + 0x94);
                  bVar27 = (uint)uVar29 < *(uint *)(pbVar11 + 0x90);
                  if ((int)((iVar14 - iVar25) - (uint)bVar27) < 0 !=
                      (SBORROW4(iVar14,iVar25) != SBORROW4(iVar14 - iVar25,(uint)bVar27))) {
                    *(undefined8 *)(pbVar11 + 0x90) = uVar29;
                  }
                  *(byte *)((int)puVar22 + 3) = *(byte *)((int)puVar22 + 3) | 0x80;
                }
LAB_0c30dd2a:
                FUN_0c30b790();
                if (-1 < (char)*pbVar11) goto LAB_0c30dd42;
              }
              else {
LAB_0c30dd42:
                if (puVar8 == (uint *)0x0) {
                  uVar24 = (uint)*(byte *)(unaff_r7 + 0x84);
                }
                else {
                  uVar24 = *puVar8;
                }
                if (*(uint *)(pbVar11 + 0x78) != uVar24) {
                  func_0x0c06b0e8(6,0x2c6f3b65);
                  if (puVar8 == (uint *)0x0) {
                    bVar17 = *(byte *)(unaff_r7 + 0x84);
                  }
                  else {
                    bVar17 = (byte)*puVar8;
                  }
                  switch(*(undefined4 *)(pbVar11 + 0x78)) {
                  case 1:
                    FUN_0c30bfe8(pbVar11,extraout_r1,0,0);
                    FUN_0c307468(*(undefined4 *)(pbVar11 + 8),*(undefined4 *)(pbVar11 + 0x9c));
                    pbVar11[0x9c] = 0;
                    pbVar11[0x9d] = 0;
                    pbVar11[0x9e] = 0;
                    pbVar11[0x9f] = 0;
                    break;
                  case 2:
                    func_0x0c070790(*(undefined4 *)(pbVar11 + 0x80));
                    pbVar11[0x80] = 0;
                    pbVar11[0x81] = 0;
                    pbVar11[0x82] = 0;
                    pbVar11[0x83] = 0;
                    break;
                  case 3:
                    uVar7 = *(undefined4 *)(*(int *)(pbVar11 + 8) + 0xda8);
                    pbVar12 = pbVar11 + 0x80;
                    pbVar16 = *(byte **)pbVar12;
                    uVar15 = *(undefined4 *)pbVar16;
                    while (pbVar16 != pbVar12) {
                      *(byte **)(unaff_r7 + 8) = pbVar12;
                      *(undefined4 *)(unaff_r7 + 0x10) = uVar15;
                      *(undefined4 *)(unaff_r7 + 0x14) = uVar7;
                      FUN_0c3085bc(uVar7,pbVar16 + -0x20);
                      pbVar16 = *(byte **)(unaff_r7 + 0x10);
                      uVar7 = *(undefined4 *)(unaff_r7 + 0x14);
                      uVar15 = *(undefined4 *)pbVar16;
                      pbVar12 = *(byte **)(unaff_r7 + 8);
                    }
                    pbVar12 = pbVar11 + 0x88;
                    if (pbVar12 != *(byte **)(pbVar11 + 0x88)) goto code_r0x0c30d642;
                    break;
                  case 4:
                    pbVar12 = pbVar11 + 0x14;
code_r0x0c30d642:
                    FUN_0c3073e2(pbVar12);
                  }
                  *(byte **)(unaff_r7 + 0x14) = pbVar11 + 0x80;
                  func_0x0c4349c0(pbVar11 + 0x80,0,0x20);
                  uVar7 = *(undefined4 *)(unaff_r7 + 0x14);
                  if (bVar17 == 3) {
                    *(undefined4 *)(pbVar11 + 0x80) = uVar7;
                    *(undefined4 *)(pbVar11 + 0x84) = uVar7;
                    *(byte **)(pbVar11 + 0x88) = pbVar11 + 0x88;
                    *(byte **)(pbVar11 + 0x8c) = pbVar11 + 0x88;
                  }
                  *(uint *)(pbVar11 + 0x78) = (uint)bVar17;
                  if ((char)*pbVar11 < '\0') goto LAB_0c30d61e;
                }
                if (*(int *)(unaff_r7 + 0x54) - 1U < 2) {
                  *pbVar11 = *pbVar11 | 0x80;
                  if (puVar8 != (uint *)0x0) {
                    *(uint *)(pbVar11 + 0x34) = puVar8[0x43];
                    FUN_0c306eee(pbVar11,puVar8);
                  }
                  *(int *)(pbVar11 + 0x28) = iVar6;
                  pbVar11[1] = pbVar11[1] & 0xfe | puVar8 == (uint *)0x0;
                }
                else {
                  *pbVar11 = *pbVar11 | 0x80;
                  *(int *)(pbVar11 + 0x28) = iVar6;
                  if (puVar8 == (uint *)0x0) {
                    *(uint *)(pbVar11 + 0x78) = (uint)*(byte *)(unaff_r7 + 0x84);
                    iVar6 = FUN_0c3088fe();
                    uVar29 = *(undefined8 *)(unaff_r7 + 0x88);
                    *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x7c);
                    *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x90);
                    pbVar11[1] = pbVar11[1] | 1;
                  }
                  else {
                    *(uint *)(pbVar11 + 0x78) = *puVar8;
                    *(uint *)(pbVar11 + 0x34) = puVar8[0x43];
                    FUN_0c306eee(pbVar11,puVar8);
                    if (((0 < (int)puVar8[0x7e]) && (iVar6 = FUN_0c3075b8(), iVar6 == 0)) &&
                       (pbVar12 = (byte *)FUN_0c3088fe(), pbVar12 != (byte *)0x0)) {
                      pbVar12[1] = pbVar12[1] | 8;
                      FUN_0c3085bc(*(undefined4 *)(unaff_r11 + 0xdc4),pbVar12);
                      pbVar12[0x90] = 0;
                      pbVar12[0x91] = 0;
                      pbVar12[0x92] = 0;
                      pbVar12[0x93] = 0;
                      pbVar12[0x94] = 0;
                      pbVar12[0x95] = 0;
                      pbVar12[0x96] = 0;
                      pbVar12[0x97] = 0;
                      *pbVar12 = *pbVar12 | 0x80;
                    }
                    FUN_0c308ca4(pbVar11,(byte *)((int)puVar8 + 10));
                    iVar6 = FUN_0c3088fe();
                    uVar29 = func_0x0c4289d0();
                    *(uint *)(unaff_r7 + 0x14) = puVar8[0x7f];
                    *(uint *)(unaff_r7 + 0x10) = puVar8[0x4a];
                  }
                  uVar7 = (undefined4)((ulonglong)uVar29 >> 0x20);
                  uVar24 = (uint)uVar29;
                  *pbVar11 = *pbVar11 & 0xbf;
                  if (iVar6 == 0) {
                    bVar26 = true;
LAB_0c30dcac:
                    *(undefined4 *)(unaff_r7 + 8) = uVar7;
                    func_0x0c06b0e8(6,0x2c6f3bb6);
                    iVar6 = *(int *)(unaff_r11 + 0xda8);
                    uVar7 = *(undefined4 *)(unaff_r7 + 8);
                  }
                  else if (*(int *)(iVar6 + 0x78) == 0) {
                    *(undefined4 *)(iVar6 + 0x78) = 3;
                    *(int *)(iVar6 + 0x80) = iVar6 + 0x80;
                    *(int *)(iVar6 + 0x84) = iVar6 + 0x80;
                  }
                  else if (*(int *)(iVar6 + 0x78) != 3) goto LAB_0c30dcac;
                  *(undefined4 *)(unaff_r7 + 8) = uVar7;
                  FUN_0c3085bc(iVar6,pbVar11);
                  iVar14 = *(int *)(unaff_r7 + 8);
                  if (iVar6 == *(int *)(unaff_r11 + 0xdc8)) {
                    bVar27 = true;
                  }
                  else {
                    bVar27 = *(int *)(unaff_r11 + 0xdc4) == iVar6;
                  }
                  if (*(int *)(unaff_r7 + 0x14) != 0) {
                    *(byte *)((int)puVar22 + 3) = *(byte *)((int)puVar22 + 3) | 0x80;
                  }
                  iVar6 = *(int *)(pbVar11 + 0x78);
                  if (iVar6 == 2) {
                    if (puVar8 != (uint *)0x0) {
                      iVar6 = FUN_0c308c08(puVar8 + 0x4b);
                      *(int *)(pbVar11 + 0x80) = iVar6;
                      if (iVar6 == 0) goto LAB_0c30d530;
                    }
                  }
                  else if (iVar6 == 4) {
                    if (bVar27) goto LAB_0c30dc2e;
                    *(undefined4 *)(pbVar11 + 0x84) = *(undefined4 *)(unaff_r7 + 0x10);
                    iVar6 = *(int *)(unaff_r7 + 0x38);
                    *(byte **)(unaff_r7 + 0x38) = pbVar11 + 0x14;
                    *(int *)(pbVar11 + 0x14) = iVar6;
                    *(int *)(pbVar11 + 0x18) = unaff_r7 + 0x38;
                    *(byte **)(iVar6 + 4) = pbVar11 + 0x14;
                  }
                  else if (iVar6 == 1) {
                    iVar6 = *(int *)(pbVar11 + 0x8c);
                    bVar28 = SBORROW4(iVar6,iVar14) !=
                             SBORROW4(iVar6 - iVar14,(uint)(*(uint *)(pbVar11 + 0x88) < uVar24));
                    bVar27 = (int)((iVar6 - iVar14) - (uint)(*(uint *)(pbVar11 + 0x88) < uVar24)) <
                             0;
                    if (bVar27 != bVar28) {
                      *(uint *)(pbVar11 + 0x80) = uVar24;
                      *(int *)(pbVar11 + 0x84) = iVar14;
                    }
                    iVar6 = *(int *)(pbVar11 + 0x94);
                    if (bVar27 != bVar28) {
                      *(uint *)(pbVar11 + 0x88) = uVar24;
                      *(int *)(pbVar11 + 0x8c) = iVar14;
                    }
                    if ((int)((iVar14 - iVar6) - (uint)(uVar24 < *(uint *)(pbVar11 + 0x90))) < 0 !=
                        (SBORROW4(iVar14,iVar6) !=
                        SBORROW4(iVar14 - iVar6,(uint)(uVar24 < *(uint *)(pbVar11 + 0x90))))) {
                      *(uint *)(pbVar11 + 0x90) = uVar24;
                      *(int *)(pbVar11 + 0x94) = iVar14;
                    }
                  }
                }
              }
LAB_0c30d61e:
              bVar27 = true;
            }
LAB_0c30dc2e:
            *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x28) + -1;
          } while (!bVar26);
          if ((*(byte *)((int)puVar22 + 2) & 0xf0) == 0x20) {
            *(byte *)((int)puVar22 + 2) = *(byte *)((int)puVar22 + 2) & 0xf | 0x50;
          }
          if ((*puVar22 & 0x80fffc00) == 0x500000) {
            FUN_0c308368();
          }
          *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + -1;
        } while (!bVar26);
        FUN_0c307b0c();
        func_0x0c070790(*(undefined4 *)(unaff_r7 + 0x20));
        FUN_0c3075f6();
        FUN_0c307b8a();
        if (!bVar26) goto LAB_0c30d08a;
      }
LAB_0c30cf04:
      bVar26 = true;
LAB_0c30d08a:
      if (*(int *)(unaff_r11 + 0xe8) == 0) {
        piVar13 = *(int **)(*(int *)(unaff_r11 + 0xdc4) + 0x80);
        piVar23 = (int *)*piVar13;
        while (piVar13 != (int *)(*(int *)(unaff_r11 + 0xdc4) + 0x80)) {
          func_0x0c46e854(piVar13 + -8);
          piVar13 = piVar23;
          piVar23 = (int *)*piVar23;
        }
        piVar13 = *(int **)(*(int *)(unaff_r11 + 0xdc8) + 0x80);
        piVar23 = (int *)*piVar13;
        while (piVar13 != (int *)(*(int *)(unaff_r11 + 0xdc8) + 0x80)) {
          func_0x0c46e854(piVar13 + -8);
          piVar13 = piVar23;
          piVar23 = (int *)*piVar23;
        }
        if (*(int *)(unaff_r11 + 0xe8) == 0) {
          iVar6 = 0x16c;
          do {
            piVar13 = *(int **)(unaff_r11 + iVar6);
            piVar23 = (int *)**(int **)(unaff_r11 + iVar6);
            while (piVar13 != (int *)(unaff_r11 + iVar6)) {
              iVar20 = (int)(piVar13 + -3);
              if (((iVar20 != *(int *)(unaff_r11 + 0xdc8)) &&
                  (iVar20 != *(int *)(unaff_r11 + 0xdc4))) &&
                 (iVar14 = *(int *)(unaff_r11 + 0xda4), iVar20 != iVar14)) {
                iVar20 = piVar13[4];
                if ((iVar20 == 0) || (*(int *)(iVar20 + 0x78) != 3)) {
LAB_0c30dbc0:
                  FUN_0c3085bc(*(undefined4 *)(unaff_r11 + 0xda8));
                }
                else if ((iVar20 != *(int *)(unaff_r11 + 0xdc8)) &&
                        ((iVar20 != *(int *)(unaff_r11 + 0xdc4) && (iVar20 != iVar14)))) {
                  iVar25 = 0x65;
                  do {
                    iVar20 = *(int *)(iVar20 + 0x1c);
                    if (((iVar20 == 0) || (*(int *)(iVar20 + 0x78) != 3)) ||
                       (iVar25 = iVar25 + -1, iVar25 == 0)) goto LAB_0c30dbc0;
                  } while (iVar20 != iVar14);
                }
              }
              piVar13 = piVar23;
              piVar23 = (int *)*piVar23;
            }
            iVar6 = iVar6 + 0xc;
          } while (iVar6 != 0xd6c);
        }
      }
      if (*(int *)(unaff_r11 + 0x38) != 0) {
        FUN_0c30c238(*(undefined4 *)(unaff_r11 + 0xda8));
      }
      if (bVar26) {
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
    FUN_0c3085bc(iVar6,unaff_r5);
  }
  do {
    iVar6 = *(int *)(unaff_r7 + 0x5c);
    bVar17 = *unaff_r5;
    *(int *)(unaff_r5 + 0x28) = iVar6;
    uVar24 = *(uint *)(unaff_r7 + 0x60) & 7;
    bVar1 = (byte)(*(uint *)(unaff_r7 + 0x60) >> 3) & 1;
    *unaff_r5 = bVar17 & 0xfe | bVar1;
    *(uint *)(unaff_r5 + 0x78) = uVar24;
    bVar2 = (byte)((*(uint *)(unaff_r7 + 0x60) >> 4 & 1) << 1);
    *unaff_r5 = bVar17 & 0xfc | bVar1 | bVar2;
    bVar3 = (byte)((*(uint *)(unaff_r7 + 0x60) >> 5 & 1) << 2);
    *unaff_r5 = bVar17 & 0xf8 | bVar1 | bVar2 | bVar3;
    bVar4 = (byte)((*(uint *)(unaff_r7 + 0x60) >> 6 & 1) << 3);
    *unaff_r5 = bVar17 & 0xf0 | bVar1 | bVar2 | bVar3 | bVar4;
    bVar5 = (byte)((*(uint *)(unaff_r7 + 0x60) >> 7 & 1) << 4);
    *unaff_r5 = bVar17 & 0xe0 | bVar1 | bVar2 | bVar3 | bVar4 | bVar5;
    *unaff_r5 = bVar17 & 0xc0 | bVar1 | bVar2 | bVar3 | bVar4 | bVar5 |
                (byte)((*(uint *)(unaff_r7 + 0x60) >> 8 & 1) << 5);
    unaff_r5[2] = (byte)(*(uint *)(unaff_r7 + 0x60) >> 9);
    *(undefined4 *)(unaff_r5 + 0x2c) = *(undefined4 *)(unaff_r7 + 100);
    if (uVar24 == 1) {
      uVar7 = *(undefined4 *)(unaff_r7 + 0x68);
      uVar15 = *(undefined4 *)(unaff_r7 + 0x6c);
      *(undefined4 *)(unaff_r5 + 0x80) = uVar7;
      *(undefined4 *)(unaff_r5 + 0x84) = uVar15;
      *(undefined4 *)(unaff_r5 + 0x88) = uVar7;
      *(undefined4 *)(unaff_r5 + 0x8c) = uVar15;
      if (0 < iVar6) goto LAB_0c30d04a;
LAB_0c30cfc2:
      iVar6 = *(int *)(unaff_r5 + 8);
      while( true ) {
        iVar20 = FUN_0c30c430(iVar6,unaff_r7 + 0x38,4);
        func_0x0c472ca0(*(undefined4 *)(iVar6 + 0xf0),unaff_r7 + 0x38);
        if (iVar20 != 4) goto LAB_0c30ccd2;
        if (*(int *)(unaff_r7 + 0x38) == -1) break;
        iVar20 = FUN_0c307d80(iVar6);
        if (iVar20 == 0) goto LAB_0c30ccd2;
        iVar14 = FUN_0c30c430(iVar6,iVar20,*(undefined4 *)(iVar6 + 0xd4));
        iVar25 = *(int *)(iVar6 + 0xd4);
        FUN_0c30a9bc(iVar6,iVar20);
        if ((iVar14 != iVar25) ||
           (iVar20 = FUN_0c307e40(iVar6,unaff_r5 + 0x80,*(undefined4 *)(unaff_r7 + 0x38),iVar20),
           iVar20 == 0)) goto LAB_0c30ccd2;
      }
    }
    else if (uVar24 == 4) {
      *(undefined4 *)(unaff_r5 + 0x84) = *(undefined4 *)(unaff_r7 + 0x68);
      if (0 < iVar6) {
LAB_0c30d04a:
        unaff_r5[1] = unaff_r5[1] | 1;
        if (uVar24 == 1) goto LAB_0c30cfc2;
        if (uVar24 != 4) goto LAB_0c30ce34;
      }
      iVar6 = *(int *)(unaff_r7 + 0x40);
      *(byte **)(unaff_r7 + 0x40) = unaff_r5 + 0x14;
      *(int *)(unaff_r5 + 0x14) = iVar6;
      *(undefined4 *)(unaff_r5 + 0x18) = unaff_r4;
      *(byte **)(iVar6 + 4) = unaff_r5 + 0x14;
    }
    else if (0 < iVar6) goto LAB_0c30d04a;
LAB_0c30ce34:
    iVar6 = FUN_0c30c430();
    func_0x0c472cb2(*(undefined4 *)(unaff_r11 + 0xf0),unaff_r7 + 0x50);
    if ((*(int *)(unaff_r7 + 0x50) != 0x20) || (iVar6 != 0x20)) goto LAB_0c30ccd2;
    if (*(int *)(unaff_r7 + 0x54) == -1) {
      FUN_0c3075f6();
      iVar6 = FUN_0c30c5f0();
      if (iVar6 == 0) goto LAB_0c30ccd2;
      iVar20 = *(int *)(unaff_r11 + 0x130);
      uVar24 = *(uint *)(unaff_r11 + 0x134);
      iVar6 = FUN_0c30c430();
      if (iVar6 != 4) goto LAB_0c30ccd2;
      func_0x0c472ca0(*(undefined4 *)(unaff_r11 + 0xf0),unaff_r7 + 0x50);
      bVar26 = (uVar24 & 0xff | iVar20 << 8) == *(uint *)(unaff_r7 + 0x50);
      goto LAB_0c30ceac;
    }
    unaff_r5 = (byte *)FUN_0c3088fe();
    if (unaff_r5 == (byte *)0x0) goto LAB_0c30ccd2;
    uVar24 = *(uint *)(unaff_r7 + 0x60) & 7;
    if (uVar24 != *(uint *)(unaff_r5 + 0x78)) {
      func_0x0c06b0e8(6,0x2c6f3a4d,*(undefined4 *)(unaff_r7 + 0x54),uVar24);
      goto LAB_0c30ccd2;
    }
    *(undefined4 *)(unaff_r5 + 0x30) = *(undefined4 *)(unaff_r7 + 0x54);
    param_2 = *(int *)(unaff_r7 + 0x58);
  } while (param_2 == 0);
  goto code_r0x0c30cf24;
}


