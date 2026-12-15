// FUN_0ca39b54 @ 0xca39b54  (thumb)

undefined4 FUN_0ca39b54(int param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  byte bVar8;
  int iVar9;
  uint uVar10;
  byte ****ppppbVar11;
  uint *puVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  bool bVar17;
  bool bVar18;
  undefined8 uVar19;
  uint uStack_b4;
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
  iVar9 = *(int *)(param_1 + 0xfc);
  iVar6 = *(int *)(param_1 + 0x100);
  pppbStack_74 = pppbStack_78;
  if ((int)(uRam200ee68c << 0x1c) < 0) {
    FUN_0ca4ef40(6,0,0x2ccfc26c,iVar9,iVar6);
  }
  iVar6 = ((iVar6 + 1) - iVar9) * 8;
  *(undefined4 *)(param_1 + 0xe28) = 0x1000;
  iStack_9c = FUN_0ca2d01c(iVar6);
  if ((iStack_9c == 0) && (iStack_9c = FUN_0ca2d01c(iVar6), iStack_9c == 0)) {
    if ((int)(uRam200ee68c << 0x1c) < 0) {
      FUN_0ca4ef40(6,0,0x2ccfc2b4);
    }
  }
  else {
    iVar6 = 0;
    *(undefined4 *)(param_1 + 0x120) = 0;
    puVar1 = (uint *)FUN_0ca2f9f8(param_1);
    uVar14 = *(uint *)(param_1 + 0xfc);
    puVar12 = *(uint **)(param_1 + 0x144);
    if (*(uint *)(param_1 + 0x100) < uVar14) {
      iStack_84 = -1;
    }
    else {
      iVar6 = 0;
      do {
        while( true ) {
          FUN_0ca2de3c(param_1,uVar14);
          *puVar12 = *puVar12 & 0xfff00000;
          FUN_0ca360f8(param_1,uVar14,&bStack_7d,&uStack_7c);
          uVar10 = bStack_7d & 0xf;
          *(byte *)((int)puVar12 + 2) = *(byte *)((int)puVar12 + 2) & 0xf | (byte)(uVar10 << 4);
          puVar12[1] = uStack_7c;
          if (uStack_7c != 0x21) break;
          uVar10 = 7;
          *(byte *)((int)puVar12 + 2) = *(byte *)((int)puVar12 + 2) & 0xf | 0x70;
          if (-1 < (int)(uRam200ee68c << 0x12)) goto LAB_0ca39bdc;
LAB_0ca39c4e:
          FUN_0ca4ef40(6,0,0x2ccfbd74,uVar14,uVar10,uStack_7c);
          bVar8 = *(byte *)((int)puVar12 + 2) & 0xf0;
          if (bVar8 != 0x70) goto LAB_0ca39be6;
LAB_0ca39c6a:
          uVar14 = uVar14 + 1;
          *(int *)(param_1 + 0x120) = *(int *)(param_1 + 0x120) + 1;
          puVar12 = puVar12 + 2;
          if (*(uint *)(param_1 + 0x100) < uVar14) goto LAB_0ca39c80;
        }
        if (uStack_7c == 0xffff0000) {
          uVar10 = 9;
          *(byte *)((int)puVar12 + 2) = *(byte *)((int)puVar12 + 2) & 0xf | 0x90;
        }
        if ((int)(uRam200ee68c << 0x12) < 0) goto LAB_0ca39c4e;
LAB_0ca39bdc:
        bVar8 = *(byte *)((int)puVar12 + 2) & 0xf0;
        if (bVar8 == 0x70) goto LAB_0ca39c6a;
LAB_0ca39be6:
        if (bVar8 == 0x90) {
          if ((int)(uRam200ee68c << 0x1b) < 0) {
            FUN_0ca4ef40(6,0,0x2ccfbda4,uVar14);
          }
        }
        else if (bVar8 == 0x30) {
          if ((int)(uRam200ee68c << 0x12) < 0) {
            FUN_0ca4ef40(6,0,0x2ccfbdbc);
          }
          *(int *)(param_1 + 0x154) = *(int *)(param_1 + 0x154) + 1;
          *(int *)(param_1 + 0xd78) = *(int *)(param_1 + 0xd78) + *(int *)(param_1 + 0xc);
        }
        else if (bVar8 == 0x20) {
          if (uStack_7c - 0x1000 < 0xefffef00) {
            *(uint *)(iStack_9c + iVar6 * 8) = uStack_7c;
            *(uint *)(iStack_9c + iVar6 * 8 + 4) = uVar14;
            if (*(uint *)(param_1 + 0xe28) <= uStack_7c) {
              *(uint *)(param_1 + 0xe28) = uStack_7c;
            }
            iVar6 = iVar6 + 1;
          }
          else if ((int)(uRam200ee68c << 0x1c) < 0) {
            FUN_0ca4ef40(6,0,0x2ccfc2f4,uVar14,uStack_7c);
          }
        }
        uVar14 = uVar14 + 1;
        puVar12 = puVar12 + 2;
      } while (uVar14 <= *(uint *)(param_1 + 0x100));
LAB_0ca39c80:
      iStack_84 = iVar6 + -1;
    }
    if (0xfffffff < uRam200ee68c) {
      FUN_0ca4ef40(6,0,0x2ccfc330,iVar6);
    }
    func_0x0cbbb478(iStack_9c,iVar6,8,0xca38bd9);
    if ((int)(uRam200ee68c << 0x1c) < 0) {
      FUN_0ca4ef40(6,0,0x2ccfc354);
    }
    if ((int)(uRam200ee68c << 0x12) < 0) {
      FUN_0ca4ef40(6,0,0x2ccfc364,iVar6);
    }
    if (-1 < iStack_84) {
LAB_0ca39cc0:
      iVar9 = *(int *)(iStack_9c + 4 + iStack_84 * 8);
      iVar6 = *(int *)(param_1 + 0xfc);
      if ((iVar9 < iVar6) || (*(int *)(param_1 + 0x100) < iVar9)) {
        if ((int)(uRam200ee68c << 1) < 0) {
          FUN_0ca4ef40(6,0,0x2ccfa4bc,iVar9);
        }
        FUN_0ca2d04c(0x2ccfa4f8,0x1e);
        iVar6 = *(int *)(param_1 + 0xfc);
      }
      iVar13 = *(int *)(param_1 + 0x144);
      iVar6 = iVar9 - iVar6;
      puVar12 = (uint *)(iVar13 + iVar6 * 8);
      iVar2 = FUN_0ca366dc(param_1,*(undefined4 *)(param_1 + 0xe44),iVar9);
      if (iVar2 == 0) {
        bVar8 = *(byte *)((int)puVar12 + 2);
        iVar2 = *(int *)(param_1 + 0xc) + -1;
        if (-1 < iVar2) {
          iVar15 = *(int *)(param_1 + 0xc) + -2;
          bVar18 = false;
          do {
            if (((bVar8 & 0xf0) != 0x20) && ((bVar8 & 0xf0) != 0x40)) goto LAB_0ca3a0a0;
            iVar16 = *(int *)(param_1 + 0xc) * iVar9 + iVar2;
            iVar3 = FUN_0ca35f84(param_1,iVar16,0,&iStack_70);
            *(int *)(param_1 + 0xea0) = *(int *)(param_1 + 0xea0) + 1;
            if ((iVar3 == 0) && ((int)(uRam200ee68c << 0x1c) < 0)) {
              FUN_0ca4ef40(6,0,0x2ccfc380,iVar16);
            }
            uVar14 = uStack_68;
            if (iStack_70 == 0) {
              if (!bVar18) {
                if (iVar2 == 0) {
                  *(byte *)((int)puVar12 + 2) = *(byte *)((int)puVar12 + 2) & 0xf | 0x30;
                  *(int *)(param_1 + 0x154) = *(int *)(param_1 + 0x154) + 1;
                }
                else {
                  bVar8 = *(byte *)((int)puVar12 + 2) & 0xf0;
                  if ((bVar8 == 0x20) || (bVar8 == 0x40)) {
                    if (*(uint *)(param_1 + 0xe28) == puVar12[1]) {
                      if ((uRam200ee68c & 8) != 0) {
                        FUN_0ca4ef40(6,0,0x2ccfbdd4,iVar9,iVar2);
                      }
                      *(byte *)((int)puVar12 + 2) = *(byte *)((int)puVar12 + 2) & 0xf | 0x40;
                      *(int *)(param_1 + 0x158) = iVar9;
                      *(int *)(param_1 + 0x15c) = iVar2;
                      *(int *)(param_1 + 0x160) = iVar9;
                    }
                    else if ((uRam200ee68c & 8) != 0) {
                      FUN_0ca4ef40(6,0,0x2ccfc3ac,iVar9);
                    }
                  }
                }
              }
LAB_0ca39f64:
              *(int *)(param_1 + 0xd78) = *(int *)(param_1 + 0xd78) + 1;
            }
            else {
              if (cStack_60 == '\x03') {
                if ((int)(uRam200ee68c << 0x1c) < 0) {
                  FUN_0ca4ef40(6,0,0x2ccfc3ec,iVar9,iVar2);
                }
                goto LAB_0ca39f64;
              }
              if (((0x3ffff < uStack_6c) || (0xfffffff < uStack_68)) || (uStack_6c == 0x10)) {
LAB_0ca39f5c:
                if ((int)(uRam200ee68c << 0x1c) < 0) {
                  FUN_0ca4ef40(6,0,0x2ccfc420,iVar9,iVar2,uStack_6c,uStack_68,uStack_64);
                }
                goto LAB_0ca39f64;
              }
              if (uStack_68 == 0) {
                if (puVar12[1] != uStack_50) goto LAB_0ca39f5c;
                FUN_0ca2df7c(param_1,iVar9,iVar2);
                *puVar12 = *puVar12 & 0xfff003ff | (((*puVar12 << 0xc) >> 0x16) + 1 & 0x3ff) << 10;
                puStack_a8 = puStack_4c;
                if (puStack_4c == (uint *)0x0) {
LAB_0ca3a480:
                  FUN_0ca35f84(param_1,iVar16,puVar1,0);
                  FUN_0ca2f3ac(param_1,puVar1);
                  if (*(int *)(param_1 + 4) != 0) {
                    puVar1[0x7e] = puVar1[0x7a];
                    puVar1[0x7f] = puVar1[0x7b];
                  }
                  pbStack_88 = (byte *)FUN_0ca309a4(param_1,uStack_6c,(char)*puVar1);
                  if (pbStack_88 == (byte *)0x0) goto LAB_0ca3a3cc;
LAB_0ca3a4c4:
                  puStack_a0 = puVar1;
                  if ((char)*pbStack_88 < '\0') {
                    if (*(int *)(pbStack_88 + 0x78) == 1) {
                      if (puVar1 == (uint *)0x0) {
LAB_0ca3aa8c:
                        uVar19 = CONCAT44(uStack_34,uStack_38);
                        puStack_a0 = puStack_4c;
                        if ((puStack_4c != (uint *)0x0) &&
                           (puStack_a0 = (uint *)0x0, uVar14 = uStack_48, uVar10 = uStack_44,
                           bStack_3c == 1)) goto LAB_0ca3aaac;
                      }
                      else if ((*puVar1 == 1) || ((puStack_4c != (uint *)0x0 && (bStack_3c == 1))))
                      {
                        uVar19 = FUN_0ca35c1c(param_1,puVar1,0);
                        uVar14 = puVar1[1];
                        uVar10 = puVar1[0x7f];
LAB_0ca3aaac:
                        if (uVar14 - 3 < 2) {
                          uVar19 = 0;
                        }
                        else if (uVar10 == 0) goto LAB_0ca3a80e;
                        iVar5 = (int)((ulonglong)uVar19 >> 0x20);
                        iVar3 = *(int *)(pbStack_88 + 0x94);
                        bVar18 = (uint)uVar19 < *(uint *)(pbStack_88 + 0x90);
                        if ((int)((iVar5 - iVar3) - (uint)bVar18) < 0 !=
                            (SBORROW4(iVar5,iVar3) != SBORROW4(iVar5 - iVar3,(uint)bVar18))) {
                          *(undefined8 *)(pbStack_88 + 0x90) = uVar19;
                        }
                        *(byte *)((int)puVar12 + 3) = *(byte *)((int)puVar12 + 3) | 0x80;
                      }
                    }
LAB_0ca3a80e:
                    FUN_0ca317e0(param_1,iVar16,1,0x55d);
                    if ((char)*pbStack_88 < '\0') goto LAB_0ca3a61a;
                  }
                  uVar14 = *(uint *)(pbStack_88 + 0x78);
                  if (puStack_a0 == (uint *)0x0) goto LAB_0ca3a156;
                  uVar10 = *puStack_a0;
                  if (uVar14 != uVar10) {
                    if ((int)(uRam200ee68c << 1) < 0) {
                      FUN_0ca4ef40(6,0,0x2ccfc4c8,uVar10,uVar14,uStack_6c,iVar16);
                      uVar10 = *puStack_a0;
                    }
                    uVar10 = uVar10 & 0xff;
                    goto LAB_0ca3a4f4;
                  }
                  if (uStack_6c - 1 < 2) {
                    *pbStack_88 = *pbStack_88 | 0x80;
LAB_0ca3ab22:
                    *(uint *)(pbStack_88 + 0x34) = puStack_a0[0x43];
                    FUN_0ca3ada4(pbStack_88);
                    bVar8 = 0;
                    goto LAB_0ca3a988;
                  }
                  *(int *)(pbStack_88 + 0x28) = iVar16;
                  *pbStack_88 = *pbStack_88 | 0x80;
LAB_0ca3a528:
                  *(uint *)(pbStack_88 + 0x78) = *puStack_a0;
                  *(uint *)(pbStack_88 + 0x34) = puStack_a0[0x43];
                  FUN_0ca3ada4(pbStack_88,puStack_a0);
                  if (0 < (int)puStack_a0[0x7e]) {
                    FUN_0ca31bdc(param_1,puStack_a0[0x7e],1);
                  }
                  FUN_0ca2ff4c(pbStack_88,puStack_a0);
                  iVar3 = FUN_0ca309a4(param_1,puStack_a0[1],3);
                  uVar19 = FUN_0ca35c1c(param_1,puStack_a0,0);
                  uStack_b0 = puStack_a0[0x7f];
                  uStack_b4 = puStack_a0[0x4a];
                }
                else {
                  pbStack_88 = (byte *)FUN_0ca309a4(param_1,uStack_6c,bStack_3c);
                  if (pbStack_88 == (byte *)0x0) {
                    puStack_a8 = (uint *)0x1;
                    goto LAB_0ca3a480;
                  }
                  puStack_a8 = puStack_40;
                  if ((char)*pbStack_88 < '\0') {
                    if (puStack_40 != (uint *)0x0) goto LAB_0ca3a7d2;
                    puStack_a0 = (uint *)0x0;
                    if (*(int *)(pbStack_88 + 0x78) == 1) goto LAB_0ca3aa8c;
                    goto LAB_0ca3a80e;
                  }
                  if ((puStack_40 != (uint *)0x0 || *(int *)(param_1 + 0x6c) != 0) ||
                     (uStack_6c - 1 < 2)) {
LAB_0ca3a7d2:
                    FUN_0ca35f84(param_1,iVar16,puVar1,0);
                    FUN_0ca2f3ac(param_1,puVar1);
                    if (*(int *)(param_1 + 4) != 0) {
                      puVar1[0x7e] = puVar1[0x7a];
                      puVar1[0x7f] = puVar1[0x7b];
                    }
                    puStack_a8 = (uint *)0x0;
                    goto LAB_0ca3a4c4;
                  }
                  uVar14 = *(uint *)(pbStack_88 + 0x78);
                  puStack_a8 = (uint *)0x0;
LAB_0ca3a156:
                  uVar10 = (uint)bStack_3c;
                  if (uVar10 == uVar14) {
                    if (uStack_6c - 1 < 2) {
                      *pbStack_88 = *pbStack_88 | 0x80;
                      bVar8 = 1;
LAB_0ca3a988:
                      *(int *)(pbStack_88 + 0x28) = iVar16;
                      pbStack_88[1] = pbStack_88[1] & 0xfe | bVar8;
                      goto LAB_0ca3a61a;
                    }
                    *(int *)(pbStack_88 + 0x28) = iVar16;
                    *pbStack_88 = *pbStack_88 | 0x80;
                  }
                  else {
                    if ((int)(uRam200ee68c << 1) < 0) {
                      FUN_0ca4ef40(6,0,0x2ccfc4c8,uVar10,uVar14,uStack_6c,iVar16);
                      uVar10 = (uint)bStack_3c;
                    }
                    puStack_a0 = (uint *)0x0;
LAB_0ca3a4f4:
                    pbStack_88 = (byte *)FUN_0ca347cc(pbStack_88,uVar10);
                    if ((char)*pbStack_88 < '\0') goto LAB_0ca3a61a;
                    if (uStack_6c - 1 < 2) {
                      *pbStack_88 = *pbStack_88 | 0x80;
                      if (puStack_a0 != (uint *)0x0) goto LAB_0ca3ab22;
                      bVar8 = 1;
                      goto LAB_0ca3a988;
                    }
                    *(int *)(pbStack_88 + 0x28) = iVar16;
                    *pbStack_88 = *pbStack_88 | 0x80;
                    if (puStack_a0 != (uint *)0x0) goto LAB_0ca3a528;
                  }
                  *(uint *)(pbStack_88 + 0x78) = (uint)bStack_3c;
                  iVar3 = FUN_0ca309a4(param_1,uStack_48,3);
                  puStack_a0 = (uint *)0x0;
                  uVar19 = CONCAT44(uStack_34,uStack_38);
                  uStack_b0 = uStack_44;
                  uStack_b4 = uStack_30;
                  pbStack_88[1] = pbStack_88[1] | 1;
                }
                uStack_ac = (uint)((ulonglong)uVar19 >> 0x20);
                uVar14 = (uint)uVar19;
                *pbStack_88 = *pbStack_88 & 0xbf;
                if (iVar3 == 0) {
                  puStack_a8 = (uint *)0x1;
LAB_0ca3a5a2:
                  if ((int)(uRam200ee68c << 1) < 0) {
                    FUN_0ca4ef40(6,0,0x2ccfbe1c);
                  }
                  iVar3 = *(int *)(param_1 + 0xdb4);
                }
                else if (*(int *)(iVar3 + 0x78) == 0) {
                  *(undefined4 *)(iVar3 + 0x78) = 3;
                  *(int *)(iVar3 + 0x80) = iVar3 + 0x80;
                  *(int *)(iVar3 + 0x84) = iVar3 + 0x80;
                }
                else if (*(int *)(iVar3 + 0x78) != 3) goto LAB_0ca3a5a2;
                FUN_0ca30448(iVar3,pbStack_88);
                if (*(int *)(param_1 + 0xdd4) == iVar3) {
                  if (uStack_b0 != 0) {
                    *(byte *)((int)puVar12 + 3) = *(byte *)((int)puVar12 + 3) | 0x80;
                  }
                  iVar16 = *(int *)(pbStack_88 + 0x78);
                  if (iVar16 == 2) goto LAB_0ca3ab8c;
                  if (iVar16 != 4) goto LAB_0ca3a5ea;
                }
                else {
                  iVar5 = *(int *)(param_1 + 0xdd0);
                  if (uStack_b0 != 0) {
                    *(byte *)((int)puVar12 + 3) = *(byte *)((int)puVar12 + 3) | 0x80;
                  }
                  iVar16 = *(int *)(pbStack_88 + 0x78);
                  if (iVar16 == 2) {
LAB_0ca3ab8c:
                    if (puStack_a0 != (uint *)0x0) {
                      iVar3 = FUN_0ca309f4(puStack_a0 + 0x4b);
                      *(int *)(pbStack_88 + 0x80) = iVar3;
                      if (iVar3 == 0) goto LAB_0ca3a3d6;
                    }
                  }
                  else if (iVar16 == 4) {
                    if (iVar5 != iVar3) {
                      ppppbVar11 = (byte ****)(pbStack_88 + 0x14);
                      *(uint *)(pbStack_88 + 0x84) = uStack_b4;
                      *(byte *****)(pbStack_88 + 0x18) = &pppbStack_78;
                      *ppppbVar11 = pppbStack_78;
                      pppbStack_78[1] = (byte **)ppppbVar11;
                      pppbStack_78 = (byte ***)ppppbVar11;
                    }
                  }
                  else {
LAB_0ca3a5ea:
                    if (iVar16 == 1) {
                      iVar3 = *(int *)(pbStack_88 + 0x8c);
                      if ((int)((iVar3 - uStack_ac) - (uint)(*(uint *)(pbStack_88 + 0x88) < uVar14))
                          < 0 != (SBORROW4(iVar3,uStack_ac) !=
                                 SBORROW4(iVar3 - uStack_ac,
                                          (uint)(*(uint *)(pbStack_88 + 0x88) < uVar14)))) {
                        *(undefined8 *)(pbStack_88 + 0x80) = uVar19;
                        *(undefined8 *)(pbStack_88 + 0x88) = uVar19;
                      }
                      iVar3 = *(int *)(pbStack_88 + 0x94);
                      if ((int)((uStack_ac - iVar3) - (uint)(uVar14 < *(uint *)(pbStack_88 + 0x90)))
                          < 0 != (SBORROW4(uStack_ac,iVar3) !=
                                 SBORROW4(uStack_ac - iVar3,
                                          (uint)(uVar14 < *(uint *)(pbStack_88 + 0x90))))) {
                        *(undefined8 *)(pbStack_88 + 0x90) = uVar19;
                      }
                    }
                  }
                }
LAB_0ca3a61a:
                if (puStack_a8 != (uint *)0x0) goto LAB_0ca3a3d6;
                bVar18 = true;
              }
              else {
                uVar10 = *(uint *)(param_1 + 200);
                if ((uVar10 < uStack_64) || (uStack_50 != puVar12[1])) goto LAB_0ca39f5c;
                FUN_0ca2df7c(param_1,iVar9,iVar2);
                *puVar12 = *puVar12 & 0xfff003ff | (((*puVar12 << 0xc) >> 0x16) + 1 & 0x3ff) << 10;
                pcVar4 = (char *)FUN_0ca309a4(param_1,uStack_6c);
                if (pcVar4 == (char *)0x0) goto LAB_0ca3a3d6;
                if ((*(int *)(pcVar4 + 0x78) == 1) &&
                   (uVar10 = (uVar14 - 1) * uVar10,
                   -*(int *)(pcVar4 + 0x94) < (int)(uint)(uVar10 < *(uint *)(pcVar4 + 0x90)))) {
                  iVar3 = FUN_0ca30fcc(pcVar4,uStack_68,iVar16,0xffffffff);
                  if (-1 < *pcVar4) {
                    uVar7 = uStack_64 + uVar10;
                    iVar16 = *(int *)(pcVar4 + 0x8c);
                    uVar14 = (uint)CARRY4(uStack_64,uVar10);
                    if ((int)((iVar16 - uVar14) - (uint)(*(uint *)(pcVar4 + 0x88) < uVar7)) < 0 !=
                        (SBORROW4(iVar16,uVar14) !=
                        SBORROW4(iVar16 - uVar14,(uint)(*(uint *)(pcVar4 + 0x88) < uVar7)))) {
                      *(uint *)(pcVar4 + 0x88) = uVar7;
                      *(uint *)(pcVar4 + 0x80) = uVar7;
                      *(uint *)(pcVar4 + 0x8c) = uVar14;
                      *(uint *)(pcVar4 + 0x84) = uVar14;
                    }
                  }
                  puStack_a8 = (uint *)(uint)(iVar3 == 0);
                  goto LAB_0ca3a61a;
                }
                FUN_0ca317e0(param_1,iVar16,1,0x4ec);
                bVar18 = true;
              }
            }
            bVar17 = iVar15 == -1;
            iVar15 = iVar15 + -1;
            iVar2 = iVar2 + -1;
            if (bVar17) goto LAB_0ca3a01c;
            bVar8 = *(byte *)((int)puVar12 + 2);
          } while( true );
        }
      }
      else {
        bVar8 = *(byte *)((int)puVar12 + 2);
        iVar2 = *(int *)(param_1 + 0xe40) + -1;
        if (-1 < iVar2) {
          iVar15 = *(int *)(param_1 + 0xe40) + -2;
          bVar18 = false;
          do {
            if (((bVar8 & 0xf0) != 0x20) && ((bVar8 & 0xf0) != 0x40)) goto LAB_0ca3a0a0;
            iVar16 = *(int *)(param_1 + 0xc) * iVar9 + iVar2;
            iVar3 = FUN_0ca36a8c(param_1,&iStack_70,iVar2);
            uStack_50 = puVar12[1];
            if (uStack_6c == 0) {
              iVar3 = FUN_0ca35f84(param_1,iVar16,0,&iStack_70);
              *(int *)(param_1 + 0xea0) = *(int *)(param_1 + 0xea0) + 1;
            }
            else {
              *(int *)(param_1 + 0xea4) = *(int *)(param_1 + 0xea4) + 1;
            }
            if ((iVar3 == 0) && ((int)(uRam200ee68c << 0x1c) < 0)) {
              FUN_0ca4ef40(6,0,0x2ccfc380,iVar16);
            }
            uVar14 = uStack_68;
            if (iStack_70 == 0) {
              if (!bVar18) {
                if (iVar2 == 0) {
                  *(byte *)((int)puVar12 + 2) = *(byte *)((int)puVar12 + 2) & 0xf | 0x30;
                  *(int *)(param_1 + 0x154) = *(int *)(param_1 + 0x154) + 1;
                }
                else {
                  bVar8 = *(byte *)((int)puVar12 + 2) & 0xf0;
                  if ((bVar8 == 0x20) || (bVar8 == 0x40)) {
                    if (*(uint *)(param_1 + 0xe28) == puVar12[1]) {
                      if ((uRam200ee68c & 8) != 0) {
                        FUN_0ca4ef40(6,0,0x2ccfbdd4,iVar9,iVar2);
                      }
                      *(byte *)((int)puVar12 + 2) = *(byte *)((int)puVar12 + 2) & 0xf | 0x40;
                      *(int *)(param_1 + 0x158) = iVar9;
                      *(int *)(param_1 + 0x15c) = iVar2;
                      *(int *)(param_1 + 0x160) = iVar9;
                    }
                    else if ((uRam200ee68c & 8) != 0) {
                      FUN_0ca4ef40(6,0,0x2ccfc3ac,iVar9);
                    }
                  }
                }
              }
LAB_0ca39d90:
              *(int *)(param_1 + 0xd78) = *(int *)(param_1 + 0xd78) + 1;
            }
            else {
              if (cStack_60 == '\x03') {
                if ((int)(uRam200ee68c << 0x1c) < 0) {
                  FUN_0ca4ef40(6,0,0x2ccfc3ec,iVar9,iVar2);
                }
                goto LAB_0ca39d90;
              }
              if (((0x3ffff < uStack_6c) || (0xfffffff < uStack_68)) || (uStack_6c == 0x10)) {
LAB_0ca39e36:
                if ((int)(uRam200ee68c << 0x1c) < 0) {
                  FUN_0ca4ef40(6,0,0x2ccfc420,iVar9,iVar2,uStack_6c,uStack_68,uStack_64);
                }
                goto LAB_0ca39d90;
              }
              if (uStack_68 == 0) {
                if (uStack_50 != puVar12[1]) goto LAB_0ca39e36;
                FUN_0ca2df7c(param_1,iVar9,iVar2);
                *puVar12 = *puVar12 & 0xfff003ff | (((*puVar12 << 0xc) >> 0x16) + 1 & 0x3ff) << 10;
                puStack_a8 = puStack_4c;
                if (puStack_4c == (uint *)0x0) {
LAB_0ca3a386:
                  FUN_0ca35f84(param_1,iVar16,puVar1,0);
                  FUN_0ca2f3ac(param_1,puVar1);
                  if (*(int *)(param_1 + 4) != 0) {
                    puVar1[0x7e] = puVar1[0x7a];
                    puVar1[0x7f] = puVar1[0x7b];
                  }
                  pbStack_88 = (byte *)FUN_0ca309a4(param_1,uStack_6c,(char)*puVar1);
                  if (pbStack_88 == (byte *)0x0) goto LAB_0ca3a3cc;
LAB_0ca3a66e:
                  puStack_a0 = puVar1;
                  if ((char)*pbStack_88 < '\0') {
                    if (*(int *)(pbStack_88 + 0x78) == 1) {
                      if (puVar1 == (uint *)0x0) {
LAB_0ca3acf2:
                        uVar19 = CONCAT44(uStack_34,uStack_38);
                        if (puStack_4c == (uint *)0x0) {
                          puStack_a0 = puStack_4c;
                        }
                        else {
                          puStack_a0 = (uint *)0x0;
                          uVar14 = uStack_48;
                          uVar10 = uStack_44;
                          if (bStack_3c == 1) goto LAB_0ca3acc2;
                        }
                      }
                      else if ((*puVar1 == 1) || ((puStack_4c != (uint *)0x0 && (bStack_3c == 1))))
                      {
                        uVar19 = FUN_0ca35c1c(param_1,puVar1,0);
                        uVar14 = puVar1[1];
                        uVar10 = puVar1[0x7f];
LAB_0ca3acc2:
                        if (uVar14 - 3 < 2) {
                          uVar19 = 0;
                        }
                        else if (uVar10 == 0) goto LAB_0ca3a836;
                        iVar5 = (int)((ulonglong)uVar19 >> 0x20);
                        iVar3 = *(int *)(pbStack_88 + 0x94);
                        bVar18 = (uint)uVar19 < *(uint *)(pbStack_88 + 0x90);
                        if ((int)((iVar5 - iVar3) - (uint)bVar18) < 0 !=
                            (SBORROW4(iVar5,iVar3) != SBORROW4(iVar5 - iVar3,(uint)bVar18))) {
                          *(undefined8 *)(pbStack_88 + 0x90) = uVar19;
                        }
                        *(byte *)((int)puVar12 + 3) = *(byte *)((int)puVar12 + 3) | 0x80;
                      }
                    }
LAB_0ca3a836:
                    FUN_0ca317e0(param_1,iVar16,1,0x55d);
                    if ((char)*pbStack_88 < '\0') goto LAB_0ca3a7c0;
                  }
                  uVar14 = *(uint *)(pbStack_88 + 0x78);
                  if (puStack_a0 == (uint *)0x0) goto LAB_0ca3a1dc;
                  uVar10 = *puStack_a0;
                  if (uVar14 != uVar10) {
                    if ((int)(uRam200ee68c << 1) < 0) {
                      FUN_0ca4ef40(6,0,0x2ccfc4c8,uVar10,uVar14,uStack_6c,iVar16);
                      uVar10 = *puStack_a0;
                    }
                    uVar10 = uVar10 & 0xff;
                    goto LAB_0ca3a69e;
                  }
                  if (uStack_6c - 1 < 2) {
                    *pbStack_88 = *pbStack_88 | 0x80;
LAB_0ca3ab06:
                    *(uint *)(pbStack_88 + 0x34) = puStack_a0[0x43];
                    FUN_0ca3ada4(pbStack_88);
                    bVar8 = 0;
                    goto LAB_0ca3a9ae;
                  }
                  *(int *)(pbStack_88 + 0x28) = iVar16;
                  *pbStack_88 = *pbStack_88 | 0x80;
LAB_0ca3a6d0:
                  *(uint *)(pbStack_88 + 0x78) = *puStack_a0;
                  *(uint *)(pbStack_88 + 0x34) = puStack_a0[0x43];
                  FUN_0ca3ada4(pbStack_88,puStack_a0);
                  if (0 < (int)puStack_a0[0x7e]) {
                    FUN_0ca31bdc(param_1,puStack_a0[0x7e],1);
                  }
                  FUN_0ca2ff4c(pbStack_88,puStack_a0);
                  iVar3 = FUN_0ca309a4(param_1,puStack_a0[1],3);
                  uVar19 = FUN_0ca35c1c(param_1,puStack_a0,0);
                  uStack_ac = puStack_a0[0x7f];
                  uStack_b4 = puStack_a0[0x4a];
                }
                else {
                  pbStack_88 = (byte *)FUN_0ca309a4(param_1,uStack_6c,bStack_3c);
                  if (pbStack_88 == (byte *)0x0) {
                    puStack_a8 = (uint *)0x1;
                    goto LAB_0ca3a386;
                  }
                  puStack_a8 = puStack_40;
                  if ((char)*pbStack_88 < '\0') {
                    if (puStack_40 != (uint *)0x0) goto LAB_0ca3a64c;
                    if (*(int *)(pbStack_88 + 0x78) == 1) {
                      goto LAB_0ca3acf2;
                    }
                    puStack_a0 = puStack_40;
                    goto LAB_0ca3a836;
                  }
                  if ((puStack_40 != (uint *)0x0 || *(int *)(param_1 + 0x6c) != 0) ||
                     (uStack_6c - 1 < 2)) {
LAB_0ca3a64c:
                    FUN_0ca35f84(param_1,iVar16,puVar1,0);
                    FUN_0ca2f3ac(param_1,puVar1);
                    if (*(int *)(param_1 + 4) != 0) {
                      puVar1[0x7e] = puVar1[0x7a];
                      puVar1[0x7f] = puVar1[0x7b];
                    }
                    puStack_a8 = (uint *)0x0;
                    goto LAB_0ca3a66e;
                  }
                  uVar14 = *(uint *)(pbStack_88 + 0x78);
                  puStack_a8 = (uint *)0x0;
LAB_0ca3a1dc:
                  uVar10 = (uint)bStack_3c;
                  if (uVar10 == uVar14) {
                    if (uStack_6c - 1 < 2) {
                      *pbStack_88 = *pbStack_88 | 0x80;
                      bVar8 = 1;
LAB_0ca3a9ae:
                      *(int *)(pbStack_88 + 0x28) = iVar16;
                      pbStack_88[1] = pbStack_88[1] & 0xfe | bVar8;
                      goto LAB_0ca3a7c0;
                    }
                    *(int *)(pbStack_88 + 0x28) = iVar16;
                    *pbStack_88 = *pbStack_88 | 0x80;
                  }
                  else {
                    if ((int)(uRam200ee68c << 1) < 0) {
                      FUN_0ca4ef40(6,0,0x2ccfc4c8,uVar10,uVar14,uStack_6c,iVar16);
                      uVar10 = (uint)bStack_3c;
                    }
                    puStack_a0 = (uint *)0x0;
LAB_0ca3a69e:
                    pbStack_88 = (byte *)FUN_0ca347cc(pbStack_88,uVar10);
                    if ((char)*pbStack_88 < '\0') goto LAB_0ca3a7c0;
                    if (uStack_6c - 1 < 2) {
                      *pbStack_88 = *pbStack_88 | 0x80;
                      if (puStack_a0 != (uint *)0x0) goto LAB_0ca3ab06;
                      bVar8 = 1;
                      goto LAB_0ca3a9ae;
                    }
                    *(int *)(pbStack_88 + 0x28) = iVar16;
                    *pbStack_88 = *pbStack_88 | 0x80;
                    if (puStack_a0 != (uint *)0x0) goto LAB_0ca3a6d0;
                  }
                  *(uint *)(pbStack_88 + 0x78) = (uint)bStack_3c;
                  iVar3 = FUN_0ca309a4(param_1,uStack_48,3);
                  puStack_a0 = (uint *)0x0;
                  uVar19 = CONCAT44(uStack_34,uStack_38);
                  uStack_ac = uStack_44;
                  uStack_b4 = uStack_30;
                  pbStack_88[1] = pbStack_88[1] | 1;
                }
                uStack_b0 = (uint)((ulonglong)uVar19 >> 0x20);
                uVar14 = (uint)uVar19;
                *pbStack_88 = *pbStack_88 & 0xbf;
                if (iVar3 == 0) {
                  puStack_a8 = (uint *)0x1;
LAB_0ca3a74a:
                  if ((int)(uRam200ee68c << 1) < 0) {
                    FUN_0ca4ef40(6,0,0x2ccfbe1c);
                  }
                  iVar3 = *(int *)(param_1 + 0xdb4);
                }
                else if (*(int *)(iVar3 + 0x78) == 0) {
                  *(undefined4 *)(iVar3 + 0x78) = 3;
                  *(int *)(iVar3 + 0x80) = iVar3 + 0x80;
                  *(int *)(iVar3 + 0x84) = iVar3 + 0x80;
                }
                else if (*(int *)(iVar3 + 0x78) != 3) goto LAB_0ca3a74a;
                FUN_0ca30448(iVar3,pbStack_88);
                if (iVar3 == *(int *)(param_1 + 0xdd4)) {
                  if (uStack_ac == 0) {
                    iVar16 = *(int *)(pbStack_88 + 0x78);
                  }
                  else {
                    *(byte *)((int)puVar12 + 3) = *(byte *)((int)puVar12 + 3) | 0x80;
                    iVar16 = *(int *)(pbStack_88 + 0x78);
                  }
                  if (iVar16 == 2) goto LAB_0ca3ab4c;
                  if (iVar16 != 4) goto LAB_0ca3a792;
                }
                else {
                  iVar5 = *(int *)(param_1 + 0xdd0);
                  if (uStack_ac != 0) {
                    *(byte *)((int)puVar12 + 3) = *(byte *)((int)puVar12 + 3) | 0x80;
                  }
                  iVar16 = *(int *)(pbStack_88 + 0x78);
                  if (iVar16 == 2) {
LAB_0ca3ab4c:
                    if (puStack_a0 != (uint *)0x0) {
                      iVar3 = FUN_0ca309f4(puStack_a0 + 0x4b);
                      *(int *)(pbStack_88 + 0x80) = iVar3;
                      if (iVar3 == 0) goto LAB_0ca3a3d6;
                    }
                  }
                  else if (iVar16 == 4) {
                    if (iVar3 != iVar5) {
                      ppppbVar11 = (byte ****)(pbStack_88 + 0x14);
                      *(uint *)(pbStack_88 + 0x84) = uStack_b4;
                      *(byte *****)(pbStack_88 + 0x18) = &pppbStack_78;
                      *ppppbVar11 = pppbStack_78;
                      pppbStack_78[1] = (byte **)ppppbVar11;
                      pppbStack_78 = (byte ***)ppppbVar11;
                    }
                  }
                  else {
LAB_0ca3a792:
                    if (iVar16 == 1) {
                      iVar3 = *(int *)(pbStack_88 + 0x8c);
                      if ((int)((iVar3 - uStack_b0) - (uint)(*(uint *)(pbStack_88 + 0x88) < uVar14))
                          < 0 != (SBORROW4(iVar3,uStack_b0) !=
                                 SBORROW4(iVar3 - uStack_b0,
                                          (uint)(*(uint *)(pbStack_88 + 0x88) < uVar14)))) {
                        *(undefined8 *)(pbStack_88 + 0x80) = uVar19;
                        *(undefined8 *)(pbStack_88 + 0x88) = uVar19;
                      }
                      iVar3 = *(int *)(pbStack_88 + 0x94);
                      if ((int)((uStack_b0 - iVar3) - (uint)(uVar14 < *(uint *)(pbStack_88 + 0x90)))
                          < 0 != (SBORROW4(uStack_b0,iVar3) !=
                                 SBORROW4(uStack_b0 - iVar3,
                                          (uint)(uVar14 < *(uint *)(pbStack_88 + 0x90))))) {
                        *(undefined8 *)(pbStack_88 + 0x90) = uVar19;
                      }
                    }
                  }
                }
LAB_0ca3a7c0:
                if (puStack_a8 != (uint *)0x0) goto LAB_0ca3a3d6;
                bVar18 = true;
              }
              else {
                uVar10 = *(uint *)(param_1 + 200);
                if ((uVar10 < uStack_64) || (uStack_50 != puVar12[1])) goto LAB_0ca39e36;
                FUN_0ca2df7c(param_1,iVar9,iVar2);
                *puVar12 = *puVar12 & 0xfff003ff | (((*puVar12 << 0xc) >> 0x16) + 1 & 0x3ff) << 10;
                pcVar4 = (char *)FUN_0ca309a4(param_1,uStack_6c);
                if (pcVar4 == (char *)0x0) goto LAB_0ca3a3d6;
                if ((*(int *)(pcVar4 + 0x78) == 1) &&
                   (uVar10 = (uVar14 - 1) * uVar10,
                   -*(int *)(pcVar4 + 0x94) < (int)(uint)(uVar10 < *(uint *)(pcVar4 + 0x90)))) {
                  iVar3 = FUN_0ca30fcc(pcVar4,uStack_68,iVar16,0xffffffff);
                  if (-1 < *pcVar4) {
                    uVar7 = uStack_64 + uVar10;
                    iVar16 = *(int *)(pcVar4 + 0x8c);
                    uVar14 = (uint)CARRY4(uStack_64,uVar10);
                    if ((int)((iVar16 - uVar14) - (uint)(*(uint *)(pcVar4 + 0x88) < uVar7)) < 0 !=
                        (SBORROW4(iVar16,uVar14) !=
                        SBORROW4(iVar16 - uVar14,(uint)(*(uint *)(pcVar4 + 0x88) < uVar7)))) {
                      *(uint *)(pcVar4 + 0x88) = uVar7;
                      *(uint *)(pcVar4 + 0x80) = uVar7;
                      *(uint *)(pcVar4 + 0x8c) = uVar14;
                      *(uint *)(pcVar4 + 0x84) = uVar14;
                    }
                  }
                  puStack_a8 = (uint *)(uint)(iVar3 == 0);
                  goto LAB_0ca3a7c0;
                }
                FUN_0ca317e0(param_1,iVar16,1,0x4ec);
                bVar18 = true;
              }
            }
            bVar17 = iVar15 == -1;
            iVar15 = iVar15 + -1;
            iVar2 = iVar2 + -1;
            if (bVar17) goto LAB_0ca3a01c;
            bVar8 = *(byte *)((int)puVar12 + 2);
          } while( true );
        }
      }
      goto LAB_0ca3a020;
    }
LAB_0ca3a066:
    bVar18 = false;
LAB_0ca3a068:
    FUN_0ca2fbd4(param_1);
    FUN_0ca2d02c(iStack_9c);
    FUN_0ca31c80(param_1,&pppbStack_78);
    FUN_0ca2fa90(param_1,puVar1);
    if (!bVar18) {
      if ((int)(uRam200ee68c << 0x1c) < 0) {
        FUN_0ca4ef40(6,0,0x2ccfc51c);
      }
      return 1;
    }
  }
  return 0;
LAB_0ca3a0a0:
  if ((*(uint *)(iVar13 + iVar6 * 8) & 0x80fffc00) != 0x500000) goto LAB_0ca3a05c;
  bVar18 = false;
  goto LAB_0ca3a0d2;
LAB_0ca3a3cc:
  if ((int)(uRam200ee68c << 1) < 0) {
    FUN_0ca4ef40(6,0,0x2ccfc474,uStack_6c,iVar16);
    bVar18 = true;
    bVar8 = *(byte *)((int)puVar12 + 2) & 0xf0;
  }
  else {
LAB_0ca3a3d6:
    bVar18 = true;
    bVar8 = *(byte *)((int)puVar12 + 2) & 0xf0;
  }
  goto LAB_0ca3a026;
LAB_0ca3a01c:
  bVar8 = *(byte *)((int)puVar12 + 2);
LAB_0ca3a020:
  bVar18 = false;
  bVar8 = bVar8 & 0xf0;
LAB_0ca3a026:
  if (bVar8 == 0x20) {
    *(byte *)((int)puVar12 + 2) = *(byte *)((int)puVar12 + 2) & 0xf | 0x50;
  }
  if ((*(uint *)(iVar13 + iVar6 * 8) & 0x80fffc00) == 0x500000) {
LAB_0ca3a0d2:
    FUN_0ca30a34(param_1,iVar9);
    if (bVar18) goto LAB_0ca3a068;
  }
  else if (bVar18) goto LAB_0ca3a068;
LAB_0ca3a05c:
  iStack_84 = iStack_84 + -1;
  if (iStack_84 == -1) goto LAB_0ca3a066;
  goto LAB_0ca39cc0;
}


