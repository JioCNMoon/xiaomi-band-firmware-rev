// FUN_0c883810 @ 0xc883810  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c883810(undefined4 param_1)

{
  char cVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  byte bVar10;
  char cVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  uint *puVar20;
  int iVar21;
  bool bVar22;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined8 uVar23;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  int iVar24;
  uint uStack_178;
  uint uStack_174;
  uint uStack_170;
  uint uStack_16c;
  uint uStack_168;
  int iStack_164;
  int iStack_160;
  uint uStack_15c;
  uint uStack_158;
  uint uStack_154;
  int iStack_150;
  int iStack_14c;
  int iStack_148;
  int iStack_144;
  int iStack_140;
  int iStack_13c;
  int iStack_138;
  int iStack_134;
  uint auStack_130 [5];
  uint uStack_11c;
  uint uStack_118;
  undefined4 uStack_114;
  uint auStack_10c [7];
  undefined4 uStack_f0;
  int aiStack_ec [37];
  byte bStack_57;
  
  iVar4 = func_0x0c5976f0();
  uVar5 = func_0x0c596218(param_1);
  func_0x0c5972e0(iVar4,&iStack_150);
  iVar6 = func_0x0c596100(iVar4,0,0x68);
  aiStack_ec[0] = iVar6;
  aiStack_ec[0] = func_0x0c596100(iVar4,0,0x69);
  iStack_150 = iStack_150 - iVar6;
  iStack_14c = iStack_14c - aiStack_ec[0];
  iStack_148 = iStack_148 + iVar6;
  iStack_144 = iStack_144 + aiStack_ec[0];
  func_0x0c597368(aiStack_ec);
  auStack_10c[0] = func_0x0c596100(iVar4,0,0x35);
  if (auStack_10c[0] != 0) {
    bStack_57 = bStack_57 | 0x20;
  }
  func_0x0c596640(iVar4,0,aiStack_ec);
  uVar23 = func_0x0c595d90(uVar5,aiStack_ec,&iStack_150);
  uVar17 = *(uint *)(iVar4 + 0x70);
  uVar14 = *(uint *)(iVar4 + 0x5c);
  cVar3 = *(char *)(iVar4 + 0x91);
  if (uVar17 != 0xffffffff) {
    uVar14 = uVar14 - 1;
  }
  cVar11 = *(char *)(iVar4 + 0x90);
  if (cVar3 != '\x01') {
    cVar1 = *(char *)(iVar4 + 0x8e);
    cVar2 = *(char *)(iVar4 + 0x8f);
    if (*(int *)(iVar4 + 0x4c) < (int)uVar14) {
      switch(cVar11) {
      case '\x01':
        if (cVar1 != '\x01') {
          if (cVar1 != '\x02') {
            return;
          }
          FUN_0c8822d4(iVar4,uVar5);
          return;
        }
        uVar15 = *(uint *)(iVar4 + 0x60);
        if (uVar17 == 0xffffffff) {
          cVar11 = *(char *)(iVar4 + 0x8c);
        }
        else {
          if (uVar17 == uVar15) {
            return;
          }
          cVar11 = *(char *)(iVar4 + 0x8c);
          if ((int)uVar17 < (int)uVar15) {
            uVar15 = uVar15 - 1;
          }
        }
        if (cVar11 == '\0') {
          if (uVar15 == 0x80000000) {
            return;
          }
          bVar10 = *(byte *)(iVar4 + 0x6c);
        }
        else {
          bVar10 = *(byte *)(iVar4 + 0x6c);
          if ((bVar10 & 0xfd) != 1) {
            uVar15 = (uVar14 - uVar15) - 1;
          }
          if (uVar15 == 0x80000000) {
            return;
          }
        }
        uVar9 = *(undefined4 *)(iVar4 + 0x3c);
        auStack_10c[2] = *(undefined4 *)(iVar4 + 0x34);
        auStack_10c[6] = uVar9;
        auStack_10c[1] = auStack_10c[2];
        if (((4 < (int)uVar15) && (auStack_10c[1] = uVar9, (int)(uVar14 - 2) <= (int)uVar15)) &&
           ((int)uVar15 < (int)uVar14)) {
          auStack_10c[6] = auStack_10c[2];
        }
        iVar6 = 1;
        auStack_10c[3] = auStack_10c[2];
        auStack_10c[4] = auStack_10c[2];
        auStack_10c[5] = auStack_10c[2];
        while( true ) {
          auStack_130[0] = 0;
          auStack_130[1] = 0;
          auStack_130[2] = 0;
          auStack_130[3] = 0;
          uVar14 = auStack_10c[iVar6];
          if (bVar10 == 2) {
            uVar9 = FUN_0c880fc4(iVar4,iVar6);
            FUN_0c8811d0(uVar9,uVar9,iVar4,auStack_130,uVar14,uVar14,0);
          }
          else {
            if (cVar3 == '\x01') {
              uVar9 = 7;
            }
            else {
              uVar9 = 8;
            }
            FUN_0c880d28(&iStack_140,iVar4,iVar6,uVar9);
            iVar12 = (int)uVar14 / 2;
            auStack_130[0] = iStack_140 - iVar12;
            auStack_130[2] = (iStack_140 + iVar12) - 1;
            auStack_130[1] = iStack_13c - iVar12;
            auStack_130[3] = iStack_13c + iVar12 + -1;
          }
          if ((auStack_130[0] != auStack_130[2]) && (auStack_130[1] != auStack_130[3])) {
            uVar9 = FUN_0c8809fc(iVar4,iVar6,uVar15,uVar15,0);
            uVar7 = FUN_0c881cb0(iVar4,iVar6);
            FUN_0c8813dc(iVar4,uVar5,auStack_130,uVar9,uVar7);
          }
          iVar6 = iVar6 + 1;
          if (iVar6 == 7) break;
          bVar10 = *(byte *)(iVar4 + 0x6c);
          cVar3 = *(char *)(iVar4 + 0x91);
        }
        return;
      case '\x02':
        goto code_r0x0c883932;
      case '\x03':
        FUN_0c8822d4(iVar4,uVar5);
        return;
      case '\x04':
        if (cVar1 != '\x01') {
          if (cVar1 != '\x02') {
            return;
          }
          FUN_0c882438(iVar4,uVar5);
          return;
        }
        uVar15 = *(uint *)(iVar4 + 0x60);
        if (uVar17 != 0xffffffff) {
          if (uVar17 == uVar15) {
            return;
          }
          if ((int)uVar17 < (int)uVar15) {
            uVar15 = uVar15 - 1;
          }
        }
        if ((*(char *)(iVar4 + 0x8c) != '\0') && ((*(byte *)(iVar4 + 0x6c) & 0xfd) != 1)) {
          uVar15 = (uVar14 - uVar15) - 1;
        }
        if (uVar15 == 0x80000000) {
          return;
        }
        iVar6 = *(int *)(iVar4 + 0x80);
        uVar9 = *(undefined4 *)(iVar4 + 0x3c);
        auStack_10c[2] = *(undefined4 *)(iVar4 + 0x34);
        if (4 < (int)uVar15) {
          auStack_10c[6] = uVar9;
          if (((int)(uVar14 - 2) <= (int)uVar15) &&
             (auStack_10c[6] = auStack_10c[2], (int)uVar14 <= (int)uVar15)) {
            auStack_10c[6] = uVar9;
          }
          iVar12 = 1;
          auStack_10c[3] = auStack_10c[2];
          auStack_10c[4] = auStack_10c[2];
          auStack_10c[5] = auStack_10c[2];
          auStack_10c[1] = uVar9;
          puVar20 = auStack_10c;
          do {
            auStack_130[0] = 0;
            auStack_130[1] = 0;
            auStack_130[2] = 0;
            auStack_130[3] = 0;
            puVar20 = puVar20 + 1;
            uVar14 = *puVar20;
            if (*(char *)(iVar4 + 0x6c) == '\x02') {
              uVar9 = FUN_0c880fc4(iVar4,iVar12);
              FUN_0c8811d0(uVar9,uVar9,iVar4,auStack_130,uVar14,uVar14,0);
            }
            else {
              if (cVar3 == '\x01') {
                uVar9 = 7;
              }
              else {
                uVar9 = 8;
              }
              FUN_0c880d28(&iStack_140,iVar4,iVar12,uVar9);
              iVar13 = (int)uVar14 / 2;
              auStack_130[0] = iStack_140 - iVar13;
              auStack_130[2] = (iStack_140 + iVar13) - 1;
              auStack_130[1] = iStack_13c - iVar13;
              auStack_130[3] = iStack_13c + iVar13 + -1;
            }
            iVar13 = *(int *)(iVar4 + 0x5c);
            if (*(int *)(iVar4 + 0x70) != -1) {
              iVar13 = iVar13 + -1;
            }
            if ((int)uVar15 < iVar13 + -2) {
              if (iVar12 != 5) {
                iVar13 = -0x40;
                iStack_160 = 0x40;
                goto LAB_0c8847bc;
              }
              if ((auStack_130[0] != auStack_130[2]) && (auStack_130[3] != auStack_130[1])) {
                iVar13 = -0xff;
                iStack_160 = 0xff;
                goto LAB_0c8847c8;
              }
              iVar12 = 6;
            }
            else {
              if (*(char *)(iVar4 + 0x91) == '\x01') {
                iVar18 = 7;
              }
              else {
                iVar18 = 8;
              }
              if ((iVar18 - iVar12) + -1 == iVar13 - uVar15) {
                iStack_160 = 0xff;
                iVar13 = -0xff;
              }
              else {
                iStack_160 = 0x40;
                iVar13 = -0x40;
              }
LAB_0c8847bc:
              if ((auStack_130[0] != auStack_130[2]) && (auStack_130[1] != auStack_130[3])) {
LAB_0c8847c8:
                uVar9 = FUN_0c881cb0(iVar4,iVar12);
                iVar13 = iVar6 * iVar13;
                if (iVar13 < 0) {
                  iVar13 = iVar13 + 0x7fff;
                }
                FUN_0c8813dc(iVar4,uVar5,auStack_130,iStack_160 + (iVar13 >> 0xf) & 0xff,uVar9);
              }
              iVar12 = iVar12 + 1;
              if (iVar12 == 7) {
                return;
              }
            }
            cVar3 = *(char *)(iVar4 + 0x91);
          } while( true );
        }
        iVar12 = 1;
        auStack_10c[1] = auStack_10c[2];
        auStack_10c[3] = auStack_10c[2];
        auStack_10c[4] = auStack_10c[2];
        auStack_10c[6] = uVar9;
        auStack_10c[5] = auStack_10c[2];
        puVar20 = auStack_10c;
        do {
          auStack_130[0] = 0;
          auStack_130[1] = 0;
          auStack_130[2] = 0;
          auStack_130[3] = 0;
          puVar20 = puVar20 + 1;
          uVar14 = *puVar20;
          if (*(char *)(iVar4 + 0x6c) == '\x02') {
            uVar9 = FUN_0c880fc4(iVar4,iVar12);
            FUN_0c8811d0(uVar9,uVar9,iVar4,auStack_130,uVar14,uVar14,0);
          }
          else {
            if (cVar3 == '\x01') {
              uVar9 = 7;
            }
            else {
              uVar9 = 8;
            }
            FUN_0c880d28(&iStack_140,iVar4,iVar12,uVar9);
            iVar13 = (int)uVar14 / 2;
            auStack_130[0] = iStack_140 - iVar13;
            auStack_130[2] = (iStack_140 + iVar13) - 1;
            auStack_130[1] = iStack_13c - iVar13;
            auStack_130[3] = iStack_13c + iVar13 + -1;
          }
          if (uVar15 == iVar12 - 1U) {
            if (auStack_130[2] != auStack_130[0]) {
              iVar18 = 0xff;
              iVar13 = -0xff;
              goto LAB_0c884380;
            }
          }
          else {
            if (auStack_130[2] != auStack_130[0]) {
              iVar18 = 0x40;
              iVar13 = -0x40;
LAB_0c884380:
              if (auStack_130[1] != auStack_130[3]) {
                uVar9 = FUN_0c881cb0(iVar4,iVar12);
                iVar13 = iVar13 * iVar6;
                if (iVar13 < 0) {
                  iVar13 = iVar13 + 0x7fff;
                }
                FUN_0c8813dc(iVar4,uVar5,auStack_130,iVar18 + (iVar13 >> 0xf) & 0xff,uVar9);
              }
            }
            if (iVar12 == 6) {
              return;
            }
          }
          iVar12 = iVar12 + 1;
          cVar3 = *(char *)(iVar4 + 0x91);
        } while( true );
      default:
        return;
      }
    }
    switch(cVar11) {
    case '\x01':
      if (cVar1 != '\x01') {
        if (cVar1 != '\x02') {
          return;
        }
        FUN_0c8822d4(iVar4,uVar5);
        return;
      }
      uVar15 = *(uint *)(iVar4 + 0x60);
      if (uVar17 != 0xffffffff) {
        if (uVar17 == uVar15) {
          if (*(char *)(iVar4 + 0x8d) != '\0') {
            return;
          }
          goto LAB_0c883d88;
        }
        if ((int)uVar17 < (int)uVar15) {
          uVar15 = uVar15 - 1;
        }
      }
      if ((*(char *)(iVar4 + 0x8c) != '\0') && ((*(byte *)(iVar4 + 0x6c) & 0xfd) != 1)) {
        uVar15 = (uVar14 - uVar15) - 1;
      }
      if ((*(char *)(iVar4 + 0x8d) != '\0') && (uVar15 == 0x80000000)) {
        return;
      }
LAB_0c883d88:
      if ((int)uVar14 < 1) {
        return;
      }
      uVar17 = 0;
      uVar9 = *(undefined4 *)(iVar4 + 0x74);
      do {
        auStack_10c[0] = 0;
        auStack_10c[1] = 0;
        auStack_10c[2] = 0;
        auStack_10c[3] = 0;
        FUN_0c881b64(iVar4,auStack_10c,uVar17,uVar9);
        if ((auStack_10c[0] != auStack_10c[2]) && (auStack_10c[1] != auStack_10c[3])) {
          FUN_0c8813dc(iVar4,uVar5,auStack_10c);
        }
        uVar17 = uVar17 + 1;
      } while (uVar14 != uVar17);
      return;
    case '\x02':
      goto code_r0x0c883a50;
    case '\x03':
      FUN_0c8822d4(iVar4,uVar5);
      return;
    case '\x04':
      if (cVar1 != '\x01') {
        if (cVar1 != '\x02') {
          return;
        }
        FUN_0c882438(iVar4,uVar5);
        return;
      }
      uVar15 = *(uint *)(iVar4 + 0x60);
      if (uVar17 != 0xffffffff) {
        if (uVar17 == uVar15) {
          if (*(char *)(iVar4 + 0x8d) != '\0') {
            return;
          }
          uVar15 = 0x80000000;
          goto LAB_0c883cc0;
        }
        if ((int)uVar17 < (int)uVar15) {
          uVar15 = uVar15 - 1;
        }
      }
      if ((*(char *)(iVar4 + 0x8c) != '\0') && ((*(byte *)(iVar4 + 0x6c) & 0xfd) != 1)) {
        uVar15 = (uVar14 - uVar15) - 1;
      }
      if ((*(char *)(iVar4 + 0x8d) != '\0') && (uVar15 == 0x80000000)) {
        return;
      }
LAB_0c883cc0:
      if ((int)uVar14 < 1) {
        return;
      }
      uVar17 = 0;
      iVar6 = *(int *)(iVar4 + 0x80);
      iVar12 = iVar6 * -0x40;
      if (iVar12 < 0) {
        iVar12 = iVar12 + 0x7fff;
      }
      iVar13 = iVar6 * -0xff;
      if (iVar13 < 0) {
        iVar13 = iVar13 + 0x7fff;
      }
      do {
        auStack_10c[0] = 0;
        auStack_10c[1] = 0;
        auStack_10c[2] = 0;
        auStack_10c[3] = 0;
        FUN_0c881b64(iVar4,auStack_10c,uVar17,iVar6);
        uVar19 = (iVar13 >> 0xf) + 0xff;
        if (uVar17 != uVar15) {
          uVar19 = (iVar12 >> 0xf) + 0x40;
        }
        if ((auStack_10c[0] != auStack_10c[2]) && (auStack_10c[1] != auStack_10c[3])) {
          FUN_0c8813dc(iVar4,uVar5,auStack_10c,uVar19 & 0xff,uVar17);
        }
        uVar17 = uVar17 + 1;
      } while (uVar14 != uVar17);
      return;
    default:
      return;
    }
  }
  if (cVar11 != '\x02') {
    if (cVar11 != '\x04') {
      if (cVar11 != '\x01') {
        return;
      }
      uVar15 = *(uint *)(iVar4 + 0x60);
      if (uVar17 == 0xffffffff) {
        cVar3 = *(char *)(iVar4 + 0x8c);
      }
      else {
        if (uVar17 == uVar15) {
          return;
        }
        cVar3 = *(char *)(iVar4 + 0x8c);
        if ((int)uVar17 < (int)uVar15) {
          uVar15 = uVar15 - 1;
        }
      }
      if ((cVar3 != '\0') && ((*(byte *)(iVar4 + 0x6c) & 0xfd) != 1)) {
        uVar15 = (uVar14 - uVar15) - 1;
      }
      if (uVar15 == 0x80000000) {
        return;
      }
      if ((*(char *)(iVar4 + 0xa4) != '\0') && ((int)uVar14 < 6)) {
        if ((int)uVar14 < 1) {
          return;
        }
        uVar17 = 0;
        do {
          iVar6 = *(int *)(iVar4 + 0x34);
          if (uVar17 == uVar15) {
            uVar9 = 0xff;
          }
          else {
            uVar9 = 0x40;
            iVar6 = *(int *)(iVar4 + 0x38);
          }
          if (0 < iVar6) {
            FUN_0c881a7c(iVar4,uVar5,(2 - uVar15) + uVar17,iVar6,uVar9,uVar17);
          }
          uVar17 = uVar17 + 1;
        } while (uVar14 != uVar17);
        return;
      }
      if ((int)uVar15 < 2) {
        if (uVar15 != 1) goto LAB_0c883b8a;
      }
      else if (0 < *(int *)(iVar4 + 0x3c)) {
        FUN_0c881a7c(iVar4,uVar5,0,*(int *)(iVar4 + 0x3c),0x33,0xffffffff);
      }
      if (0 < *(int *)(iVar4 + 0x38)) {
        FUN_0c881a7c(iVar4,uVar5,1,*(int *)(iVar4 + 0x38),0x40,uVar15 - 1);
      }
LAB_0c883b8a:
      if (0 < *(int *)(iVar4 + 0x34)) {
        FUN_0c881a7c(iVar4,uVar5,2,*(int *)(iVar4 + 0x34),0xff,uVar15);
      }
      if (((int)uVar15 < (int)(uVar14 - 1)) && (0 < *(int *)(iVar4 + 0x38))) {
        FUN_0c881a7c(iVar4,uVar5,3,*(int *)(iVar4 + 0x38),0x40,uVar15 + 1);
      }
      if ((int)(uVar14 - 2) <= (int)uVar15) {
        return;
      }
      if (*(int *)(iVar4 + 0x3c) < 1) {
        return;
      }
      FUN_0c881a7c(iVar4,uVar5,4,*(int *)(iVar4 + 0x3c),0x33,0xffffffff);
      return;
    }
    uVar15 = *(uint *)(iVar4 + 0x60);
    if (uVar17 == 0xffffffff) {
      cVar3 = *(char *)(iVar4 + 0x8c);
    }
    else {
      if (uVar17 == uVar15) {
        return;
      }
      cVar3 = *(char *)(iVar4 + 0x8c);
      if ((int)uVar17 < (int)uVar15) {
        uVar15 = uVar15 - 1;
      }
    }
    if ((cVar3 != '\0') && ((*(byte *)(iVar4 + 0x6c) & 0xfd) != 1)) {
      uVar15 = (uVar14 - uVar15) - 1;
    }
    iVar6 = *(int *)(iVar4 + 0x80);
    if (uVar15 == 0x80000000) {
      return;
    }
    iVar12 = iVar6 * -0x33;
    if (iVar12 < 0) {
      iVar12 = iVar12 + 0x7fff;
    }
    iVar13 = iVar6 * -0x40;
    if (iVar13 < 0) {
      iVar13 = iVar13 + 0x7fff;
    }
    uVar17 = (iVar12 >> 0xf) + 0x33U & 0xff;
    uVar19 = (iVar13 >> 0xf) + 0x40U & 0xff;
    if ((int)uVar15 < 2) {
      if (uVar15 != 1) goto LAB_0c883f88;
    }
    else if ((0 < *(int *)(iVar4 + 0x3c)) && (uVar17 != 0)) {
      FUN_0c881a7c(iVar4,uVar5,0,*(int *)(iVar4 + 0x3c),uVar17,0xffffffff);
    }
    if ((0 < *(int *)(iVar4 + 0x38)) && (uVar19 != 0)) {
      FUN_0c881a7c(iVar4,uVar5,1,*(int *)(iVar4 + 0x38),uVar19,uVar15 - 1);
    }
LAB_0c883f88:
    if (0 < *(int *)(iVar4 + 0x34)) {
      iVar6 = iVar6 * -0xff;
      if (iVar6 < 0) {
        iVar6 = iVar6 + 0x7fff;
      }
      uVar16 = (iVar6 >> 0xf) + 0xffU & 0xff;
      if (uVar16 != 0) {
        FUN_0c881a7c(iVar4,uVar5,2,*(int *)(iVar4 + 0x34),uVar16,uVar15);
      }
    }
    if ((((int)uVar15 < (int)(uVar14 - 1)) && (0 < *(int *)(iVar4 + 0x38))) && (uVar19 != 0)) {
      FUN_0c881a7c(iVar4,uVar5,3,*(int *)(iVar4 + 0x38),uVar19,uVar15 + 1);
    }
    if ((int)(uVar14 - 2) <= (int)uVar15) {
      return;
    }
    if (*(int *)(iVar4 + 0x3c) < 1) {
      return;
    }
    if (uVar17 == 0) {
      return;
    }
    FUN_0c881a7c(iVar4,uVar5,4,*(int *)(iVar4 + 0x3c),uVar17,0xffffffff);
    return;
  }
  uVar15 = *(uint *)(iVar4 + 0x60);
  uVar19 = *(uint *)(iVar4 + 100);
  if (uVar17 == 0xffffffff) {
    if (*(char *)(iVar4 + 0x8c) != '\0') {
      bVar10 = *(byte *)(iVar4 + 0x6c);
      if (bVar10 == 1) {
        uStack_15c = *(int *)(iVar4 + 0x74);
        goto LAB_0c884064;
      }
      if (bVar10 != 3) {
        uVar15 = (uVar14 - uVar15) - 1;
      }
      if (*(char *)(iVar4 + 0x8c) != '\0') {
        uStack_15c = *(int *)(iVar4 + 0x74);
        goto LAB_0c884052;
      }
    }
    uStack_15c = *(int *)(iVar4 + 0x74);
  }
  else {
    if (uVar17 == uVar15) {
      uVar15 = 0x80000000;
    }
    else {
      if ((int)uVar17 < (int)uVar15) {
        uVar15 = uVar15 - 1;
      }
      if (((*(char *)(iVar4 + 0x8c) != '\0') && (*(char *)(iVar4 + 0x6c) != '\x01')) &&
         (*(char *)(iVar4 + 0x6c) != '\x03')) {
        uVar15 = (uVar14 - uVar15) - 1;
      }
    }
    if (uVar17 == uVar19) {
      return;
    }
    uStack_15c = *(int *)(iVar4 + 0x74);
    if ((int)uVar17 < (int)uVar19) {
      uVar19 = uVar19 - 1;
    }
    if (*(char *)(iVar4 + 0x8c) != '\0') {
      bVar10 = *(byte *)(iVar4 + 0x6c);
LAB_0c884052:
      if ((bVar10 & 0xfd) != 1) {
        uVar19 = (uVar14 - uVar19) - 1;
      }
    }
  }
LAB_0c884064:
  if (uVar15 == 0x80000000) {
    return;
  }
  if (uVar19 == 0x80000000) {
    return;
  }
  if (*(char *)(iVar4 + 0xa4) == '\0') {
    if (2 < (int)uVar14) goto LAB_0c884084;
LAB_0c88447a:
    iStack_164 = *(undefined4 *)(iVar4 + 0x34);
    uVar9 = *(undefined4 *)(iVar4 + 0x38);
    iStack_160 = *(int *)(iVar4 + 0x3c);
    if ((int)uVar15 < (int)uVar19) {
      if ((int)uVar15 < 1) {
        iVar6 = uStack_15c * -0xbf;
        if (iVar6 < 0) {
          iVar6 = iVar6 + 0x7fff;
        }
        iVar12 = uVar15 + 2;
        FUN_0c8817ec(iVar4,uVar5,2,1,iStack_164,uVar9,(iVar6 >> 0xf) + 0xffU & 0xff,uVar15,
                     uStack_15c);
        FUN_0c8817ec(iVar4,uVar5,3,2,uVar9,iStack_164,0x40U - (iVar6 >> 0xf) & 0xff,uVar19,
                     uStack_15c);
        if (iVar12 < (int)uVar14) goto LAB_0c88410c;
LAB_0c885572:
        if ((int)(uVar14 - 3) <= (int)uVar15) {
          if (uVar14 - 3 != uVar15) {
            return;
          }
          if (iStack_160 < 1) {
            return;
          }
          goto LAB_0c884168;
        }
        if (iStack_160 < 1) {
          return;
        }
        goto LAB_0c88455a;
      }
      iVar6 = uStack_15c * -0x40;
      if (iVar6 < 0) {
        iVar6 = iVar6 + 0x7fff;
      }
      FUN_0c8817ec(iVar4,uVar5,1,0,uVar9,uVar9,(iVar6 >> 0xf) + 0x40U & 0xff,uVar15 - 1,uStack_15c);
      iVar6 = uStack_15c * -0xbf;
      if (iVar6 < 0) {
        iVar6 = iVar6 + 0x7fff;
      }
      FUN_0c8817ec(iVar4,uVar5,2,1,iStack_164,uVar9,(iVar6 >> 0xf) + 0xffU & 0xff,uVar15,uStack_15c)
      ;
      FUN_0c8817ec(iVar4,uVar5,3,2,uVar9,iStack_164,0x40U - (iVar6 >> 0xf) & 0xff,uVar19,uStack_15c)
      ;
      iVar12 = uVar15 + 2;
      if (iVar12 < (int)uVar14) {
LAB_0c88410c:
        iVar6 = uStack_15c * 0x40;
        if (iVar6 < 0) {
          iVar6 = iVar6 + 0x7fff;
        }
        FUN_0c8817ec(iVar4,uVar5,4,3,0,uVar9,(uint)(iVar6 << 9) >> 0x18,iVar12,uStack_15c);
        if (1 < (int)uVar15) goto LAB_0c88413c;
        if (uVar15 != 1) goto LAB_0c885572;
      }
      else if (uVar15 != 1) goto LAB_0c88413c;
      if (iStack_160 < 1) {
        return;
      }
      iVar6 = uStack_15c * 0x33;
      if (iVar6 < 0) {
        iVar6 = iVar6 + 0x7fff;
      }
      uVar17 = (uint)(iVar6 << 9) >> 0x18;
      if (uVar17 != 0) {
        FUN_0c881a7c(iVar4,uVar5,0,iStack_160,uVar17,0xffffffff);
      }
joined_r0x0c88415e:
      if ((int)(uVar14 - 3) <= (int)uVar15) {
        if (uVar14 - 3 != uVar15) {
          return;
        }
LAB_0c884168:
        iVar6 = (0x8000 - uStack_15c) * 0x33;
        if (iVar6 < 0) {
          iVar6 = iVar6 + 0x7fff;
        }
        uVar14 = (uint)(iVar6 << 9) >> 0x18;
        if (uVar14 == 0) {
          return;
        }
        FUN_0c881a7c(iVar4,uVar5,4,iStack_160,uVar14,0xffffffff);
        return;
      }
LAB_0c88455a:
      FUN_0c881a7c(iVar4,uVar5,4,iStack_160,0x33,0xffffffff);
      return;
    }
    if ((int)uVar15 < (int)(uVar14 - 1)) goto LAB_0c8849c2;
  }
  else {
    if ((int)uVar14 < 6) {
      if ((int)uVar14 < 1) {
        return;
      }
      iVar6 = uStack_15c * 0xbf;
      if (iVar6 < 0) {
        iVar6 = iVar6 + 0x7fff;
      }
      iVar12 = -uVar15;
      do {
        uVar17 = uVar15 + iVar12;
        iVar13 = *(int *)(iVar4 + 0x38);
        if (uVar17 == uVar15) {
          iVar18 = *(int *)(iVar4 + 0x34);
          uVar16 = 0xff - (iVar6 >> 0xf);
LAB_0c884afe:
          uVar16 = uVar16 & 0xff;
          if ((0 < iVar18) && (uVar16 != 0)) {
LAB_0c884ac8:
            FUN_0c8817ec(iVar4,uVar5,iVar12 + 2,((uVar15 + 2) - uVar19) + iVar12,iVar18,iVar13,
                         uVar16,uVar17,uStack_15c);
          }
        }
        else {
          iVar18 = iVar13;
          if (uVar17 == uVar19) {
            iVar13 = *(int *)(iVar4 + 0x34);
            uVar16 = (iVar6 >> 0xf) + 0x40;
            goto LAB_0c884afe;
          }
          if (0 < iVar13) {
            uVar16 = 0x40;
            goto LAB_0c884ac8;
          }
        }
        iVar12 = iVar12 + 1;
        if (uVar14 - uVar15 == iVar12) {
          return;
        }
      } while( true );
    }
LAB_0c884084:
    if (uVar15 != 0) {
      if (uVar15 != uVar14 - 1) goto LAB_0c88447a;
      iStack_160 = *(int *)(iVar4 + 0x3c);
      uVar9 = *(undefined4 *)(iVar4 + 0x38);
      iStack_164 = *(undefined4 *)(iVar4 + 0x34);
      if (uVar19 == 0) {
        iVar6 = uStack_15c * -0xbf;
        if (iVar6 < 0) {
          iVar6 = iVar6 + 0x7fff;
        }
        FUN_0c8817ec(iVar4,uVar5,2,3,iStack_164,uVar9,(iVar6 >> 0xf) + 0xffU & 0xff,uVar15,
                     uStack_15c);
        FUN_0c8817ec(iVar4,uVar5,1,2,uVar9,iStack_164,0x40U - (iVar6 >> 0xf) & 0xff,0,uStack_15c);
        if ((int)uVar15 < (int)(uVar14 - 2)) {
          if (iStack_160 < 1) {
            return;
          }
          FUN_0c881a7c(iVar4,uVar5,4,iStack_160,0x33,0xffffffff);
        }
        else {
          if (iStack_160 < 1) {
            return;
          }
          iVar6 = uStack_15c * 0x33;
          if (iVar6 < 0) {
            iVar6 = iVar6 + 0x7fff;
          }
          uVar14 = (uint)(iVar6 << 9) >> 0x18;
          if (uVar14 != 0) {
            FUN_0c881a7c(iVar4,uVar5,4,iStack_160,uVar14,0xffffffff);
          }
        }
        iVar6 = (0x8000 - uStack_15c) * 0x33;
        if (iVar6 < 0) {
          iVar6 = iVar6 + 0x7fff;
        }
        uVar14 = (uint)(iVar6 << 9) >> 0x18;
        if (uVar14 == 0) {
          return;
        }
        FUN_0c881a7c(iVar4,uVar5,0,iStack_160,uVar14,0xffffffff);
        return;
      }
      if ((int)uVar19 <= (int)uVar15) goto LAB_0c8849f2;
      iVar6 = uStack_15c * -0x40;
      if (iVar6 < 0) {
        iVar6 = iVar6 + 0x7fff;
      }
      FUN_0c8817ec(iVar4,uVar5,1,0,uVar9,uVar9,(iVar6 >> 0xf) + 0x40U & 0xff,uVar15 - 1,uStack_15c);
      iVar6 = uStack_15c * -0xbf;
      if (iVar6 < 0) {
        iVar6 = iVar6 + 0x7fff;
      }
      FUN_0c8817ec(iVar4,uVar5,2,1,iStack_164,uVar9,(iVar6 >> 0xf) + 0xffU & 0xff,uVar15,uStack_15c)
      ;
      FUN_0c8817ec(iVar4,uVar5,3,2,uVar9,iStack_164,0x40U - (iVar6 >> 0xf) & 0xff,uVar19,uStack_15c)
      ;
      iVar12 = uVar15 + 2;
      if (iVar12 < (int)uVar14) goto LAB_0c88410c;
LAB_0c88413c:
      if (iStack_160 < 1) {
        return;
      }
      FUN_0c881a7c(iVar4,uVar5,0,iStack_160,0x33,0xffffffff);
      goto joined_r0x0c88415e;
    }
    iStack_164 = *(undefined4 *)(iVar4 + 0x34);
    uVar9 = *(undefined4 *)(iVar4 + 0x38);
    iStack_160 = *(int *)(iVar4 + 0x3c);
    if (0 < (int)uVar19) {
      iVar6 = uStack_15c * -0xbf;
      if (iVar6 < 0) {
        iVar6 = iVar6 + 0x7fff;
      }
      FUN_0c8817ec(iVar4,uVar5,2,1,iStack_164,uVar9,(iVar6 >> 0xf) + 0xffU & 0xff,0,uStack_15c);
      FUN_0c8817ec(iVar4,uVar5,3,2,uVar9,iStack_164,0x40U - (iVar6 >> 0xf) & 0xff,uVar19,uStack_15c)
      ;
      if (uVar19 == uVar14 - 1) {
        if (iStack_160 < 1) {
          return;
        }
        iVar6 = uStack_15c * 0x33;
        if (iVar6 < 0) {
          iVar6 = iVar6 + 0x7fff;
        }
        uVar14 = (uint)(iVar6 << 9) >> 0x18;
        if (uVar14 != 0) {
          FUN_0c881a7c(iVar4,uVar5,0,iStack_160,uVar14,0xffffffff);
        }
        iVar6 = (0x8000 - uStack_15c) * 0x33;
        if (iVar6 < 0) {
          iVar6 = iVar6 + 0x7fff;
        }
        uVar14 = (uint)(iVar6 << 9) >> 0x18;
        if (uVar14 == 0) {
          return;
        }
        FUN_0c881a7c(iVar4,uVar5,4,iStack_160,uVar14,0xffffffff);
        return;
      }
      iVar12 = 2;
      goto LAB_0c88410c;
    }
LAB_0c8849c2:
    iVar6 = uStack_15c * -0x40;
    if (iVar6 < 0) {
      iVar6 = iVar6 + 0x7fff;
    }
    FUN_0c8817ec(iVar4,uVar5,3,4,uVar9,uVar9,(iVar6 >> 0xf) + 0x40U & 0xff,uVar15 + 1,uStack_15c);
  }
LAB_0c8849f2:
  iVar6 = uStack_15c * -0xbf;
  if (iVar6 < 0) {
    iVar6 = iVar6 + 0x7fff;
  }
  FUN_0c8817ec(iVar4,uVar5,2,3,iStack_164,uVar9,(iVar6 >> 0xf) + 0xffU & 0xff,uVar15,uStack_15c);
  FUN_0c8817ec(iVar4,uVar5,1,2,uVar9,iStack_164,0x40U - (iVar6 >> 0xf) & 0xff,uVar19,uStack_15c);
  uVar14 = uVar14 - 2;
  if ((int)uVar15 < 2) {
    if ((int)uVar15 < (int)uVar14) {
      if (iStack_160 < 1) {
        return;
      }
      FUN_0c881a7c(iVar4,uVar5,4,iStack_160,0x33,0xffffffff);
      return;
    }
    if (uVar15 != uVar14) {
      return;
    }
    if (iStack_160 < 1) {
      return;
    }
    iVar6 = uStack_15c * 0x33;
    if (iVar6 < 0) {
      iVar6 = iVar6 + 0x7fff;
    }
    uVar14 = (uint)(iVar6 << 9) >> 0x18;
    if (uVar14 == 0) {
      return;
    }
    FUN_0c881a7c(iVar4,uVar5,4,iStack_160,uVar14,0xffffffff);
    return;
  }
  iVar6 = uStack_15c * 0x40;
  if (iVar6 < 0) {
    iVar6 = iVar6 + 0x7fff;
  }
  FUN_0c8817ec(iVar4,uVar5,0,1,0,uVar9,(uint)(iVar6 << 9) >> 0x18,uVar15 - 2,uStack_15c);
  if ((int)uVar15 < (int)uVar14) {
    if (iStack_160 < 1) {
      return;
    }
    uVar14 = 0x33;
LAB_0c8857f2:
    FUN_0c881a7c(iVar4,uVar5,4,iStack_160,uVar14,0xffffffff);
  }
  else {
    if (uVar15 != uVar14) {
      if (uVar15 == 2) {
        if (iStack_160 < 1) {
          return;
        }
        goto LAB_0c885802;
      }
      if (iStack_160 < 1) {
        return;
      }
      goto LAB_0c885490;
    }
    if (iStack_160 < 1) {
      return;
    }
    iVar6 = uStack_15c * 0x33;
    if (iVar6 < 0) {
      iVar6 = iVar6 + 0x7fff;
    }
    uVar14 = (uint)(iVar6 << 9) >> 0x18;
    if (uVar14 != 0) goto LAB_0c8857f2;
  }
  if (uVar15 == 2) {
LAB_0c885802:
    iVar6 = (0x8000 - uStack_15c) * 0x33;
    if (iVar6 < 0) {
      iVar6 = iVar6 + 0x7fff;
    }
    uVar14 = (uint)(iVar6 << 9) >> 0x18;
    if (uVar14 == 0) {
      return;
    }
    FUN_0c881a7c(iVar4,uVar5,0,iStack_160,uVar14,0xffffffff);
    return;
  }
LAB_0c885490:
  FUN_0c881a7c(iVar4,uVar5,0,iStack_160,0x33,0xffffffff);
  return;
code_r0x0c883932:
  if (cVar1 == '\x01') {
    if (cVar2 != '\x01') {
      if (cVar2 != '\x02') {
        return;
      }
      uVar15 = *(uint *)(iVar4 + 0x60);
      if (uVar17 == 0xffffffff) {
        cVar3 = *(char *)(iVar4 + 0x8c);
        if ((cVar3 == '\0') || (*(char *)(iVar4 + 0x6c) == '\x01')) {
          uVar19 = *(uint *)(iVar4 + 100);
          goto LAB_0c883e42;
        }
        if (*(char *)(iVar4 + 0x6c) != '\x03') {
          uVar15 = (uVar14 - uVar15) - 1;
        }
        uVar19 = *(uint *)(iVar4 + 100);
      }
      else {
        if (uVar17 == uVar15) {
          uVar15 = 0x80000000;
        }
        else {
          if ((int)uVar17 < (int)uVar15) {
            uVar15 = uVar15 - 1;
          }
          if (((*(char *)(iVar4 + 0x8c) != '\0') && (*(char *)(iVar4 + 0x6c) != '\x01')) &&
             (*(char *)(iVar4 + 0x6c) != '\x03')) {
            uVar15 = (uVar14 - uVar15) - 1;
          }
        }
        uVar19 = *(uint *)(iVar4 + 100);
        if (uVar17 == uVar19) {
          return;
        }
        cVar3 = *(char *)(iVar4 + 0x8c);
        if ((int)uVar17 < (int)uVar19) {
          uVar19 = uVar19 - 1;
        }
      }
      if ((cVar3 != '\0') && ((*(byte *)(iVar4 + 0x6c) & 0xfd) != 1)) {
        uVar19 = (uVar14 - uVar19) - 1;
      }
LAB_0c883e42:
      if (uVar15 == 0x80000000) {
        return;
      }
      if (uVar19 == 0x80000000) {
        return;
      }
      if (uVar19 < 5) {
        iVar6 = uVar19 + 1;
      }
      else if (((int)uVar19 < (int)(uVar14 - 2)) || ((int)uVar14 <= (int)uVar19)) {
        iVar6 = 5;
      }
      else {
        iVar6 = 7 - (uVar14 - uVar19);
      }
      if (*(char *)(iVar4 + 0x6c) != '\x02') {
        FUN_0c882e24();
        iVar12 = *(int *)(iVar4 + 0x5c);
        if (*(int *)(iVar4 + 0x70) != -1) {
          iVar12 = iVar12 + -1;
        }
        if (uVar15 < 5) {
          iVar12 = uVar15 + 1;
        }
        else if (((int)uVar15 < iVar12 + -2) || (iVar12 <= (int)uVar15)) {
          iVar12 = 5;
        }
        else {
          if (*(char *)(iVar4 + 0x91) == '\x01') {
            iVar13 = 7;
          }
          else {
            iVar13 = 8;
          }
          iVar12 = (iVar13 + -1) - (iVar12 - uVar15);
        }
        FUN_0c882840(iVar4,uVar5,iVar6,iVar12,0,1);
        return;
      }
      FUN_0c8825c8(iVar4,uVar5,iVar6,0,1);
      iVar12 = *(int *)(iVar4 + 0x5c);
      if (*(int *)(iVar4 + 0x70) != -1) {
        iVar12 = iVar12 + -1;
      }
      if (uVar15 < 5) {
        iVar12 = uVar15 + 1;
      }
      else if (((int)uVar15 < iVar12 + -2) || (iVar12 <= (int)uVar15)) {
        iVar12 = 5;
      }
      else {
        if (*(char *)(iVar4 + 0x91) == '\x01') {
          iVar13 = 7;
        }
        else {
          iVar13 = 8;
        }
        iVar12 = (iVar13 + -1) - (iVar12 - uVar15);
      }
      FUN_0c88329c(iVar4,uVar5,iVar6,iVar12,0,1);
      return;
    }
    uStack_15c = *(uint *)(iVar4 + 100);
    if (uVar17 == 0xffffffff) {
      cVar11 = *(char *)(iVar4 + 0x8c);
      if ((cVar11 == '\0') || (*(char *)(iVar4 + 0x6c) == '\x01')) {
        uVar15 = *(uint *)(iVar4 + 0x60);
        goto LAB_0c884612;
      }
      if (*(char *)(iVar4 + 0x6c) != '\x03') {
        uStack_15c = (uVar14 - uStack_15c) - 1;
      }
      uVar15 = *(uint *)(iVar4 + 0x60);
    }
    else {
      if (uVar17 == uStack_15c) {
        uStack_15c = 0x80000000;
      }
      else {
        if ((int)uVar17 < (int)uStack_15c) {
          uStack_15c = uStack_15c - 1;
        }
        if (((*(char *)(iVar4 + 0x8c) != '\0') && (*(char *)(iVar4 + 0x6c) != '\x01')) &&
           (*(char *)(iVar4 + 0x6c) != '\x03')) {
          uStack_15c = (uVar14 - uStack_15c) - 1;
        }
      }
      uVar15 = *(uint *)(iVar4 + 0x60);
      if (uVar17 == uVar15) {
        return;
      }
      cVar11 = *(char *)(iVar4 + 0x8c);
      if ((int)uVar17 < (int)uVar15) {
        uVar15 = uVar15 - 1;
      }
    }
    if ((cVar11 != '\0') && ((*(byte *)(iVar4 + 0x6c) & 0xfd) != 1)) {
      uVar15 = (uVar14 - uVar15) - 1;
    }
LAB_0c884612:
    if (uVar15 == 0x80000000) {
      return;
    }
    if (uStack_15c == 0x80000000) {
      return;
    }
    iVar6 = *(int *)(iVar4 + 0x74);
    if (2 < (int)uVar14) {
      if (uVar15 == 0) {
        if (uVar14 - 1 == uStack_15c) {
          FUN_0c881eb4(iVar4,uVar5,0);
          return;
        }
      }
      else if ((uVar15 == uVar14 - 1) && (uStack_15c == 0)) {
        FUN_0c881eb4(iVar4,uVar5,1);
        return;
      }
    }
    if ((int)uStack_15c < 5) {
      iVar12 = 0;
      do {
        if (cVar3 == '\x01') {
          iVar13 = 7;
        }
        else {
          iVar13 = 8;
        }
        while( true ) {
          if (iVar13 <= iVar12) {
            return;
          }
          iVar18 = iVar12;
          while( true ) {
            iStack_140 = 0;
            iStack_13c = 0;
            iStack_138 = 0;
            iStack_134 = 0;
            iVar12 = iVar18 + 1;
            if ((int)uStack_15c < (int)uVar15) break;
            iStack_164 = iVar18 + -1;
            if (iVar18 != 0) goto LAB_0c884fe4;
            iVar18 = 1;
            if (cVar3 == '\x01') {
              iVar13 = 7;
            }
            else {
              iVar13 = 8;
            }
          }
          iStack_164 = iVar12;
          if (iVar12 < iVar13) break;
          if (cVar3 == '\x01') {
            return;
          }
          iVar13 = 8;
        }
LAB_0c884fe4:
        iVar21 = *(int *)(iVar4 + 0x5c);
        iVar8 = *(int *)(iVar4 + 0x70);
        if (*(char *)(iVar4 + 0x6c) == '\x02') {
          uVar14 = *(uint *)(iVar4 + 0x3c);
          auStack_10c[2] = *(uint *)(iVar4 + 0x34);
          if (iVar8 == -1) {
            if (4 < (int)uVar15) goto LAB_0c8851f8;
LAB_0c8856c0:
            auStack_10c[1] = auStack_10c[2];
            auStack_10c[3] = auStack_10c[2];
            auStack_10c[4] = auStack_10c[2];
            auStack_10c[5] = auStack_10c[2];
            auStack_10c[6] = uVar14;
            auStack_10c[0] = 0;
            uStack_f0 = 0;
            uVar17 = auStack_10c[iVar18];
            uStack_16c = uVar17;
            uStack_168 = uVar17;
          }
          else {
            if ((int)uVar15 < 5) goto LAB_0c8856c0;
            iVar21 = iVar21 + -1;
LAB_0c8851f8:
            iVar24 = iVar21 + -2;
            if (((int)uVar15 < iVar24) || (iVar21 <= (int)uVar15)) {
              auStack_10c[1] = uVar14;
              auStack_10c[3] = auStack_10c[2];
              auStack_10c[4] = auStack_10c[2];
              auStack_10c[5] = auStack_10c[2];
              auStack_10c[6] = uVar14;
              auStack_10c[0] = 0;
              uStack_f0 = 0;
              uStack_168 = auStack_10c[iVar18];
LAB_0c8857d0:
              if (iVar24 <= (int)uVar15) goto LAB_0c88522a;
LAB_0c885232:
              auStack_130[1] = auStack_10c[2];
              auStack_130[2] = auStack_10c[2];
              auStack_130[3] = auStack_10c[2];
              auStack_130[4] = auStack_10c[2];
              uStack_11c = auStack_10c[2];
              auStack_130[0] = 0;
              uStack_114 = 0;
              uStack_118 = uVar14;
              uVar17 = auStack_130[iStack_164];
              uStack_16c = uStack_168 | auStack_130[iStack_164];
              auStack_10c[1] = uStack_118;
            }
            else {
              auStack_10c[1] = uVar14;
              auStack_10c[3] = auStack_10c[2];
              auStack_10c[4] = auStack_10c[2];
              auStack_10c[5] = auStack_10c[2];
              auStack_10c[6] = auStack_10c[2];
              auStack_10c[0] = 0;
              uStack_f0 = 0;
              uStack_168 = auStack_10c[iVar18];
              if (iVar8 == -1) goto LAB_0c8857d0;
LAB_0c88522a:
              if ((int)uStack_15c < iVar24) goto LAB_0c885232;
              uStack_16c = uStack_168;
              uVar17 = uStack_168;
              auStack_10c[1] = uVar14;
            }
          }
          uStack_f0 = 0;
          auStack_10c[0] = 0;
          auStack_10c[3] = auStack_10c[2];
          auStack_10c[4] = auStack_10c[2];
          auStack_10c[5] = auStack_10c[2];
          iVar8 = FUN_0c880fc4((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),iVar4,iVar18,iVar13);
          iVar21 = FUN_0c880fc4(iVar4,iStack_164);
          iVar13 = *(int *)(iVar4 + 0x5c);
          if (*(int *)(iVar4 + 0x70) != -1) {
            iVar13 = iVar13 + -1;
          }
          iVar24 = iVar8;
          if ((4 < (int)uVar15) && (iVar13 = iVar13 + -2, iVar24 = iVar21, iVar13 <= (int)uVar15)) {
            iVar24 = (uint)((int)uStack_15c < iVar13) * iVar21 +
                     (uint)(iVar13 <= (int)uStack_15c) * iVar8;
          }
          uVar23 = CONCAT44(iVar24,iVar21);
          if (uStack_16c != 0) {
            FUN_0c8811d0(iVar8,iVar4,&iStack_140,uStack_168,uVar17,iVar6);
            iStack_164 = *(int *)(iVar4 + 0x5c);
            uStack_178 = *(int *)(iVar4 + 0x70);
            goto LAB_0c885156;
          }
        }
        else {
          uVar14 = *(uint *)(iVar4 + 0x3c);
          auStack_10c[2] = *(uint *)(iVar4 + 0x34);
          if (iVar8 == -1) {
            if (4 < (int)uVar15) goto LAB_0c88500e;
LAB_0c8852ec:
            auStack_10c[1] = auStack_10c[2];
            auStack_10c[3] = auStack_10c[2];
            auStack_10c[4] = auStack_10c[2];
            auStack_10c[5] = auStack_10c[2];
            auStack_10c[6] = uVar14;
            auStack_10c[0] = 0;
            uStack_f0 = 0;
            uStack_174 = auStack_10c[iVar18];
            uStack_170 = uStack_174;
            uStack_168 = uStack_174;
          }
          else {
            if ((int)uVar15 < 5) goto LAB_0c8852ec;
            iVar21 = iVar21 + -1;
LAB_0c88500e:
            iVar13 = iVar21 + -2;
            if (((int)uVar15 < iVar13) || (iVar21 <= (int)uVar15)) {
              auStack_10c[1] = uVar14;
              auStack_10c[3] = auStack_10c[2];
              auStack_10c[4] = auStack_10c[2];
              auStack_10c[5] = auStack_10c[2];
              auStack_10c[6] = uVar14;
              auStack_10c[0] = 0;
              uStack_f0 = 0;
              uStack_168 = auStack_10c[iVar18];
LAB_0c885374:
              if (iVar13 <= (int)uVar15) goto LAB_0c885046;
LAB_0c88504e:
              auStack_130[1] = auStack_10c[2];
              auStack_130[2] = auStack_10c[2];
              auStack_130[3] = auStack_10c[2];
              auStack_130[4] = auStack_10c[2];
              uStack_11c = auStack_10c[2];
              uStack_118 = uVar14;
              auStack_130[0] = 0;
              uStack_114 = 0;
              uStack_170 = auStack_130[iStack_164];
              uStack_174 = uStack_170 | uStack_168;
              auStack_10c[1] = uStack_118;
            }
            else {
              auStack_10c[1] = uVar14;
              auStack_10c[3] = auStack_10c[2];
              auStack_10c[4] = auStack_10c[2];
              auStack_10c[5] = auStack_10c[2];
              auStack_10c[6] = auStack_10c[2];
              auStack_10c[0] = 0;
              uStack_f0 = 0;
              uStack_168 = auStack_10c[iVar18];
              if (iVar8 == -1) goto LAB_0c885374;
LAB_0c885046:
              if ((int)uStack_15c < iVar13) goto LAB_0c88504e;
              uStack_174 = uStack_168;
              uStack_170 = uStack_168;
              auStack_10c[1] = uVar14;
            }
          }
          uStack_f0 = 0;
          auStack_10c[0] = 0;
          auStack_10c[3] = auStack_10c[2];
          auStack_10c[4] = auStack_10c[2];
          auStack_10c[5] = auStack_10c[2];
          FUN_0c880d28(&uStack_158,iVar4,iVar18);
          if (*(char *)(iVar4 + 0x91) == '\x01') {
            uVar9 = 7;
          }
          else {
            uVar9 = 8;
          }
          uVar23 = FUN_0c880d28(auStack_130,iVar4,iStack_164,uVar9);
          uStack_178 = *(int *)(iVar4 + 0x70);
          iStack_164 = *(int *)(iVar4 + 0x5c);
          iVar13 = iStack_164;
          if (uStack_178 != -1) {
            iVar13 = iStack_164 + -1;
          }
          if (((int)uVar15 < 5) ||
             ((iVar13 + -2 <= (int)uVar15 && (iVar13 + -2 <= (int)uStack_15c)))) {
            auStack_130[0] = uStack_158;
            auStack_130[1] = uStack_154;
          }
          auStack_10c[0] = uStack_158;
          auStack_10c[1] = uStack_154;
          auStack_10c[2] = auStack_130[0];
          auStack_10c[3] = auStack_130[1];
          if (uStack_174 != 0) {
            iVar13 = iVar6 * (uStack_170 - uStack_168);
            if (iVar13 < 0) {
              iVar13 = iVar13 + 0x7fff;
            }
            iVar8 = iVar6 * (auStack_130[0] - uStack_158);
            if (iVar8 < 0) {
              iVar8 = iVar8 + 0x7fff;
            }
            iStack_140 = uStack_158 + (iVar8 >> 0xf);
            iVar8 = iVar6 * (auStack_130[1] - uStack_154);
            bVar22 = iVar8 < 0;
            if (bVar22) {
              iVar8 = iVar8 + 0x7f80;
            }
            iVar13 = (int)(uStack_168 + (iVar13 >> 0xf)) / 2;
            if (bVar22) {
              iVar8 = iVar8 + 0x7f;
            }
            iVar8 = uStack_154 + (iVar8 >> 0xf);
            iStack_138 = iVar13 + iStack_140 + -1;
            iStack_140 = iStack_140 - iVar13;
            iStack_13c = iVar8 - iVar13;
            iStack_134 = iVar13 + iVar8 + -1;
LAB_0c885156:
            iVar8 = iStack_138;
            iVar13 = iStack_140;
            uVar9 = FUN_0c8809fc(iVar4,iVar18,uVar15,uStack_15c,iVar6);
            iVar21 = *(int *)(iVar4 + 0x60);
            if (uStack_178 == -1) {
LAB_0c885184:
              if ((*(char *)(iVar4 + 0x8c) != '\0') && ((*(byte *)(iVar4 + 0x6c) & 0xfd) != 1)) {
                iVar21 = (iStack_164 - iVar21) + -1;
              }
              if (iVar21 < 5) goto LAB_0c8851a2;
              if (iStack_164 + -2 <= iVar21) {
                if (*(char *)(iVar4 + 0x91) == '\x01') {
                  iVar21 = 7;
                }
                else {
                  iVar21 = 8;
                }
                iVar18 = (iStack_164 - iVar21) + 1 + iVar18;
                goto LAB_0c8851a4;
              }
              iVar18 = iVar21 + -5 + iVar18;
LAB_0c8851aa:
              if (iStack_164 <= iVar18) {
                iVar18 = -1;
              }
            }
            else {
              iStack_164 = iStack_164 + -1;
              if (uStack_178 != iVar21) {
                if ((int)uStack_178 < iVar21) {
                  iVar21 = iVar21 + -1;
                }
                goto LAB_0c885184;
              }
LAB_0c8851a2:
              iVar18 = iVar18 + -1;
LAB_0c8851a4:
              if (-1 < iVar18) goto LAB_0c8851aa;
              iVar18 = -1;
            }
            uVar23 = CONCAT44(extraout_s1_00,extraout_s0_00);
            if ((iVar13 != iVar8) &&
               (uVar23 = CONCAT44(extraout_s1_00,extraout_s0_00), iStack_13c != iStack_134)) {
              uVar23 = FUN_0c8813dc(iVar4,uVar5,&iStack_140,uVar9,iVar18);
            }
          }
        }
        cVar3 = *(char *)(iVar4 + 0x91);
      } while( true );
    }
    iVar12 = 0;
    do {
      if (cVar3 == '\x01') {
        iVar13 = 7;
      }
      else {
        iVar13 = 8;
      }
      while( true ) {
        if (iVar13 <= iVar12) {
          return;
        }
        iVar18 = iVar12;
        while( true ) {
          iStack_140 = 0;
          iStack_13c = 0;
          iStack_138 = 0;
          iStack_134 = 0;
          iVar12 = iVar18 + 1;
          if ((int)uStack_15c < (int)uVar15) break;
          iStack_164 = iVar18 + -1;
          if (iVar18 != 0) goto LAB_0c884698;
          iVar18 = 1;
          if (cVar3 == '\x01') {
            iVar13 = 7;
          }
          else {
            iVar13 = 8;
          }
        }
        iStack_164 = iVar12;
        if (iVar12 < iVar13) break;
        if (cVar3 == '\x01') {
          return;
        }
        iVar13 = 8;
      }
LAB_0c884698:
      iVar21 = *(int *)(iVar4 + 0x5c);
      iVar8 = *(int *)(iVar4 + 0x70);
      if (*(char *)(iVar4 + 0x6c) == '\x02') {
        if (iVar8 != -1) {
          iVar21 = iVar21 + -1;
        }
        uVar14 = *(uint *)(iVar4 + 0x3c);
        auStack_10c[2] = *(uint *)(iVar4 + 0x34);
        if ((int)uVar15 < 5) {
          auStack_10c[1] = auStack_10c[2];
          auStack_10c[3] = auStack_10c[2];
          auStack_10c[4] = auStack_10c[2];
          auStack_10c[5] = auStack_10c[2];
          auStack_10c[6] = uVar14;
          auStack_10c[0] = 0;
          uStack_f0 = 0;
          uVar17 = auStack_10c[iVar18];
          uStack_16c = uVar17;
          uStack_168 = uVar17;
          if ((int)uVar15 < iVar21 + -2) {
LAB_0c885864:
            auStack_130[3] = *(uint *)(iVar4 + 0x34);
            if (((int)uStack_15c < iVar21 + -2) || (iVar21 <= (int)uStack_15c)) goto LAB_0c885722;
            auStack_130[1] = *(uint *)(iVar4 + 0x3c);
            auStack_130[0] = 0;
            uStack_118 = auStack_130[3];
            uStack_168 = uVar17;
LAB_0c885738:
            auStack_130[0] = 0;
            auStack_130[4] = auStack_130[3];
            auStack_130[2] = auStack_130[3];
            uStack_11c = auStack_130[3];
            uStack_114 = 0;
            uVar17 = auStack_130[iStack_164];
            uStack_16c = uStack_168 | uVar17;
          }
        }
        else {
          iVar24 = iVar21 + -2;
          if (((int)uVar15 < iVar24) || (iVar21 <= (int)uVar15)) {
            auStack_10c[3] = auStack_10c[2];
            auStack_10c[4] = auStack_10c[2];
            auStack_10c[5] = auStack_10c[2];
            auStack_10c[1] = uVar14;
            auStack_10c[6] = uVar14;
            auStack_10c[0] = 0;
            uStack_f0 = 0;
            uVar17 = auStack_10c[iVar18];
            if (iVar8 == -1) goto LAB_0c8859ec;
joined_r0x0c885860:
            if ((int)uVar15 < iVar24) goto LAB_0c885864;
          }
          else {
            auStack_10c[1] = uVar14;
            auStack_10c[3] = auStack_10c[2];
            auStack_10c[4] = auStack_10c[2];
            auStack_10c[5] = auStack_10c[2];
            auStack_10c[6] = auStack_10c[2];
            auStack_10c[0] = 0;
            uStack_f0 = 0;
            uVar17 = auStack_10c[iVar18];
            if (iVar8 == -1) {
LAB_0c8859ec:
              auStack_10c[1] = uVar14;
              goto joined_r0x0c885860;
            }
          }
          uStack_16c = uVar17;
          uStack_168 = uVar17;
          auStack_10c[1] = uVar14;
          if ((int)uStack_15c < iVar24) {
LAB_0c885722:
            auStack_130[0] = 0;
            uStack_118 = *(uint *)(iVar4 + 0x3c);
            auStack_130[1] = uStack_118;
            auStack_130[3] = *(uint *)(iVar4 + 0x34);
            uStack_168 = uVar17;
            goto LAB_0c885738;
          }
        }
        uStack_f0 = 0;
        auStack_10c[0] = 0;
        auStack_10c[3] = auStack_10c[2];
        auStack_10c[4] = auStack_10c[2];
        auStack_10c[5] = auStack_10c[2];
        iVar8 = FUN_0c880fc4((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),iVar4,iVar18,iVar13);
        iVar21 = FUN_0c880fc4(iVar4,iStack_164);
        iVar13 = *(int *)(iVar4 + 0x5c);
        if (*(int *)(iVar4 + 0x70) != -1) {
          iVar13 = iVar13 + -1;
        }
        if ((int)uVar15 < 5) {
          bVar22 = iVar13 + -2 <= (int)uVar15;
          iVar24 = (uint)bVar22 * iVar8 + (uint)!bVar22 * iVar21;
        }
        else {
          iVar13 = iVar13 + -2;
          iVar24 = iVar21;
          if (iVar13 <= (int)uVar15) {
            iVar24 = (uint)((int)uStack_15c < iVar13) * iVar21 +
                     (uint)(iVar13 <= (int)uStack_15c) * iVar8;
          }
        }
        uVar23 = CONCAT44(iVar24,iVar21);
        if (uStack_16c != 0) {
          FUN_0c8811d0(iVar8,iVar4,&iStack_140,uStack_168,uVar17,iVar6);
          iStack_164 = *(int *)(iVar4 + 0x5c);
          uStack_170 = *(int *)(iVar4 + 0x70);
          goto LAB_0c884c32;
        }
      }
      else {
        if (iVar8 != -1) {
          iVar21 = iVar21 + -1;
        }
        uVar14 = *(uint *)(iVar4 + 0x3c);
        auStack_10c[2] = *(uint *)(iVar4 + 0x34);
        if ((int)uVar15 < 5) {
          auStack_10c[1] = auStack_10c[2];
          auStack_10c[3] = auStack_10c[2];
          auStack_10c[4] = auStack_10c[2];
          auStack_10c[5] = auStack_10c[2];
          auStack_10c[6] = uVar14;
          auStack_10c[0] = 0;
          uStack_f0 = 0;
          uStack_168 = auStack_10c[iVar18];
          if ((int)uVar15 < iVar21 + -2) {
LAB_0c8854d8:
            auStack_130[3] = *(uint *)(iVar4 + 0x34);
            if (((int)uStack_15c < iVar21 + -2) || (iVar21 <= (int)uStack_15c)) goto LAB_0c884f26;
            auStack_130[1] = *(uint *)(iVar4 + 0x3c);
            uStack_16c = uStack_168;
            auStack_130[0] = 0;
            uStack_118 = auStack_130[3];
            goto LAB_0c884f3e;
          }
LAB_0c8846f0:
          uStack_178 = uStack_168;
          uStack_16c = uStack_168;
        }
        else {
          iVar13 = iVar21 + -2;
          if (((int)uVar15 < iVar13) || (iVar21 <= (int)uVar15)) {
            auStack_10c[3] = auStack_10c[2];
            auStack_10c[4] = auStack_10c[2];
            auStack_10c[5] = auStack_10c[2];
            auStack_10c[1] = uVar14;
            auStack_10c[6] = uVar14;
            auStack_10c[0] = 0;
            uStack_f0 = 0;
            uStack_168 = auStack_10c[iVar18];
            if (iVar8 == -1) goto LAB_0c88589e;
joined_r0x0c8854d4:
            if ((int)uVar15 < iVar13) goto LAB_0c8854d8;
          }
          else {
            auStack_10c[1] = uVar14;
            auStack_10c[3] = auStack_10c[2];
            auStack_10c[4] = auStack_10c[2];
            auStack_10c[5] = auStack_10c[2];
            auStack_10c[6] = auStack_10c[2];
            auStack_10c[0] = 0;
            uStack_f0 = 0;
            uStack_168 = auStack_10c[iVar18];
            if (iVar8 == -1) {
LAB_0c88589e:
              auStack_10c[1] = uVar14;
              goto joined_r0x0c8854d4;
            }
          }
          auStack_10c[1] = uVar14;
          if (iVar13 <= (int)uStack_15c) goto LAB_0c8846f0;
LAB_0c884f26:
          uStack_16c = uStack_168;
          auStack_130[0] = 0;
          uStack_118 = *(uint *)(iVar4 + 0x3c);
          auStack_130[1] = uStack_118;
          auStack_130[3] = *(uint *)(iVar4 + 0x34);
LAB_0c884f3e:
          auStack_130[0] = 0;
          auStack_130[4] = auStack_130[3];
          auStack_130[2] = auStack_130[3];
          uStack_11c = auStack_130[3];
          uStack_114 = 0;
          uStack_168 = auStack_130[iStack_164];
          uStack_178 = uStack_168 | uStack_16c;
        }
        uStack_f0 = 0;
        auStack_10c[0] = 0;
        auStack_10c[3] = auStack_10c[2];
        auStack_10c[4] = auStack_10c[2];
        auStack_10c[5] = auStack_10c[2];
        FUN_0c880d28(&uStack_158,iVar4,iVar18);
        if (*(char *)(iVar4 + 0x91) == '\x01') {
          uVar9 = 7;
        }
        else {
          uVar9 = 8;
        }
        uVar23 = FUN_0c880d28(auStack_130,iVar4,iStack_164,uVar9);
        uStack_170 = *(int *)(iVar4 + 0x70);
        iStack_164 = *(int *)(iVar4 + 0x5c);
        iVar13 = iStack_164;
        if (uStack_170 != -1) {
          iVar13 = iStack_164 + -1;
        }
        if ((int)uVar15 < 5) {
          if (iVar13 + -2 <= (int)uVar15) {
LAB_0c884740:
            auStack_130[0] = uStack_158;
            auStack_130[1] = uStack_154;
          }
        }
        else if ((iVar13 + -2 <= (int)uVar15) && (iVar13 + -2 <= (int)uStack_15c))
        goto LAB_0c884740;
        auStack_10c[0] = uStack_158;
        auStack_10c[1] = uStack_154;
        auStack_10c[2] = auStack_130[0];
        auStack_10c[3] = auStack_130[1];
        if (uStack_178 != 0) {
          iVar13 = iVar6 * (uStack_168 - uStack_16c);
          if (iVar13 < 0) {
            iVar13 = iVar13 + 0x7fff;
          }
          iVar8 = iVar6 * (auStack_130[0] - uStack_158);
          if (iVar8 < 0) {
            iVar8 = iVar8 + 0x7fff;
          }
          iStack_140 = uStack_158 + (iVar8 >> 0xf);
          iVar8 = iVar6 * (auStack_130[1] - uStack_154);
          bVar22 = iVar8 < 0;
          if (bVar22) {
            iVar8 = iVar8 + 0x7f80;
          }
          iVar13 = (int)(uStack_16c + (iVar13 >> 0xf)) / 2;
          if (bVar22) {
            iVar8 = iVar8 + 0x7f;
          }
          iVar8 = uStack_154 + (iVar8 >> 0xf);
          iStack_138 = iVar13 + iStack_140 + -1;
          iStack_140 = iStack_140 - iVar13;
          iStack_13c = iVar8 - iVar13;
          iStack_134 = iVar13 + iVar8 + -1;
LAB_0c884c32:
          iVar8 = iStack_138;
          iVar13 = iStack_140;
          uVar9 = FUN_0c8809fc(iVar4,iVar18,uVar15,uStack_15c,iVar6);
          iVar21 = *(int *)(iVar4 + 0x60);
          if (uStack_170 == -1) {
LAB_0c884c60:
            if ((*(char *)(iVar4 + 0x8c) != '\0') && ((*(byte *)(iVar4 + 0x6c) & 0xfd) != 1)) {
              iVar21 = (iStack_164 - iVar21) + -1;
            }
            if (iVar21 < 5) goto LAB_0c88543e;
            if (iStack_164 + -2 <= iVar21) {
              if (*(char *)(iVar4 + 0x91) == '\x01') {
                iVar21 = 7;
              }
              else {
                iVar21 = 8;
              }
              iVar18 = (iStack_164 - iVar21) + 1 + iVar18;
              goto LAB_0c885440;
            }
            iVar18 = iVar21 + -5 + iVar18;
LAB_0c884c8c:
            if (iStack_164 <= iVar18) {
              iVar18 = -1;
            }
          }
          else {
            iStack_164 = iStack_164 + -1;
            if (uStack_170 != iVar21) {
              if ((int)uStack_170 < iVar21) {
                iVar21 = iVar21 + -1;
              }
              goto LAB_0c884c60;
            }
LAB_0c88543e:
            iVar18 = iVar18 + -1;
LAB_0c885440:
            if (-1 < iVar18) goto LAB_0c884c8c;
            iVar18 = -1;
          }
          uVar23 = CONCAT44(extraout_s1,extraout_s0);
          if ((iVar13 != iVar8) &&
             (uVar23 = CONCAT44(extraout_s1,extraout_s0), iStack_134 != iStack_13c)) {
            uVar23 = FUN_0c8813dc(iVar4,uVar5,&iStack_140,uVar9,iVar18);
          }
        }
      }
      cVar3 = *(char *)(iVar4 + 0x91);
    } while( true );
  }
  if (cVar1 != '\x02') {
    return;
  }
  if (cVar2 != '\x01') {
    return;
  }
  uVar15 = *(uint *)(iVar4 + 0x60);
  if (uVar17 == 0xffffffff) {
    cVar3 = *(char *)(iVar4 + 0x8c);
    if ((cVar3 == '\0') || (*(char *)(iVar4 + 0x6c) == '\x01')) {
      uVar19 = *(uint *)(iVar4 + 100);
      goto LAB_0c883992;
    }
    if (*(char *)(iVar4 + 0x6c) != '\x03') {
      uVar15 = (uVar14 - uVar15) - 1;
    }
    uVar19 = *(uint *)(iVar4 + 100);
  }
  else {
    if (uVar17 == uVar15) {
      uVar15 = 0x80000000;
    }
    else {
      if ((int)uVar17 < (int)uVar15) {
        uVar15 = uVar15 - 1;
      }
      if (((*(char *)(iVar4 + 0x8c) != '\0') && (*(char *)(iVar4 + 0x6c) != '\x01')) &&
         (*(char *)(iVar4 + 0x6c) != '\x03')) {
        uVar15 = (uVar14 - uVar15) - 1;
      }
    }
    uVar19 = *(uint *)(iVar4 + 100);
    if (uVar17 == uVar19) {
      return;
    }
    cVar3 = *(char *)(iVar4 + 0x8c);
    if ((int)uVar17 < (int)uVar19) {
      uVar19 = uVar19 - 1;
    }
  }
  if ((cVar3 != '\0') && ((*(byte *)(iVar4 + 0x6c) & 0xfd) != 1)) {
    uVar19 = (uVar14 - uVar19) - 1;
  }
LAB_0c883992:
  if (uVar15 == 0x80000000) {
    return;
  }
  if (uVar19 == 0x80000000) {
    return;
  }
  if (uVar15 < 5) {
    iVar6 = uVar15 + 1;
  }
  else if (((int)uVar15 < (int)(uVar14 - 2)) || ((int)uVar14 <= (int)uVar15)) {
    iVar6 = 5;
  }
  else {
    iVar6 = 7 - (uVar14 - uVar15);
  }
  if (*(char *)(iVar4 + 0x6c) != '\x02') {
    FUN_0c882e24();
    iVar12 = *(int *)(iVar4 + 0x5c);
    if (*(int *)(iVar4 + 0x70) != -1) {
      iVar12 = iVar12 + -1;
    }
    if (uVar19 < 5) {
      iVar12 = uVar19 + 1;
    }
    else if (((int)uVar19 < iVar12 + -2) || (iVar12 <= (int)uVar19)) {
      iVar12 = 5;
    }
    else {
      if (*(char *)(iVar4 + 0x91) == '\x01') {
        iVar13 = 7;
      }
      else {
        iVar13 = 8;
      }
      iVar12 = (iVar13 + -1) - (iVar12 - uVar19);
    }
    FUN_0c882840(iVar4,uVar5,iVar6,iVar12,1,1);
    return;
  }
  FUN_0c8825c8(iVar4,uVar5,iVar6,1,1);
  iVar12 = *(int *)(iVar4 + 0x5c);
  if (*(int *)(iVar4 + 0x70) != -1) {
    iVar12 = iVar12 + -1;
  }
  if (uVar19 < 5) {
    iVar12 = uVar19 + 1;
  }
  else if (((int)uVar19 < iVar12 + -2) || (iVar12 <= (int)uVar19)) {
    iVar12 = 5;
  }
  else {
    if (*(char *)(iVar4 + 0x91) == '\x01') {
      iVar13 = 7;
    }
    else {
      iVar13 = 8;
    }
    iVar12 = (iVar13 + -1) - (iVar12 - uVar19);
  }
  FUN_0c88329c(iVar4,uVar5,iVar6,iVar12,1,1);
  return;
code_r0x0c883a50:
  if (cVar1 == '\x01') {
    if (cVar2 == '\x01') {
      uVar15 = *(uint *)(iVar4 + 100);
      if (uVar17 == 0xffffffff) {
        cVar3 = *(char *)(iVar4 + 0x8c);
        if (((cVar3 != '\0') && (*(char *)(iVar4 + 0x6c) != '\x01')) &&
           (*(char *)(iVar4 + 0x6c) != '\x03')) {
LAB_0c884d1c:
          uVar15 = (uVar14 - uVar15) - 1;
          if (uVar17 != 0xffffffff) goto LAB_0c884d26;
        }
        uVar19 = *(uint *)(iVar4 + 0x60);
      }
      else {
        if (uVar17 == uVar15) {
          uVar15 = 0x80000000;
        }
        else {
          cVar3 = *(char *)(iVar4 + 0x8c);
          if ((int)uVar17 < (int)uVar15) {
            uVar15 = uVar15 - 1;
          }
          if (((cVar3 != '\0') && (*(char *)(iVar4 + 0x6c) != '\x01')) &&
             (*(char *)(iVar4 + 0x6c) != '\x03')) goto LAB_0c884d1c;
        }
LAB_0c884d26:
        uVar19 = *(uint *)(iVar4 + 0x60);
        if (uVar17 == uVar19) {
          if (*(char *)(iVar4 + 0x8d) != '\0') {
            return;
          }
          uVar19 = 0x80000000;
          iVar6 = *(int *)(iVar4 + 0x74);
          goto LAB_0c884d6a;
        }
        cVar3 = *(char *)(iVar4 + 0x8c);
        if ((int)uVar17 < (int)uVar19) {
          uVar19 = uVar19 - 1;
        }
      }
      if ((cVar3 != '\0') && ((*(byte *)(iVar4 + 0x6c) & 0xfd) != 1)) {
        uVar19 = (uVar14 - uVar19) - 1;
      }
      iVar6 = *(int *)(iVar4 + 0x74);
      if (*(char *)(iVar4 + 0x8d) != '\0') {
        if (uVar19 == 0x80000000) {
          return;
        }
        if (uVar15 == 0x80000000) {
          return;
        }
      }
LAB_0c884d6a:
      if ((int)uVar14 < 1) {
        return;
      }
      uVar17 = 0;
      iVar12 = iVar6 * 0xbf;
      if (iVar12 < 0) {
        iVar12 = iVar12 + 0x7fff;
      }
      do {
        auStack_10c[0] = 0;
        auStack_10c[1] = 0;
        auStack_10c[2] = 0;
        auStack_10c[3] = 0;
        iVar13 = FUN_0c881b64(iVar4,auStack_10c,uVar17,iVar6);
        if (iVar13 != 0) {
          uVar16 = 0xffU - (iVar12 >> 0xf) & 0xff;
          if ((uVar17 != uVar19) && (uVar16 = (iVar12 >> 0xf) + 0x40U & 0xff, uVar17 != uVar15)) {
            uVar16 = 0x40;
          }
          if ((auStack_10c[0] != auStack_10c[2]) && (auStack_10c[1] != auStack_10c[3])) {
            FUN_0c8813dc(iVar4,uVar5,auStack_10c,uVar16,uVar17);
          }
        }
        uVar17 = uVar17 + 1;
      } while (uVar14 != uVar17);
      return;
    }
    if (cVar2 != '\x02') {
      return;
    }
    uVar15 = *(uint *)(iVar4 + 100);
    if (uVar17 != 0xffffffff) {
      if (uVar17 == uVar15) {
        return;
      }
      if ((int)uVar17 < (int)uVar15) {
        uVar15 = uVar15 - 1;
      }
    }
    if (*(char *)(iVar4 + 0x8c) == '\0') {
LAB_0c883c22:
      if (uVar15 == 0x80000000) {
        return;
      }
      if (*(char *)(iVar4 + 0x6c) == '\x02') {
        FUN_0c8825c8(iVar4,uVar5,uVar15,0,0);
        iVar13 = *(int *)(iVar4 + 0x5c);
        iVar6 = *(int *)(iVar4 + 0x60);
        iVar12 = *(int *)(iVar4 + 0x70);
        if (iVar12 != -1) {
          iVar13 = iVar13 + -1;
          if (iVar12 == iVar6) {
            iVar6 = -0x80000000;
            goto LAB_0c885972;
          }
          if (iVar12 < iVar6) {
            iVar6 = iVar6 + -1;
          }
        }
        if ((*(char *)(iVar4 + 0x8c) != '\0') && ((*(byte *)(iVar4 + 0x6c) & 0xfd) != 1)) {
          iVar6 = (iVar13 - iVar6) + -1;
        }
LAB_0c885972:
        FUN_0c88329c(iVar4,uVar5,uVar15,iVar6,0,0);
        return;
      }
    }
    else {
      if ((*(byte *)(iVar4 + 0x6c) & 0xfd) != 1) {
        uVar15 = (uVar14 - uVar15) - 1;
        goto LAB_0c883c22;
      }
      if (uVar15 == 0x80000000) {
        return;
      }
    }
    FUN_0c882e24(iVar4,uVar5,uVar15,0,0);
    iVar13 = *(int *)(iVar4 + 0x5c);
    iVar6 = *(int *)(iVar4 + 0x60);
    iVar12 = *(int *)(iVar4 + 0x70);
    if (iVar12 != -1) {
      iVar13 = iVar13 + -1;
      if (iVar6 == iVar12) {
        iVar6 = -0x80000000;
        goto LAB_0c883c74;
      }
      if (iVar12 < iVar6) {
        iVar6 = iVar6 + -1;
      }
    }
    if ((*(char *)(iVar4 + 0x8c) != '\0') && ((*(byte *)(iVar4 + 0x6c) & 0xfd) != 1)) {
      iVar6 = (iVar13 - iVar6) + -1;
    }
LAB_0c883c74:
    FUN_0c882840(iVar4,uVar5,uVar15,iVar6,0,0);
    return;
  }
  if (cVar1 != '\x02') {
    return;
  }
  if (cVar2 != '\x01') {
    return;
  }
  uVar15 = *(uint *)(iVar4 + 0x60);
  if (uVar17 != 0xffffffff) {
    if (uVar17 == uVar15) {
      return;
    }
    if ((int)uVar17 < (int)uVar15) {
      uVar15 = uVar15 - 1;
    }
  }
  if (*(char *)(iVar4 + 0x8c) == '\0') {
LAB_0c883a8e:
    if (uVar15 == 0x80000000) {
      return;
    }
    if (*(char *)(iVar4 + 0x6c) == '\x02') {
      FUN_0c8825c8(iVar4,uVar5,uVar15,1,0);
      iVar12 = *(int *)(iVar4 + 0x70);
      iVar13 = *(int *)(iVar4 + 0x5c);
      iVar6 = *(int *)(iVar4 + 100);
      if (iVar12 != -1) {
        iVar13 = iVar13 + -1;
        if (iVar6 == iVar12) {
          iVar6 = -0x80000000;
          goto LAB_0c8858ee;
        }
        if (iVar12 < iVar6) {
          iVar6 = iVar6 + -1;
        }
      }
      if ((*(char *)(iVar4 + 0x8c) != '\0') && ((*(byte *)(iVar4 + 0x6c) & 0xfd) != 1)) {
        iVar6 = (iVar13 - iVar6) + -1;
      }
LAB_0c8858ee:
      FUN_0c88329c(iVar4,uVar5,uVar15,iVar6,1,0);
      return;
    }
  }
  else {
    if ((*(byte *)(iVar4 + 0x6c) & 0xfd) != 1) {
      uVar15 = (uVar14 - uVar15) - 1;
      goto LAB_0c883a8e;
    }
    if (uVar15 == 0x80000000) {
      return;
    }
  }
  FUN_0c882e24(iVar4,uVar5,uVar15,1,0);
  iVar12 = *(int *)(iVar4 + 0x70);
  iVar13 = *(int *)(iVar4 + 0x5c);
  iVar6 = *(int *)(iVar4 + 100);
  if (iVar12 != -1) {
    iVar13 = iVar13 + -1;
    if (iVar6 == iVar12) {
      iVar6 = -0x80000000;
      goto LAB_0c883ae6;
    }
    if (iVar12 < iVar6) {
      iVar6 = iVar6 + -1;
    }
  }
  if ((*(char *)(iVar4 + 0x8c) != '\0') && ((*(byte *)(iVar4 + 0x6c) & 0xfd) != 1)) {
    iVar6 = (iVar13 - iVar6) + -1;
  }
LAB_0c883ae6:
  FUN_0c882840(iVar4,uVar5,uVar15,iVar6,1,0);
  return;
}


