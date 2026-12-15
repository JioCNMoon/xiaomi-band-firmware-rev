// FUN_0ca488c0 @ 0xca488c0  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_0ca488c0(byte *param_1,undefined4 *param_2,int param_3)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  byte *pbVar15;
  uint uVar16;
  bool bVar17;
  bool bVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uStack_a8;
  int iStack_a0;
  int iStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  uint uStack_84;
  uint uStack_7c;
  uint uStack_78;
  uint uStack_74;
  uint uStack_70;
  int iStack_68;
  int iStack_64;
  int iStack_5c;
  int iStack_58;
  undefined4 auStack_54 [4];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (param_3 - 2U < 2) {
    uStack_70 = 0x432;
    uStack_78 = 0xfffffbce;
    uStack_74 = 0x35;
    iStack_68 = -0x432;
    uStack_7c = 0xfffffb64;
    iStack_5c = 0x35;
    pbVar15 = param_1;
  }
  else {
    uStack_7c = 0xffffff01;
    uStack_70 = 0x95;
    uStack_78 = 0xffffff6b;
    uStack_74 = 0x18;
    iStack_68 = -0x95;
    iStack_5c = 0x18;
    pbVar15 = param_1;
  }
  do {
    pbVar8 = pbVar15;
    bVar1 = *pbVar8;
    iVar3 = FUN_0ca3e14c(bVar1);
    pbVar15 = pbVar8 + 1;
  } while (iVar3 != 0);
  iStack_58 = 0;
  if (bVar1 == 0x2b) {
LAB_0ca4891a:
    pbVar8 = pbVar8 + 1;
  }
  else if (bVar1 == 0x2d) {
    iStack_58 = 1;
    goto LAB_0ca4891a;
  }
  if ((*pbVar8 | 0x20) == 0x69) {
    if ((pbVar8[1] | 0x20) == 0x6e) {
      if ((pbVar8[2] | 0x20) == 0x66) {
        if ((pbVar8[3] | 0x20) != 0x69) {
          pbVar8 = pbVar8 + 3;
LAB_0ca48974:
          if (param_2 != (undefined4 *)0x0) {
            *param_2 = pbVar8;
          }
          if (iStack_58 != 0) {
            return 0xfff0000000000000;
          }
          return 0x7ff0000000000000;
        }
        if ((pbVar8[4] | 0x20) == 0x6e) {
          if ((pbVar8[5] | 0x20) == 0x69) {
            if ((pbVar8[6] | 0x20) == 0x74) {
              if ((pbVar8[7] | 0x20) == 0x79) {
                pbVar8 = pbVar8 + 8;
                goto LAB_0ca48974;
              }
              iVar3 = 7;
              pbVar8 = pbVar8 + 7;
            }
            else {
              iVar3 = 6;
              pbVar8 = pbVar8 + 6;
            }
          }
          else {
            iVar3 = 5;
            pbVar8 = pbVar8 + 5;
          }
        }
        else {
          iVar3 = 4;
          pbVar8 = pbVar8 + 4;
        }
      }
      else {
        iVar3 = 2;
        pbVar8 = pbVar8 + 2;
      }
    }
    else {
      iVar3 = 1;
      pbVar8 = pbVar8 + 1;
    }
  }
  else {
    iVar3 = 0;
  }
  pbVar8 = pbVar8 + -iVar3;
  if ((*pbVar8 | 0x20) == 0x6e) {
    if ((pbVar8[1] | 0x20) == 0x61) {
      if ((pbVar8[2] | 0x20) == 0x6e) {
        if (param_2 != (undefined4 *)0x0) {
          *param_2 = pbVar8 + 3;
        }
        return 0x7ff8000000000000;
      }
      iVar3 = 2;
      pbVar8 = pbVar8 + 2;
    }
    else {
      iVar3 = 1;
      pbVar8 = pbVar8 + 1;
    }
  }
  else {
    iVar3 = 0;
  }
  pbVar8 = pbVar8 + -iVar3;
  uVar14 = (uint)*pbVar8;
  if (uVar14 == 0x30) {
    uVar14 = (uint)pbVar8[1];
    if ((uVar14 | 0x20) == 0x78) {
      uVar14 = (uint)pbVar8[2];
      pbVar8 = pbVar8 + 3;
      pbVar15 = pbVar8;
      if (uVar14 == 0x30) {
        do {
          pbVar8 = pbVar15 + 1;
          uVar14 = (uint)*pbVar15;
          pbVar15 = pbVar8;
        } while (uVar14 == 0x30);
        bVar17 = true;
      }
      else {
        bVar17 = false;
      }
      if (uVar14 == 0x2e) {
        pbVar15 = pbVar8 + 1;
        uVar14 = (uint)*pbVar8;
        uVar9 = 0;
        uVar12 = 0;
        if (uVar14 == 0x30) {
          iStack_90 = 0;
          pbVar8 = pbVar15;
          do {
            pbVar15 = pbVar8 + 1;
            uVar14 = (uint)*pbVar8;
            bVar17 = uVar12 == 0;
            uVar12 = uVar12 - 1;
            iStack_90 = iStack_90 - (uint)bVar17;
            pbVar8 = pbVar15;
          } while (uVar14 == 0x30);
          bVar18 = true;
          uVar9 = uVar12;
          bVar17 = bVar18;
        }
        else {
          bVar18 = true;
          iStack_90 = 0;
        }
      }
      else {
        bVar18 = false;
        iStack_90 = 0;
        pbVar15 = pbVar8;
        uVar9 = 0;
      }
      if (iStack_58 != 0) {
        uStack_a8 = 0x3ff0000000000000;
        uVar19 = 0;
        uVar12 = 0;
        iVar3 = 0;
        bVar2 = false;
        iStack_8c = 0;
        do {
          uStack_84 = (uint)((ulonglong)uVar19 >> 0x20);
          uStack_88 = (undefined4)uVar19;
          iVar13 = FUN_0ca3e188(uVar14);
          if (iVar13 == 0) {
            if (uVar14 != 0x2e) goto LAB_0ca48f8e;
LAB_0ca491c2:
            if (bVar18) goto LAB_0ca491a8;
            bVar18 = true;
            uVar9 = uVar12;
            iStack_90 = iVar3;
          }
          else {
            if (uVar14 == 0x2e) goto LAB_0ca491c2;
            if (uVar14 < 0x3a) {
              iVar13 = uVar14 - 0x30;
            }
            else {
              iVar13 = (uVar14 | 0x20) - 0x57;
            }
            if (iVar3 < (int)(uint)(uVar12 < 8)) {
              iStack_8c = iVar13 + iStack_8c * 0x10;
            }
            else if (iVar3 < (int)(uint)(uVar12 < 0xe)) {
              uStack_a8 = FUN_0ca9d40c((undefined4)uStack_a8,uStack_a8._4_4_,0,0x3fb00000);
              uVar19 = FUN_0ca9d338(-iVar13);
              uVar19 = FUN_0ca9d40c((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),(int)uStack_a8,
                                    (int)((ulonglong)uStack_a8 >> 0x20));
              uVar19 = FUN_0ca9d0a0(uStack_88,uStack_84,(int)uVar19,(int)((ulonglong)uVar19 >> 0x20)
                                   );
            }
            else if ((iVar13 != 0) && (!bVar2)) {
              uVar19 = FUN_0ca9d40c((undefined4)uStack_a8,uStack_a8._4_4_,0,0xbfe00000);
              uVar19 = FUN_0ca9d0a0(uStack_88,uStack_84,(int)uVar19,(int)((ulonglong)uVar19 >> 0x20)
                                   );
              bVar2 = true;
            }
            bVar17 = 0xfffffffe < uVar12;
            uVar12 = uVar12 + 1;
            iVar3 = iVar3 + (uint)bVar17;
            bVar17 = true;
          }
          uVar14 = (uint)*pbVar15;
          pbVar15 = pbVar15 + 1;
        } while( true );
      }
      uStack_a8 = 0x3ff0000000000000;
      uVar19 = 0;
      iStack_a0 = iStack_58;
      iStack_8c = iStack_58;
      uVar12 = 0;
      iVar3 = 0;
      do {
        uStack_84 = (uint)((ulonglong)uVar19 >> 0x20);
        uStack_88 = (undefined4)uVar19;
        iVar13 = FUN_0ca3e188(uVar14);
        if (iVar13 == 0) {
          if (uVar14 != 0x2e) goto LAB_0ca48f8e;
LAB_0ca48f40:
          if (bVar18) goto LAB_0ca491a8;
          bVar18 = true;
          uVar9 = uVar12;
          iStack_90 = iVar3;
        }
        else {
          if (uVar14 == 0x2e) goto LAB_0ca48f40;
          if (uVar14 < 0x3a) {
            iVar13 = uVar14 - 0x30;
          }
          else {
            iVar13 = (uVar14 | 0x20) - 0x57;
          }
          if (iVar3 < (int)(uint)(uVar12 < 8)) {
            iStack_8c = iVar13 + iStack_8c * 0x10;
          }
          else if (iVar3 < (int)(uint)(uVar12 < 0xe)) {
            uStack_a8 = FUN_0ca9d40c((undefined4)uStack_a8,uStack_a8._4_4_,0,0x3fb00000);
            uVar19 = FUN_0ca9d338(iVar13);
            uVar19 = FUN_0ca9d40c((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),(int)uStack_a8,
                                  (int)((ulonglong)uStack_a8 >> 0x20));
            uVar19 = FUN_0ca9d0a0(uStack_88,uStack_84,(int)uVar19,(int)((ulonglong)uVar19 >> 0x20));
          }
          else if ((iVar13 != 0) && (iStack_a0 == 0)) {
            uVar19 = FUN_0ca9d40c((undefined4)uStack_a8,uStack_a8._4_4_,0,0x3fe00000);
            uVar19 = FUN_0ca9d0a0(uStack_88,uStack_84,(int)uVar19,(int)((ulonglong)uVar19 >> 0x20));
            iStack_a0 = 1;
          }
          bVar17 = 0xfffffffe < uVar12;
          uVar12 = uVar12 + 1;
          iVar3 = iVar3 + (uint)bVar17;
          bVar17 = true;
        }
        uVar14 = (uint)*pbVar15;
        pbVar15 = pbVar15 + 1;
      } while( true );
    }
    auStack_54[1] = uRam2ce27ab0;
    auStack_54[2] = uRam2ce27ab4;
    auStack_54[3] = uRam2ce27ab8;
    uStack_44 = uRam2ce27abc;
    uStack_40 = uRam2ce27ac0;
    uStack_3c = uRam2ce27ac4;
    uStack_38 = uRam2ce27ac8;
    uStack_34 = uRam2ce27acc;
    pbVar15 = pbVar8 + 2;
    while (uVar14 == 0x30) {
      uVar14 = (uint)*pbVar15;
      pbVar15 = pbVar15 + 1;
    }
    uVar9 = uVar14 - 0x30;
  }
  else {
    uVar9 = uVar14 - 0x30;
    if ((9 < uVar9) && ((uVar14 != 0x2e || (9 < pbVar8[1] - 0x30)))) {
      if (param_2 == (undefined4 *)0x0) {
        return 0;
      }
      *param_2 = param_1;
      return 0;
    }
    auStack_54[1] = uRam2ce27ab0;
    auStack_54[2] = uRam2ce27ab4;
    auStack_54[3] = uRam2ce27ab8;
    uStack_44 = uRam2ce27abc;
    uStack_40 = uRam2ce27ac0;
    uStack_3c = uRam2ce27ac4;
    uStack_38 = uRam2ce27ac8;
    uStack_34 = uRam2ce27acc;
    pbVar15 = pbVar8 + 1;
  }
  uStack_34 = uRam2ce27acc;
  uStack_38 = uRam2ce27ac8;
  uStack_3c = uRam2ce27ac4;
  uStack_40 = uRam2ce27ac0;
  uStack_44 = uRam2ce27abc;
  auStack_54[3] = uRam2ce27ab8;
  auStack_54[2] = uRam2ce27ab4;
  auStack_54[1] = uRam2ce27ab0;
  uVar12 = 0;
  iVar3 = 0;
  while (uVar9 < 10) {
    uVar14 = (uint)*pbVar15;
    bVar17 = 0xfffffffe < uVar12;
    uVar12 = uVar12 + 1;
    iVar3 = iVar3 + (uint)bVar17;
    pbVar15 = pbVar15 + 1;
    uVar9 = uVar14 - 0x30;
  }
  iVar13 = iVar3;
  if (uVar14 == 0x2e) {
    pbVar6 = pbVar15 + 1;
    bVar1 = *pbVar15;
    pbVar15 = pbVar6;
    while (uVar14 = (uint)bVar1, uVar14 == 0x30) {
      bVar1 = *pbVar15;
      pbVar15 = pbVar15 + 1;
    }
    uVar9 = uVar12;
    if (uVar14 - 0x30 < 10) {
      do {
        pbVar15 = pbVar6 + 1;
        uVar14 = (uint)*pbVar6;
        uVar7 = uVar9 + 1;
        iVar13 = iVar13 + (uint)(0xfffffffe < uVar9);
        pbVar6 = pbVar15;
        uVar9 = uVar7;
      } while (uVar14 - 0x30 < 10);
      uVar9 = uVar12 - uVar7;
      iStack_5c = (iVar3 - iVar13) - (uint)(uVar12 < uVar7);
    }
    else {
      uVar9 = 0;
      uVar7 = uVar12 + 1;
      iVar13 = iVar3 + (uint)(0xfffffffe < uVar12);
      iStack_5c = 0;
    }
  }
  else {
    uVar9 = 0;
    iStack_5c = 0;
    uVar7 = uVar12;
  }
  if ((uVar14 | 0x20) == 0x65) {
    uVar14 = (uint)*pbVar15;
    if (uVar14 - 0x30 < 10) {
      pbVar6 = pbVar15 + 1;
      bVar17 = false;
    }
    else {
      if (((uVar14 != 0x2b) && (uVar14 != 0x2d)) || (9 < pbVar15[1] - 0x30)) goto LAB_0ca48acc;
      bVar17 = uVar14 == 0x2d;
      pbVar6 = pbVar15 + 2;
      uVar14 = (uint)pbVar15[1];
    }
    uVar12 = 0;
    iVar3 = 0;
    do {
      pbVar15 = pbVar6;
      uVar16 = uVar12 * 10 + uVar14;
      iVar5 = (iVar3 + (iVar3 << 2 | uVar12 >> 0x1e) + (uint)CARRY4(uVar12 * 4,uVar12)) * 2 +
              (uint)CARRY4(uVar12 * 5,uVar12 * 5) + (uint)CARRY4(uVar12 * 10,uVar14);
      uVar14 = (uint)*pbVar15;
      uVar12 = uVar16 - 0x30;
      iVar3 = iVar5 + -1 + (uint)(0x2f < uVar16);
      pbVar6 = pbVar15 + 1;
    } while (uVar14 - 0x30 < 10);
    if (bVar17) {
      uVar12 = 0x30 - uVar16;
      iVar3 = -iVar5 - (uint)(0x30 < uVar16);
    }
    bVar17 = CARRY4(uVar9,uVar12);
    uVar9 = uVar9 + uVar12;
    iStack_5c = iStack_5c + iVar3 + (uint)bVar17;
    if ((int)((iStack_5c + 0x147ae15) - (uint)(uVar9 < 0x851eb853)) < 0 !=
        (SBORROW4(iStack_5c,-0x147ae15) !=
        SBORROW4(iStack_5c + 0x147ae15,(uint)(uVar9 < 0x851eb853)))) {
      if (param_2 == (undefined4 *)0x0) {
        return 0;
      }
      *param_2 = pbVar15;
      return 0;
    }
  }
  else {
LAB_0ca48acc:
    pbVar15 = pbVar15 + -1;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = pbVar15;
  }
  if (uVar7 == 0 && iVar13 == 0) {
    return 0;
  }
  if (iStack_58 == 0) {
    iStack_64 = 0x3ff00000;
    uVar19 = 0;
  }
  else {
    uVar19 = 0x8000000000000000;
    iStack_64 = 0xbff00000;
  }
  iVar3 = 0;
  iVar5 = 0;
  bVar17 = false;
  while( true ) {
    while( true ) {
      pbVar15 = pbVar8 + 1;
      uVar14 = *pbVar8 - 0x30;
      uVar10 = (undefined4)((ulonglong)uVar19 >> 0x20);
      if (9 < uVar14) break;
      iVar5 = iVar5 + 1;
      iVar3 = uVar14 + iVar3 * 10;
      pbVar8 = pbVar15;
      if (iVar5 == 9) {
        uVar19 = FUN_0ca9d40c((int)uVar19,uVar10,0,0x41cdcd65);
        uVar20 = FUN_0ca9d318(iVar3);
        uVar20 = FUN_0ca9d40c((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),0,iStack_64);
        uVar19 = FUN_0ca9d0a0((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),(int)uVar19,
                              (int)((ulonglong)uVar19 >> 0x20));
        iVar3 = 0;
        iVar5 = 0;
      }
    }
    if ((*pbVar8 != 0x2e) || (bVar17)) break;
    bVar1 = *pbVar15;
    pbVar8 = pbVar8 + 2;
    while (bVar1 == 0x30) {
      bVar1 = *pbVar8;
      pbVar8 = pbVar8 + 1;
    }
    if (9 < bVar1 - 0x30) break;
    bVar17 = true;
    pbVar8 = pbVar15;
  }
  if ((iVar13 < (int)(uint)(uVar7 < 9)) && (uVar9 == 0 && iStack_5c == 0)) {
    if (iStack_58 == 0) {
      uVar10 = 0x3ff00000;
    }
    else {
      uVar10 = 0xbff00000;
    }
    uVar19 = FUN_0ca9d318(iVar3);
    uVar19 = FUN_0ca9d40c((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),0,uVar10);
    return uVar19;
  }
  uVar14 = uVar7 + uVar9;
  iVar13 = iVar13 + iStack_5c + (uint)CARRY4(uVar7,uVar9);
  if (iVar13 < (int)(uint)(uVar14 < 0x135)) {
    if ((int)(iVar13 + (uint)(0xfffffecc < uVar14)) < 0 ==
        (SCARRY4(iVar13,0) != SCARRY4(iVar13,(uint)(0xfffffecc < uVar14)))) goto LAB_0ca48b72;
    puVar4 = (undefined4 *)FUN_0ca40254();
    *puVar4 = 0x22;
    if (iVar5 % 9 != 0) goto LAB_0ca48b86;
    uVar14 = -uVar9;
    iVar3 = -iStack_5c - (uint)(uVar9 != 0);
LAB_0ca48be6:
    uVar20 = 0x4024000000000000;
    do {
      uVar11 = (undefined4)((ulonglong)uVar20 >> 0x20);
      uVar10 = (undefined4)uVar20;
      if ((int)(uVar14 << 0x1f) < 0) {
        if (iStack_5c < 0) {
          uVar19 = norflash_calib_magic_word_valid_4();
        }
        else {
          uVar19 = FUN_0ca9d40c((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),uVar10,uVar11);
        }
      }
      uVar20 = FUN_0ca9d40c(uVar10,uVar11,uVar10,uVar11);
      uVar14 = uVar14 >> 1 | iVar3 << 0x1f;
      iVar3 = iVar3 >> 1;
    } while (uVar14 != 0 || iVar3 != 0);
  }
  else {
    puVar4 = (undefined4 *)FUN_0ca40254();
    *puVar4 = 0x22;
LAB_0ca48b72:
    if (iVar5 % 9 != 0) {
LAB_0ca48b86:
      uVar20 = FUN_0ca9d338(auStack_54[iVar5 % 9]);
      uVar19 = FUN_0ca9d40c((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),(int)uVar19,uVar10);
      if (iStack_58 == 0) {
        auStack_54[0] = 0x3ff00000;
      }
      else {
        auStack_54[0] = 0xbff00000;
      }
      uVar20 = FUN_0ca9d318(iVar3);
      uVar20 = FUN_0ca9d40c((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),0,auStack_54[0]);
      uVar19 = FUN_0ca9d0a0((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),(int)uVar19,
                            (int)((ulonglong)uVar19 >> 0x20));
    }
    uVar14 = uVar9;
    iVar3 = iStack_5c;
    if (iStack_5c < 0) {
      uVar14 = -uVar9;
      iVar3 = -iStack_5c - (uint)(uVar9 != 0);
    }
    if (uVar9 != 0 || iStack_5c != 0) goto LAB_0ca48be6;
  }
  uVar10 = (undefined4)uVar19;
  uVar14 = (uint)((ulonglong)uVar19 >> 0x20) & 0x7fffffff;
  if ((param_3 == 2) || (param_3 == 3)) {
    iVar3 = FUN_0ca9d8f0(uVar10,uVar14,0,0x100000);
    if (iVar3 != 0) goto LAB_0ca48d08;
    iVar3 = FUN_0ca9d92c(uVar10,uVar14,0xffffffff,0x7fefffff);
  }
  else {
    iVar3 = FUN_0ca9d8f0(uVar10,uVar14,0,0x38100000);
    if (iVar3 != 0) goto LAB_0ca48d08;
    iVar3 = FUN_0ca9d92c(uVar10,uVar14,0xe0000000,0x47efffff);
  }
  if (iVar3 == 0) {
    return uVar19;
  }
LAB_0ca48d08:
  puVar4 = (undefined4 *)FUN_0ca40254();
  *puVar4 = 0x22;
  return uVar19;
LAB_0ca48f8e:
  if (!bVar17) {
    if (!bVar18) {
      pbVar15 = pbVar15 + -1;
      goto LAB_0ca49448;
    }
    goto LAB_0ca49456;
  }
  if (!bVar18) {
    uVar9 = uVar12;
    iStack_90 = iVar3;
  }
  goto LAB_0ca48fb2;
LAB_0ca491a8:
  if (!bVar17) {
LAB_0ca49456:
    pbVar15 = pbVar15 + -2;
LAB_0ca49448:
    if (param_2 == (undefined4 *)0x0) {
      return 0;
    }
    *param_2 = pbVar15;
    return 0;
  }
  uVar14 = 0x2e;
LAB_0ca48fb2:
  if (iVar3 < (int)(uint)(uVar12 < 8)) {
    do {
      bVar17 = 0xfffffffe < uVar12;
      uVar12 = uVar12 + 1;
      iVar3 = iVar3 + (uint)bVar17;
      iStack_8c = iStack_8c << 4;
    } while (uVar12 != 8 || iVar3 != 0);
  }
  if ((uVar14 | 0x20) == 0x70) {
    uVar14 = (uint)*pbVar15;
    if ((uVar14 == 0x2b) || (uVar14 == 0x2d)) {
      uVar12 = (uint)pbVar15[1];
      if (9 < uVar12 - 0x30) goto LAB_0ca495a6;
      bVar17 = uVar14 == 0x2d;
      pbVar8 = pbVar15 + 2;
    }
    else {
      if (9 < uVar14 - 0x30) {
LAB_0ca495a6:
        uVar14 = 0;
        iVar3 = 0;
        goto LAB_0ca48fe2;
      }
      bVar17 = false;
      pbVar8 = pbVar15 + 1;
      uVar12 = uVar14;
    }
    uVar14 = 0;
    iVar3 = 0;
    do {
      pbVar15 = pbVar8;
      bVar18 = CARRY4(uVar14 * 10,uVar12);
      uVar7 = uVar14 * 10 + uVar12;
      uVar12 = (uint)*pbVar15;
      iVar13 = (iVar3 + (iVar3 << 2 | uVar14 >> 0x1e) + (uint)CARRY4(uVar14 * 4,uVar14)) * 2 +
               (uint)CARRY4(uVar14 * 5,uVar14 * 5) + (uint)bVar18;
      uVar14 = uVar7 - 0x30;
      iVar3 = iVar13 + -1 + (uint)(0x2f < uVar7);
      pbVar8 = pbVar15 + 1;
    } while (uVar12 - 0x30 < 10);
    if (bVar17) {
      uVar14 = 0x30 - uVar7;
      iVar3 = -iVar13 - (uint)(0x30 < uVar7);
    }
    else if (iVar3 == -0x80000000 && uVar14 == 0) {
      pbVar15 = pbVar15 + -1;
      iVar3 = 0;
      uVar14 = 0;
    }
  }
  else {
    uVar14 = 0;
    iVar3 = 0;
    pbVar15 = pbVar15 + -1;
  }
LAB_0ca48fe2:
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = pbVar15;
  }
  if (iStack_8c == 0) {
    return 0;
  }
  uVar12 = (uVar9 - 8) * 4;
  uVar7 = uVar12 + uVar14;
  iVar3 = iVar3 + ((iStack_90 + -1 + (uint)(7 < uVar9)) * 4 | uVar9 - 8 >> 0x1e) +
                  (uint)CARRY4(uVar12,uVar14);
  if (-iVar3 < (int)(uint)(uStack_70 < uVar7)) {
    puVar4 = (undefined4 *)FUN_0ca40254();
    *puVar4 = 0x22;
    uVar19 = FUN_0ca9d40c(0xffffffff,0x7fefffff);
    return uVar19;
  }
  if ((int)((iVar3 + 1) - (uint)(uVar7 < uStack_7c)) < 0 !=
      (SBORROW4(iVar3,-1) != SBORROW4(iVar3 + 1,(uint)(uVar7 < uStack_7c)))) {
    puVar4 = (undefined4 *)FUN_0ca40254();
    *puVar4 = 0x22;
    return 0;
  }
  if (-1 < iStack_8c) {
    if (iStack_58 == 0) {
      uVar10 = 0xbff00000;
    }
    else {
      uVar10 = 0x3ff00000;
    }
    do {
      uStack_84 = (uint)((ulonglong)uVar19 >> 0x20);
      uStack_88 = (undefined4)uVar19;
      iStack_8c = iStack_8c * 2;
      iVar13 = FUN_0ca9d918(uStack_88,uStack_84 & 0x7fffffff,0,0x3fe00000);
      if (iVar13 != 0) {
        uVar19 = FUN_0ca9d0a0(uStack_88,uStack_84,0,uVar10);
        iStack_8c = iStack_8c + 1;
      }
      uVar19 = FUN_0ca9d0a0(uStack_88,uStack_84,(int)uVar19,(int)((ulonglong)uVar19 >> 0x20));
      bVar17 = uVar7 == 0;
      uVar7 = uVar7 - 1;
      iVar3 = iVar3 - (uint)bVar17;
    } while (-1 < iStack_8c);
  }
  uStack_84 = (uint)((ulonglong)uVar19 >> 0x20);
  uStack_88 = (undefined4)uVar19;
  if (((int)((iVar3 + (uint)(0xffffffdf < uVar7) + 1) - (uint)(uVar7 + 0x20 < uStack_78)) <
       (int)(uint)((uVar7 + 0x20) - uStack_78 < uStack_74)) &&
     (iStack_5c = (0x20 - iStack_68) + uVar7, iStack_5c < 0)) {
    uVar14 = 0x54;
    iStack_5c = 0;
LAB_0ca492dc:
    uVar21 = 0x4000000000000000;
    uVar20 = 0x3ff0000000000000;
    do {
      iStack_64 = (int)((ulonglong)uVar20 >> 0x20);
      iStack_68 = (int)uVar20;
      uVar11 = (undefined4)((ulonglong)uVar21 >> 0x20);
      uVar10 = (undefined4)uVar21;
      if ((int)(uVar14 << 0x1f) < 0) {
        uVar20 = FUN_0ca9d40c(iStack_68,iStack_64,uVar10,uVar11);
      }
      iStack_64 = (int)((ulonglong)uVar20 >> 0x20);
      iStack_68 = (int)uVar20;
      uVar21 = FUN_0ca9d40c(uVar10,uVar11,uVar10,uVar11);
      uVar14 = uVar14 >> 1;
    } while (uVar14 != 0);
    if (iStack_58 != 0) {
      iStack_64 = iStack_64 + -0x80000000;
      if (((iStack_5c < 0x20) && (iVar13 = FUN_0ca9d8dc(uStack_88,uStack_84,0,0), iVar13 == 0)) &&
         (-1 < iStack_8c << 0x1f)) {
        uVar19 = 0;
        iStack_8c = iStack_8c + 1;
      }
LAB_0ca49368:
      uVar20 = CONCAT44(iStack_64,iStack_68);
      uVar10 = 0xbff00000;
      goto LAB_0ca49370;
    }
    if (((iStack_5c < 0x20) && (iVar13 = FUN_0ca9d8dc(uStack_88,uStack_84,0,0), iVar13 == 0)) &&
       (-1 < iStack_8c << 0x1f)) {
      uVar19 = 0;
      iStack_8c = iStack_8c + 1;
      uVar10 = 0x3ff00000;
      goto LAB_0ca49370;
    }
  }
  else {
    if (iStack_5c < 0x35) {
      uVar14 = 0x54 - iStack_5c;
      if ((int)uVar14 < 0) {
        uVar14 = -uVar14;
      }
      goto LAB_0ca492dc;
    }
    iStack_68 = 0;
    iStack_64 = 0;
    uVar20 = 0;
    if (iStack_58 != 0) goto LAB_0ca49368;
  }
  uVar10 = 0x3ff00000;
LAB_0ca49370:
  uStack_84 = (uint)((ulonglong)uVar19 >> 0x20);
  uStack_88 = (undefined4)uVar19;
  iStack_64 = (int)((ulonglong)uVar20 >> 0x20);
  iStack_68 = (int)uVar20;
  uVar19 = FUN_0ca9d318(iStack_8c);
  uVar19 = FUN_0ca9d40c((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),0,uVar10);
  uVar19 = FUN_0ca9d0a0((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),iStack_68,iStack_64);
  uVar19 = FUN_0ca9d0a0((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),uStack_88,uStack_84);
  uVar19 = FUN_0ca9d09c((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),iStack_68,iStack_64);
  iVar13 = FUN_0ca9d8dc((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),0,0);
  if (iVar13 != 0) {
    puVar4 = (undefined4 *)FUN_0ca40254();
    *puVar4 = 0x22;
  }
  uVar14 = uVar7;
  iVar13 = iVar3;
  if (iVar3 < 0) {
    uVar14 = -uVar7;
    iVar13 = -iVar3 - (uint)(uVar7 != 0);
  }
  if (uVar7 != 0 || iVar3 != 0) {
    uVar20 = 0x4000000000000000;
    if (iVar3 < 0) {
      do {
        uVar11 = (undefined4)((ulonglong)uVar20 >> 0x20);
        uVar10 = (undefined4)uVar20;
        if ((int)(uVar14 << 0x1f) < 0) {
          uVar19 = norflash_calib_magic_word_valid_4
                             ((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),uVar10,uVar11);
        }
        uVar20 = FUN_0ca9d40c(uVar10,uVar11,uVar10,uVar11);
        uVar14 = uVar14 >> 1 | iVar13 << 0x1f;
        iVar13 = iVar13 >> 1;
      } while (uVar14 != 0 || iVar13 != 0);
    }
    else {
      do {
        uVar11 = (undefined4)((ulonglong)uVar20 >> 0x20);
        uVar10 = (undefined4)uVar20;
        if ((int)(uVar14 << 0x1f) < 0) {
          uVar19 = FUN_0ca9d40c((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),uVar10,uVar11);
        }
        uVar20 = FUN_0ca9d40c(uVar10,uVar11,uVar10,uVar11);
        uVar14 = uVar14 >> 1 | iVar13 << 0x1f;
        iVar13 = iVar13 >> 1;
      } while (uVar14 != 0 || iVar13 != 0);
    }
  }
  return uVar19;
}


