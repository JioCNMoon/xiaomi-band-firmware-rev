// FUN_0c0c1938 @ 0xc0c1938  (thumb)

void FUN_0c0c1938(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  byte *pbVar17;
  int iVar18;
  uint uVar19;
  int *piVar20;
  int *piVar21;
  int iVar22;
  uint uVar23;
  char *pcVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  uint uStack_148;
  int iStack_144;
  uint uStack_130;
  uint uStack_124;
  int iStack_120;
  int iStack_114;
  int iStack_104;
  int iStack_fc;
  int *piStack_f8;
  undefined4 uStack_ec;
  uint uStack_e8;
  int iStack_e4;
  int iStack_e0;
  int iStack_dc;
  int iStack_d8;
  int iStack_d4;
  int iStack_d0;
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  uint uStack_b8;
  int iStack_b4;
  uint uStack_b0;
  int iStack_ac;
  int *piStack_a8;
  char *pcStack_a4;
  uint uStack_a0;
  uint uStack_9c;
  uint uStack_98;
  int iStack_94;
  uint uStack_90;
  int iStack_8c;
  int iStack_88;
  undefined2 uStack_84;
  undefined4 auStack_7c [3];
  int iStack_70;
  undefined1 auStack_6c [8];
  int iStack_64;
  uint uStack_60;
  undefined2 uStack_54;
  undefined1 uStack_52;
  int iStack_48;
  undefined4 uStack_44;
  byte bStack_34;
  undefined1 uStack_31;
  byte bStack_30;
  
  iVar2 = func_0x0c0c7a00(0x2cce6c54);
  if (iVar2 != 1) {
    return;
  }
  uVar3 = func_0x0c0c8048(param_2);
  iVar2 = func_0x0c0c7db8(param_2);
  if (uVar3 < 0x2e) {
    if (0x2b < uVar3) {
      *(byte *)(iVar2 + 0x50) = *(byte *)(iVar2 + 0x50) | 8;
      FUN_0c078744();
      FUN_0c077df8(iVar2);
      return;
    }
    if (uVar3 < 0x10) {
      if (uVar3 == 0) {
        return;
      }
      if (-1 < (int)((0x81e6U >> (uVar3 & 0xff)) << 0x1f)) {
        return;
      }
      if (*(int *)(iVar2 + 0x58) == 0) {
        return;
      }
      uVar4 = FUN_0c09db9c();
      FUN_0c09e050(uVar4,&iStack_c8);
      FUN_0c0779a4(iVar2,&piStack_a8);
      uStack_b8 = iStack_c8 - (int)piStack_a8;
      iStack_b4 = iStack_c4 - (int)pcStack_a4;
      if (*(int *)(iVar2 + 0x58) == 0) {
        return;
      }
      uVar23 = 0;
      while( true ) {
        puVar5 = (undefined4 *)FUN_0c0a8464(iVar2 + 0x54,uVar23);
        FUN_0c0c1834(&iStack_8c,iVar2,*puVar5);
        iVar6 = FUN_0c0a79f0(&iStack_8c,&uStack_b8,0);
        if (((iVar6 != 0) || (iVar6 = FUN_0c0a79f0(auStack_7c,&uStack_b8,0), iVar6 != 0)) ||
           (iVar6 = FUN_0c0a79f0(auStack_6c,&uStack_b8,0), iVar6 != 0)) break;
        uVar23 = uVar23 + 1;
        if (*(uint *)(iVar2 + 0x58) <= uVar23) {
          return;
        }
      }
      FUN_0c0ada24(&iStack_8c,0,0x1c);
      uStack_84 = (undefined2)uVar3;
      auStack_7c[0] = *puVar5;
      iStack_8c = iVar2;
      iStack_88 = iVar2;
      func_0x0c0c7900(puVar5 + 1,&iStack_8c,1);
      func_0x0c0c7900(puVar5 + 1,&iStack_8c,0);
      return;
    }
    if (uVar3 != 0x18) {
      return;
    }
    iVar2 = func_0x0c0c7db8(param_2);
    iVar6 = func_0x0c0c7be0(param_2);
    FUN_0c077ca8(iVar2,&uStack_e8);
    iVar14 = iVar2 + 0x44;
    iVar8 = FUN_0c0a9e18(iVar14);
    if (iVar8 == 0) {
      return;
    }
    piVar21 = (int *)(iVar6 + 0x18);
    iVar8 = FUN_0c0a7814(&iStack_d8,&uStack_e8,piVar21);
    if (iVar8 == 0) {
      return;
    }
    iStack_c8 = *piVar21;
    iStack_c4 = *(undefined4 *)(iVar6 + 0x1c);
    uStack_c0 = *(undefined4 *)(iVar6 + 0x20);
    uStack_bc = *(undefined4 *)(iVar6 + 0x24);
    *piVar21 = iStack_d8;
    *(int *)(iVar6 + 0x1c) = iStack_d4;
    *(int *)(iVar6 + 0x20) = iStack_d0;
    *(int *)(iVar6 + 0x24) = iStack_cc;
    iVar9 = func_0x0c0c7f18(iVar2,0,0x5c);
    uStack_148 = *(uint *)(iVar2 + 0x38);
    iVar12 = (iStack_e0 - uStack_e8) + 1;
    if ((uStack_148 & 0x60000000) == 0x20000000) {
      uVar3 = uStack_148 & 0x9fffffff;
      if ((int)uVar3 < 0x7d1) {
        if ((*(byte *)(iVar2 + 0x50) & 3) == 1) {
          uStack_148 = 0;
          iVar27 = iVar12;
        }
        else {
          if (1000 < (int)uVar3) {
            uVar3 = 1000 - uVar3;
          }
          uStack_148 = (int)(iVar12 * uVar3) / 100;
          iVar27 = iVar12 - uStack_148;
        }
      }
      else {
        iVar27 = iVar12 - uStack_148;
      }
    }
    else {
      iVar27 = iVar12 - uStack_148;
    }
    iStack_8c = iVar9;
    uVar3 = func_0x0c0c7850(iVar2,0);
    uStack_124 = uStack_148 + uStack_e8;
    iStack_fc = iStack_e4;
    piStack_f8 = (int *)FUN_0c0a9e18(iVar14);
    iVar15 = *piStack_f8;
    if (iVar15 == 0) {
      FUN_0c0a9fa0(3,0x2cb3a254,0x3a7,0x2cce6c44,0x2cb3a2b0);
      iVar15 = 0x2cb31d9c;
    }
    FUN_0c0ada24(&piStack_a8,0,0x1c);
    FUN_0c080280(&iStack_8c);
    iStack_114 = 0;
    iStack_120 = iVar8;
    do {
      if (piStack_f8 == (int *)0x0) break;
      iVar26 = 0;
      iStack_104 = 0;
      *(undefined4 *)(iRam20103378 + 0x700) = 0;
LAB_0c0c1bbe:
      while (pcVar24 = (char *)(iVar15 + iStack_114), *(char *)(iVar15 + iStack_114) == '\0') {
        piStack_f8 = (int *)FUN_0c0a9e38(iVar14,piStack_f8);
        if (piStack_f8 == (int *)0x0) goto LAB_0c0c1c62;
        iVar15 = *piStack_f8;
        if (iVar15 == 0) {
          FUN_0c0a9fa0(3,0x2cb3a254,0x3a7,0x2cce6c44,0x2cb3a2b0);
          iVar15 = 0x2cb31d9c;
        }
        iStack_114 = 0;
      }
      if (iStack_114 == 0) {
        piStack_a8 = piStack_f8;
        iVar16 = func_0x0c0c7d30(piStack_f8 + 2,0x5a,&uStack_ec);
        uVar23 = uStack_ec;
        if (iVar16 != 1) {
          uStack_b8 = func_0x0c0c7f18(iVar2,0,0x5a);
          uVar23 = uStack_b8;
        }
        uStack_a0 = uVar23;
        iVar16 = func_0x0c0c7d30(piStack_f8 + 2,0x5b,&uStack_ec);
        if (iVar16 != 1) {
          uStack_ec = func_0x0c0c7f18(iVar2,0,0x5b);
          uStack_b8 = uStack_ec;
        }
        iStack_94 = *(int *)(uStack_a0 + 0xc) + iVar9;
        uStack_90 = uStack_ec;
      }
      uStack_ec = 0;
      if (*pcVar24 == '\0') {
        uVar10 = *(uint *)(iRam20103378 + 0x700);
        uVar23 = 0;
        iVar16 = 0;
LAB_0c0c1c20:
        if (iVar26 < iStack_94) {
          iStack_104 = *(int *)(uStack_a0 + 0x10);
          iVar26 = iStack_94;
        }
        uStack_9c = uVar23;
        uStack_98 = uStack_ec;
        if (uVar10 < 0x40) goto LAB_0c0c1cf6;
        pcStack_a4 = pcVar24;
        FUN_0c0a9fa0(3,0x2cb3a254,0x340,0x2cce6c34,0x2cb3a2d8);
LAB_0c0c1c50:
        iVar27 = iVar27 - uStack_ec;
        if ((iVar16 != 0) || (iVar27 < 1)) goto LAB_0c0c1c62;
        goto LAB_0c0c1bbe;
      }
      uVar23 = FUN_0c0ac0e4(pcVar24,0xffffffff,uStack_a0,uStack_90,iVar27,&uStack_ec,0);
      uVar11 = uStack_ec;
      if ((pcVar24[uVar23] == '\0') && ((int)uStack_ec < iVar27)) {
        uVar10 = *(uint *)(iRam20103378 + 0x700);
        iStack_114 = iStack_114 + uVar23;
        iVar16 = 0;
        goto LAB_0c0c1c20;
      }
      uVar10 = *(uint *)(iRam20103378 + 0x700);
      iVar16 = iVar8;
      if (uVar23 == 0) goto LAB_0c0c1c20;
      if (uVar10 == 0) {
        uStack_98 = uStack_ec;
        iStack_114 = iStack_114 + uVar23;
        uStack_9c = uVar23;
        if (iVar26 < iStack_94) {
          iStack_104 = *(int *)(uStack_a0 + 0x10);
          iVar26 = iStack_94;
        }
LAB_0c0c1cf6:
        iVar22 = iRam20103378;
        uStack_ec = uStack_98;
        pcStack_a4 = pcVar24;
        FUN_0c0ada18(iRam20103378 + uVar10 * 0x1c,&piStack_a8,0x1c);
        *(int *)(iVar22 + 0x700) = *(int *)(iVar22 + 0x700) + 1;
        goto LAB_0c0c1c50;
      }
      iVar22 = FUN_0c0a9e38(iVar14,piStack_f8);
      if (iVar22 == 0) {
        uVar11 = uVar11 - uStack_90;
      }
      if ((int)uVar11 <= iVar27) {
        uStack_b8 = uVar23;
        uVar10 = (*pcRam2cce5c74)(pcVar24,&uStack_b8);
        uVar11 = (*pcRam2cce5c78)(iVar15 + iStack_114 + uVar23,0);
        if (uVar10 < 0xe) {
          uVar19 = 0x2401U >> (uVar10 & 0xff) & 1;
          if (uVar19 == 0) goto LAB_0c0c244e;
        }
        else {
          uVar19 = 0;
LAB_0c0c244e:
          uVar13 = 0x20;
          do {
            uVar19 = uVar19 + 1 & 0xff;
            if (uVar10 == uVar13) goto LAB_0c0c2212;
            uVar13 = (uint)*(byte *)(uVar19 + 0x2cb3974c);
          } while (uVar13 != 0);
          if ((((0x51ff < uVar10 - 0x4e00) && (0x5d < uVar10 - 0xff01)) && (0xff < uVar10 - 0x3000))
             && (((0x7f < uVar10 - 0x2e80 && (0x2f < uVar10 - 0x31c0)) &&
                 ((0xf < uVar10 - 0xfe10 && (0x1f < uVar10 - 0xfe30)))))) {
            if (uVar11 < 0xe) {
              if ((-0x2402 >> (uVar11 & 0xff)) << 0x1f < 0) goto LAB_0c0c24d4;
            }
            else if ((0x51ff < uVar11 - 0x4e00) && (0x5d < uVar11 - 0xff01)) {
LAB_0c0c24d4:
              if ((0xff < uVar11 - 0x3000) &&
                 ((((0x7f < uVar11 - 0x2e80 && (0x2f < uVar11 - 0x31c0)) && (0xf < uVar11 - 0xfe10))
                  && (0x1f < uVar11 - 0xfe30)))) {
                uVar19 = 0x20;
                uVar10 = 0;
                while (uVar10 = uVar10 + 1 & 0xff, uVar11 != uVar19) {
                  uVar19 = (uint)*(byte *)(uVar10 + 0x2cb3974c);
                  if (uVar19 == 0) goto LAB_0c0c1c62;
                }
              }
            }
          }
        }
LAB_0c0c2212:
        uVar10 = *(uint *)(iRam20103378 + 0x700);
        iStack_114 = iStack_114 + uVar23;
        goto LAB_0c0c1c20;
      }
LAB_0c0c1c62:
      iVar27 = iRam20103378;
      iVar16 = *(int *)(iRam20103378 + 0x700);
      if (iVar16 == 0) break;
      iStack_fc = iStack_fc + iVar26;
      iVar22 = iVar16 + -1;
      iVar26 = iRam20103378 + iVar22 * 0x1c;
      iVar25 = iRam20103378 + iVar16 * 0x1c;
      if (*(char *)(*(int *)(iVar25 + -0x18) + *(int *)(iVar26 + 0xc)) == '\0') {
        puVar5 = (undefined4 *)FUN_0c0a9e38(iVar14,*(undefined4 *)(iVar25 + -0x1c));
        if (puVar5 == (undefined4 *)0x0) {
          pbVar17 = (byte *)0x0;
        }
        else {
          pbVar17 = (byte *)*puVar5;
          if ((pbVar17 != (byte *)0x0) && (pbVar17 = (byte *)(uint)*pbVar17, pbVar17 != (byte *)0x0)
             ) {
            iVar26 = func_0x0c0c7d30(puVar5 + 2,0x5a,&uStack_ec);
            uVar23 = uStack_ec;
            if (iVar26 != 1) {
              uStack_b8 = func_0x0c0c7f18(iVar2,0,0x5a);
              uVar23 = uStack_b8;
            }
            pbVar17 = (byte *)(*(int *)(uVar23 + 0xc) + iVar9);
          }
        }
        if ((int)(pbVar17 + (iStack_fc - iVar9)) <= iStack_dc + 1) goto LAB_0c0c1cbe;
        if (*(char *)(*(int *)(iVar25 + -0x18) + *(int *)(iVar27 + iVar22 * 0x1c + 0xc)) != '\0')
        goto LAB_0c0c23aa;
LAB_0c0c1e44:
        if (iStack_fc < iStack_d4) break;
        uStack_130 = ((uint)*(byte *)(iVar2 + 0x50) << 0x1d) >> 0x1f;
        iStack_144 = iVar8;
LAB_0c0c1e5c:
        uStack_b8 = func_0x0c0c7f18(iVar2,0,0x5e);
        uVar23 = uStack_b8 & 0xff;
        iVar27 = iRam20103378;
        if (uVar23 - 2 < 2) {
          uVar10 = uStack_148;
          if (iStack_120 == 0) {
            uVar10 = 0;
          }
          if (uStack_130 == 0) {
            iVar26 = iRam20103378;
            do {
              piVar20 = (int *)(iVar26 + 0x10);
              iVar26 = iVar26 + 0x1c;
              uVar10 = uVar10 + *piVar20;
            } while (iVar16 * 0x1c + iRam20103378 != iVar26);
          }
          else {
            iVar25 = 0;
            iVar26 = iRam20103378;
            do {
              if (iVar22 == iVar25) {
                iVar27 = iVar26 + iVar22 * 0x1c;
                pcVar24 = *(char **)(iVar27 + 4);
                iVar18 = iVar25 << 3;
                if ((pcVar24 == (char *)0x0) || (*pcVar24 == '\0')) {
                  uVar4 = 0;
                  *(undefined4 *)(iVar26 + iVar25 * 0x1c + 0x10) = 0;
                }
                else {
                  uVar4 = FUN_0c0ac0e4(pcVar24,0xffffffff,*(undefined4 *)(iVar27 + 8),
                                       *(undefined4 *)(iVar27 + 0x18),iVar12 - uVar10,
                                       iVar22 * 0x1c + iVar26 + 0x10,4);
                  iVar18 = iVar22 * 8;
                }
                *(undefined4 *)(iVar26 + (iVar18 - iVar25) * 4 + 0xc) = uVar4;
                iVar27 = iRam20103378;
              }
              else {
                iVar18 = iVar25 << 3;
                iVar27 = iVar26;
              }
              iVar18 = iVar18 - iVar25;
              iVar25 = iVar25 + 1;
              uVar10 = uVar10 + *(int *)(iVar26 + iVar18 * 4 + 0x10);
              iVar26 = iVar27;
            } while (iVar16 != iVar25);
          }
          iVar26 = uVar10 - *(int *)(iVar27 + iVar22 * 0x1c + 0x18);
          if (iVar26 < iVar12) {
            iVar26 = iVar12 - iVar26;
          }
          else {
            iVar26 = 0;
          }
          if (uVar23 == 2) {
            iVar26 = iVar26 >> 1;
          }
          uStack_124 = uStack_124 + iVar26;
        }
        iVar26 = 0;
        if (uVar3 < 0xfd) {
          do {
            piVar20 = (int *)(iVar27 + iVar26 * 0x1c);
            iVar28 = *(int *)(piVar20[2] + 0x10);
            iVar25 = piVar20[1];
            iVar18 = piVar20[5];
            iVar22 = func_0x0c0c7d30(*(int *)(iVar27 + iVar26 * 0x1c) + 8,0x58,&uStack_ec);
            if (iVar22 == 1) {
              uVar23 = uStack_ec & 0xffff;
              uStack_52 = uStack_ec._2_1_;
            }
            else {
              uVar23 = func_0x0c0c7f18(iVar2,0,0x58);
              uStack_52 = (undefined1)(uVar23 >> 0x10);
              uStack_b8 = uVar23;
            }
            uStack_54 = (undefined2)uVar23;
            iVar22 = func_0x0c0c7d30(*piVar20 + 8,0x59,&uStack_ec);
            if (iVar22 == 1) {
              bStack_34 = (byte)uStack_ec;
            }
            else {
              uStack_b8 = func_0x0c0c7f18(iVar2,0,0x59);
              bStack_34 = (byte)uStack_b8;
            }
            iVar22 = func_0x0c0c7d30(*piVar20 + 8,0x5a,&uStack_ec);
            uVar23 = uStack_ec;
            if (iVar22 != 1) {
              uStack_b8 = func_0x0c0c7f18(iVar2,0,0x5a);
              uVar23 = uStack_b8;
            }
            uStack_60 = uVar23;
            iVar22 = func_0x0c0c7d30(*piVar20 + 8,0x67,&uStack_ec);
            uVar23 = uStack_ec;
            if (iVar22 != 1) {
              uStack_b8 = func_0x0c0c7f18(iVar2,0,0x67);
              uVar23 = uStack_b8;
            }
            bStack_34 = (byte)((uint)((int)(short)(ushort)bStack_34 * (int)(short)uVar3) >> 8);
            bStack_30 = bStack_30 & 199 | (byte)((uVar23 & 7) << 3);
            if ((int)uStack_124 <= iStack_d0) {
              iVar22 = iVar27 + iVar26 * 0x1c;
              iStack_64 = *(int *)(iVar22 + 0xc);
              uStack_44 = *(undefined4 *)(iVar22 + 0x18);
              iStack_70 = iVar25;
              iStack_48 = iVar9;
              iVar22 = func_0x0c0c7d30(*piVar20 + 8,0x5d,&uStack_ec);
              uVar23 = uStack_ec;
              if (iVar22 != 1) {
                bVar1 = func_0x0c0c7f18(iVar2,0,0x5d);
                uVar23 = (uint)bVar1;
              }
              iStack_b4 = (iStack_fc - iVar18) - (iStack_104 - iVar28);
              bStack_30 = bStack_30 & 0xf8 | (byte)uVar23 & 7;
              iVar22 = iVar27 + iVar26 * 0x1c;
              uStack_b0 = *(int *)(iVar22 + 0x10) + uStack_124;
              iStack_ac = *(int *)(iVar22 + 0x14) + iStack_b4;
              uStack_b8 = uStack_124;
              if (uStack_130 != 0) {
                iVar25 = FUN_0c09d0c8(*(undefined4 *)(iVar22 + 8),0x2e);
                uStack_31 = 4;
                pcVar24 = (char *)piVar20[1];
                if ((pcVar24 != (char *)0x0) && (*pcVar24 != '\0')) {
                  iVar18 = (iStack_e0 - uStack_b8) + iVar25 * -3;
                  iStack_64 = FUN_0c0ac0e4(pcVar24,0xffffffff,*(undefined4 *)(iVar22 + 8),
                                           *(undefined4 *)(iVar22 + 0x18),iVar18,
                                           iVar26 * 0x1c + 0x10 + iVar27,4);
                  if (pcVar24[iStack_64] == '\0') {
                    iVar27 = *(int *)(iVar22 + 0x10);
                    iStack_64 = iStack_64 + 1;
                    uStack_b0 = uStack_b8 + iVar27;
                    FUN_0c0802fc(iVar6,&iStack_8c,&uStack_b8);
                    uStack_124 = uStack_b0;
                    if (iVar27 < iVar18) goto LAB_0c0c2102;
                  }
                  else {
                    iStack_64 = iStack_64 + 1;
                    uStack_b0 = *(int *)(iVar22 + 0x10) + uStack_b8;
                    FUN_0c0802fc(iVar6,&iStack_8c,&uStack_b8);
                  }
                  iStack_70 = 0x2cb6519c;
                  uStack_b8 = uStack_b0;
                  uStack_b0 = uStack_b0 + iVar25 * 3;
                  FUN_0c0802fc(iVar6,&iStack_8c,&uStack_b8);
                  uStack_124 = uStack_b0;
                  goto LAB_0c0c2102;
                }
                *(undefined4 *)(iVar27 + iVar26 * 0x1c + 0x10) = 0;
                uStack_b0 = uStack_b8;
                iStack_64 = 1;
              }
              FUN_0c0802fc(iVar6,&iStack_8c,&uStack_b8);
              uStack_124 = uStack_b0;
            }
LAB_0c0c2102:
            iVar26 = iVar26 + 1;
            iVar27 = iRam20103378;
          } while (iVar16 != iVar26);
        }
        else {
          do {
            piVar20 = (int *)(iVar27 + iVar26 * 0x1c);
            iVar28 = *(int *)(piVar20[2] + 0x10);
            iVar25 = piVar20[1];
            iVar18 = piVar20[5];
            iVar22 = func_0x0c0c7d30(*(int *)(iVar27 + iVar26 * 0x1c) + 8,0x58,&uStack_ec);
            if (iVar22 == 1) {
              uVar23 = uStack_ec & 0xffff;
              uStack_52 = uStack_ec._2_1_;
            }
            else {
              uVar23 = func_0x0c0c7f18(iVar2,0,0x58);
              uStack_52 = (undefined1)(uVar23 >> 0x10);
              uStack_b8 = uVar23;
            }
            uStack_54 = (undefined2)uVar23;
            iVar22 = func_0x0c0c7d30(*piVar20 + 8,0x59,&uStack_ec);
            if (iVar22 == 1) {
              bStack_34 = (byte)uStack_ec;
            }
            else {
              uStack_b8 = func_0x0c0c7f18(iVar2,0,0x59);
              bStack_34 = (byte)uStack_b8;
            }
            iVar22 = func_0x0c0c7d30(*piVar20 + 8,0x5a,&uStack_ec);
            uVar23 = uStack_ec;
            if (iVar22 != 1) {
              uStack_b8 = func_0x0c0c7f18(iVar2,0,0x5a);
              uVar23 = uStack_b8;
            }
            uStack_60 = uVar23;
            iVar22 = func_0x0c0c7d30(*piVar20 + 8,0x67,&uStack_ec);
            if (iVar22 == 1) {
              bVar1 = (byte)uStack_ec;
            }
            else {
              uStack_b8 = func_0x0c0c7f18(iVar2,0,0x67);
              bVar1 = (byte)uStack_b8;
            }
            bStack_30 = bStack_30 & 199 | (byte)((bVar1 & 7) << 3);
            if ((int)uStack_124 <= iStack_d0) {
              iVar22 = iVar27 + iVar26 * 0x1c;
              iStack_64 = *(int *)(iVar22 + 0xc);
              uStack_44 = *(undefined4 *)(iVar22 + 0x18);
              iStack_70 = iVar25;
              iStack_48 = iVar9;
              iVar22 = func_0x0c0c7d30(*piVar20 + 8,0x5d,&uStack_ec);
              uVar23 = uStack_ec;
              if (iVar22 != 1) {
                bVar1 = func_0x0c0c7f18(iVar2,0,0x5d);
                uVar23 = (uint)bVar1;
              }
              iStack_b4 = (iStack_fc - iVar18) - (iStack_104 - iVar28);
              bStack_30 = bStack_30 & 0xf8 | (byte)uVar23 & 7;
              iVar22 = iVar27 + iVar26 * 0x1c;
              uStack_b0 = *(int *)(iVar22 + 0x10) + uStack_124;
              iStack_ac = *(int *)(iVar22 + 0x14) + iStack_b4;
              uStack_b8 = uStack_124;
              if (uStack_130 == 0) {
                FUN_0c0802fc(iVar6,&iStack_8c,&uStack_b8);
                uStack_124 = uStack_b0;
              }
              else {
                iVar25 = FUN_0c09d0c8(*(undefined4 *)(iVar22 + 8),0x2e);
                uStack_31 = 4;
                pcVar24 = (char *)piVar20[1];
                if ((pcVar24 == (char *)0x0) || (*pcVar24 == '\0')) {
                  *(undefined4 *)(iVar27 + iVar26 * 0x1c + 0x10) = 0;
                  uStack_b0 = uStack_b8;
                  iStack_64 = 1;
                  FUN_0c0802fc(iVar6,&iStack_8c,&uStack_b8);
                  uStack_124 = uStack_b0;
                }
                else {
                  iVar18 = (iStack_e0 - uStack_b8) + iVar25 * -3;
                  iStack_64 = FUN_0c0ac0e4(pcVar24,0xffffffff,*(undefined4 *)(iVar22 + 8),
                                           *(undefined4 *)(iVar22 + 0x18),iVar18,
                                           iVar26 * 0x1c + 0x10 + iVar27,4);
                  if (pcVar24[iStack_64] == '\0') {
                    iVar27 = *(int *)(iVar22 + 0x10);
                    iStack_64 = iStack_64 + 1;
                    uStack_b0 = uStack_b8 + iVar27;
                    FUN_0c0802fc(iVar6,&iStack_8c,&uStack_b8);
                    uStack_124 = uStack_b0;
                    if (iVar27 < iVar18) goto LAB_0c0c1faa;
                  }
                  else {
                    iStack_64 = iStack_64 + 1;
                    uStack_b0 = *(int *)(iVar22 + 0x10) + uStack_b8;
                    FUN_0c0802fc(iVar6,&iStack_8c,&uStack_b8);
                  }
                  iStack_70 = 0x2cb6519c;
                  uStack_b8 = uStack_b0;
                  uStack_b0 = uStack_b0 + iVar25 * 3;
                  FUN_0c0802fc(iVar6,&iStack_8c,&uStack_b8);
                  uStack_124 = uStack_b0;
                }
              }
            }
LAB_0c0c1faa:
            iVar26 = iVar26 + 1;
            iVar27 = iRam20103378;
          } while (iVar16 != iVar26);
        }
        if (iStack_144 != 0) break;
      }
      else {
        if (iStack_dc + 1 < (*(int *)(iVar26 + 0x14) + iStack_fc) - iVar9) {
LAB_0c0c23aa:
          uVar4 = FUN_0c0ada48();
          iVar27 = iVar27 + iVar22 * 0x1c;
          *(undefined4 *)(iVar27 + 0xc) = uVar4;
          uVar4 = FUN_0c0ac57c(*(undefined4 *)(iVar25 + -0x18),uVar4,*(undefined4 *)(iVar27 + 8),
                               *(undefined4 *)(iVar27 + 0x18),uStack_31);
          *(undefined4 *)(iVar27 + 0x10) = uVar4;
          goto LAB_0c0c1e44;
        }
LAB_0c0c1cbe:
        if (iStack_d4 <= iStack_fc) {
          iStack_144 = 0;
          uStack_130 = 0;
          goto LAB_0c0c1e5c;
        }
      }
      iStack_120 = 0;
      iVar27 = iVar12;
      uStack_124 = uStack_e8;
    } while (iStack_fc <= iStack_cc + 1);
    *piVar21 = iStack_c8;
    *(int *)(iVar6 + 0x1c) = iStack_c4;
    *(undefined4 *)(iVar6 + 0x20) = uStack_c0;
    *(undefined4 *)(iVar6 + 0x24) = uStack_bc;
    return;
  }
  if (uVar3 != 0x2f) {
    return;
  }
  puVar7 = (uint *)func_0x0c0c7ff0(param_2);
  bVar1 = *(byte *)(iVar2 + 0x50);
  uVar3 = bVar1 & 3;
  if (uVar3 == 1) {
    if ((int)((uint)bVar1 << 0x1c) < 0) {
      uVar4 = FUN_0c0c10a4(iVar2,0);
      iVar8 = iVar2 + 0x44;
      *(undefined4 *)(iVar2 + 0x3c) = uVar4;
      iVar6 = FUN_0c0a9e18(iVar8);
      if (iVar6 == 0) {
        uVar23 = 0;
      }
      else {
        uVar23 = 0;
        do {
          while (iVar14 = func_0x0c0c7d30(iVar6 + 8,0x5a,&piStack_a8), iVar14 == 1) {
            if ((int)uVar23 < piStack_a8[3]) {
              uVar23 = piStack_a8[3];
            }
            iVar6 = FUN_0c0a9e38(iVar8,iVar6);
            if (iVar6 == 0) goto LAB_0c0c26e0;
          }
          iStack_8c = func_0x0c0c7f18(iVar2,0,0x5a);
          if ((int)uVar23 < (int)*(uint *)(iStack_8c + 0xc)) {
            uVar23 = *(uint *)(iStack_8c + 0xc);
          }
          iVar6 = FUN_0c0a9e38(iVar8,iVar6);
        } while (iVar6 != 0);
      }
LAB_0c0c26e0:
      *(uint *)(iVar2 + 0x40) = uVar23;
      *(byte *)(iVar2 + 0x50) = *(byte *)(iVar2 + 0x50) & 0xf7;
    }
    else {
      uVar23 = *(uint *)(iVar2 + 0x40);
    }
    uVar3 = *(uint *)(iVar2 + 0x3c);
    uVar10 = puVar7[1];
    goto LAB_0c0c1a9e;
  }
  if (uVar3 == 2) {
    uVar3 = FUN_0c077ba8(iVar2);
    uVar10 = puVar7[1];
    if (-1 < (int)uVar10) {
      if ((uVar3 == *(uint *)(iVar2 + 0x3c)) && (-1 < (int)((uint)*(byte *)(iVar2 + 0x50) << 0x1c)))
      {
        uVar23 = *(uint *)(iVar2 + 0x40);
      }
      else {
        uVar23 = FUN_0c0c12c8(iVar2,uVar3);
        *(uint *)(iVar2 + 0x3c) = uVar3;
        *(byte *)(iVar2 + 0x50) = *(byte *)(iVar2 + 0x50) & 0xf7;
        *(uint *)(iVar2 + 0x40) = uVar23;
        uVar10 = puVar7[1];
      }
      goto LAB_0c0c1a9e;
    }
  }
  else {
    if ((bVar1 & 3) != 0) {
      uVar23 = 0;
      uVar3 = 0;
      uVar10 = puVar7[1];
      goto LAB_0c0c1a9e;
    }
    if (-1 < (int)*puVar7) {
      uVar3 = FUN_0c077ba8(iVar2);
    }
    uVar10 = puVar7[1];
    if (-1 < (int)uVar10) {
      uVar23 = FUN_0c077c28(iVar2);
      uVar10 = puVar7[1];
      goto LAB_0c0c1a9e;
    }
  }
  uVar23 = 0;
LAB_0c0c1a9e:
  if ((int)uVar23 < (int)uVar10) {
    uVar23 = uVar10;
  }
  uVar10 = *puVar7;
  if ((int)*puVar7 < (int)uVar3) {
    uVar10 = uVar3;
  }
  *puVar7 = uVar10;
  puVar7[1] = uVar23;
  return;
}


