// FUN_0c2a1100 @ 0xc2a1100  (thumb)

uint FUN_0c2a1100(undefined4 param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  undefined1 *puVar1;
  ushort uVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int extraout_r1;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  code *pcVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int *piVar18;
  uint *puVar19;
  undefined4 uVar20;
  int iVar21;
  uint *puStack_ac;
  uint uStack_a0;
  uint auStack_9c [28];
  uint uStack_2c;
  uint uStack_28;
  
  iVar7 = FUN_0c27f130(*(undefined4 *)(*(int *)(param_2 + 0x60) + 4),0x2cb4d4ec);
  if (iVar7 == 0) {
    return 0xb;
  }
  uVar8 = FUN_0c280844(param_1,0);
  if (uVar8 != 0) {
    return uVar8;
  }
  uVar8 = (**(code **)(iVar7 + 4))(param_1,param_2,param_3,param_4,param_5);
  if (uVar8 != 0) {
    return uVar8;
  }
  iVar13 = *(int *)(param_2 + 0x94);
  if ((((iVar13 != 0x10000) && (iVar13 != 0x20000)) && (iVar13 != 0x74727565)) &&
     ((iVar13 != -0x5a949d9c && (iVar13 != -0x5a938c8c)))) {
    return 2;
  }
  iVar13 = *(int *)(param_2 + 0x68);
  *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x800;
  if ((int)param_3 < 0) {
    return 0;
  }
  uVar8 = (**(code **)(iVar7 + 8))(iVar13,param_2,param_3,param_4,param_5);
  if (uVar8 != 0) {
    return uVar8;
  }
  iVar7 = *(int *)(param_2 + 0x14);
  if (iVar7 != 0) {
    iVar17 = 0x2ccfc220;
    do {
      iVar9 = FUN_0c13083c(iVar7,iVar17);
      iVar17 = iVar17 + 0x14;
      if (iVar9 != 0) {
        pcVar14 = *(code **)(param_2 + 0x204);
        goto LAB_0c2a12a4;
      }
    } while (iVar17 != 0x2ccfc428);
  }
  puVar10 = auStack_9c;
  func_0x0c4c8980(puVar10,0,0x74);
  uVar8 = (uint)*(ushort *)(param_2 + 0x98);
  if (uVar8 == 0) {
    pcVar14 = *(code **)(param_2 + 0x204);
    bVar3 = false;
    uVar8 = 0;
    bVar5 = false;
LAB_0c2a1632:
    puStack_ac = auStack_9c;
    iVar7 = 0x2ccfbf68;
    while( true ) {
      if (*(int *)(iVar7 + 4) == 0) {
        uVar8 = uVar8 + 1;
        *puStack_ac = uVar8;
      }
      if ((!bVar3) && (*(int *)(iVar7 + 0xc) == 0)) {
        uVar8 = uVar8 + 1;
        *puStack_ac = uVar8;
      }
      if ((!bVar5) && (*(int *)(iVar7 + 0x14) == 0)) {
        uVar8 = uVar8 + 1;
        *puStack_ac = uVar8;
      }
      if (uVar8 == 3) goto LAB_0c2a12a4;
      puStack_ac = puStack_ac + 1;
      iVar7 = iVar7 + 0x18;
      if (puStack_ac == &uStack_28) break;
      uVar8 = *puStack_ac;
    }
  }
  else {
    pcVar14 = *(code **)(param_2 + 0x204);
    uVar15 = 0;
    bVar3 = false;
    bVar4 = false;
    bVar5 = false;
    do {
      iVar7 = *(int *)(param_2 + 0x9c);
      iVar9 = uVar15 * 0x10;
      iVar17 = *(int *)(iVar7 + iVar9);
      if (iVar17 == 0x6670676d) {
        iVar17 = 1;
        bVar3 = true;
LAB_0c2a1256:
        iVar21 = 0;
        piVar18 = (int *)(iVar17 * 8 + 0x2ccfbf68);
        puVar19 = puVar10;
        while( true ) {
          if (((undefined4 *)(iVar7 + iVar9))[3] == piVar18[1]) {
            if ((iVar21 == 0) && (pcVar14 != (code *)0x0)) {
              iVar7 = (*pcVar14)(param_2,*(undefined4 *)(iVar7 + iVar9),
                                 *(undefined4 *)(param_2 + 0x68),0);
              if (iVar7 == 0) {
                uVar20 = *(undefined4 *)(param_2 + 0x68);
                uVar8 = *(uint *)(*(int *)(param_2 + 0x9c) + iVar9 + 0xc);
                iVar7 = FUN_0c280a1c();
                if (iVar7 == 0) {
                  if (3 < uVar8) {
                    iVar21 = 0;
                    uVar11 = uVar8;
                    do {
                      iVar7 = FUN_0c280b44(uVar20);
                      uVar11 = uVar11 - 4;
                      iVar21 = iVar21 + iVar7;
                    } while (3 < uVar11);
                    uVar8 = uVar8 & 3;
                  }
                  if (uVar8 != 0) {
                    uVar11 = 3;
                    do {
                      bVar6 = FUN_0c280af4(uVar20);
                      uVar12 = uVar11 - 1;
                      iVar21 = iVar21 + ((uint)bVar6 << ((uVar11 & 0x1f) << 3));
                      uVar11 = uVar12;
                    } while (uVar12 != 3 - uVar8);
                  }
                  FUN_0c280ad4(uVar20);
                }
              }
              pcVar14 = *(code **)(param_2 + 0x204);
            }
            uVar8 = *puVar19;
            if (*piVar18 == iVar21) {
              uVar8 = uVar8 + 1;
              *puVar19 = uVar8;
            }
            if (uVar8 == 3) goto LAB_0c2a12a4;
          }
          puVar19 = puVar19 + 1;
          piVar18 = piVar18 + 6;
          if (puVar19 == &uStack_28) break;
          iVar7 = *(int *)(param_2 + 0x9c);
        }
        uVar8 = (uint)*(ushort *)(param_2 + 0x98);
      }
      else {
        if (iVar17 == 0x70726570) {
          iVar17 = 2;
          bVar5 = true;
          goto LAB_0c2a1256;
        }
        if (iVar17 == 0x63767420) {
          iVar17 = 0;
          bVar4 = true;
          goto LAB_0c2a1256;
        }
      }
      uVar15 = uVar15 + 1;
    } while ((uVar15 & 0xffff) < uVar8);
    uVar8 = auStack_9c[0];
    if (!bVar4) goto LAB_0c2a1632;
    if (bVar3) {
      if (bVar5) {
        while (uVar8 != 3) {
          if (&uStack_2c == puVar10) goto LAB_0c2a12ac;
          puVar10 = puVar10 + 1;
          uVar8 = *puVar10;
        }
LAB_0c2a12a4:
        *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x2000;
      }
      else {
        iVar7 = 0x2ccfbf68;
        while( true ) {
          piVar18 = (int *)(iVar7 + 0x14);
          iVar7 = iVar7 + 0x18;
          if (*piVar18 == 0) {
            uVar8 = uVar8 + 1;
            *puVar10 = uVar8;
          }
          if (uVar8 == 3) goto LAB_0c2a12a4;
          if (puVar10 == &uStack_2c) break;
          puVar10 = puVar10 + 1;
          uVar8 = *puVar10;
        }
      }
    }
    else if (bVar5) {
      iVar7 = 0x2ccfbf68;
      while( true ) {
        piVar18 = (int *)(iVar7 + 0xc);
        iVar7 = iVar7 + 0x18;
        if (*piVar18 == 0) {
          uVar8 = uVar8 + 1;
          *puVar10 = uVar8;
        }
        if (uVar8 == 3) goto LAB_0c2a12a4;
        if (puVar10 == &uStack_2c) break;
        puVar10 = puVar10 + 1;
        uVar8 = *puVar10;
      }
    }
    else {
      iVar7 = 0x2ccfbf68;
      while( true ) {
        if (*(int *)(iVar7 + 0xc) == 0) {
          uVar8 = uVar8 + 1;
          *puVar10 = uVar8;
        }
        piVar18 = (int *)(iVar7 + 0x14);
        iVar7 = iVar7 + 0x18;
        if (*piVar18 == 0) {
          uVar8 = uVar8 + 1;
          *puVar10 = uVar8;
        }
        if (uVar8 == 3) goto LAB_0c2a12a4;
        if (puVar10 == &uStack_2c) break;
        puVar10 = puVar10 + 1;
        uVar8 = *puVar10;
      }
    }
  }
LAB_0c2a12ac:
  puStack_ac = auStack_9c;
  uVar20 = *(undefined4 *)(iVar13 + 0x1c);
  uStack_a0 = (*pcVar14)(param_2,0x68646d78,iVar13,puStack_ac);
  if ((uStack_a0 == 0) && (7 < auStack_9c[0])) {
    uStack_a0 = FUN_0c280944(iVar13,auStack_9c[0],param_2 + 0x300);
    uVar8 = auStack_9c[0];
    if (uStack_a0 != 0) {
      return uStack_a0;
    }
    iVar7 = *(int *)(param_2 + 0x300);
    uVar12 = *(uint *)(iVar7 + 4);
    uVar11 = (*(ushort *)(iVar7 + 2) & 0xff) << 8 | (uint)(*(ushort *)(iVar7 + 2) >> 8);
    uVar15 = (uVar12 >> 0x10 & 0xff) << 8;
    uVar16 = uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | uVar15 | uVar12 >> 0x18;
    if (0xfffeffff < uVar16) {
      uVar16 = uVar15 | uVar12 >> 0x18;
    }
    if (uVar11 < 0x100) {
      if (uVar11 == 0) {
        uVar20 = FUN_0c280dfc(uVar20,1,0,0,0,&uStack_a0);
        *(undefined4 *)(param_2 + 0x310) = uVar20;
        if (uStack_a0 != 0) goto LAB_0c2a1556;
LAB_0c2a1690:
        uVar12 = 0;
      }
      else {
        if (0xfffd < uVar16 - 4) goto LAB_0c2a1552;
        iVar17 = FUN_0c280dfc(uVar20,1,0,uVar11,0,&uStack_a0);
        *(int *)(param_2 + 0x310) = iVar17;
        if (uStack_a0 != 0) goto LAB_0c2a1556;
        uVar8 = uVar8 + iVar7;
        uVar15 = uVar16 + 8 + iVar7;
        if (uVar8 < uVar15) goto LAB_0c2a1690;
        uVar12 = 0;
        while( true ) {
          uVar15 = uVar15 + uVar16;
          puVar1 = (undefined1 *)(iVar7 + 8);
          iVar7 = iVar7 + uVar16;
          *(undefined1 *)(iVar17 + uVar12) = *puVar1;
          uVar12 = uVar12 + 1;
          if ((uVar11 == uVar12) || (uVar8 < uVar15)) break;
          iVar17 = *(int *)(param_2 + 0x310);
        }
      }
      *(uint *)(param_2 + 0x308) = uVar12;
      *(uint *)(param_2 + 0x30c) = uVar16;
      *(uint *)(param_2 + 0x304) = auStack_9c[0];
    }
    else {
LAB_0c2a1552:
      uStack_a0 = 3;
LAB_0c2a1556:
      FUN_0c280a00(iVar13,param_2 + 0x300);
      *(undefined4 *)(param_2 + 0x304) = 0;
    }
    if (uStack_a0 != 0) {
      return uStack_a0;
    }
  }
  uVar15 = *(uint *)(param_2 + 8);
  uVar8 = uVar15 & 1;
  if (uVar8 == 0) goto LAB_0c2a1338;
  if (*(int *)(*(int *)(param_2 + 0x80) + 0x34) == 0) {
    uVar15 = (**(code **)(param_2 + 0x204))(param_2,0x676c7966,iVar13,param_2 + 0x2d4);
    if ((uVar15 & 0xff) == 0x8e) {
      *(undefined4 *)(param_2 + 0x2d4) = 0;
LAB_0c2a1592:
      uVar20 = 0;
    }
    else {
      if (uVar15 != 0) {
        return uVar15;
      }
      if (*(int *)(*(int *)(param_2 + 0x80) + 0x34) != 0) goto LAB_0c2a1592;
      uVar20 = FUN_0c280898(iVar13);
    }
    *(undefined4 *)(param_2 + 0x2d8) = uVar20;
    iVar7 = (**(code **)(param_2 + 0x204))(param_2,0x6c6f6361,iVar13,puStack_ac);
    if (iVar7 != 0) {
      return 0x90;
    }
    uVar15 = (uint)*(short *)(param_2 + 0xd2);
    if (uVar15 == 0) {
      if (auStack_9c[0] < 0x20000) {
        uVar15 = auStack_9c[0] >> 1;
      }
      else {
        uVar15 = 0xffff;
        auStack_9c[0] = 0x1ffff;
      }
    }
    else {
      if (0x3ffff < auStack_9c[0]) {
        uVar15 = 0xffff;
      }
      uVar8 = 2;
      if (0x3ffff < auStack_9c[0]) {
        auStack_9c[0] = 0x3ffff;
      }
      else {
        uVar15 = auStack_9c[0] >> 2;
      }
    }
    *(uint *)(param_2 + 0x2f8) = uVar15;
    uVar11 = *(uint *)(param_2 + 0x10) + 1;
    if ((uVar11 != uVar15) && (uVar15 <= *(uint *)(param_2 + 0x10))) {
      uVar2 = *(ushort *)(param_2 + 0x98);
      uVar11 = uVar11 << uVar8;
      uVar8 = *(uint *)(param_2 + 0x9c);
      iVar7 = FUN_0c280898(iVar13);
      uVar15 = uVar8 + (uint)uVar2 * 0x10;
      if (uVar8 < uVar15) {
        bVar3 = false;
        uVar12 = 0x7fffffff;
        do {
          piVar18 = (int *)(uVar8 + 8);
          uVar8 = uVar8 + 0x10;
          uVar16 = *piVar18 - iVar7;
          if ((0 < (int)uVar16) && ((int)uVar16 < (int)uVar12)) {
            bVar3 = true;
            uVar12 = uVar16;
          }
        } while (uVar8 < uVar15);
        if (!bVar3) goto LAB_0c2a1806;
      }
      else {
LAB_0c2a1806:
        uVar12 = *(int *)(iVar13 + 4) - iVar7;
      }
      if (uVar12 < uVar11) {
        iVar7 = 0;
        if (*(int *)(param_2 + 0x2f8) != 0) {
          iVar7 = *(int *)(param_2 + 0x2f8) + -1;
        }
        *(int *)(param_2 + 0x10) = iVar7;
      }
      else {
        *(int *)(param_2 + 0x2f8) = *(int *)(param_2 + 0x10) + 1;
        auStack_9c[0] = uVar11;
      }
    }
    uVar8 = FUN_0c280944(iVar13,auStack_9c[0],param_2 + 0x2fc);
    if ((*(int *)(param_2 + 0x2d4) != 0) && ((uVar8 & 0xff) == 0x8e)) {
      return uVar8;
    }
    if (uVar8 != 0) {
      return uVar8;
    }
  }
  uVar8 = FUN_0c29c868(param_2,iVar13);
  if ((uVar8 != 0) && ((uVar8 & 0xff) != 0x8e)) {
    return uVar8;
  }
  iVar7 = (**(code **)(param_2 + 0x204))(param_2,0x6670676d,iVar13,puStack_ac);
  if (iVar7 == 0) {
    *(uint *)(param_2 + 0x2ac) = auStack_9c[0];
    uVar8 = FUN_0c280944(iVar13,auStack_9c[0],param_2 + 0x2b0);
    if ((uVar8 != 0) && ((uVar8 & 0xff) != 0x8e)) {
      return uVar8;
    }
  }
  else {
    *(undefined4 *)(param_2 + 0x2ac) = 0;
    *(undefined4 *)(param_2 + 0x2b0) = 0;
  }
  iVar7 = (**(code **)(param_2 + 0x204))(param_2,0x70726570,iVar13,puStack_ac);
  if (iVar7 == 0) {
    *(uint *)(param_2 + 0x2b4) = auStack_9c[0];
    uVar8 = FUN_0c280944(iVar13,auStack_9c[0],param_2 + 0x2b8);
    if (uVar8 == 0) goto LAB_0c2a1326;
    if ((uVar8 & 0xff) != 0x8e) {
      return uVar8;
    }
  }
  else {
    *(undefined4 *)(param_2 + 0x2b4) = 0;
    *(undefined4 *)(param_2 + 0x2b8) = 0;
LAB_0c2a1326:
    uVar8 = 0;
  }
  if ((((*(int *)(*(int *)(param_2 + 0x80) + 0x34) == 0) && (*(int *)(param_2 + 0x1c) != 0)) &&
      (*(int *)(param_2 + 0x2fc) != 0)) && (iVar7 = *(int *)(param_2 + 0x2f8), iVar7 != 0)) {
    iVar13 = 0;
    iVar17 = 0;
    uVar15 = 0;
    do {
      FUN_0c29b60c(param_2,iVar13);
      if ((uStack_a0 != 0) && (uVar15 = uVar15 + 1, iVar17 = extraout_r1, 1 < uVar15))
      goto LAB_0c2a1336;
      iVar13 = extraout_r1 + 1;
    } while (iVar7 != iVar13);
    if ((uVar15 == 1) &&
       ((iVar17 == 0 ||
        (((iVar7 = FUN_0c27f02c(param_2,iVar17,puStack_ac,8), iVar7 == 0 &&
          ((auStack_9c[0] & 0xff) == 0x2e)) &&
         (iVar7 = func_0x0c4c9518(puStack_ac,0x2cb4d588), iVar7 == 0)))))) {
      uVar15 = *(uint *)(param_2 + 8) & 0xfffffffe;
      *(uint *)(param_2 + 8) = uVar15;
      goto LAB_0c2a1338;
    }
  }
LAB_0c2a1336:
  uVar15 = *(uint *)(param_2 + 8);
LAB_0c2a1338:
  if (((int)(uVar15 << 0x17) < 0) && (param_3 >> 0x10 != 0)) {
    uVar8 = FUN_0c29fe44(param_2);
    if (uVar8 != 0) {
      return uVar8;
    }
    FUN_0c2a0ca8(param_2);
    uVar8 = 0;
  }
  *(undefined **)(param_2 + 0x210) = &UNK_0c35ae71;
  *(undefined **)(param_2 + 0x214) = &UNK_0c3609a1;
  *(undefined **)(param_2 + 0x218) = &UNK_0c35cee9;
  *(undefined **)(param_2 + 0x208) = &UNK_0c35bf69;
  *(undefined **)(param_2 + 0x20c) = &UNK_0c35bf99;
  return uVar8;
}


