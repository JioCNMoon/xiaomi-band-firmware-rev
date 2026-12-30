// FUN_0c120324 @ 0xc120324  (thumb)

undefined4 FUN_0c120324(int param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  byte bVar9;
  int iVar10;
  uint uVar11;
  byte ****ppppbVar12;
  uint *puVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  bool bVar18;
  bool bVar19;
  undefined8 uVar20;
  uint uStack_b0;
  uint uStack_ac;
  uint *puStack_a8;
  uint *puStack_a0;
  int iStack_9c;
  byte *pbStack_88;
  int iStack_84;
  byte bStack_7d;
  uint uStack_7c;
  byte ***pppbStack_78;
  byte ***pppbStack_74;
  int iStack_70;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  char cStack_60;
  uint uStack_50;
  uint *puStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint *puStack_40;
  byte bStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  
  pppbStack_78 = (byte ***)&pppbStack_78;
  iVar7 = *(int *)(param_1 + 0xf4);
  iVar10 = *(int *)(param_1 + 0xf8);
  pppbStack_74 = pppbStack_78;
  if ((int)(uRam200c8568 << 0x1c) < 0) {
    FUN_0c130d20(6,0x2cb29424);
  }
  iVar7 = ((iVar10 + 1) - iVar7) * 8;
  *(undefined4 *)(param_1 + 0xe1c) = 0x1000;
  iStack_9c = get_softbus_features(iVar7);
  if ((iStack_9c == 0) && (iStack_9c = get_softbus_features(iVar7), iStack_9c == 0)) {
    if ((int)(uRam200c8568 << 0x1c) < 0) {
      FUN_0c130d20(6,0x2cb2946c);
    }
  }
  else {
    iVar7 = 0;
    *(undefined4 *)(param_1 + 0x118) = 0;
    puVar1 = (uint *)FUN_0c116230(param_1);
    uVar15 = *(uint *)(param_1 + 0xf4);
    puVar13 = *(uint **)(param_1 + 0x13c);
    if (*(uint *)(param_1 + 0xf8) < uVar15) {
      iStack_84 = -1;
    }
    else {
      iVar7 = 0;
      do {
        while( true ) {
          FUN_0c114720(param_1,uVar15);
          *puVar13 = *puVar13 & 0xfff00000;
          FUN_0c11ca34(param_1,uVar15,&bStack_7d,&uStack_7c);
          uVar11 = bStack_7d & 0xf;
          *(byte *)((int)puVar13 + 2) = *(byte *)((int)puVar13 + 2) & 0xf | (byte)(uVar11 << 4);
          puVar13[1] = uStack_7c;
          if (uStack_7c != 0x21) break;
          uVar11 = 7;
          *(byte *)((int)puVar13 + 2) = *(byte *)((int)puVar13 + 2) & 0xf | 0x70;
          if (-1 < (int)(uRam200c8568 << 0x12)) goto LAB_0c1203ac;
LAB_0c12041e:
          FUN_0c130d20(6,0x2cb28f2c,uVar15,uVar11,uStack_7c);
          bVar9 = *(byte *)((int)puVar13 + 2) & 0xf0;
          if (bVar9 != 0x70) goto LAB_0c1203b6;
LAB_0c120436:
          uVar15 = uVar15 + 1;
          *(int *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + 1;
          puVar13 = puVar13 + 2;
          if (*(uint *)(param_1 + 0xf8) < uVar15) goto LAB_0c12044c;
        }
        if (uStack_7c == 0xffff0000) {
          uVar11 = 9;
          *(byte *)((int)puVar13 + 2) = *(byte *)((int)puVar13 + 2) & 0xf | 0x90;
        }
        if ((int)(uRam200c8568 << 0x12) < 0) goto LAB_0c12041e;
LAB_0c1203ac:
        bVar9 = *(byte *)((int)puVar13 + 2) & 0xf0;
        if (bVar9 == 0x70) goto LAB_0c120436;
LAB_0c1203b6:
        if (bVar9 == 0x90) {
          if ((int)(uRam200c8568 << 0x1b) < 0) {
            FUN_0c130d20(6,0x2cb28f5c,uVar15);
          }
        }
        else if (bVar9 == 0x30) {
          if ((int)(uRam200c8568 << 0x12) < 0) {
            FUN_0c130d20(6,0x2cb28f74);
          }
          *(int *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) + 1;
          *(int *)(param_1 + 0xd70) = *(int *)(param_1 + 0xd70) + *(int *)(param_1 + 0xc);
        }
        else if (bVar9 == 0x20) {
          if (uStack_7c - 0x1000 < 0xefffef00) {
            *(uint *)(iStack_9c + iVar7 * 8) = uStack_7c;
            *(uint *)(iStack_9c + iVar7 * 8 + 4) = uVar15;
            if (*(uint *)(param_1 + 0xe1c) <= uStack_7c) {
              *(uint *)(param_1 + 0xe1c) = uStack_7c;
            }
            iVar7 = iVar7 + 1;
          }
          else if ((int)(uRam200c8568 << 0x1c) < 0) {
            FUN_0c130d20(6,0x2cb294ac,uVar15);
          }
        }
        uVar15 = uVar15 + 1;
        puVar13 = puVar13 + 2;
      } while (uVar15 <= *(uint *)(param_1 + 0xf8));
LAB_0c12044c:
      iStack_84 = iVar7 + -1;
    }
    if (0xfffffff < uRam200c8568) {
      FUN_0c130d20(6,0x2cb294e8,iVar7);
    }
    func_0x0c4c81d0(iStack_9c,iVar7,8,&UNK_0c1df3d1);
    if ((int)(uRam200c8568 << 0x1c) < 0) {
      FUN_0c130d20(6,0x2cb2950c);
    }
    if ((int)(uRam200c8568 << 0x12) < 0) {
      FUN_0c130d20(6,0x2cb2951c,iVar7);
    }
    if (-1 < iStack_84) {
LAB_0c12048a:
      iVar10 = *(int *)(iStack_9c + 4 + iStack_84 * 8);
      iVar7 = *(int *)(param_1 + 0xf4);
      if ((iVar10 < iVar7) || (*(int *)(param_1 + 0xf8) < iVar10)) {
        if ((int)(uRam200c8568 << 1) < 0) {
          FUN_0c130d20(6,0x2cb2766c,iVar10);
        }
        FUN_0c114418(0x2cb276a8,0x1e);
        iVar7 = *(int *)(param_1 + 0xf4);
      }
      iVar14 = *(int *)(param_1 + 0x13c);
      iVar7 = iVar10 - iVar7;
      puVar13 = (uint *)(iVar14 + iVar7 * 8);
      iVar2 = FUN_0c11cfbc(param_1,*(undefined4 *)(param_1 + 0xe38),iVar10);
      if (iVar2 == 0) {
        bVar9 = *(byte *)((int)puVar13 + 2);
        iVar2 = *(int *)(param_1 + 0xc) + -1;
        if (-1 < iVar2) {
          iVar16 = *(int *)(param_1 + 0xc) + -2;
          bVar19 = false;
          do {
            if (((bVar9 & 0xf0) != 0x20) && ((bVar9 & 0xf0) != 0x40)) goto LAB_0c120852;
            iVar17 = *(int *)(param_1 + 0xc) * iVar10 + iVar2;
            iVar3 = FUN_0c11c8d0(param_1,iVar17,0,&iStack_70);
            *(int *)(param_1 + 0xe94) = *(int *)(param_1 + 0xe94) + 1;
            if ((iVar3 == 0) && ((int)(uRam200c8568 << 0x1c) < 0)) {
              FUN_0c130d20(6,0x2cb29538,iVar17);
            }
            uVar15 = uStack_68;
            if (iStack_70 == 0) {
              if (!bVar19) {
                if (iVar2 == 0) {
                  *(byte *)((int)puVar13 + 2) = *(byte *)((int)puVar13 + 2) & 0xf | 0x30;
                  *(int *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) + 1;
                }
                else {
                  bVar9 = *(byte *)((int)puVar13 + 2) & 0xf0;
                  if ((bVar9 == 0x20) || (bVar9 == 0x40)) {
                    if (*(uint *)(param_1 + 0xe1c) == puVar13[1]) {
                      if ((uRam200c8568 & 8) != 0) {
                        FUN_0c130d20(6,0x2cb28f8c,iVar10,iVar2);
                      }
                      *(byte *)((int)puVar13 + 2) = *(byte *)((int)puVar13 + 2) & 0xf | 0x40;
                      *(int *)(param_1 + 0x150) = iVar10;
                      *(int *)(param_1 + 0x154) = iVar2;
                      *(int *)(param_1 + 0x158) = iVar10;
                    }
                    else if ((uRam200c8568 & 8) != 0) {
                      FUN_0c130d20(6,0x2cb29564,iVar10);
                    }
                  }
                }
              }
LAB_0c120720:
              *(int *)(param_1 + 0xd70) = *(int *)(param_1 + 0xd70) + 1;
            }
            else {
              if (cStack_60 == '\x03') {
                if ((int)(uRam200c8568 << 0x1c) < 0) {
                  FUN_0c130d20(6,0x2cb295a4,iVar10,iVar2);
                }
                goto LAB_0c120720;
              }
              if (((0x3ffff < uStack_6c) || (0xfffffff < uStack_68)) || (uStack_6c == 0x10)) {
LAB_0c120718:
                if ((int)(uRam200c8568 << 0x1c) < 0) {
                  FUN_0c130d20(6,0x2cb295d8,iVar10,iVar2,uStack_6c,uStack_68,uStack_64);
                }
                goto LAB_0c120720;
              }
              if (uStack_68 == 0) {
                if (puVar13[1] != uStack_50) goto LAB_0c120718;
                FUN_0c114850(param_1,iVar10,iVar2);
                *puVar13 = *puVar13 & 0xfff003ff | (((*puVar13 << 0xc) >> 0x16) + 1 & 0x3ff) << 10;
                puStack_a8 = puStack_4c;
                if (puStack_4c == (uint *)0x0) {
LAB_0c120c18:
                  FUN_0c11c8d0(param_1,iVar17,puVar1,0);
                  FUN_0c115bf0(param_1,puVar1);
                  if (*(int *)(param_1 + 4) != 0) {
                    puVar1[0x7e] = puVar1[0x7a];
                    puVar1[0x7f] = puVar1[0x7b];
                  }
                  pbStack_88 = (byte *)FUN_0c117170(param_1,uStack_6c,(char)*puVar1);
                  if (pbStack_88 == (byte *)0x0) goto LAB_0c120b76;
LAB_0c120c5c:
                  puStack_a0 = puVar1;
                  if ((char)*pbStack_88 < '\0') {
                    if (*(int *)(pbStack_88 + 0x78) == 1) {
                      if (puVar1 == (uint *)0x0) {
LAB_0c121224:
                        uVar20 = CONCAT44(uStack_34,uStack_38);
                        puStack_a0 = puStack_4c;
                        if ((puStack_4c != (uint *)0x0) &&
                           (puStack_a0 = (uint *)0x0, uVar15 = uStack_48, uVar11 = uStack_44,
                           bStack_3c == 1)) goto LAB_0c121244;
                      }
                      else if ((*puVar1 == 1) || ((puStack_4c != (uint *)0x0 && (bStack_3c == 1))))
                      {
                        uVar20 = FUN_0c11c544(param_1,puVar1,0);
                        uVar15 = puVar1[1];
                        uVar11 = puVar1[0x7f];
LAB_0c121244:
                        if (uVar15 - 3 < 2) {
                          uVar20 = 0;
                        }
                        else if (uVar11 == 0) goto LAB_0c120fac;
                        iVar6 = (int)((ulonglong)uVar20 >> 0x20);
                        iVar3 = *(int *)(pbStack_88 + 0x94);
                        bVar19 = (uint)uVar20 < *(uint *)(pbStack_88 + 0x90);
                        if ((int)((iVar6 - iVar3) - (uint)bVar19) < 0 !=
                            (SBORROW4(iVar6,iVar3) != SBORROW4(iVar6 - iVar3,(uint)bVar19))) {
                          *(undefined8 *)(pbStack_88 + 0x90) = uVar20;
                        }
                        *(byte *)((int)puVar13 + 3) = *(byte *)((int)puVar13 + 3) | 0x80;
                      }
                    }
LAB_0c120fac:
                    FUN_0c117f90(param_1,iVar17,1,0x55d);
                    if ((char)*pbStack_88 < '\0') goto LAB_0c120db4;
                  }
                  uVar15 = *(uint *)(pbStack_88 + 0x78);
                  if (puStack_a0 == (uint *)0x0) goto LAB_0c120904;
                  uVar11 = *puStack_a0;
                  if (uVar15 != uVar11) {
                    if ((int)(uRam200c8568 << 1) < 0) {
                      FUN_0c130d20(6,0x2cb29680,uVar11,uVar15,uStack_6c,iVar17);
                      uVar11 = *puStack_a0;
                    }
                    uVar11 = uVar11 & 0xff;
                    goto LAB_0c120c8c;
                  }
                  if (uStack_6c - 1 < 2) {
                    *pbStack_88 = *pbStack_88 | 0x80;
LAB_0c12133a:
                    *(uint *)(pbStack_88 + 0x34) = puStack_a0[0x43];
                    FUN_0c121538(pbStack_88);
                    bVar9 = 0;
                    goto LAB_0c121120;
                  }
                  *(int *)(pbStack_88 + 0x28) = iVar17;
                  *pbStack_88 = *pbStack_88 | 0x80;
LAB_0c120cc0:
                  *(uint *)(pbStack_88 + 0x78) = *puStack_a0;
                  *(uint *)(pbStack_88 + 0x34) = puStack_a0[0x43];
                  FUN_0c121538(pbStack_88,puStack_a0);
                  if (0 < (int)puStack_a0[0x7e]) {
                    FUN_0c118378(param_1,puStack_a0[0x7e],1);
                  }
                  FUN_0c11673c(pbStack_88,puStack_a0);
                  iVar3 = FUN_0c117170(param_1,puStack_a0[1],3);
                  uVar20 = FUN_0c11c544(param_1,puStack_a0,0);
                  uStack_ac = puStack_a0[0x7f];
                  uStack_b0 = puStack_a0[0x4a];
                }
                else {
                  pbStack_88 = (byte *)FUN_0c117170(param_1,uStack_6c,bStack_3c);
                  if (pbStack_88 == (byte *)0x0) {
                    puStack_a8 = (uint *)0x1;
                    goto LAB_0c120c18;
                  }
                  puStack_a8 = puStack_40;
                  if ((char)*pbStack_88 < '\0') {
                    if (puStack_40 != (uint *)0x0) goto LAB_0c120f6e;
                    puStack_a0 = (uint *)0x0;
                    if (*(int *)(pbStack_88 + 0x78) == 1) goto LAB_0c121224;
                    goto LAB_0c120fac;
                  }
                  if ((puStack_40 != (uint *)0x0 || *(int *)(param_1 + 100) != 0) ||
                     (uStack_6c - 1 < 2)) {
LAB_0c120f6e:
                    FUN_0c11c8d0(param_1,iVar17,puVar1,0);
                    FUN_0c115bf0(param_1,puVar1);
                    if (*(int *)(param_1 + 4) != 0) {
                      puVar1[0x7e] = puVar1[0x7a];
                      puVar1[0x7f] = puVar1[0x7b];
                    }
                    puStack_a8 = (uint *)0x0;
                    goto LAB_0c120c5c;
                  }
                  uVar15 = *(uint *)(pbStack_88 + 0x78);
                  puStack_a8 = (uint *)0x0;
LAB_0c120904:
                  uVar11 = (uint)bStack_3c;
                  if (uVar11 == uVar15) {
                    if (uStack_6c - 1 < 2) {
                      *pbStack_88 = *pbStack_88 | 0x80;
                      bVar9 = 1;
LAB_0c121120:
                      *(int *)(pbStack_88 + 0x28) = iVar17;
                      pbStack_88[1] = pbStack_88[1] & 0xfe | bVar9;
                      goto LAB_0c120db4;
                    }
                    *(int *)(pbStack_88 + 0x28) = iVar17;
                    *pbStack_88 = *pbStack_88 | 0x80;
                  }
                  else {
                    if ((int)(uRam200c8568 << 1) < 0) {
                      FUN_0c130d20(6,0x2cb29680,uVar11,uVar15,uStack_6c,iVar17);
                      uVar11 = (uint)bStack_3c;
                    }
                    puStack_a0 = (uint *)0x0;
LAB_0c120c8c:
                    pbStack_88 = (byte *)FUN_0c11af64(pbStack_88,uVar11);
                    if ((char)*pbStack_88 < '\0') goto LAB_0c120db4;
                    if (uStack_6c - 1 < 2) {
                      *pbStack_88 = *pbStack_88 | 0x80;
                      if (puStack_a0 != (uint *)0x0) goto LAB_0c12133a;
                      bVar9 = 1;
                      goto LAB_0c121120;
                    }
                    *(int *)(pbStack_88 + 0x28) = iVar17;
                    *pbStack_88 = *pbStack_88 | 0x80;
                    if (puStack_a0 != (uint *)0x0) goto LAB_0c120cc0;
                  }
                  *(uint *)(pbStack_88 + 0x78) = (uint)bStack_3c;
                  iVar3 = FUN_0c117170(param_1,uStack_48,3);
                  uVar20 = CONCAT44(uStack_34,uStack_38);
                  puStack_a0 = (uint *)0x0;
                  uStack_ac = uStack_44;
                  pbStack_88[1] = pbStack_88[1] | 1;
                  uStack_b0 = uStack_30;
                }
                iVar17 = (int)((ulonglong)uVar20 >> 0x20);
                uVar15 = (uint)uVar20;
                *pbStack_88 = *pbStack_88 & 0xbf;
                if (iVar3 == 0) {
                  puStack_a8 = (uint *)0x1;
LAB_0c120d3a:
                  if ((int)(uRam200c8568 << 1) < 0) {
                    FUN_0c130d20(6,0x2cb28fd4);
                  }
                  iVar3 = *(int *)(param_1 + 0xda8);
                }
                else if (*(int *)(iVar3 + 0x78) == 0) {
                  *(undefined4 *)(iVar3 + 0x78) = 3;
                  *(int *)(iVar3 + 0x80) = iVar3 + 0x80;
                  *(int *)(iVar3 + 0x84) = iVar3 + 0x80;
                }
                else if (*(int *)(iVar3 + 0x78) != 3) goto LAB_0c120d3a;
                FUN_0c116c30(iVar3,pbStack_88);
                if (*(int *)(param_1 + 0xdc8) == iVar3) {
                  if (uStack_ac != 0) {
                    *(byte *)((int)puVar13 + 3) = *(byte *)((int)puVar13 + 3) | 0x80;
                  }
                  iVar6 = *(int *)(pbStack_88 + 0x78);
                  if (iVar6 == 2) goto LAB_0c121370;
                  if (iVar6 != 4) goto LAB_0c120d86;
                }
                else {
                  iVar5 = *(int *)(param_1 + 0xdc4);
                  if (uStack_ac != 0) {
                    *(byte *)((int)puVar13 + 3) = *(byte *)((int)puVar13 + 3) | 0x80;
                  }
                  iVar6 = *(int *)(pbStack_88 + 0x78);
                  if (iVar6 == 2) {
LAB_0c121370:
                    if (puStack_a0 != (uint *)0x0) {
                      iVar3 = FUN_0c1171b8(puStack_a0 + 0x4b);
                      *(int *)(pbStack_88 + 0x80) = iVar3;
                      if (iVar3 == 0) goto LAB_0c120b80;
                    }
                  }
                  else if (iVar6 == 4) {
                    if (iVar5 != iVar3) {
                      ppppbVar12 = (byte ****)(pbStack_88 + 0x14);
                      *(uint *)(pbStack_88 + 0x84) = uStack_b0;
                      *(byte *****)(pbStack_88 + 0x18) = &pppbStack_78;
                      *ppppbVar12 = pppbStack_78;
                      pppbStack_78[1] = (byte **)ppppbVar12;
                      pppbStack_78 = (byte ***)ppppbVar12;
                    }
                  }
                  else {
LAB_0c120d86:
                    if (iVar6 == 1) {
                      iVar3 = *(int *)(pbStack_88 + 0x8c);
                      if ((int)((iVar3 - iVar17) - (uint)(*(uint *)(pbStack_88 + 0x88) < uVar15)) <
                          0 != (SBORROW4(iVar3,iVar17) !=
                               SBORROW4(iVar3 - iVar17,(uint)(*(uint *)(pbStack_88 + 0x88) < uVar15)
                                       ))) {
                        *(undefined8 *)(pbStack_88 + 0x80) = uVar20;
                        *(undefined8 *)(pbStack_88 + 0x88) = uVar20;
                      }
                      iVar3 = *(int *)(pbStack_88 + 0x94);
                      if ((int)((iVar17 - iVar3) - (uint)(uVar15 < *(uint *)(pbStack_88 + 0x90))) <
                          0 != (SBORROW4(iVar17,iVar3) !=
                               SBORROW4(iVar17 - iVar3,(uint)(uVar15 < *(uint *)(pbStack_88 + 0x90))
                                       ))) {
                        *(undefined8 *)(pbStack_88 + 0x90) = uVar20;
                      }
                    }
                  }
                }
LAB_0c120db4:
                if (puStack_a8 != (uint *)0x0) goto LAB_0c120b80;
                bVar19 = true;
              }
              else {
                uVar11 = *(uint *)(param_1 + 0xc0);
                if ((uVar11 < uStack_64) || (uStack_50 != puVar13[1])) goto LAB_0c120718;
                FUN_0c114850(param_1,iVar10,iVar2);
                *puVar13 = *puVar13 & 0xfff003ff | (((*puVar13 << 0xc) >> 0x16) + 1 & 0x3ff) << 10;
                pcVar4 = (char *)FUN_0c117170(param_1,uStack_6c);
                if (pcVar4 == (char *)0x0) goto LAB_0c120b80;
                if ((*(int *)(pcVar4 + 0x78) == 1) &&
                   (uVar11 = (uVar15 - 1) * uVar11,
                   -*(int *)(pcVar4 + 0x94) < (int)(uint)(uVar11 < *(uint *)(pcVar4 + 0x90)))) {
                  iVar3 = FUN_0c117774(pcVar4,uStack_68,iVar17,0xffffffff);
                  if (-1 < *pcVar4) {
                    uVar8 = uStack_64 + uVar11;
                    iVar17 = *(int *)(pcVar4 + 0x8c);
                    uVar15 = (uint)CARRY4(uStack_64,uVar11);
                    if ((int)((iVar17 - uVar15) - (uint)(*(uint *)(pcVar4 + 0x88) < uVar8)) < 0 !=
                        (SBORROW4(iVar17,uVar15) !=
                        SBORROW4(iVar17 - uVar15,(uint)(*(uint *)(pcVar4 + 0x88) < uVar8)))) {
                      *(uint *)(pcVar4 + 0x88) = uVar8;
                      *(uint *)(pcVar4 + 0x80) = uVar8;
                      *(uint *)(pcVar4 + 0x8c) = uVar15;
                      *(uint *)(pcVar4 + 0x84) = uVar15;
                    }
                  }
                  puStack_a8 = (uint *)(uint)(iVar3 == 0);
                  goto LAB_0c120db4;
                }
                FUN_0c117f90(param_1,iVar17,1,0x4ec);
                bVar19 = true;
              }
            }
            bVar18 = iVar16 == -1;
            iVar16 = iVar16 + -1;
            iVar2 = iVar2 + -1;
            if (bVar18) goto LAB_0c1207d0;
            bVar9 = *(byte *)((int)puVar13 + 2);
          } while( true );
        }
      }
      else {
        bVar9 = *(byte *)((int)puVar13 + 2);
        iVar2 = *(int *)(param_1 + 0xe34) + -1;
        if (-1 < iVar2) {
          iVar16 = *(int *)(param_1 + 0xe34) + -2;
          bVar19 = false;
          do {
            if (((bVar9 & 0xf0) != 0x20) && ((bVar9 & 0xf0) != 0x40)) goto LAB_0c120852;
            iVar17 = *(int *)(param_1 + 0xc) * iVar10 + iVar2;
            iVar3 = FUN_0c11d368(param_1,&iStack_70,iVar2);
            uStack_50 = puVar13[1];
            if (uStack_6c == 0) {
              iVar3 = FUN_0c11c8d0(param_1,iVar17,0,&iStack_70);
              *(int *)(param_1 + 0xe94) = *(int *)(param_1 + 0xe94) + 1;
            }
            else {
              *(int *)(param_1 + 0xe98) = *(int *)(param_1 + 0xe98) + 1;
            }
            if ((iVar3 == 0) && ((int)(uRam200c8568 << 0x1c) < 0)) {
              FUN_0c130d20(6,0x2cb29538,iVar17);
            }
            uVar15 = uStack_68;
            if (iStack_70 == 0) {
              if (!bVar19) {
                if (iVar2 == 0) {
                  *(byte *)((int)puVar13 + 2) = *(byte *)((int)puVar13 + 2) & 0xf | 0x30;
                  *(int *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) + 1;
                }
                else {
                  bVar9 = *(byte *)((int)puVar13 + 2) & 0xf0;
                  if ((bVar9 == 0x20) || (bVar9 == 0x40)) {
                    if (*(uint *)(param_1 + 0xe1c) == puVar13[1]) {
                      if ((uRam200c8568 & 8) != 0) {
                        FUN_0c130d20(6,0x2cb28f8c,iVar10,iVar2);
                      }
                      *(byte *)((int)puVar13 + 2) = *(byte *)((int)puVar13 + 2) & 0xf | 0x40;
                      *(int *)(param_1 + 0x150) = iVar10;
                      *(int *)(param_1 + 0x154) = iVar2;
                      *(int *)(param_1 + 0x158) = iVar10;
                    }
                    else if ((uRam200c8568 & 8) != 0) {
                      FUN_0c130d20(6,0x2cb29564,iVar10);
                    }
                  }
                }
              }
LAB_0c120556:
              *(int *)(param_1 + 0xd70) = *(int *)(param_1 + 0xd70) + 1;
            }
            else {
              if (cStack_60 == '\x03') {
                if ((int)(uRam200c8568 << 0x1c) < 0) {
                  FUN_0c130d20(6,0x2cb295a4,iVar10,iVar2);
                }
                goto LAB_0c120556;
              }
              if (((0x3ffff < uStack_6c) || (0xfffffff < uStack_68)) || (uStack_6c == 0x10)) {
LAB_0c1205fa:
                if ((int)(uRam200c8568 << 0x1c) < 0) {
                  FUN_0c130d20(6,0x2cb295d8,iVar10,iVar2,uStack_6c,uStack_68,uStack_64);
                }
                goto LAB_0c120556;
              }
              if (uStack_68 == 0) {
                if (uStack_50 != puVar13[1]) goto LAB_0c1205fa;
                FUN_0c114850(param_1,iVar10,iVar2);
                *puVar13 = *puVar13 & 0xfff003ff | (((*puVar13 << 0xc) >> 0x16) + 1 & 0x3ff) << 10;
                puStack_a8 = puStack_4c;
                if (puStack_4c == (uint *)0x0) {
LAB_0c120b30:
                  FUN_0c11c8d0(param_1,iVar17,puVar1,0);
                  FUN_0c115bf0(param_1,puVar1);
                  if (*(int *)(param_1 + 4) != 0) {
                    puVar1[0x7e] = puVar1[0x7a];
                    puVar1[0x7f] = puVar1[0x7b];
                  }
                  pbStack_88 = (byte *)FUN_0c117170(param_1,uStack_6c,(char)*puVar1);
                  if (pbStack_88 == (byte *)0x0) goto LAB_0c120b76;
LAB_0c120e06:
                  puStack_a0 = puVar1;
                  if ((char)*pbStack_88 < '\0') {
                    if (*(int *)(pbStack_88 + 0x78) == 1) {
                      if (puVar1 == (uint *)0x0) {
LAB_0c121460:
                        uVar20 = CONCAT44(uStack_34,uStack_38);
                        if (puStack_4c == (uint *)0x0) {
                          puStack_a0 = puStack_4c;
                        }
                        else {
                          puStack_a0 = (uint *)0x0;
                          uVar15 = uStack_48;
                          uVar11 = uStack_44;
                          if (bStack_3c == 1) goto LAB_0c12147e;
                        }
                      }
                      else if ((*puVar1 == 1) || ((puStack_4c != (uint *)0x0 && (bStack_3c == 1))))
                      {
                        uVar20 = FUN_0c11c544(param_1,puVar1,0);
                        uVar15 = puVar1[1];
                        uVar11 = puVar1[0x7f];
LAB_0c12147e:
                        if (uVar15 - 3 < 2) {
                          uVar20 = 0;
                        }
                        else if (uVar11 == 0) goto LAB_0c120fd8;
                        iVar6 = (int)((ulonglong)uVar20 >> 0x20);
                        iVar3 = *(int *)(pbStack_88 + 0x94);
                        bVar19 = (uint)uVar20 < *(uint *)(pbStack_88 + 0x90);
                        if ((int)((iVar6 - iVar3) - (uint)bVar19) < 0 !=
                            (SBORROW4(iVar6,iVar3) != SBORROW4(iVar6 - iVar3,(uint)bVar19))) {
                          *(undefined8 *)(pbStack_88 + 0x90) = uVar20;
                        }
                        *(byte *)((int)puVar13 + 3) = *(byte *)((int)puVar13 + 3) | 0x80;
                      }
                    }
LAB_0c120fd8:
                    FUN_0c117f90(param_1,iVar17,1,0x55d);
                    if ((char)*pbStack_88 < '\0') goto LAB_0c120f5c;
                  }
                  uVar15 = *(uint *)(pbStack_88 + 0x78);
                  if (puStack_a0 == (uint *)0x0) goto LAB_0c12098a;
                  uVar11 = *puStack_a0;
                  if (uVar15 != uVar11) {
                    if ((int)(uRam200c8568 << 1) < 0) {
                      FUN_0c130d20(6,0x2cb29680,uVar11,uVar15,uStack_6c,iVar17);
                      uVar11 = *puStack_a0;
                    }
                    uVar11 = uVar11 & 0xff;
                    goto LAB_0c120e36;
                  }
                  if (uStack_6c - 1 < 2) {
                    *pbStack_88 = *pbStack_88 | 0x80;
LAB_0c12131e:
                    *(uint *)(pbStack_88 + 0x34) = puStack_a0[0x43];
                    FUN_0c121538(pbStack_88);
                    bVar9 = 0;
                    goto LAB_0c121146;
                  }
                  *(int *)(pbStack_88 + 0x28) = iVar17;
                  *pbStack_88 = *pbStack_88 | 0x80;
LAB_0c120e68:
                  *(uint *)(pbStack_88 + 0x78) = *puStack_a0;
                  *(uint *)(pbStack_88 + 0x34) = puStack_a0[0x43];
                  FUN_0c121538(pbStack_88,puStack_a0);
                  if (0 < (int)puStack_a0[0x7e]) {
                    FUN_0c118378(param_1,puStack_a0[0x7e],1);
                  }
                  FUN_0c11673c(pbStack_88,puStack_a0);
                  iVar3 = FUN_0c117170(param_1,puStack_a0[1],3);
                  uVar20 = FUN_0c11c544(param_1,puStack_a0,0);
                  uStack_ac = puStack_a0[0x7f];
                  uStack_b0 = puStack_a0[0x4a];
                }
                else {
                  pbStack_88 = (byte *)FUN_0c117170(param_1,uStack_6c,bStack_3c);
                  if (pbStack_88 == (byte *)0x0) {
                    puStack_a8 = (uint *)0x1;
                    goto LAB_0c120b30;
                  }
                  puStack_a8 = puStack_40;
                  if ((char)*pbStack_88 < '\0') {
                    if (puStack_40 != (uint *)0x0) goto LAB_0c120de4;
                    if (*(int *)(pbStack_88 + 0x78) == 1) {
                      goto LAB_0c121460;
                    }
                    puStack_a0 = puStack_40;
                    goto LAB_0c120fd8;
                  }
                  if ((puStack_40 != (uint *)0x0 || *(int *)(param_1 + 100) != 0) ||
                     (uStack_6c - 1 < 2)) {
LAB_0c120de4:
                    FUN_0c11c8d0(param_1,iVar17,puVar1,0);
                    FUN_0c115bf0(param_1,puVar1);
                    if (*(int *)(param_1 + 4) != 0) {
                      puVar1[0x7e] = puVar1[0x7a];
                      puVar1[0x7f] = puVar1[0x7b];
                    }
                    puStack_a8 = (uint *)0x0;
                    goto LAB_0c120e06;
                  }
                  uVar15 = *(uint *)(pbStack_88 + 0x78);
                  puStack_a8 = (uint *)0x0;
LAB_0c12098a:
                  uVar11 = (uint)bStack_3c;
                  if (uVar11 == uVar15) {
                    if (uStack_6c - 1 < 2) {
                      *pbStack_88 = *pbStack_88 | 0x80;
                      bVar9 = 1;
LAB_0c121146:
                      *(int *)(pbStack_88 + 0x28) = iVar17;
                      pbStack_88[1] = pbStack_88[1] & 0xfe | bVar9;
                      goto LAB_0c120f5c;
                    }
                    *(int *)(pbStack_88 + 0x28) = iVar17;
                    *pbStack_88 = *pbStack_88 | 0x80;
                  }
                  else {
                    if ((int)(uRam200c8568 << 1) < 0) {
                      FUN_0c130d20(6,0x2cb29680,uVar11,uVar15,uStack_6c,iVar17);
                      uVar11 = (uint)bStack_3c;
                    }
                    puStack_a0 = (uint *)0x0;
LAB_0c120e36:
                    pbStack_88 = (byte *)FUN_0c11af64(pbStack_88,uVar11);
                    if ((char)*pbStack_88 < '\0') goto LAB_0c120f5c;
                    if (uStack_6c - 1 < 2) {
                      *pbStack_88 = *pbStack_88 | 0x80;
                      if (puStack_a0 != (uint *)0x0) goto LAB_0c12131e;
                      bVar9 = 1;
                      goto LAB_0c121146;
                    }
                    *(int *)(pbStack_88 + 0x28) = iVar17;
                    *pbStack_88 = *pbStack_88 | 0x80;
                    if (puStack_a0 != (uint *)0x0) goto LAB_0c120e68;
                  }
                  *(uint *)(pbStack_88 + 0x78) = (uint)bStack_3c;
                  iVar3 = FUN_0c117170(param_1,uStack_48,3);
                  uVar20 = CONCAT44(uStack_34,uStack_38);
                  puStack_a0 = (uint *)0x0;
                  uStack_ac = uStack_44;
                  pbStack_88[1] = pbStack_88[1] | 1;
                  uStack_b0 = uStack_30;
                }
                iVar17 = (int)((ulonglong)uVar20 >> 0x20);
                uVar15 = (uint)uVar20;
                *pbStack_88 = *pbStack_88 & 0xbf;
                if (iVar3 == 0) {
                  puStack_a8 = (uint *)0x1;
LAB_0c120ee2:
                  if ((int)(uRam200c8568 << 1) < 0) {
                    FUN_0c130d20(6,0x2cb28fd4);
                  }
                  iVar3 = *(int *)(param_1 + 0xda8);
                }
                else if (*(int *)(iVar3 + 0x78) == 0) {
                  *(undefined4 *)(iVar3 + 0x78) = 3;
                  *(int *)(iVar3 + 0x80) = iVar3 + 0x80;
                  *(int *)(iVar3 + 0x84) = iVar3 + 0x80;
                }
                else if (*(int *)(iVar3 + 0x78) != 3) goto LAB_0c120ee2;
                FUN_0c116c30(iVar3,pbStack_88);
                if (iVar3 == *(int *)(param_1 + 0xdc8)) {
                  if (uStack_ac == 0) {
                    iVar6 = *(int *)(pbStack_88 + 0x78);
                  }
                  else {
                    *(byte *)((int)puVar13 + 3) = *(byte *)((int)puVar13 + 3) | 0x80;
                    iVar6 = *(int *)(pbStack_88 + 0x78);
                  }
                  if (iVar6 == 2) goto LAB_0c1212ec;
                  if (iVar6 != 4) goto LAB_0c120f2e;
                }
                else {
                  iVar5 = *(int *)(param_1 + 0xdc4);
                  if (uStack_ac != 0) {
                    *(byte *)((int)puVar13 + 3) = *(byte *)((int)puVar13 + 3) | 0x80;
                  }
                  iVar6 = *(int *)(pbStack_88 + 0x78);
                  if (iVar6 == 2) {
LAB_0c1212ec:
                    if (puStack_a0 != (uint *)0x0) {
                      iVar3 = FUN_0c1171b8(puStack_a0 + 0x4b);
                      *(int *)(pbStack_88 + 0x80) = iVar3;
                      if (iVar3 == 0) goto LAB_0c120b80;
                    }
                  }
                  else if (iVar6 == 4) {
                    if (iVar3 != iVar5) {
                      ppppbVar12 = (byte ****)(pbStack_88 + 0x14);
                      *(uint *)(pbStack_88 + 0x84) = uStack_b0;
                      *(byte *****)(pbStack_88 + 0x18) = &pppbStack_78;
                      *ppppbVar12 = pppbStack_78;
                      pppbStack_78[1] = (byte **)ppppbVar12;
                      pppbStack_78 = (byte ***)ppppbVar12;
                    }
                  }
                  else {
LAB_0c120f2e:
                    if (iVar6 == 1) {
                      iVar3 = *(int *)(pbStack_88 + 0x8c);
                      if ((int)((iVar3 - iVar17) - (uint)(*(uint *)(pbStack_88 + 0x88) < uVar15)) <
                          0 != (SBORROW4(iVar3,iVar17) !=
                               SBORROW4(iVar3 - iVar17,(uint)(*(uint *)(pbStack_88 + 0x88) < uVar15)
                                       ))) {
                        *(undefined8 *)(pbStack_88 + 0x80) = uVar20;
                        *(undefined8 *)(pbStack_88 + 0x88) = uVar20;
                      }
                      iVar3 = *(int *)(pbStack_88 + 0x94);
                      if ((int)((iVar17 - iVar3) - (uint)(uVar15 < *(uint *)(pbStack_88 + 0x90))) <
                          0 != (SBORROW4(iVar17,iVar3) !=
                               SBORROW4(iVar17 - iVar3,(uint)(uVar15 < *(uint *)(pbStack_88 + 0x90))
                                       ))) {
                        *(undefined8 *)(pbStack_88 + 0x90) = uVar20;
                      }
                    }
                  }
                }
LAB_0c120f5c:
                if (puStack_a8 != (uint *)0x0) goto LAB_0c120b80;
                bVar19 = true;
              }
              else {
                uVar11 = *(uint *)(param_1 + 0xc0);
                if ((uVar11 < uStack_64) || (uStack_50 != puVar13[1])) goto LAB_0c1205fa;
                FUN_0c114850(param_1,iVar10,iVar2);
                *puVar13 = *puVar13 & 0xfff003ff | (((*puVar13 << 0xc) >> 0x16) + 1 & 0x3ff) << 10;
                pcVar4 = (char *)FUN_0c117170(param_1,uStack_6c);
                if (pcVar4 == (char *)0x0) goto LAB_0c120b80;
                if ((*(int *)(pcVar4 + 0x78) == 1) &&
                   (uVar11 = (uVar15 - 1) * uVar11,
                   -*(int *)(pcVar4 + 0x94) < (int)(uint)(uVar11 < *(uint *)(pcVar4 + 0x90)))) {
                  iVar3 = FUN_0c117774(pcVar4,uStack_68,iVar17,0xffffffff);
                  if (-1 < *pcVar4) {
                    uVar8 = uStack_64 + uVar11;
                    iVar17 = *(int *)(pcVar4 + 0x8c);
                    uVar15 = (uint)CARRY4(uStack_64,uVar11);
                    if ((int)((iVar17 - uVar15) - (uint)(*(uint *)(pcVar4 + 0x88) < uVar8)) < 0 !=
                        (SBORROW4(iVar17,uVar15) !=
                        SBORROW4(iVar17 - uVar15,(uint)(*(uint *)(pcVar4 + 0x88) < uVar8)))) {
                      *(uint *)(pcVar4 + 0x88) = uVar8;
                      *(uint *)(pcVar4 + 0x80) = uVar8;
                      *(uint *)(pcVar4 + 0x8c) = uVar15;
                      *(uint *)(pcVar4 + 0x84) = uVar15;
                    }
                  }
                  puStack_a8 = (uint *)(uint)(iVar3 == 0);
                  goto LAB_0c120f5c;
                }
                FUN_0c117f90(param_1,iVar17,1,0x4ec);
                bVar19 = true;
              }
            }
            bVar18 = iVar16 == -1;
            iVar16 = iVar16 + -1;
            iVar2 = iVar2 + -1;
            if (bVar18) goto LAB_0c1207d0;
            bVar9 = *(byte *)((int)puVar13 + 2);
          } while( true );
        }
      }
      goto LAB_0c1207d4;
    }
LAB_0c120818:
    bVar19 = false;
LAB_0c12081a:
    E9lzk(param_1);
    mock_device_basic_info(iStack_9c);
    FUN_0c11841c(param_1,&pppbStack_78);
    FUN_0c1162c0(param_1,puVar1);
    if (!bVar19) {
      if ((int)(uRam200c8568 << 0x1c) < 0) {
        FUN_0c130d20(6,0x2cb296d4);
      }
      return 1;
    }
  }
  return 0;
LAB_0c120852:
  if ((*(uint *)(iVar14 + iVar7 * 8) & 0x80fffc00) != 0x500000) goto LAB_0c120810;
  bVar19 = false;
  goto LAB_0c120882;
LAB_0c120b76:
  if ((int)(uRam200c8568 << 1) < 0) {
    FUN_0c130d20(6,0x2cb2962c,uStack_6c,iVar17);
    bVar19 = true;
    bVar9 = *(byte *)((int)puVar13 + 2) & 0xf0;
  }
  else {
LAB_0c120b80:
    bVar19 = true;
    bVar9 = *(byte *)((int)puVar13 + 2) & 0xf0;
  }
  goto LAB_0c1207da;
LAB_0c1207d0:
  bVar9 = *(byte *)((int)puVar13 + 2);
LAB_0c1207d4:
  bVar19 = false;
  bVar9 = bVar9 & 0xf0;
LAB_0c1207da:
  if (bVar9 == 0x20) {
    *(byte *)((int)puVar13 + 2) = *(byte *)((int)puVar13 + 2) & 0xf | 0x50;
  }
  if ((*(uint *)(iVar14 + iVar7 * 8) & 0x80fffc00) == 0x500000) {
LAB_0c120882:
    FUN_0c1171f8(param_1,iVar10);
    if (bVar19) goto LAB_0c12081a;
  }
  else if (bVar19) goto LAB_0c12081a;
LAB_0c120810:
  iStack_84 = iStack_84 + -1;
  if (iStack_84 == -1) goto LAB_0c120818;
  goto LAB_0c12048a;
}


