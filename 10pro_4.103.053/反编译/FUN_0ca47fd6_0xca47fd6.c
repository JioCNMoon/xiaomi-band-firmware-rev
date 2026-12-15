// FUN_0ca47fd6 @ 0xca47fd6  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca48c84) */
/* WARNING: Removing unreachable block (ram,0x0ca48ad6) */
/* WARNING: Removing unreachable block (ram,0x0ca4899a) */
/* WARNING: Removing unreachable block (ram,0x0ca48dbe) */
/* WARNING: Removing unreachable block (ram,0x0ca489fc) */
/* WARNING: Removing unreachable block (ram,0x0ca4897a) */
/* WARNING: Removing unreachable block (ram,0x0ca48ce6) */
/* WARNING: Removing unreachable block (ram,0x0ca48cec) */
/* WARNING: Removing unreachable block (ram,0x0ca48cf4) */
/* WARNING: Removing unreachable block (ram,0x0ca48fe8) */
/* WARNING: Removing unreachable block (ram,0x0ca49450) */
/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_0ca47fd6(void)

{
  byte bVar1;
  bool bVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  int unaff_r4;
  byte *pbVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  byte *pbVar16;
  uint uVar17;
  bool bVar18;
  bool bVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uStack_d0;
  int iStack_c8;
  int iStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  uint uStack_ac;
  undefined4 uStack_90;
  int iStack_8c;
  int iStack_84;
  int iStack_80;
  undefined4 auStack_7c [4];
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_24 [8];
  undefined1 auStack_18 [8];
  
  FUN_0ca464f4(auStack_24);
  FUN_0ca4646c(auStack_24,6);
  FUN_0ca69b80(2,auStack_24,0);
  FUN_0ca465ac(6);
  FUN_0ca464f4(auStack_18);
  FUN_0ca68c84(6,&stack0xffffffe4);
  FUN_0ca465ac(6);
  FUN_0ca45ebc(*(undefined4 *)(iRam200b8060 + 0x34));
  uVar3 = FUN_0ca6b1b0(1);
  *(undefined2 *)(unaff_r4 + 2) = uVar3;
  iStack_84 = 0x35;
  pbVar16 = (byte *)0xb;
  do {
    pbVar9 = pbVar16;
    bVar1 = *pbVar9;
    iVar4 = FUN_0ca3e14c(bVar1);
    pbVar16 = pbVar9 + 1;
  } while (iVar4 != 0);
  iStack_80 = 0;
  if (bVar1 == 0x2b) {
LAB_0ca4891a:
    pbVar9 = pbVar9 + 1;
  }
  else if (bVar1 == 0x2d) {
    iStack_80 = 1;
    goto LAB_0ca4891a;
  }
  if ((*pbVar9 | 0x20) == 0x69) {
    if ((pbVar9[1] | 0x20) == 0x6e) {
      if ((pbVar9[2] | 0x20) == 0x66) {
        if ((pbVar9[3] | 0x20) != 0x69) {
LAB_0ca4897e:
          if (iStack_80 != 0) {
            return 0xfff0000000000000;
          }
          return 0x7ff0000000000000;
        }
        if ((pbVar9[4] | 0x20) == 0x6e) {
          if ((pbVar9[5] | 0x20) == 0x69) {
            if ((pbVar9[6] | 0x20) == 0x74) {
              if ((pbVar9[7] | 0x20) == 0x79) goto LAB_0ca4897e;
              iVar4 = 7;
              pbVar9 = pbVar9 + 7;
            }
            else {
              iVar4 = 6;
              pbVar9 = pbVar9 + 6;
            }
          }
          else {
            iVar4 = 5;
            pbVar9 = pbVar9 + 5;
          }
        }
        else {
          iVar4 = 4;
          pbVar9 = pbVar9 + 4;
        }
      }
      else {
        iVar4 = 2;
        pbVar9 = pbVar9 + 2;
      }
    }
    else {
      iVar4 = 1;
      pbVar9 = pbVar9 + 1;
    }
  }
  else {
    iVar4 = 0;
  }
  pbVar9 = pbVar9 + -iVar4;
  if ((*pbVar9 | 0x20) == 0x6e) {
    if ((pbVar9[1] | 0x20) == 0x61) {
      if ((pbVar9[2] | 0x20) == 0x6e) {
        return 0x7ff8000000000000;
      }
      iVar4 = 2;
      pbVar9 = pbVar9 + 2;
    }
    else {
      iVar4 = 1;
      pbVar9 = pbVar9 + 1;
    }
  }
  else {
    iVar4 = 0;
  }
  pbVar9 = pbVar9 + -iVar4;
  uVar15 = (uint)*pbVar9;
  if (uVar15 == 0x30) {
    uVar15 = (uint)pbVar9[1];
    if ((uVar15 | 0x20) == 0x78) {
      uVar15 = (uint)pbVar9[2];
      pbVar9 = pbVar9 + 3;
      pbVar16 = pbVar9;
      if (uVar15 == 0x30) {
        do {
          pbVar9 = pbVar16 + 1;
          uVar15 = (uint)*pbVar16;
          pbVar16 = pbVar9;
        } while (uVar15 == 0x30);
        bVar18 = true;
      }
      else {
        bVar18 = false;
      }
      if (uVar15 == 0x2e) {
        pbVar16 = pbVar9 + 1;
        uVar15 = (uint)*pbVar9;
        uVar10 = 0;
        uVar13 = 0;
        if (uVar15 == 0x30) {
          iStack_b8 = 0;
          pbVar9 = pbVar16;
          do {
            pbVar16 = pbVar9 + 1;
            uVar15 = (uint)*pbVar9;
            bVar18 = uVar13 == 0;
            uVar13 = uVar13 - 1;
            iStack_b8 = iStack_b8 - (uint)bVar18;
            pbVar9 = pbVar16;
          } while (uVar15 == 0x30);
          bVar19 = true;
          uVar10 = uVar13;
          bVar18 = bVar19;
        }
        else {
          bVar19 = true;
          iStack_b8 = 0;
        }
      }
      else {
        bVar19 = false;
        iStack_b8 = 0;
        pbVar16 = pbVar9;
        uVar10 = 0;
      }
      if (iStack_80 != 0) {
        uStack_d0 = 0x3ff0000000000000;
        uVar20 = 0;
        uVar13 = 0;
        iVar4 = 0;
        bVar2 = false;
        iStack_b4 = 0;
        do {
          uStack_ac = (uint)((ulonglong)uVar20 >> 0x20);
          uStack_b0 = (undefined4)uVar20;
          iVar14 = FUN_0ca3e188(uVar15);
          if (iVar14 == 0) {
            if (uVar15 != 0x2e) goto LAB_0ca48f8e;
LAB_0ca491c2:
            if (bVar19) goto LAB_0ca491a8;
            bVar19 = true;
            uVar10 = uVar13;
            iStack_b8 = iVar4;
          }
          else {
            if (uVar15 == 0x2e) goto LAB_0ca491c2;
            if (uVar15 < 0x3a) {
              iVar14 = uVar15 - 0x30;
            }
            else {
              iVar14 = (uVar15 | 0x20) - 0x57;
            }
            if (iVar4 < (int)(uint)(uVar13 < 8)) {
              iStack_b4 = iVar14 + iStack_b4 * 0x10;
            }
            else if (iVar4 < (int)(uint)(uVar13 < 0xe)) {
              uStack_d0 = FUN_0ca9d40c((undefined4)uStack_d0,uStack_d0._4_4_,0,0x3fb00000);
              uVar20 = FUN_0ca9d338(-iVar14);
              uVar20 = FUN_0ca9d40c((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),(int)uStack_d0,
                                    (int)((ulonglong)uStack_d0 >> 0x20));
              uVar20 = FUN_0ca9d0a0(uStack_b0,uStack_ac,(int)uVar20,(int)((ulonglong)uVar20 >> 0x20)
                                   );
            }
            else if ((iVar14 != 0) && (!bVar2)) {
              uVar20 = FUN_0ca9d40c((undefined4)uStack_d0,uStack_d0._4_4_,0,0xbfe00000);
              uVar20 = FUN_0ca9d0a0(uStack_b0,uStack_ac,(int)uVar20,(int)((ulonglong)uVar20 >> 0x20)
                                   );
              bVar2 = true;
            }
            bVar18 = 0xfffffffe < uVar13;
            uVar13 = uVar13 + 1;
            iVar4 = iVar4 + (uint)bVar18;
            bVar18 = true;
          }
          uVar15 = (uint)*pbVar16;
          pbVar16 = pbVar16 + 1;
        } while( true );
      }
      uStack_d0 = 0x3ff0000000000000;
      uVar20 = 0;
      iStack_c8 = iStack_80;
      iStack_b4 = iStack_80;
      uVar13 = 0;
      iVar4 = 0;
      do {
        uStack_ac = (uint)((ulonglong)uVar20 >> 0x20);
        uStack_b0 = (undefined4)uVar20;
        iVar14 = FUN_0ca3e188(uVar15);
        if (iVar14 == 0) {
          if (uVar15 != 0x2e) goto LAB_0ca48f8e;
LAB_0ca48f40:
          if (bVar19) goto LAB_0ca491a8;
          bVar19 = true;
          uVar10 = uVar13;
          iStack_b8 = iVar4;
        }
        else {
          if (uVar15 == 0x2e) goto LAB_0ca48f40;
          if (uVar15 < 0x3a) {
            iVar14 = uVar15 - 0x30;
          }
          else {
            iVar14 = (uVar15 | 0x20) - 0x57;
          }
          if (iVar4 < (int)(uint)(uVar13 < 8)) {
            iStack_b4 = iVar14 + iStack_b4 * 0x10;
          }
          else if (iVar4 < (int)(uint)(uVar13 < 0xe)) {
            uStack_d0 = FUN_0ca9d40c((undefined4)uStack_d0,uStack_d0._4_4_,0,0x3fb00000);
            uVar20 = FUN_0ca9d338(iVar14);
            uVar20 = FUN_0ca9d40c((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),(int)uStack_d0,
                                  (int)((ulonglong)uStack_d0 >> 0x20));
            uVar20 = FUN_0ca9d0a0(uStack_b0,uStack_ac,(int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
          }
          else if ((iVar14 != 0) && (iStack_c8 == 0)) {
            uVar20 = FUN_0ca9d40c((undefined4)uStack_d0,uStack_d0._4_4_,0,0x3fe00000);
            uVar20 = FUN_0ca9d0a0(uStack_b0,uStack_ac,(int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
            iStack_c8 = 1;
          }
          bVar18 = 0xfffffffe < uVar13;
          uVar13 = uVar13 + 1;
          iVar4 = iVar4 + (uint)bVar18;
          bVar18 = true;
        }
        uVar15 = (uint)*pbVar16;
        pbVar16 = pbVar16 + 1;
      } while( true );
    }
    auStack_7c[1] = uRam2ce27ab0;
    auStack_7c[2] = uRam2ce27ab4;
    auStack_7c[3] = uRam2ce27ab8;
    uStack_6c = uRam2ce27abc;
    uStack_68 = uRam2ce27ac0;
    uStack_64 = uRam2ce27ac4;
    uStack_60 = uRam2ce27ac8;
    uStack_5c = uRam2ce27acc;
    pbVar16 = pbVar9 + 2;
    while (uVar15 == 0x30) {
      uVar15 = (uint)*pbVar16;
      pbVar16 = pbVar16 + 1;
    }
    uVar10 = uVar15 - 0x30;
  }
  else {
    uVar10 = uVar15 - 0x30;
    if (9 < uVar10) {
      if (uVar15 != 0x2e) {
        return 0;
      }
      if (9 < pbVar9[1] - 0x30) {
        return 0;
      }
    }
    auStack_7c[1] = uRam2ce27ab0;
    auStack_7c[2] = uRam2ce27ab4;
    auStack_7c[3] = uRam2ce27ab8;
    uStack_6c = uRam2ce27abc;
    uStack_68 = uRam2ce27ac0;
    uStack_64 = uRam2ce27ac4;
    uStack_60 = uRam2ce27ac8;
    uStack_5c = uRam2ce27acc;
    pbVar16 = pbVar9 + 1;
  }
  uStack_5c = uRam2ce27acc;
  uStack_60 = uRam2ce27ac8;
  uStack_64 = uRam2ce27ac4;
  uStack_68 = uRam2ce27ac0;
  uStack_6c = uRam2ce27abc;
  auStack_7c[3] = uRam2ce27ab8;
  auStack_7c[2] = uRam2ce27ab4;
  auStack_7c[1] = uRam2ce27ab0;
  uVar13 = 0;
  iVar4 = 0;
  while (uVar10 < 10) {
    uVar15 = (uint)*pbVar16;
    bVar18 = 0xfffffffe < uVar13;
    uVar13 = uVar13 + 1;
    iVar4 = iVar4 + (uint)bVar18;
    pbVar16 = pbVar16 + 1;
    uVar10 = uVar15 - 0x30;
  }
  iVar14 = iVar4;
  if (uVar15 == 0x2e) {
    pbVar7 = pbVar16 + 1;
    bVar1 = *pbVar16;
    pbVar16 = pbVar7;
    while (uVar15 = (uint)bVar1, uVar15 == 0x30) {
      bVar1 = *pbVar16;
      pbVar16 = pbVar16 + 1;
    }
    uVar10 = uVar13;
    if (uVar15 - 0x30 < 10) {
      do {
        pbVar16 = pbVar7 + 1;
        uVar15 = (uint)*pbVar7;
        uVar8 = uVar10 + 1;
        iVar14 = iVar14 + (uint)(0xfffffffe < uVar10);
        pbVar7 = pbVar16;
        uVar10 = uVar8;
      } while (uVar15 - 0x30 < 10);
      uVar10 = uVar13 - uVar8;
      iStack_84 = (iVar4 - iVar14) - (uint)(uVar13 < uVar8);
    }
    else {
      uVar10 = 0;
      uVar8 = uVar13 + 1;
      iVar14 = iVar4 + (uint)(0xfffffffe < uVar13);
      iStack_84 = 0;
    }
  }
  else {
    uVar10 = 0;
    iStack_84 = 0;
    uVar8 = uVar13;
  }
  if ((uVar15 | 0x20) == 0x65) {
    uVar15 = (uint)*pbVar16;
    if (uVar15 - 0x30 < 10) {
      pbVar7 = pbVar16 + 1;
      bVar18 = false;
    }
    else {
      if (((uVar15 != 0x2b) && (uVar15 != 0x2d)) || (9 < pbVar16[1] - 0x30)) goto LAB_0ca48ad0;
      bVar18 = uVar15 == 0x2d;
      pbVar7 = pbVar16 + 2;
      uVar15 = (uint)pbVar16[1];
    }
    uVar13 = 0;
    iVar4 = 0;
    do {
      uVar17 = uVar13 * 10 + uVar15;
      iVar6 = (iVar4 + (iVar4 << 2 | uVar13 >> 0x1e) + (uint)CARRY4(uVar13 * 4,uVar13)) * 2 +
              (uint)CARRY4(uVar13 * 5,uVar13 * 5) + (uint)CARRY4(uVar13 * 10,uVar15);
      uVar15 = (uint)*pbVar7;
      uVar13 = uVar17 - 0x30;
      iVar4 = iVar6 + -1 + (uint)(0x2f < uVar17);
      pbVar7 = pbVar7 + 1;
    } while (uVar15 - 0x30 < 10);
    if (bVar18) {
      uVar13 = 0x30 - uVar17;
      iVar4 = -iVar6 - (uint)(0x30 < uVar17);
    }
    bVar18 = CARRY4(uVar10,uVar13);
    uVar10 = uVar10 + uVar13;
    iStack_84 = iStack_84 + iVar4 + (uint)bVar18;
    if ((int)((iStack_84 + 0x147ae15) - (uint)(uVar10 < 0x851eb853)) < 0 !=
        (SBORROW4(iStack_84,-0x147ae15) !=
        SBORROW4(iStack_84 + 0x147ae15,(uint)(uVar10 < 0x851eb853)))) {
      return 0;
    }
  }
LAB_0ca48ad0:
  if (uVar8 == 0 && iVar14 == 0) {
    return 0;
  }
  if (iStack_80 == 0) {
    iStack_8c = 0x3ff00000;
    uVar20 = 0;
  }
  else {
    uVar20 = 0x8000000000000000;
    iStack_8c = 0xbff00000;
  }
  iVar4 = 0;
  iVar6 = 0;
  bVar18 = false;
  while( true ) {
    while( true ) {
      pbVar16 = pbVar9 + 1;
      uVar15 = *pbVar9 - 0x30;
      uVar11 = (undefined4)((ulonglong)uVar20 >> 0x20);
      if (9 < uVar15) break;
      iVar6 = iVar6 + 1;
      iVar4 = uVar15 + iVar4 * 10;
      pbVar9 = pbVar16;
      if (iVar6 == 9) {
        uVar20 = FUN_0ca9d40c((int)uVar20,uVar11,0,0x41cdcd65);
        uVar21 = FUN_0ca9d318(iVar4);
        uVar21 = FUN_0ca9d40c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0,iStack_8c);
        uVar20 = FUN_0ca9d0a0((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),(int)uVar20,
                              (int)((ulonglong)uVar20 >> 0x20));
        iVar4 = 0;
        iVar6 = 0;
      }
    }
    if ((*pbVar9 != 0x2e) || (bVar18)) break;
    bVar1 = *pbVar16;
    pbVar9 = pbVar9 + 2;
    while (bVar1 == 0x30) {
      bVar1 = *pbVar9;
      pbVar9 = pbVar9 + 1;
    }
    if (9 < bVar1 - 0x30) break;
    bVar18 = true;
    pbVar9 = pbVar16;
  }
  if ((iVar14 < (int)(uint)(uVar8 < 9)) && (uVar10 == 0 && iStack_84 == 0)) {
    if (iStack_80 == 0) {
      uVar11 = 0x3ff00000;
    }
    else {
      uVar11 = 0xbff00000;
    }
    uVar20 = FUN_0ca9d318(iVar4);
    uVar20 = FUN_0ca9d40c((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),0,uVar11);
    return uVar20;
  }
  uVar15 = uVar8 + uVar10;
  iVar14 = iVar14 + iStack_84 + (uint)CARRY4(uVar8,uVar10);
  if (iVar14 < (int)(uint)(uVar15 < 0x135)) {
    if ((int)(iVar14 + (uint)(0xfffffecc < uVar15)) < 0 ==
        (SCARRY4(iVar14,0) != SCARRY4(iVar14,(uint)(0xfffffecc < uVar15)))) goto LAB_0ca48b72;
    puVar5 = (undefined4 *)FUN_0ca40254();
    *puVar5 = 0x22;
    if (iVar6 % 9 != 0) goto LAB_0ca48b86;
    uVar15 = -uVar10;
    iVar4 = -iStack_84 - (uint)(uVar10 != 0);
  }
  else {
    puVar5 = (undefined4 *)FUN_0ca40254();
    *puVar5 = 0x22;
LAB_0ca48b72:
    if (iVar6 % 9 != 0) {
LAB_0ca48b86:
      uVar21 = FUN_0ca9d338(auStack_7c[iVar6 % 9]);
      uVar20 = FUN_0ca9d40c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),(int)uVar20,uVar11);
      if (iStack_80 == 0) {
        auStack_7c[0] = 0x3ff00000;
      }
      else {
        auStack_7c[0] = 0xbff00000;
      }
      uVar21 = FUN_0ca9d318(iVar4);
      uVar21 = FUN_0ca9d40c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0,auStack_7c[0]);
      uVar20 = FUN_0ca9d0a0((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),(int)uVar20,
                            (int)((ulonglong)uVar20 >> 0x20));
    }
    uVar15 = uVar10;
    iVar4 = iStack_84;
    if (iStack_84 < 0) {
      uVar15 = -uVar10;
      iVar4 = -iStack_84 - (uint)(uVar10 != 0);
    }
    if (uVar10 == 0 && iStack_84 == 0) goto LAB_0ca48ccc;
  }
  uVar21 = 0x4024000000000000;
  do {
    uVar12 = (undefined4)((ulonglong)uVar21 >> 0x20);
    uVar11 = (undefined4)uVar21;
    if ((int)(uVar15 << 0x1f) < 0) {
      if (iStack_84 < 0) {
        uVar20 = norflash_calib_magic_word_valid_4();
      }
      else {
        uVar20 = FUN_0ca9d40c((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),uVar11,uVar12);
      }
    }
    uVar21 = FUN_0ca9d40c(uVar11,uVar12,uVar11,uVar12);
    uVar15 = uVar15 >> 1 | iVar4 << 0x1f;
    iVar4 = iVar4 >> 1;
  } while (uVar15 != 0 || iVar4 != 0);
LAB_0ca48ccc:
  uVar15 = (uint)((ulonglong)uVar20 >> 0x20) & 0x7fffffff;
  iVar4 = FUN_0ca9d8f0((int)uVar20,uVar15,0,0x100000);
  if ((iVar4 == 0) && (iVar4 = FUN_0ca9d92c((int)uVar20,uVar15,0xffffffff,0x7fefffff), iVar4 == 0))
  {
    return uVar20;
  }
  puVar5 = (undefined4 *)FUN_0ca40254();
  *puVar5 = 0x22;
  return uVar20;
LAB_0ca48f8e:
  if (!bVar18) {
    return 0;
  }
  if (!bVar19) {
    uVar10 = uVar13;
    iStack_b8 = iVar4;
  }
  goto LAB_0ca48fb2;
LAB_0ca491a8:
  if (!bVar18) {
    return 0;
  }
  uVar15 = 0x2e;
LAB_0ca48fb2:
  if (iVar4 < (int)(uint)(uVar13 < 8)) {
    do {
      bVar18 = 0xfffffffe < uVar13;
      uVar13 = uVar13 + 1;
      iVar4 = iVar4 + (uint)bVar18;
      iStack_b4 = iStack_b4 << 4;
    } while (uVar13 != 8 || iVar4 != 0);
  }
  if ((uVar15 | 0x20) == 0x70) {
    uVar15 = (uint)*pbVar16;
    if ((uVar15 == 0x2b) || (uVar15 == 0x2d)) {
      uVar13 = (uint)pbVar16[1];
      if (9 < uVar13 - 0x30) goto LAB_0ca495a6;
      bVar18 = uVar15 == 0x2d;
      pbVar16 = pbVar16 + 2;
    }
    else {
      if (9 < uVar15 - 0x30) {
LAB_0ca495a6:
        uVar15 = 0;
        iVar4 = 0;
        goto LAB_0ca48fe2;
      }
      bVar18 = false;
      pbVar16 = pbVar16 + 1;
      uVar13 = uVar15;
    }
    uVar15 = 0;
    iVar4 = 0;
    do {
      bVar19 = CARRY4(uVar15 * 10,uVar13);
      uVar8 = uVar15 * 10 + uVar13;
      uVar13 = (uint)*pbVar16;
      iVar14 = (iVar4 + (iVar4 << 2 | uVar15 >> 0x1e) + (uint)CARRY4(uVar15 * 4,uVar15)) * 2 +
               (uint)CARRY4(uVar15 * 5,uVar15 * 5) + (uint)bVar19;
      uVar15 = uVar8 - 0x30;
      iVar4 = iVar14 + -1 + (uint)(0x2f < uVar8);
      pbVar16 = pbVar16 + 1;
    } while (uVar13 - 0x30 < 10);
    if (bVar18) {
      uVar15 = 0x30 - uVar8;
      iVar4 = -iVar14 - (uint)(0x30 < uVar8);
    }
    else if (iVar4 == -0x80000000 && uVar15 == 0) {
      iVar4 = 0;
      uVar15 = 0;
    }
  }
  else {
    uVar15 = 0;
    iVar4 = 0;
  }
LAB_0ca48fe2:
  if (iStack_b4 == 0) {
    return 0;
  }
  uVar13 = (uVar10 - 8) * 4;
  uVar8 = uVar13 + uVar15;
  iVar4 = iVar4 + ((iStack_b8 + -1 + (uint)(7 < uVar10)) * 4 | uVar10 - 8 >> 0x1e) +
                  (uint)CARRY4(uVar13,uVar15);
  if (-iVar4 < (int)(uint)(0x432 < uVar8)) {
    puVar5 = (undefined4 *)FUN_0ca40254();
    *puVar5 = 0x22;
    uVar20 = FUN_0ca9d40c(0xffffffff,0x7fefffff);
    return uVar20;
  }
  if ((int)((iVar4 + 1) - (uint)(uVar8 < 0xfffffb64)) < 0 !=
      (SBORROW4(iVar4,-1) != SBORROW4(iVar4 + 1,(uint)(uVar8 < 0xfffffb64)))) {
    puVar5 = (undefined4 *)FUN_0ca40254();
    *puVar5 = 0x22;
    return 0;
  }
  if (-1 < iStack_b4) {
    if (iStack_80 == 0) {
      uVar11 = 0xbff00000;
    }
    else {
      uVar11 = 0x3ff00000;
    }
    do {
      uStack_ac = (uint)((ulonglong)uVar20 >> 0x20);
      uStack_b0 = (undefined4)uVar20;
      iStack_b4 = iStack_b4 * 2;
      iVar14 = FUN_0ca9d918(uStack_b0,uStack_ac & 0x7fffffff,0,0x3fe00000);
      if (iVar14 != 0) {
        uVar20 = FUN_0ca9d0a0(uStack_b0,uStack_ac,0,uVar11);
        iStack_b4 = iStack_b4 + 1;
      }
      uVar20 = FUN_0ca9d0a0(uStack_b0,uStack_ac,(int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
      bVar18 = uVar8 == 0;
      uVar8 = uVar8 - 1;
      iVar4 = iVar4 - (uint)bVar18;
    } while (-1 < iStack_b4);
  }
  uStack_ac = (uint)((ulonglong)uVar20 >> 0x20);
  uStack_b0 = (undefined4)uVar20;
  if (((int)((iVar4 + (uint)(0xffffffdf < uVar8) + 1) - (uint)(uVar8 + 0x20 < 0xfffffbce)) <
       (int)(uint)(uVar8 + 0x452 < 0x35)) && (iStack_84 = uVar8 + 0x452, iStack_84 < 0)) {
    uVar15 = 0x54;
    iStack_84 = 0;
LAB_0ca492dc:
    uVar22 = 0x4000000000000000;
    uVar21 = 0x3ff0000000000000;
    do {
      iStack_8c = (int)((ulonglong)uVar21 >> 0x20);
      uStack_90 = (undefined4)uVar21;
      uVar12 = (undefined4)((ulonglong)uVar22 >> 0x20);
      uVar11 = (undefined4)uVar22;
      if ((int)(uVar15 << 0x1f) < 0) {
        uVar21 = FUN_0ca9d40c(uStack_90,iStack_8c,uVar11,uVar12);
      }
      iStack_8c = (int)((ulonglong)uVar21 >> 0x20);
      uStack_90 = (undefined4)uVar21;
      uVar22 = FUN_0ca9d40c(uVar11,uVar12,uVar11,uVar12);
      uVar15 = uVar15 >> 1;
    } while (uVar15 != 0);
    if (iStack_80 != 0) {
      iStack_8c = iStack_8c + -0x80000000;
      if (((iStack_84 < 0x20) && (iVar14 = FUN_0ca9d8dc(uStack_b0,uStack_ac,0,0), iVar14 == 0)) &&
         (-1 < iStack_b4 << 0x1f)) {
        uVar20 = 0;
        iStack_b4 = iStack_b4 + 1;
      }
LAB_0ca49368:
      uVar21 = CONCAT44(iStack_8c,uStack_90);
      uVar11 = 0xbff00000;
      goto LAB_0ca49370;
    }
    if (((iStack_84 < 0x20) && (iVar14 = FUN_0ca9d8dc(uStack_b0,uStack_ac,0,0), iVar14 == 0)) &&
       (-1 < iStack_b4 << 0x1f)) {
      uVar20 = 0;
      iStack_b4 = iStack_b4 + 1;
      uVar11 = 0x3ff00000;
      goto LAB_0ca49370;
    }
  }
  else {
    if (iStack_84 < 0x35) {
      uVar15 = 0x54 - iStack_84;
      if ((int)uVar15 < 0) {
        uVar15 = -uVar15;
      }
      goto LAB_0ca492dc;
    }
    uStack_90 = 0;
    iStack_8c = 0;
    uVar21 = 0;
    if (iStack_80 != 0) goto LAB_0ca49368;
  }
  uVar11 = 0x3ff00000;
LAB_0ca49370:
  uStack_ac = (uint)((ulonglong)uVar20 >> 0x20);
  uStack_b0 = (undefined4)uVar20;
  iStack_8c = (int)((ulonglong)uVar21 >> 0x20);
  uStack_90 = (undefined4)uVar21;
  uVar20 = FUN_0ca9d318(iStack_b4);
  uVar20 = FUN_0ca9d40c((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),0,uVar11);
  uVar20 = FUN_0ca9d0a0((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),uStack_90,iStack_8c);
  uVar20 = FUN_0ca9d0a0((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),uStack_b0,uStack_ac);
  uVar20 = FUN_0ca9d09c((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),uStack_90,iStack_8c);
  iVar14 = FUN_0ca9d8dc((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),0,0);
  if (iVar14 != 0) {
    puVar5 = (undefined4 *)FUN_0ca40254();
    *puVar5 = 0x22;
  }
  uVar15 = uVar8;
  iVar14 = iVar4;
  if (iVar4 < 0) {
    uVar15 = -uVar8;
    iVar14 = -iVar4 - (uint)(uVar8 != 0);
  }
  if (uVar8 != 0 || iVar4 != 0) {
    uVar21 = 0x4000000000000000;
    if (iVar4 < 0) {
      do {
        uVar12 = (undefined4)((ulonglong)uVar21 >> 0x20);
        uVar11 = (undefined4)uVar21;
        if ((int)(uVar15 << 0x1f) < 0) {
          uVar20 = norflash_calib_magic_word_valid_4
                             ((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),uVar11,uVar12);
        }
        uVar21 = FUN_0ca9d40c(uVar11,uVar12,uVar11,uVar12);
        uVar15 = uVar15 >> 1 | iVar14 << 0x1f;
        iVar14 = iVar14 >> 1;
      } while (uVar15 != 0 || iVar14 != 0);
      return uVar20;
    }
    do {
      uVar12 = (undefined4)((ulonglong)uVar21 >> 0x20);
      uVar11 = (undefined4)uVar21;
      if ((int)(uVar15 << 0x1f) < 0) {
        uVar20 = FUN_0ca9d40c((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),uVar11,uVar12);
      }
      uVar21 = FUN_0ca9d40c(uVar11,uVar12,uVar11,uVar12);
      uVar15 = uVar15 >> 1 | iVar14 << 0x1f;
      iVar14 = iVar14 >> 1;
    } while (uVar15 != 0 || iVar14 != 0);
    return uVar20;
  }
  return uVar20;
}


