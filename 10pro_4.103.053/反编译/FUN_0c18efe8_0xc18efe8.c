// FUN_0c18efe8 @ 0xc18efe8  (thumb)

int * FUN_0c18efe8(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  int iVar15;
  uint uVar16;
  int *piVar17;
  int iVar18;
  int *piVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  int *piVar25;
  char *pcVar26;
  int iVar27;
  int iVar28;
  uint uVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  uint *puVar33;
  int iVar34;
  uint uStack_150;
  uint uStack_148;
  uint uStack_144;
  uint uStack_140;
  uint uStack_134;
  uint uStack_128;
  uint uStack_118;
  uint uStack_108;
  int iStack_100;
  int *piStack_fc;
  int iStack_f8;
  undefined4 uStack_ec;
  uint uStack_e8;
  int iStack_e4;
  uint uStack_e0;
  int iStack_dc;
  uint uStack_d8;
  int iStack_d4;
  int iStack_d0;
  int iStack_cc;
  int *piStack_c8;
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
  int *piStack_8c;
  int *piStack_88;
  undefined2 uStack_84;
  undefined4 auStack_7c [3];
  int iStack_70;
  undefined1 auStack_6c [8];
  uint uStack_64;
  uint uStack_60;
  undefined2 uStack_54;
  undefined1 uStack_52;
  int *piStack_48;
  undefined4 uStack_44;
  byte bStack_34;
  char cStack_33;
  undefined1 uStack_31;
  byte bStack_30;
  
  piVar2 = (int *)func_0x0c195bfc(0x2cd87c08);
  if (piVar2 != (int *)0x1) {
    return piVar2;
  }
  uVar3 = func_0x0c195dac(param_2);
  piVar2 = (int *)func_0x0c19615c(param_2);
  if (uVar3 < 0x31) {
    if (0x2e < uVar3) {
      *(byte *)(piVar2 + 0x14) = *(byte *)(piVar2 + 0x14) | 8;
      FUN_0c13fc14();
      iVar6 = func_0x0c195d2c(piVar2,0,1);
      iVar8 = func_0x0c195d2c(piVar2,0,2);
      if ((iVar6 != 0x200007d1) && (iVar8 != 0x200007d1)) {
        return (int *)0x0;
      }
      if (piVar2 != (int *)0x0) {
        *(byte *)((int)piVar2 + 0x32) = *(byte *)((int)piVar2 + 0x32) | 1;
        iVar6 = FUN_0c143e80(piVar2);
        bVar1 = *(byte *)(iVar6 + 0x32);
        if ((bVar1 & 4) == 0) {
          *(byte *)(iVar6 + 0x32) = bVar1 | 4;
          uVar4 = FUN_0c143e98();
          FUN_0c1452a8(uVar4,0x36,bVar1 & 4);
        }
      }
      return (int *)0x1;
    }
    if (uVar3 < 0x12) {
      if (uVar3 == 0) {
        return piVar2;
      }
      if (-1 < (int)((0x100f3U >> (uVar3 - 1 & 0xff)) << 0x1f)) {
        return piVar2;
      }
      if (piVar2[0x16] == 0) {
        return piVar2;
      }
      uVar4 = FUN_0c1675f4();
      FUN_0c167ad4(uVar4,&piStack_c8);
      FUN_0c13f2ec(piVar2,&piStack_a8);
      uStack_b8 = (int)piStack_c8 - (int)piStack_a8;
      iStack_b4 = iStack_c4 - (int)pcStack_a4;
      if (piVar2[0x16] == 0) {
        return piStack_a8;
      }
      uVar29 = 0;
      while( true ) {
        puVar5 = (undefined4 *)FUN_0c173b54(piVar2 + 0x15,uVar29);
        FUN_0c18eee4(&piStack_8c,piVar2,*puVar5);
        iVar6 = FUN_0c172ff8(&piStack_8c,&uStack_b8,0);
        if (((iVar6 != 0) || (iVar6 = FUN_0c172ff8(auStack_7c,&uStack_b8,0), iVar6 != 0)) ||
           (iVar6 = FUN_0c172ff8(auStack_6c,&uStack_b8,0), iVar6 != 0)) break;
        uVar29 = uVar29 + 1;
        if ((uint)piVar2[0x16] <= uVar29) {
          return (int *)0x0;
        }
      }
      FUN_0c17a1f8(&piStack_8c,0,0x1c);
      uStack_84 = (undefined2)uVar3;
      auStack_7c[0] = *puVar5;
      piStack_8c = piVar2;
      piStack_88 = piVar2;
      func_0x0c1961f4(puVar5 + 1,&piStack_8c,1);
      piVar2 = (int *)func_0x0c1961f4(puVar5 + 1,&piStack_8c,0);
      return piVar2;
    }
    if (uVar3 != 0x1b) {
      return piVar2;
    }
    iVar6 = func_0x0c19615c(param_2);
    iVar8 = func_0x0c195c44(param_2);
    FUN_0c13f5b8(iVar6,&uStack_e8);
    iVar18 = iVar6 + 0x44;
    iVar9 = FUN_0c175b60(iVar18);
    if (iVar9 == 0) {
      return (int *)0x0;
    }
    puVar33 = (uint *)(iVar8 + 0x18);
    uVar3 = FUN_0c172e1c(&uStack_d8,&uStack_e8,puVar33);
    if (uVar3 == 0) {
      return (int *)0x0;
    }
    piStack_c8 = (int *)*puVar33;
    iStack_c4 = *(undefined4 *)(iVar8 + 0x1c);
    uStack_c0 = *(undefined4 *)(iVar8 + 0x20);
    uStack_bc = *(undefined4 *)(iVar8 + 0x24);
    *puVar33 = uStack_d8;
    *(int *)(iVar8 + 0x1c) = iStack_d4;
    *(int *)(iVar8 + 0x20) = iStack_d0;
    *(int *)(iVar8 + 0x24) = iStack_cc;
    piVar2 = (int *)func_0x0c195d2c(iVar6,0,0x5c);
    uStack_150 = *(uint *)(iVar6 + 0x38);
    iVar9 = (uStack_e0 - uStack_e8) + 1;
    if ((uStack_150 & 0x60000000) == 0x20000000) {
      uVar29 = uStack_150 & 0x9fffffff;
      if ((int)uVar29 < 0x7d1) {
        if ((*(byte *)(iVar6 + 0x50) & 3) == 1) {
          uStack_150 = 0;
          iVar30 = iVar9;
        }
        else {
          if (1000 < (int)uVar29) {
            uVar29 = 1000 - uVar29;
          }
          uStack_150 = (int)(iVar9 * uVar29) / 100;
          iVar30 = iVar9 - uStack_150;
        }
      }
      else {
        iVar30 = iVar9 - uStack_150;
      }
    }
    else {
      iVar30 = iVar9 - uStack_150;
    }
    piStack_8c = piVar2;
    uVar29 = func_0x0c196414(iVar6,0);
    uStack_134 = uStack_150 + uStack_e8;
    iStack_f8 = iStack_e4;
    piVar10 = (int *)FUN_0c175b60(iVar18);
    iVar23 = *piVar10;
    if (iVar23 == 0) {
      FUN_0c175ce8(3,0x2cbe15dc,0x3db,0x2cd87bf8,0x2cbe1638);
      iVar23 = 0x2ccef414;
    }
    piStack_8c = (int *)func_0x0c195d2c(iVar6,0,0x5e);
    uStack_140 = (uint)piStack_8c & 0xff;
    piStack_8c = (int *)func_0x0c195d2c(iVar6,0,0x27);
    uStack_144 = (uint)piStack_8c & 0xff;
    if ((uStack_144 == 2) && (iVar23 = FUN_0c1743e4(iVar23), iVar23 == 1)) {
      uStack_144 = 1;
    }
    while (piVar10 = (int *)FUN_0c175b80(iVar18,piVar10), piVar10 != (int *)0x0) {
      iVar23 = *piVar10;
      if (iVar23 == 0) {
        FUN_0c175ce8(3,0x2cbe15dc,0x3db,0x2cd87bf8,0x2cbe1638);
        iVar23 = 0x2ccef414;
      }
      if ((uStack_144 == 2) && (iVar23 = FUN_0c1743e4(iVar23), iVar23 == 1)) {
        uStack_144 = 1;
      }
    }
    piStack_fc = (int *)FUN_0c175b60(iVar18);
    iVar24 = *piStack_fc;
    FUN_0c17a1f8(&piStack_a8,0,0x1c);
    FUN_0c147a78(&piStack_8c);
    iVar23 = 0;
    uStack_108 = uVar3;
    do {
      iVar31 = 0;
      iStack_100 = 0;
      *(undefined4 *)(iRam20101538 + 0x700) = 0;
LAB_0c18f30a:
      while (pcVar26 = (char *)(iVar24 + iVar23), *(char *)(iVar24 + iVar23) == '\0') {
        piStack_fc = (int *)FUN_0c175b80(iVar18,piStack_fc);
        if (piStack_fc == (int *)0x0) goto LAB_0c18f3ac;
        iVar24 = *piStack_fc;
        if (iVar24 == 0) {
          FUN_0c175ce8(3,0x2cbe15dc,0x3db,0x2cd87bf8,0x2cbe1638);
          iVar24 = 0x2ccef414;
        }
        iVar23 = 0;
      }
      if (iVar23 == 0) {
        piStack_a8 = piStack_fc;
        iVar34 = func_0x0c195f1c(piStack_fc + 2,0x5a,&uStack_ec);
        uVar11 = uStack_ec;
        if (iVar34 != 1) {
          uStack_b8 = func_0x0c195d2c(iVar6,0,0x5a);
          uVar11 = uStack_b8;
        }
        uStack_a0 = uVar11;
        iVar34 = func_0x0c195f1c(piStack_fc + 2,0x5b,&uStack_ec);
        if (iVar34 != 1) {
          uStack_ec = func_0x0c195d2c(iVar6,0,0x5b);
          uStack_b8 = uStack_ec;
        }
        iStack_94 = *(int *)(uStack_a0 + 0xc) + (int)piVar2;
        uStack_90 = uStack_ec;
      }
      uStack_ec = 0;
      if (*pcVar26 == '\0') {
        uVar12 = *(uint *)(iRam20101538 + 0x700);
        uVar11 = 0;
        uVar22 = 0;
LAB_0c18f36a:
        if (iVar31 < iStack_94) {
          iStack_100 = *(int *)(uStack_a0 + 0x10);
          iVar31 = iStack_94;
        }
        uStack_9c = uVar11;
        uStack_98 = uStack_ec;
        if (uVar12 < 0x40) goto LAB_0c18f43a;
        pcStack_a4 = pcVar26;
        FUN_0c175ce8(3,0x2cbe15dc,0x374,0x2cd87be8,0x2cbe1660);
LAB_0c18f39a:
        iVar30 = iVar30 - uStack_ec;
        if ((uVar22 != 0) || (iVar30 < 1)) goto LAB_0c18f3ac;
        goto LAB_0c18f30a;
      }
      uVar11 = FUN_0c177e50(pcVar26,0xffffffff,uStack_a0,uStack_90,iVar30,&uStack_ec,0);
      uVar13 = uStack_ec;
      if ((pcVar26[uVar11] == '\0') && ((int)uStack_ec < iVar30)) {
        uVar12 = *(uint *)(iRam20101538 + 0x700);
        iVar23 = iVar23 + uVar11;
        uVar22 = 0;
        goto LAB_0c18f36a;
      }
      uVar12 = *(uint *)(iRam20101538 + 0x700);
      uVar22 = uVar3;
      if (uVar11 == 0) goto LAB_0c18f36a;
      if (uVar12 == 0) {
        uStack_98 = uStack_ec;
        iVar23 = iVar23 + uVar11;
        uStack_9c = uVar11;
        if (iVar31 < iStack_94) {
          iStack_100 = *(int *)(uStack_a0 + 0x10);
          iVar31 = iStack_94;
        }
LAB_0c18f43a:
        iVar34 = iRam20101538;
        uStack_ec = uStack_98;
        pcStack_a4 = pcVar26;
        FUN_0c17a1e8(iRam20101538 + uVar12 * 0x1c,&piStack_a8,0x1c);
        *(int *)(iVar34 + 0x700) = *(int *)(iVar34 + 0x700) + 1;
        goto LAB_0c18f39a;
      }
      iVar34 = FUN_0c175b80(iVar18,piStack_fc);
      if (iVar34 == 0) {
        uVar13 = uVar13 - uStack_90;
      }
      if ((int)uVar13 <= iVar30) {
        uStack_b8 = uVar11;
        uVar12 = (*pcRam2cd86aec)(pcVar26,&uStack_b8);
        uVar13 = (*pcRam2cd86af0)(iVar24 + iVar23 + uVar11,0);
        if (uVar12 < 0xe) {
          uVar20 = 0x2401U >> (uVar12 & 0xff) & 1;
          if (uVar20 == 0) goto LAB_0c18fad4;
        }
        else {
          uVar20 = 0;
LAB_0c18fad4:
          uVar16 = 0x20;
          do {
            uVar20 = uVar20 + 1 & 0xff;
            if (uVar12 == uVar16) goto LAB_0c18f59e;
            uVar16 = (uint)*(byte *)(uVar20 + 0x2cbe08e4);
          } while (uVar16 != 0);
          if ((((0x51ff < uVar12 - 0x4e00) && (0x5d < uVar12 - 0xff01)) && (0xff < uVar12 - 0x3000))
             && (((0x7f < uVar12 - 0x2e80 && (0x2f < uVar12 - 0x31c0)) &&
                 ((0xf < uVar12 - 0xfe10 && (0x1f < uVar12 - 0xfe30)))))) {
            if (uVar13 < 0xe) {
              if ((-0x2402 >> (uVar13 & 0xff)) << 0x1f < 0) goto LAB_0c18fb5a;
            }
            else if ((0x51ff < uVar13 - 0x4e00) && (0x5d < uVar13 - 0xff01)) {
LAB_0c18fb5a:
              if ((0xff < uVar13 - 0x3000) &&
                 ((((0x7f < uVar13 - 0x2e80 && (0x2f < uVar13 - 0x31c0)) && (0xf < uVar13 - 0xfe10))
                  && (0x1f < uVar13 - 0xfe30)))) {
                uVar20 = 0x20;
                uVar12 = 0;
                while (uVar12 = uVar12 + 1 & 0xff, uVar13 != uVar20) {
                  uVar20 = (uint)*(byte *)(uVar12 + 0x2cbe08e4);
                  if (uVar20 == 0) goto LAB_0c18f3ac;
                }
              }
            }
          }
        }
LAB_0c18f59e:
        uVar12 = *(uint *)(iRam20101538 + 0x700);
        iVar23 = iVar23 + uVar11;
        goto LAB_0c18f36a;
      }
LAB_0c18f3ac:
      iVar30 = iRam20101538;
      iVar34 = *(int *)(iRam20101538 + 0x700);
      if (iVar34 == 0) goto LAB_0c18f53a;
      iStack_f8 = iStack_f8 + iVar31;
      iVar32 = iVar34 + -1;
      iVar31 = iRam20101538 + iVar32 * 0x1c;
      iVar27 = iRam20101538 + iVar34 * 0x1c;
      uStack_118 = uVar3;
      if (*(char *)(*(int *)(iVar27 + -0x18) + *(int *)(iVar31 + 0xc)) == '\0') {
        puVar5 = (undefined4 *)FUN_0c175b80(iVar18,*(undefined4 *)(iVar27 + -0x1c));
        while (puVar5 != (undefined4 *)0x0) {
          if (((char *)*puVar5 != (char *)0x0) && (*(char *)*puVar5 != '\0')) {
            iVar31 = func_0x0c195f1c(puVar5 + 2,0x5a,&uStack_ec);
            uVar11 = uStack_ec;
            if (iVar31 != 1) {
              uStack_b8 = func_0x0c195d2c(iVar6,0,0x5a);
              uVar11 = uStack_b8;
            }
            iVar31 = *(int *)(uVar11 + 0xc) + (int)piVar2;
            goto LAB_0c18fa38;
          }
          puVar5 = (undefined4 *)FUN_0c175b80(iVar18);
        }
        iVar31 = 0;
        uStack_118 = 0;
LAB_0c18fa38:
        if ((iVar31 + iStack_f8) - (int)piVar2 <= iStack_dc + 1) goto LAB_0c18f406;
        if (*(char *)(*(int *)(iVar27 + -0x18) + *(int *)(iVar30 + iVar32 * 0x1c + 0xc)) != '\0')
        goto LAB_0c18f9c6;
LAB_0c18f9ec:
        if (uStack_118 != 0) {
          uStack_118 = ((uint)*(byte *)(iVar6 + 0x50) << 0x1d) >> 0x1f;
        }
        uStack_148 = uVar3;
        if (iStack_f8 < iStack_d4) {
LAB_0c18f53a:
          *puVar33 = (uint)piStack_c8;
          *(int *)(iVar8 + 0x1c) = iStack_c4;
          *(undefined4 *)(iVar8 + 0x20) = uStack_c0;
          *(undefined4 *)(iVar8 + 0x24) = uStack_bc;
          return piStack_c8;
        }
LAB_0c18f5d2:
        if (uStack_144 == 2) {
          if (uStack_140 == 0) {
            uStack_140 = 1;
          }
          uStack_144 = 0;
        }
        else if (uStack_140 == 0) {
          if (uStack_144 == 1) {
            uStack_140 = 3;
          }
          else {
            uStack_140 = 1;
          }
        }
        uVar11 = uStack_150;
        if (uStack_108 == 0) {
          uVar11 = 0;
        }
        if (uStack_118 == 0) {
          iVar30 = iRam20101538;
          do {
            piVar10 = (int *)(iVar30 + 0x10);
            iVar30 = iVar30 + 0x1c;
            uVar11 = uVar11 + *piVar10;
            iVar31 = iRam20101538;
          } while (iVar34 * 0x1c + iRam20101538 != iVar30);
        }
        else {
          iVar27 = 0;
          iVar30 = iRam20101538;
          do {
            if (iVar32 == iVar27) {
              iVar31 = iVar30 + iVar32 * 0x1c;
              pcVar26 = *(char **)(iVar31 + 4);
              if ((pcVar26 == (char *)0x0) || (*pcVar26 == '\0')) {
                uVar4 = 0;
                *(undefined4 *)(iVar30 + iVar27 * 0x1c + 0x10) = 0;
                iVar15 = iVar27;
              }
              else {
                uVar4 = FUN_0c177e50(pcVar26,0xffffffff,*(undefined4 *)(iVar31 + 8),
                                     *(undefined4 *)(iVar31 + 0x18),iVar9 - uVar11,
                                     iVar32 * 0x1c + 0x10 + iVar30,4);
                iVar15 = iVar32;
              }
              iVar15 = iVar15 * 8;
              *(undefined4 *)(iVar30 + (iVar15 - iVar27) * 4 + 0xc) = uVar4;
              iVar31 = iRam20101538;
            }
            else {
              iVar15 = iVar27 << 3;
              iVar31 = iVar30;
            }
            iVar15 = iVar15 - iVar27;
            iVar27 = iVar27 + 1;
            uVar11 = uVar11 + *(int *)(iVar30 + iVar15 * 4 + 0x10);
            iVar30 = iVar31;
          } while (iVar34 != iVar27);
        }
        iVar30 = uVar11 - *(int *)(iVar31 + iVar32 * 0x1c + 0x18);
        if (iVar30 < iVar9) {
          iVar30 = iVar9 - iVar30;
        }
        else {
          iVar30 = 0;
        }
        if (uStack_140 == 2) {
          iVar30 = iVar30 >> 1;
LAB_0c18f9ba:
          uStack_134 = uStack_134 + iVar30;
        }
        else if (uStack_140 == 3) goto LAB_0c18f9ba;
        iVar31 = FUN_0c1743e4(*(undefined4 *)(iVar31 + 4));
        if (iVar31 == 1) {
          if (uStack_144 != 1) goto LAB_0c18f6de;
          uStack_128 = uVar3;
          if (uStack_140 - 1 < 2) {
            uVar11 = uStack_e0 - iVar30;
          }
          else {
            uVar11 = uStack_e0;
            if (uStack_140 != 3) {
              uVar11 = uStack_134;
            }
          }
LAB_0c18fbf8:
          iVar30 = 0;
          do {
            iVar31 = iRam20101538;
            iVar21 = iRam20101538 + iVar30 * 0x1c;
            iVar27 = FUN_0c17a2c4(*(int *)(iVar21 + 0xc) + 1);
            FUN_0c17a1e8(iVar27,*(undefined4 *)(iVar21 + 4),*(undefined4 *)(iVar21 + 0xc));
            cStack_33 = '\x01';
            bStack_30 = bStack_30 | 0xc0;
            FUN_0c1744a4(*(undefined4 *)(iVar21 + 4),iVar27,*(undefined4 *)(iVar21 + 0xc),1,0,0);
            iVar15 = *(int *)(*(int *)(iVar21 + 8) + 0x10);
            iVar28 = *(int *)(iVar21 + 0x14);
            iVar32 = func_0x0c195f1c(*(int *)(iVar31 + iVar30 * 0x1c) + 8,0x58,&uStack_ec);
            if (iVar32 == 1) {
              uStack_52 = (undefined1)(uStack_ec >> 0x10);
              uStack_54 = (undefined2)uStack_ec;
            }
            else {
              uStack_b8 = func_0x0c195d2c(iVar6,0,0x58);
              uStack_54 = (undefined2)uStack_b8;
              uStack_52 = (undefined1)(uStack_b8 >> 0x10);
            }
            iVar32 = func_0x0c195f1c(*(int *)(iVar31 + iVar30 * 0x1c) + 8,0x59,&uStack_ec);
            if (iVar32 == 1) {
              bStack_34 = (byte)uStack_ec;
            }
            else {
              uStack_b8 = func_0x0c195d2c(iVar6,0,0x59);
              bStack_34 = (byte)uStack_b8;
            }
            iVar32 = func_0x0c195f1c(*(int *)(iVar31 + iVar30 * 0x1c) + 8,0x5a,&uStack_ec);
            uVar22 = uStack_ec;
            if (iVar32 != 1) {
              uStack_b8 = func_0x0c195d2c(iVar6,0,0x5a);
              uVar22 = uStack_b8;
            }
            uStack_60 = uVar22;
            iVar32 = func_0x0c195f1c(*(int *)(iVar31 + iVar30 * 0x1c) + 8,0x67,&uStack_ec);
            uVar22 = uStack_ec;
            if (iVar32 != 1) {
              uStack_b8 = func_0x0c195d2c(iVar6,0,0x67);
              uVar22 = uStack_b8;
            }
            bStack_30 = bStack_30 & 199 | (byte)((uVar22 & 7) << 3);
            if (uVar29 < 0xfd) {
              bStack_34 = (byte)((uint)((int)(short)(ushort)bStack_34 * (int)(short)uVar29) >> 8);
            }
            if ((int)uVar11 <= iStack_d0) {
              iVar32 = iVar31 + iVar30 * 0x1c;
              uVar12 = *(uint *)(iVar32 + 0xc);
              uStack_44 = *(undefined4 *)(iVar32 + 0x18);
              iStack_70 = iVar27;
              uStack_64 = uVar12;
              piStack_48 = piVar2;
              iVar32 = func_0x0c195f1c(*(int *)(iVar31 + iVar30 * 0x1c) + 8,0x5d,&uStack_ec);
              uVar22 = uStack_ec;
              if (iVar32 != 1) {
                bVar1 = func_0x0c195d2c(iVar6,0,0x5d);
                uVar22 = (uint)bVar1;
              }
              iStack_b4 = (iStack_f8 - iVar28) - (iStack_100 - iVar15);
              bStack_30 = bStack_30 & 0xf8 | (byte)uVar22 & 7;
              iVar15 = iVar31 + iVar30 * 0x1c;
              iVar32 = *(int *)(iVar15 + 0x10);
              iStack_ac = iStack_b4 + *(int *)(iVar15 + 0x14);
              uStack_b8 = uVar11;
              uStack_b0 = iVar32 + uVar11;
              if (uStack_128 != 0) {
                uStack_b8 = uVar11 - iVar32;
                uStack_b0 = uVar11;
              }
              if (uStack_118 == 0) {
                FUN_0c147af8(iVar8,&piStack_8c,&uStack_b8);
                if ((char)bStack_30 < '\0') {
                  FUN_0c17a334(iStack_70);
                }
              }
              else {
                iVar28 = iVar31 + iVar30 * 0x1c;
                iVar15 = FUN_0c166b58(*(undefined4 *)(iVar28 + 8),0x2e);
                uStack_31 = 4;
                pcVar26 = *(char **)(iVar21 + 4);
                iVar32 = iVar15 * 3;
                if ((pcVar26 == (char *)0x0) || (*pcVar26 == '\0')) {
                  uStack_64 = 0;
                  *(undefined4 *)(iVar31 + iVar30 * 0x1c + 0x10) = 0;
                  uStack_b0 = uStack_b8;
                  uVar11 = uStack_64;
                }
                else {
                  iVar15 = (uStack_e0 - uStack_b8) + iVar15 * -3;
                  uStack_64 = FUN_0c177e50(pcVar26,0xffffffff,*(undefined4 *)(iVar28 + 8),
                                           *(undefined4 *)(iVar28 + 0x18),iVar15,
                                           iVar30 * 0x1c + 0x10 + iVar31,4);
                  if (pcVar26[uStack_64] == '\0') {
                    uStack_b0 = *(int *)(iVar28 + 0x10) + uStack_b8;
                    uVar11 = (uint)(iVar15 <= *(int *)(iVar28 + 0x10));
                  }
                  else {
                    uStack_b0 = uStack_b8 + *(int *)(iVar28 + 0x10);
                    uVar11 = uStack_118;
                  }
                }
                if (uStack_64 < uVar12) {
                  iVar31 = FUN_0c17a2c4(uStack_64 + 1);
                  iVar15 = FUN_0c1743e4(iVar27);
                  if (iVar15 == 1) {
                    FUN_0c17a1e8(iVar31,uVar12 + (iVar27 - uStack_64));
                  }
                  else {
                    FUN_0c17a1e8(iVar31,iVar27,uStack_64);
                  }
                  iStack_70 = iVar31;
                  FUN_0c17a334(iVar27);
                }
                if (iVar30 == 0) {
                  uStack_b8 = uStack_b8 + iVar32;
                  uStack_b0 = uStack_b0 + iVar32;
                }
                FUN_0c147af8(iVar8,&piStack_8c);
                if ((char)bStack_30 < '\0') {
                  FUN_0c17a334(iStack_70);
                }
                if (uVar11 != 0) {
                  iStack_70 = 0x2cc1b65c;
                  uStack_b8 = uStack_b0;
                  if (cStack_33 == '\x01') {
                    uStack_b8 = uStack_134;
                  }
                  uStack_b0 = uStack_b8 + iVar32;
                  bStack_30 = bStack_30 & 0xbf;
                  FUN_0c147af8(iVar8,&piStack_8c,&uStack_b8);
                }
              }
              uVar11 = uStack_b8;
              if (uStack_128 == 0) {
                uVar11 = uStack_b0;
              }
            }
            iVar30 = iVar30 + 1;
          } while (iVar34 != iVar30);
        }
        else {
          if (uStack_144 == 1) {
            uStack_128 = 0;
            uVar11 = uStack_134;
            goto LAB_0c18fbf8;
          }
LAB_0c18f6de:
          iVar30 = 0;
          uVar11 = uStack_134;
          do {
            iVar31 = iRam20101538;
            iVar28 = iRam20101538 + iVar30 * 0x1c;
            iVar32 = *(int *)(*(int *)(iVar28 + 8) + 0x10);
            iVar15 = *(int *)(iVar28 + 4);
            iVar21 = *(int *)(iVar28 + 0x14);
            iVar27 = func_0x0c195f1c(*(int *)(iRam20101538 + iVar30 * 0x1c) + 8,0x58,&uStack_ec);
            if (iVar27 == 1) {
              uVar22 = uStack_ec & 0xffff;
              uStack_52 = uStack_ec._2_1_;
            }
            else {
              uVar22 = func_0x0c195d2c(iVar6,0,0x58);
              uStack_52 = (undefined1)(uVar22 >> 0x10);
              uStack_b8 = uVar22;
            }
            uStack_54 = (undefined2)uVar22;
            iVar27 = func_0x0c195f1c(*(int *)(iVar31 + iVar30 * 0x1c) + 8,0x59,&uStack_ec);
            if (iVar27 == 1) {
              bStack_34 = (byte)uStack_ec;
            }
            else {
              uStack_b8 = func_0x0c195d2c(iVar6,0,0x59);
              bStack_34 = (byte)uStack_b8;
            }
            iVar27 = func_0x0c195f1c(*(int *)(iVar31 + iVar30 * 0x1c) + 8,0x5a,&uStack_ec);
            uVar22 = uStack_ec;
            if (iVar27 != 1) {
              uStack_b8 = func_0x0c195d2c(iVar6,0,0x5a);
              uVar22 = uStack_b8;
            }
            uStack_60 = uVar22;
            iVar27 = func_0x0c195f1c(*(int *)(iVar31 + iVar30 * 0x1c) + 8,0x67,&uStack_ec);
            if (iVar27 == 1) {
              bVar1 = (byte)uStack_ec;
            }
            else {
              uStack_b8 = func_0x0c195d2c(iVar6,0,0x67);
              bVar1 = (byte)uStack_b8;
            }
            bStack_30 = bStack_30 & 199 | (byte)((bVar1 & 7) << 3);
            if (uVar29 < 0xfd) {
              bStack_34 = (byte)((uint)((int)(short)(ushort)bStack_34 * (int)(short)uVar29) >> 8);
            }
            if ((int)uVar11 <= iStack_d0) {
              iVar27 = iVar31 + iVar30 * 0x1c;
              uStack_64 = *(uint *)(iVar27 + 0xc);
              uStack_44 = *(undefined4 *)(iVar27 + 0x18);
              iStack_70 = iVar15;
              piStack_48 = piVar2;
              iVar27 = func_0x0c195f1c(*(int *)(iVar31 + iVar30 * 0x1c) + 8,0x5d,&uStack_ec);
              uVar22 = uStack_ec;
              if (iVar27 != 1) {
                bVar1 = func_0x0c195d2c(iVar6,0,0x5d);
                uVar22 = (uint)bVar1;
              }
              iStack_b4 = (iStack_f8 - iVar21) - (iStack_100 - iVar32);
              bStack_30 = bStack_30 & 0xf8 | (byte)uVar22 & 7;
              iVar27 = iVar31 + iVar30 * 0x1c;
              uStack_b0 = *(int *)(iVar27 + 0x10) + uVar11;
              iStack_ac = *(int *)(iVar27 + 0x14) + iStack_b4;
              uStack_b8 = uVar11;
              if (uStack_118 == 0) {
                FUN_0c147af8(iVar8,&piStack_8c,&uStack_b8);
              }
              else {
                iVar32 = FUN_0c166b58(*(undefined4 *)(iVar27 + 8),0x2e);
                uStack_31 = 4;
                pcVar26 = *(char **)(iVar28 + 4);
                if ((pcVar26 != (char *)0x0) && (*pcVar26 != '\0')) {
                  iVar15 = (uStack_e0 - uStack_b8) + iVar32 * -3;
                  uStack_64 = FUN_0c177e50(pcVar26,0xffffffff,*(undefined4 *)(iVar27 + 8),
                                           *(undefined4 *)(iVar27 + 0x18),iVar15,
                                           iVar30 * 0x1c + 0x10 + iVar31,4);
                  if (pcVar26[uStack_64] == '\0') {
                    iVar31 = *(int *)(iVar27 + 0x10);
                    uStack_b0 = uStack_b8 + iVar31;
                    FUN_0c147af8(iVar8,&piStack_8c,&uStack_b8);
                    if ((char)bStack_30 < '\0') {
                      FUN_0c17a334(iStack_70);
                    }
                    uVar11 = uStack_b0;
                    if (iVar31 < iVar15) goto LAB_0c18f81a;
                  }
                  else {
                    uStack_b0 = *(int *)(iVar27 + 0x10) + uStack_b8;
                    FUN_0c147af8(iVar8,&piStack_8c,&uStack_b8);
                    if ((char)bStack_30 < '\0') {
                      FUN_0c17a334(iStack_70);
                    }
                  }
                  iStack_70 = 0x2cc1b65c;
                  uStack_b8 = uStack_134;
                  if (cStack_33 != '\x01') {
                    uStack_b8 = uStack_b0;
                  }
                  uStack_b0 = uStack_b8 + iVar32 * 3;
                  bStack_30 = bStack_30 & 0xbf;
                  FUN_0c147af8(iVar8,&piStack_8c,&uStack_b8);
                  uVar11 = uStack_b0;
                  goto LAB_0c18f81a;
                }
                *(undefined4 *)(iVar31 + iVar30 * 0x1c + 0x10) = 0;
                uStack_b0 = uStack_b8;
                uStack_64 = 0;
                FUN_0c147af8(iVar8,&piStack_8c,&uStack_b8);
              }
              uVar11 = uStack_b0;
              if ((char)bStack_30 < '\0') {
                FUN_0c17a334(iStack_70);
                uVar11 = uStack_b0;
              }
            }
LAB_0c18f81a:
            iVar30 = iVar30 + 1;
          } while (iVar34 != iVar30);
        }
        if (uStack_148 != 0) goto LAB_0c18f53a;
      }
      else {
        if (iStack_dc + 1 < (*(int *)(iVar31 + 0x14) + iStack_f8) - (int)piVar2) {
LAB_0c18f9c6:
          uVar4 = FUN_0c17a228();
          iVar30 = iVar30 + iVar32 * 0x1c;
          *(undefined4 *)(iVar30 + 0xc) = uVar4;
          uVar4 = FUN_0c1782e8(*(undefined4 *)(iVar27 + -0x18),uVar4,*(undefined4 *)(iVar30 + 8),
                               *(undefined4 *)(iVar30 + 0x18),uStack_31);
          *(undefined4 *)(iVar30 + 0x10) = uVar4;
          goto LAB_0c18f9ec;
        }
LAB_0c18f406:
        if (iStack_d4 <= iStack_f8) {
          uStack_148 = 0;
          uStack_118 = 0;
          goto LAB_0c18f5d2;
        }
      }
      if ((iStack_cc + 1 < iStack_f8) ||
         (uStack_108 = 0, iVar30 = iVar9, uStack_134 = uStack_e8, piStack_fc == (int *)0x0))
      goto LAB_0c18f53a;
    } while( true );
  }
  if (uVar3 != 0x32) {
    return piVar2;
  }
  piVar7 = (int *)func_0x0c195b5c(param_2);
  bVar1 = *(byte *)(piVar2 + 0x14);
  piVar19 = (int *)(bVar1 & 3);
  piVar10 = piVar7;
  if (piVar19 == (int *)0x1) {
    if ((int)((uint)bVar1 << 0x1c) < 0) {
      iVar6 = FUN_0c18e67c(piVar2,0);
      piVar19 = piVar2 + 0x11;
      piVar2[0xf] = iVar6;
      piVar10 = (int *)FUN_0c175b60(piVar19);
      if (piVar10 == (int *)0x0) {
        piVar10 = (int *)0x0;
        piVar25 = (int *)0x0;
      }
      else {
        piVar25 = (int *)0x0;
        do {
          while (iVar6 = func_0x0c195f1c(piVar10 + 2,0x5a,&piStack_a8), iVar6 == 1) {
            if ((int)piVar25 < piStack_a8[3]) {
              piVar25 = (int *)piStack_a8[3];
            }
            piVar10 = (int *)FUN_0c175b80(piVar19,piVar10);
            if (piVar10 == (int *)0x0) {
              piVar10 = (int *)0x0;
              goto LAB_0c190012;
            }
          }
          piStack_8c = (int *)func_0x0c195d2c(piVar2,0,0x5a);
          if ((int)piVar25 < piStack_8c[3]) {
            piVar25 = (int *)piStack_8c[3];
          }
          piVar10 = (int *)FUN_0c175b80(piVar19,piVar10);
        } while (piVar10 != (int *)0x0);
      }
LAB_0c190012:
      piVar2[0x10] = (int)piVar25;
      *(byte *)(piVar2 + 0x14) = *(byte *)(piVar2 + 0x14) & 0xf7;
    }
    else {
      piVar25 = (int *)piVar2[0x10];
    }
    piVar14 = (int *)piVar2[0xf];
    piVar17 = (int *)piVar7[1];
    goto LAB_0c18f150;
  }
  if (piVar19 == (int *)0x2) {
    piVar14 = (int *)FUN_0c13f4f0(piVar2);
    piVar17 = (int *)piVar7[1];
    piVar19 = piVar14;
    if (-1 < (int)piVar17) {
      if ((piVar14 == (int *)piVar2[0xf]) && (-1 < (int)((uint)*(byte *)(piVar2 + 0x14) << 0x1c))) {
        piVar10 = piVar14;
        piVar25 = (int *)piVar2[0x10];
      }
      else {
        piVar10 = (int *)FUN_0c18e8a0(piVar2,piVar14);
        piVar2[0xf] = (int)piVar14;
        *(byte *)(piVar2 + 0x14) = *(byte *)(piVar2 + 0x14) & 0xf7;
        piVar2[0x10] = (int)piVar10;
        piVar17 = (int *)piVar7[1];
        piVar25 = piVar10;
      }
      goto LAB_0c18f150;
    }
  }
  else {
    if ((bVar1 & 3) != 0) {
      piVar17 = (int *)piVar7[1];
      piVar25 = (int *)0x0;
      piVar14 = (int *)0x0;
      goto LAB_0c18f150;
    }
    piVar14 = piVar7;
    if (-1 < *piVar7) {
      piVar19 = (int *)FUN_0c13f4f0(piVar2);
      piVar14 = piVar19;
    }
    piVar17 = (int *)piVar7[1];
    if (-1 < (int)piVar17) {
      piVar10 = (int *)FUN_0c13f554(piVar2);
      piVar17 = (int *)piVar7[1];
      piVar25 = piVar10;
      piVar14 = piVar19;
      goto LAB_0c18f150;
    }
  }
  piVar10 = piVar14;
  piVar25 = (int *)0x0;
  piVar14 = piVar19;
LAB_0c18f150:
  if ((int)piVar25 < (int)piVar17) {
    piVar25 = piVar17;
  }
  piVar2 = (int *)*piVar7;
  if (*piVar7 < (int)piVar14) {
    piVar2 = piVar14;
  }
  *piVar7 = (int)piVar2;
  piVar7[1] = (int)piVar25;
  return piVar10;
}


