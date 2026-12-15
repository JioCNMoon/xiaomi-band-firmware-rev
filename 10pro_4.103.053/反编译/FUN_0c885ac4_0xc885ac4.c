// FUN_0c885ac4 @ 0xc885ac4  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c885ac4(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  char cVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined4 uVar10;
  byte bVar11;
  char cVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  uint *puVar21;
  int iVar22;
  bool bVar23;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined8 uVar24;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  int iVar25;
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
  int iStack_20;
  int iStack_1c;
  
  iVar7 = func_0x0c595ce0(0x2cdfa5c4);
  if (iVar7 != 1) {
    return;
  }
  iVar7 = func_0x0c596998(param_2);
  iVar8 = func_0x0c5976f0(param_2);
  if (iVar7 == 0x19) {
    iVar7 = func_0x0c5967e0(iVar8,0x20000);
    piVar9 = (int *)func_0x0c596908(param_2);
    if (iVar7 < *piVar9) {
      iVar7 = *piVar9;
    }
    *piVar9 = iVar7;
    iVar7 = func_0x0c596100(iVar8,0,0x12);
    iStack_20 = iVar7;
    iVar13 = func_0x0c596100(iVar8,0,0x13);
    iStack_20 = iVar13;
    iVar14 = func_0x0c596100(iVar8,0,0x10);
    iStack_20 = iVar14;
    iVar8 = func_0x0c596100(iVar8,0,0x11);
    if (iVar13 <= iVar7) {
      iVar7 = iVar13;
    }
    if (iVar14 <= iVar7) {
      iVar7 = iVar14;
    }
    if (iVar8 <= iVar7) {
      iVar7 = iVar8;
    }
    if (-1 < iVar7) {
      return;
    }
    iVar8 = -iVar7;
    if (-iVar7 < *piVar9) {
      iVar8 = *piVar9;
    }
    *piVar9 = iVar8;
    return;
  }
  if (iVar7 != 0x32) {
    if (iVar7 != 0x1b) {
      return;
    }
    iVar7 = func_0x0c5976f0();
    uVar4 = func_0x0c596218(param_2);
    func_0x0c5972e0(iVar7,&iStack_150);
    iVar8 = func_0x0c596100(iVar7,0,0x68);
    aiStack_ec[0] = iVar8;
    aiStack_ec[0] = func_0x0c596100(iVar7,0,0x69);
    iStack_150 = iStack_150 - iVar8;
    iStack_14c = iStack_14c - aiStack_ec[0];
    iStack_148 = iStack_148 + iVar8;
    iStack_144 = iStack_144 + aiStack_ec[0];
    func_0x0c597368(aiStack_ec);
    auStack_10c[0] = func_0x0c596100(iVar7,0,0x35);
    if (auStack_10c[0] != 0) {
      bStack_57 = bStack_57 | 0x20;
    }
    func_0x0c596640(iVar7,0,aiStack_ec);
    uVar24 = func_0x0c595d90(uVar4,aiStack_ec,&iStack_150);
    uVar18 = *(uint *)(iVar7 + 0x70);
    uVar15 = *(uint *)(iVar7 + 0x5c);
    cVar3 = *(char *)(iVar7 + 0x91);
    if (uVar18 != 0xffffffff) {
      uVar15 = uVar15 - 1;
    }
    cVar12 = *(char *)(iVar7 + 0x90);
    if (cVar3 != '\x01') {
      cVar1 = *(char *)(iVar7 + 0x8e);
      cVar2 = *(char *)(iVar7 + 0x8f);
      if (*(int *)(iVar7 + 0x4c) < (int)uVar15) {
        switch(cVar12) {
        case '\x01':
          if (cVar1 != '\x01') {
            if (cVar1 != '\x02') {
              return;
            }
            FUN_0c8822d4(iVar7,uVar4);
            return;
          }
          uVar16 = *(uint *)(iVar7 + 0x60);
          if (uVar18 == 0xffffffff) {
            cVar12 = *(char *)(iVar7 + 0x8c);
          }
          else {
            if (uVar18 == uVar16) {
              return;
            }
            cVar12 = *(char *)(iVar7 + 0x8c);
            if ((int)uVar18 < (int)uVar16) {
              uVar16 = uVar16 - 1;
            }
          }
          if (cVar12 == '\0') {
            if (uVar16 == 0x80000000) {
              return;
            }
            bVar11 = *(byte *)(iVar7 + 0x6c);
          }
          else {
            bVar11 = *(byte *)(iVar7 + 0x6c);
            if ((bVar11 & 0xfd) != 1) {
              uVar16 = (uVar15 - uVar16) - 1;
            }
            if (uVar16 == 0x80000000) {
              return;
            }
          }
          uVar10 = *(undefined4 *)(iVar7 + 0x3c);
          auStack_10c[2] = *(undefined4 *)(iVar7 + 0x34);
          auStack_10c[6] = uVar10;
          auStack_10c[1] = auStack_10c[2];
          if (((4 < (int)uVar16) && (auStack_10c[1] = uVar10, (int)(uVar15 - 2) <= (int)uVar16)) &&
             ((int)uVar16 < (int)uVar15)) {
            auStack_10c[6] = auStack_10c[2];
          }
          iVar8 = 1;
          auStack_10c[3] = auStack_10c[2];
          auStack_10c[4] = auStack_10c[2];
          auStack_10c[5] = auStack_10c[2];
          while( true ) {
            auStack_130[0] = 0;
            auStack_130[1] = 0;
            auStack_130[2] = 0;
            auStack_130[3] = 0;
            uVar15 = auStack_10c[iVar8];
            if (bVar11 == 2) {
              uVar10 = FUN_0c880fc4(iVar7,iVar8);
              FUN_0c8811d0(uVar10,uVar10,iVar7,auStack_130,uVar15,uVar15,0);
            }
            else {
              if (cVar3 == '\x01') {
                uVar10 = 7;
              }
              else {
                uVar10 = 8;
              }
              FUN_0c880d28(&iStack_140,iVar7,iVar8,uVar10);
              iVar13 = (int)uVar15 / 2;
              auStack_130[0] = iStack_140 - iVar13;
              auStack_130[2] = (iStack_140 + iVar13) - 1;
              auStack_130[1] = iStack_13c - iVar13;
              auStack_130[3] = iStack_13c + iVar13 + -1;
            }
            if ((auStack_130[0] != auStack_130[2]) && (auStack_130[1] != auStack_130[3])) {
              uVar10 = FUN_0c8809fc(iVar7,iVar8,uVar16,uVar16,0);
              uVar5 = FUN_0c881cb0(iVar7,iVar8);
              FUN_0c8813dc(iVar7,uVar4,auStack_130,uVar10,uVar5);
            }
            iVar8 = iVar8 + 1;
            if (iVar8 == 7) break;
            bVar11 = *(byte *)(iVar7 + 0x6c);
            cVar3 = *(char *)(iVar7 + 0x91);
          }
          return;
        case '\x02':
          goto code_r0x0c883932;
        case '\x03':
          FUN_0c8822d4(iVar7,uVar4);
          return;
        case '\x04':
          if (cVar1 != '\x01') {
            if (cVar1 != '\x02') {
              return;
            }
            FUN_0c882438(iVar7,uVar4);
            return;
          }
          uVar16 = *(uint *)(iVar7 + 0x60);
          if (uVar18 != 0xffffffff) {
            if (uVar18 == uVar16) {
              return;
            }
            if ((int)uVar18 < (int)uVar16) {
              uVar16 = uVar16 - 1;
            }
          }
          if ((*(char *)(iVar7 + 0x8c) != '\0') && ((*(byte *)(iVar7 + 0x6c) & 0xfd) != 1)) {
            uVar16 = (uVar15 - uVar16) - 1;
          }
          if (uVar16 == 0x80000000) {
            return;
          }
          iVar8 = *(int *)(iVar7 + 0x80);
          uVar10 = *(undefined4 *)(iVar7 + 0x3c);
          auStack_10c[2] = *(undefined4 *)(iVar7 + 0x34);
          if (4 < (int)uVar16) {
            auStack_10c[6] = uVar10;
            if (((int)(uVar15 - 2) <= (int)uVar16) &&
               (auStack_10c[6] = auStack_10c[2], (int)uVar15 <= (int)uVar16)) {
              auStack_10c[6] = uVar10;
            }
            iVar13 = 1;
            auStack_10c[3] = auStack_10c[2];
            auStack_10c[4] = auStack_10c[2];
            auStack_10c[5] = auStack_10c[2];
            auStack_10c[1] = uVar10;
            puVar21 = auStack_10c;
            do {
              auStack_130[0] = 0;
              auStack_130[1] = 0;
              auStack_130[2] = 0;
              auStack_130[3] = 0;
              puVar21 = puVar21 + 1;
              uVar15 = *puVar21;
              if (*(char *)(iVar7 + 0x6c) == '\x02') {
                uVar10 = FUN_0c880fc4(iVar7,iVar13);
                FUN_0c8811d0(uVar10,uVar10,iVar7,auStack_130,uVar15,uVar15,0);
              }
              else {
                if (cVar3 == '\x01') {
                  uVar10 = 7;
                }
                else {
                  uVar10 = 8;
                }
                FUN_0c880d28(&iStack_140,iVar7,iVar13,uVar10);
                iVar14 = (int)uVar15 / 2;
                auStack_130[0] = iStack_140 - iVar14;
                auStack_130[2] = (iStack_140 + iVar14) - 1;
                auStack_130[1] = iStack_13c - iVar14;
                auStack_130[3] = iStack_13c + iVar14 + -1;
              }
              iVar14 = *(int *)(iVar7 + 0x5c);
              if (*(int *)(iVar7 + 0x70) != -1) {
                iVar14 = iVar14 + -1;
              }
              if ((int)uVar16 < iVar14 + -2) {
                if (iVar13 != 5) {
                  iVar14 = -0x40;
                  iStack_160 = 0x40;
                  goto LAB_0c8847bc;
                }
                if ((auStack_130[0] != auStack_130[2]) && (auStack_130[3] != auStack_130[1])) {
                  iVar14 = -0xff;
                  iStack_160 = 0xff;
                  goto LAB_0c8847c8;
                }
                iVar13 = 6;
              }
              else {
                if (*(char *)(iVar7 + 0x91) == '\x01') {
                  iVar19 = 7;
                }
                else {
                  iVar19 = 8;
                }
                if ((iVar19 - iVar13) + -1 == iVar14 - uVar16) {
                  iStack_160 = 0xff;
                  iVar14 = -0xff;
                }
                else {
                  iStack_160 = 0x40;
                  iVar14 = -0x40;
                }
LAB_0c8847bc:
                if ((auStack_130[0] != auStack_130[2]) && (auStack_130[1] != auStack_130[3])) {
LAB_0c8847c8:
                  uVar10 = FUN_0c881cb0(iVar7,iVar13);
                  iVar14 = iVar8 * iVar14;
                  if (iVar14 < 0) {
                    iVar14 = iVar14 + 0x7fff;
                  }
                  FUN_0c8813dc(iVar7,uVar4,auStack_130,iStack_160 + (iVar14 >> 0xf) & 0xff,uVar10);
                }
                iVar13 = iVar13 + 1;
                if (iVar13 == 7) {
                  return;
                }
              }
              cVar3 = *(char *)(iVar7 + 0x91);
            } while( true );
          }
          iVar13 = 1;
          auStack_10c[1] = auStack_10c[2];
          auStack_10c[3] = auStack_10c[2];
          auStack_10c[4] = auStack_10c[2];
          auStack_10c[6] = uVar10;
          auStack_10c[5] = auStack_10c[2];
          puVar21 = auStack_10c;
          do {
            auStack_130[0] = 0;
            auStack_130[1] = 0;
            auStack_130[2] = 0;
            auStack_130[3] = 0;
            puVar21 = puVar21 + 1;
            uVar15 = *puVar21;
            if (*(char *)(iVar7 + 0x6c) == '\x02') {
              uVar10 = FUN_0c880fc4(iVar7,iVar13);
              FUN_0c8811d0(uVar10,uVar10,iVar7,auStack_130,uVar15,uVar15,0);
            }
            else {
              if (cVar3 == '\x01') {
                uVar10 = 7;
              }
              else {
                uVar10 = 8;
              }
              FUN_0c880d28(&iStack_140,iVar7,iVar13,uVar10);
              iVar14 = (int)uVar15 / 2;
              auStack_130[0] = iStack_140 - iVar14;
              auStack_130[2] = (iStack_140 + iVar14) - 1;
              auStack_130[1] = iStack_13c - iVar14;
              auStack_130[3] = iStack_13c + iVar14 + -1;
            }
            if (uVar16 == iVar13 - 1U) {
              if (auStack_130[2] != auStack_130[0]) {
                iVar19 = 0xff;
                iVar14 = -0xff;
                goto LAB_0c884380;
              }
            }
            else {
              if (auStack_130[2] != auStack_130[0]) {
                iVar19 = 0x40;
                iVar14 = -0x40;
LAB_0c884380:
                if (auStack_130[1] != auStack_130[3]) {
                  uVar10 = FUN_0c881cb0(iVar7,iVar13);
                  iVar14 = iVar14 * iVar8;
                  if (iVar14 < 0) {
                    iVar14 = iVar14 + 0x7fff;
                  }
                  FUN_0c8813dc(iVar7,uVar4,auStack_130,iVar19 + (iVar14 >> 0xf) & 0xff,uVar10);
                }
              }
              if (iVar13 == 6) {
                return;
              }
            }
            iVar13 = iVar13 + 1;
            cVar3 = *(char *)(iVar7 + 0x91);
          } while( true );
        default:
          return;
        }
      }
      switch(cVar12) {
      case '\x01':
        if (cVar1 != '\x01') {
          if (cVar1 != '\x02') {
            return;
          }
          FUN_0c8822d4(iVar7,uVar4);
          return;
        }
        uVar16 = *(uint *)(iVar7 + 0x60);
        if (uVar18 != 0xffffffff) {
          if (uVar18 == uVar16) {
            if (*(char *)(iVar7 + 0x8d) != '\0') {
              return;
            }
            goto LAB_0c883d88;
          }
          if ((int)uVar18 < (int)uVar16) {
            uVar16 = uVar16 - 1;
          }
        }
        if ((*(char *)(iVar7 + 0x8c) != '\0') && ((*(byte *)(iVar7 + 0x6c) & 0xfd) != 1)) {
          uVar16 = (uVar15 - uVar16) - 1;
        }
        if ((*(char *)(iVar7 + 0x8d) != '\0') && (uVar16 == 0x80000000)) {
          return;
        }
LAB_0c883d88:
        if ((int)uVar15 < 1) {
          return;
        }
        uVar18 = 0;
        uVar10 = *(undefined4 *)(iVar7 + 0x74);
        do {
          auStack_10c[0] = 0;
          auStack_10c[1] = 0;
          auStack_10c[2] = 0;
          auStack_10c[3] = 0;
          FUN_0c881b64(iVar7,auStack_10c,uVar18,uVar10);
          if ((auStack_10c[0] != auStack_10c[2]) && (auStack_10c[1] != auStack_10c[3])) {
            FUN_0c8813dc(iVar7,uVar4,auStack_10c);
          }
          uVar18 = uVar18 + 1;
        } while (uVar15 != uVar18);
        return;
      case '\x02':
        goto code_r0x0c883a50;
      case '\x03':
        FUN_0c8822d4(iVar7,uVar4);
        return;
      case '\x04':
        if (cVar1 != '\x01') {
          if (cVar1 != '\x02') {
            return;
          }
          FUN_0c882438(iVar7,uVar4);
          return;
        }
        uVar16 = *(uint *)(iVar7 + 0x60);
        if (uVar18 != 0xffffffff) {
          if (uVar18 == uVar16) {
            if (*(char *)(iVar7 + 0x8d) != '\0') {
              return;
            }
            uVar16 = 0x80000000;
            goto LAB_0c883cc0;
          }
          if ((int)uVar18 < (int)uVar16) {
            uVar16 = uVar16 - 1;
          }
        }
        if ((*(char *)(iVar7 + 0x8c) != '\0') && ((*(byte *)(iVar7 + 0x6c) & 0xfd) != 1)) {
          uVar16 = (uVar15 - uVar16) - 1;
        }
        if ((*(char *)(iVar7 + 0x8d) != '\0') && (uVar16 == 0x80000000)) {
          return;
        }
LAB_0c883cc0:
        if ((int)uVar15 < 1) {
          return;
        }
        uVar18 = 0;
        iVar8 = *(int *)(iVar7 + 0x80);
        iVar13 = iVar8 * -0x40;
        if (iVar13 < 0) {
          iVar13 = iVar13 + 0x7fff;
        }
        iVar14 = iVar8 * -0xff;
        if (iVar14 < 0) {
          iVar14 = iVar14 + 0x7fff;
        }
        do {
          auStack_10c[0] = 0;
          auStack_10c[1] = 0;
          auStack_10c[2] = 0;
          auStack_10c[3] = 0;
          FUN_0c881b64(iVar7,auStack_10c,uVar18,iVar8);
          uVar20 = (iVar14 >> 0xf) + 0xff;
          if (uVar18 != uVar16) {
            uVar20 = (iVar13 >> 0xf) + 0x40;
          }
          if ((auStack_10c[0] != auStack_10c[2]) && (auStack_10c[1] != auStack_10c[3])) {
            FUN_0c8813dc(iVar7,uVar4,auStack_10c,uVar20 & 0xff,uVar18);
          }
          uVar18 = uVar18 + 1;
        } while (uVar15 != uVar18);
        return;
      default:
        return;
      }
    }
    if (cVar12 != '\x02') {
      if (cVar12 != '\x04') {
        if (cVar12 != '\x01') {
          return;
        }
        uVar16 = *(uint *)(iVar7 + 0x60);
        if (uVar18 == 0xffffffff) {
          cVar3 = *(char *)(iVar7 + 0x8c);
        }
        else {
          if (uVar18 == uVar16) {
            return;
          }
          cVar3 = *(char *)(iVar7 + 0x8c);
          if ((int)uVar18 < (int)uVar16) {
            uVar16 = uVar16 - 1;
          }
        }
        if ((cVar3 != '\0') && ((*(byte *)(iVar7 + 0x6c) & 0xfd) != 1)) {
          uVar16 = (uVar15 - uVar16) - 1;
        }
        if (uVar16 == 0x80000000) {
          return;
        }
        if ((*(char *)(iVar7 + 0xa4) != '\0') && ((int)uVar15 < 6)) {
          if ((int)uVar15 < 1) {
            return;
          }
          uVar18 = 0;
          do {
            iVar8 = *(int *)(iVar7 + 0x34);
            if (uVar18 == uVar16) {
              uVar10 = 0xff;
            }
            else {
              uVar10 = 0x40;
              iVar8 = *(int *)(iVar7 + 0x38);
            }
            if (0 < iVar8) {
              FUN_0c881a7c(iVar7,uVar4,(2 - uVar16) + uVar18,iVar8,uVar10,uVar18);
            }
            uVar18 = uVar18 + 1;
          } while (uVar15 != uVar18);
          return;
        }
        if ((int)uVar16 < 2) {
          if (uVar16 != 1) goto LAB_0c883b8a;
        }
        else if (0 < *(int *)(iVar7 + 0x3c)) {
          FUN_0c881a7c(iVar7,uVar4,0,*(int *)(iVar7 + 0x3c),0x33,0xffffffff);
        }
        if (0 < *(int *)(iVar7 + 0x38)) {
          FUN_0c881a7c(iVar7,uVar4,1,*(int *)(iVar7 + 0x38),0x40,uVar16 - 1);
        }
LAB_0c883b8a:
        if (0 < *(int *)(iVar7 + 0x34)) {
          FUN_0c881a7c(iVar7,uVar4,2,*(int *)(iVar7 + 0x34),0xff,uVar16);
        }
        if (((int)uVar16 < (int)(uVar15 - 1)) && (0 < *(int *)(iVar7 + 0x38))) {
          FUN_0c881a7c(iVar7,uVar4,3,*(int *)(iVar7 + 0x38),0x40,uVar16 + 1);
        }
        if ((int)(uVar15 - 2) <= (int)uVar16) {
          return;
        }
        if (*(int *)(iVar7 + 0x3c) < 1) {
          return;
        }
        FUN_0c881a7c(iVar7,uVar4,4,*(int *)(iVar7 + 0x3c),0x33,0xffffffff);
        return;
      }
      uVar16 = *(uint *)(iVar7 + 0x60);
      if (uVar18 == 0xffffffff) {
        cVar3 = *(char *)(iVar7 + 0x8c);
      }
      else {
        if (uVar18 == uVar16) {
          return;
        }
        cVar3 = *(char *)(iVar7 + 0x8c);
        if ((int)uVar18 < (int)uVar16) {
          uVar16 = uVar16 - 1;
        }
      }
      if ((cVar3 != '\0') && ((*(byte *)(iVar7 + 0x6c) & 0xfd) != 1)) {
        uVar16 = (uVar15 - uVar16) - 1;
      }
      iVar8 = *(int *)(iVar7 + 0x80);
      if (uVar16 == 0x80000000) {
        return;
      }
      iVar13 = iVar8 * -0x33;
      if (iVar13 < 0) {
        iVar13 = iVar13 + 0x7fff;
      }
      iVar14 = iVar8 * -0x40;
      if (iVar14 < 0) {
        iVar14 = iVar14 + 0x7fff;
      }
      uVar18 = (iVar13 >> 0xf) + 0x33U & 0xff;
      uVar20 = (iVar14 >> 0xf) + 0x40U & 0xff;
      if ((int)uVar16 < 2) {
        if (uVar16 != 1) goto LAB_0c883f88;
      }
      else if ((0 < *(int *)(iVar7 + 0x3c)) && (uVar18 != 0)) {
        FUN_0c881a7c(iVar7,uVar4,0,*(int *)(iVar7 + 0x3c),uVar18,0xffffffff);
      }
      if ((0 < *(int *)(iVar7 + 0x38)) && (uVar20 != 0)) {
        FUN_0c881a7c(iVar7,uVar4,1,*(int *)(iVar7 + 0x38),uVar20,uVar16 - 1);
      }
LAB_0c883f88:
      if (0 < *(int *)(iVar7 + 0x34)) {
        iVar8 = iVar8 * -0xff;
        if (iVar8 < 0) {
          iVar8 = iVar8 + 0x7fff;
        }
        uVar17 = (iVar8 >> 0xf) + 0xffU & 0xff;
        if (uVar17 != 0) {
          FUN_0c881a7c(iVar7,uVar4,2,*(int *)(iVar7 + 0x34),uVar17,uVar16);
        }
      }
      if ((((int)uVar16 < (int)(uVar15 - 1)) && (0 < *(int *)(iVar7 + 0x38))) && (uVar20 != 0)) {
        FUN_0c881a7c(iVar7,uVar4,3,*(int *)(iVar7 + 0x38),uVar20,uVar16 + 1);
      }
      if ((int)(uVar15 - 2) <= (int)uVar16) {
        return;
      }
      if (*(int *)(iVar7 + 0x3c) < 1) {
        return;
      }
      if (uVar18 == 0) {
        return;
      }
      FUN_0c881a7c(iVar7,uVar4,4,*(int *)(iVar7 + 0x3c),uVar18,0xffffffff);
      return;
    }
    uVar16 = *(uint *)(iVar7 + 0x60);
    uVar20 = *(uint *)(iVar7 + 100);
    if (uVar18 == 0xffffffff) {
      if (*(char *)(iVar7 + 0x8c) != '\0') {
        bVar11 = *(byte *)(iVar7 + 0x6c);
        if (bVar11 == 1) {
          uStack_15c = *(int *)(iVar7 + 0x74);
          goto LAB_0c884064;
        }
        if (bVar11 != 3) {
          uVar16 = (uVar15 - uVar16) - 1;
        }
        if (*(char *)(iVar7 + 0x8c) != '\0') {
          uStack_15c = *(int *)(iVar7 + 0x74);
          goto LAB_0c884052;
        }
      }
      uStack_15c = *(int *)(iVar7 + 0x74);
    }
    else {
      if (uVar18 == uVar16) {
        uVar16 = 0x80000000;
      }
      else {
        if ((int)uVar18 < (int)uVar16) {
          uVar16 = uVar16 - 1;
        }
        if (((*(char *)(iVar7 + 0x8c) != '\0') && (*(char *)(iVar7 + 0x6c) != '\x01')) &&
           (*(char *)(iVar7 + 0x6c) != '\x03')) {
          uVar16 = (uVar15 - uVar16) - 1;
        }
      }
      if (uVar18 == uVar20) {
        return;
      }
      uStack_15c = *(int *)(iVar7 + 0x74);
      if ((int)uVar18 < (int)uVar20) {
        uVar20 = uVar20 - 1;
      }
      if (*(char *)(iVar7 + 0x8c) != '\0') {
        bVar11 = *(byte *)(iVar7 + 0x6c);
LAB_0c884052:
        if ((bVar11 & 0xfd) != 1) {
          uVar20 = (uVar15 - uVar20) - 1;
        }
      }
    }
LAB_0c884064:
    if (uVar16 == 0x80000000) {
      return;
    }
    if (uVar20 == 0x80000000) {
      return;
    }
    if (*(char *)(iVar7 + 0xa4) == '\0') {
      if (2 < (int)uVar15) goto LAB_0c884084;
LAB_0c88447a:
      iStack_164 = *(undefined4 *)(iVar7 + 0x34);
      uVar10 = *(undefined4 *)(iVar7 + 0x38);
      iStack_160 = *(int *)(iVar7 + 0x3c);
      if ((int)uVar16 < (int)uVar20) {
        if ((int)uVar16 < 1) {
          iVar8 = uStack_15c * -0xbf;
          if (iVar8 < 0) {
            iVar8 = iVar8 + 0x7fff;
          }
          iVar13 = uVar16 + 2;
          FUN_0c8817ec(iVar7,uVar4,2,1,iStack_164,uVar10,(iVar8 >> 0xf) + 0xffU & 0xff,uVar16,
                       uStack_15c);
          FUN_0c8817ec(iVar7,uVar4,3,2,uVar10,iStack_164,0x40U - (iVar8 >> 0xf) & 0xff,uVar20,
                       uStack_15c);
          if (iVar13 < (int)uVar15) goto LAB_0c88410c;
LAB_0c885572:
          if ((int)(uVar15 - 3) <= (int)uVar16) {
            if (uVar15 - 3 != uVar16) {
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
        iVar8 = uStack_15c * -0x40;
        if (iVar8 < 0) {
          iVar8 = iVar8 + 0x7fff;
        }
        FUN_0c8817ec(iVar7,uVar4,1,0,uVar10,uVar10,(iVar8 >> 0xf) + 0x40U & 0xff,uVar16 - 1,
                     uStack_15c);
        iVar8 = uStack_15c * -0xbf;
        if (iVar8 < 0) {
          iVar8 = iVar8 + 0x7fff;
        }
        FUN_0c8817ec(iVar7,uVar4,2,1,iStack_164,uVar10,(iVar8 >> 0xf) + 0xffU & 0xff,uVar16,
                     uStack_15c);
        FUN_0c8817ec(iVar7,uVar4,3,2,uVar10,iStack_164,0x40U - (iVar8 >> 0xf) & 0xff,uVar20,
                     uStack_15c);
        iVar13 = uVar16 + 2;
        if (iVar13 < (int)uVar15) {
LAB_0c88410c:
          iVar8 = uStack_15c * 0x40;
          if (iVar8 < 0) {
            iVar8 = iVar8 + 0x7fff;
          }
          FUN_0c8817ec(iVar7,uVar4,4,3,0,uVar10,(uint)(iVar8 << 9) >> 0x18,iVar13,uStack_15c);
          if (1 < (int)uVar16) goto LAB_0c88413c;
          if (uVar16 != 1) goto LAB_0c885572;
        }
        else if (uVar16 != 1) goto LAB_0c88413c;
        if (iStack_160 < 1) {
          return;
        }
        iVar8 = uStack_15c * 0x33;
        if (iVar8 < 0) {
          iVar8 = iVar8 + 0x7fff;
        }
        uVar18 = (uint)(iVar8 << 9) >> 0x18;
        if (uVar18 != 0) {
          FUN_0c881a7c(iVar7,uVar4,0,iStack_160,uVar18,0xffffffff);
        }
joined_r0x0c88415e:
        if ((int)(uVar15 - 3) <= (int)uVar16) {
          if (uVar15 - 3 != uVar16) {
            return;
          }
LAB_0c884168:
          iVar8 = (0x8000 - uStack_15c) * 0x33;
          if (iVar8 < 0) {
            iVar8 = iVar8 + 0x7fff;
          }
          uVar15 = (uint)(iVar8 << 9) >> 0x18;
          if (uVar15 == 0) {
            return;
          }
          FUN_0c881a7c(iVar7,uVar4,4,iStack_160,uVar15,0xffffffff);
          return;
        }
LAB_0c88455a:
        FUN_0c881a7c(iVar7,uVar4,4,iStack_160,0x33,0xffffffff);
        return;
      }
      if ((int)uVar16 < (int)(uVar15 - 1)) goto LAB_0c8849c2;
    }
    else {
      if ((int)uVar15 < 6) {
        if ((int)uVar15 < 1) {
          return;
        }
        iVar8 = uStack_15c * 0xbf;
        if (iVar8 < 0) {
          iVar8 = iVar8 + 0x7fff;
        }
        iVar13 = -uVar16;
        do {
          uVar18 = uVar16 + iVar13;
          iVar14 = *(int *)(iVar7 + 0x38);
          if (uVar18 == uVar16) {
            iVar19 = *(int *)(iVar7 + 0x34);
            uVar17 = 0xff - (iVar8 >> 0xf);
LAB_0c884afe:
            uVar17 = uVar17 & 0xff;
            if ((0 < iVar19) && (uVar17 != 0)) {
LAB_0c884ac8:
              FUN_0c8817ec(iVar7,uVar4,iVar13 + 2,((uVar16 + 2) - uVar20) + iVar13,iVar19,iVar14,
                           uVar17,uVar18,uStack_15c);
            }
          }
          else {
            iVar19 = iVar14;
            if (uVar18 == uVar20) {
              iVar14 = *(int *)(iVar7 + 0x34);
              uVar17 = (iVar8 >> 0xf) + 0x40;
              goto LAB_0c884afe;
            }
            if (0 < iVar14) {
              uVar17 = 0x40;
              goto LAB_0c884ac8;
            }
          }
          iVar13 = iVar13 + 1;
          if (uVar15 - uVar16 == iVar13) {
            return;
          }
        } while( true );
      }
LAB_0c884084:
      if (uVar16 != 0) {
        if (uVar16 != uVar15 - 1) goto LAB_0c88447a;
        iStack_160 = *(int *)(iVar7 + 0x3c);
        uVar10 = *(undefined4 *)(iVar7 + 0x38);
        iStack_164 = *(undefined4 *)(iVar7 + 0x34);
        if (uVar20 == 0) {
          iVar8 = uStack_15c * -0xbf;
          if (iVar8 < 0) {
            iVar8 = iVar8 + 0x7fff;
          }
          FUN_0c8817ec(iVar7,uVar4,2,3,iStack_164,uVar10,(iVar8 >> 0xf) + 0xffU & 0xff,uVar16,
                       uStack_15c);
          FUN_0c8817ec(iVar7,uVar4,1,2,uVar10,iStack_164,0x40U - (iVar8 >> 0xf) & 0xff,0,uStack_15c)
          ;
          if ((int)uVar16 < (int)(uVar15 - 2)) {
            if (iStack_160 < 1) {
              return;
            }
            FUN_0c881a7c(iVar7,uVar4,4,iStack_160,0x33,0xffffffff);
          }
          else {
            if (iStack_160 < 1) {
              return;
            }
            iVar8 = uStack_15c * 0x33;
            if (iVar8 < 0) {
              iVar8 = iVar8 + 0x7fff;
            }
            uVar15 = (uint)(iVar8 << 9) >> 0x18;
            if (uVar15 != 0) {
              FUN_0c881a7c(iVar7,uVar4,4,iStack_160,uVar15,0xffffffff);
            }
          }
          iVar8 = (0x8000 - uStack_15c) * 0x33;
          if (iVar8 < 0) {
            iVar8 = iVar8 + 0x7fff;
          }
          uVar15 = (uint)(iVar8 << 9) >> 0x18;
          if (uVar15 == 0) {
            return;
          }
          FUN_0c881a7c(iVar7,uVar4,0,iStack_160,uVar15,0xffffffff);
          return;
        }
        if ((int)uVar20 <= (int)uVar16) goto LAB_0c8849f2;
        iVar8 = uStack_15c * -0x40;
        if (iVar8 < 0) {
          iVar8 = iVar8 + 0x7fff;
        }
        FUN_0c8817ec(iVar7,uVar4,1,0,uVar10,uVar10,(iVar8 >> 0xf) + 0x40U & 0xff,uVar16 - 1,
                     uStack_15c);
        iVar8 = uStack_15c * -0xbf;
        if (iVar8 < 0) {
          iVar8 = iVar8 + 0x7fff;
        }
        FUN_0c8817ec(iVar7,uVar4,2,1,iStack_164,uVar10,(iVar8 >> 0xf) + 0xffU & 0xff,uVar16,
                     uStack_15c);
        FUN_0c8817ec(iVar7,uVar4,3,2,uVar10,iStack_164,0x40U - (iVar8 >> 0xf) & 0xff,uVar20,
                     uStack_15c);
        iVar13 = uVar16 + 2;
        if (iVar13 < (int)uVar15) goto LAB_0c88410c;
LAB_0c88413c:
        if (iStack_160 < 1) {
          return;
        }
        FUN_0c881a7c(iVar7,uVar4,0,iStack_160,0x33,0xffffffff);
        goto joined_r0x0c88415e;
      }
      iStack_164 = *(undefined4 *)(iVar7 + 0x34);
      uVar10 = *(undefined4 *)(iVar7 + 0x38);
      iStack_160 = *(int *)(iVar7 + 0x3c);
      if (0 < (int)uVar20) {
        iVar8 = uStack_15c * -0xbf;
        if (iVar8 < 0) {
          iVar8 = iVar8 + 0x7fff;
        }
        FUN_0c8817ec(iVar7,uVar4,2,1,iStack_164,uVar10,(iVar8 >> 0xf) + 0xffU & 0xff,0,uStack_15c);
        FUN_0c8817ec(iVar7,uVar4,3,2,uVar10,iStack_164,0x40U - (iVar8 >> 0xf) & 0xff,uVar20,
                     uStack_15c);
        if (uVar20 == uVar15 - 1) {
          if (iStack_160 < 1) {
            return;
          }
          iVar8 = uStack_15c * 0x33;
          if (iVar8 < 0) {
            iVar8 = iVar8 + 0x7fff;
          }
          uVar15 = (uint)(iVar8 << 9) >> 0x18;
          if (uVar15 != 0) {
            FUN_0c881a7c(iVar7,uVar4,0,iStack_160,uVar15,0xffffffff);
          }
          iVar8 = (0x8000 - uStack_15c) * 0x33;
          if (iVar8 < 0) {
            iVar8 = iVar8 + 0x7fff;
          }
          uVar15 = (uint)(iVar8 << 9) >> 0x18;
          if (uVar15 == 0) {
            return;
          }
          FUN_0c881a7c(iVar7,uVar4,4,iStack_160,uVar15,0xffffffff);
          return;
        }
        iVar13 = 2;
        goto LAB_0c88410c;
      }
LAB_0c8849c2:
      iVar8 = uStack_15c * -0x40;
      if (iVar8 < 0) {
        iVar8 = iVar8 + 0x7fff;
      }
      FUN_0c8817ec(iVar7,uVar4,3,4,uVar10,uVar10,(iVar8 >> 0xf) + 0x40U & 0xff,uVar16 + 1,uStack_15c
                  );
    }
LAB_0c8849f2:
    iVar8 = uStack_15c * -0xbf;
    if (iVar8 < 0) {
      iVar8 = iVar8 + 0x7fff;
    }
    FUN_0c8817ec(iVar7,uVar4,2,3,iStack_164,uVar10,(iVar8 >> 0xf) + 0xffU & 0xff,uVar16,uStack_15c);
    FUN_0c8817ec(iVar7,uVar4,1,2,uVar10,iStack_164,0x40U - (iVar8 >> 0xf) & 0xff,uVar20,uStack_15c);
    uVar15 = uVar15 - 2;
    if ((int)uVar16 < 2) {
      if ((int)uVar16 < (int)uVar15) {
        if (iStack_160 < 1) {
          return;
        }
        FUN_0c881a7c(iVar7,uVar4,4,iStack_160,0x33,0xffffffff);
        return;
      }
      if (uVar16 != uVar15) {
        return;
      }
      if (iStack_160 < 1) {
        return;
      }
      iVar8 = uStack_15c * 0x33;
      if (iVar8 < 0) {
        iVar8 = iVar8 + 0x7fff;
      }
      uVar15 = (uint)(iVar8 << 9) >> 0x18;
      if (uVar15 == 0) {
        return;
      }
      FUN_0c881a7c(iVar7,uVar4,4,iStack_160,uVar15,0xffffffff);
      return;
    }
    iVar8 = uStack_15c * 0x40;
    if (iVar8 < 0) {
      iVar8 = iVar8 + 0x7fff;
    }
    FUN_0c8817ec(iVar7,uVar4,0,1,0,uVar10,(uint)(iVar8 << 9) >> 0x18,uVar16 - 2,uStack_15c);
    if ((int)uVar16 < (int)uVar15) {
      if (iStack_160 < 1) {
        return;
      }
      uVar15 = 0x33;
LAB_0c8857f2:
      FUN_0c881a7c(iVar7,uVar4,4,iStack_160,uVar15,0xffffffff);
    }
    else {
      if (uVar16 != uVar15) {
        if (uVar16 == 2) {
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
      iVar8 = uStack_15c * 0x33;
      if (iVar8 < 0) {
        iVar8 = iVar8 + 0x7fff;
      }
      uVar15 = (uint)(iVar8 << 9) >> 0x18;
      if (uVar15 != 0) goto LAB_0c8857f2;
    }
    if (uVar16 == 2) {
LAB_0c885802:
      iVar8 = (0x8000 - uStack_15c) * 0x33;
      if (iVar8 < 0) {
        iVar8 = iVar8 + 0x7fff;
      }
      uVar15 = (uint)(iVar8 << 9) >> 0x18;
      if (uVar15 == 0) {
        return;
      }
      FUN_0c881a7c(iVar7,uVar4,0,iStack_160,uVar15,0xffffffff);
      return;
    }
LAB_0c885490:
    FUN_0c881a7c(iVar7,uVar4,0,iStack_160,0x33,0xffffffff);
    return;
  }
  piVar9 = (int *)func_0x0c596908(param_2);
  bVar11 = *(byte *)(iVar8 + 0x6c);
  if (1 < bVar11) {
    if (bVar11 == 2) {
      iStack_1c = 0x1d4;
      iStack_20 = 0x144;
    }
    else if (bVar11 == 3) {
      iStack_1c = 0x118;
      iStack_20 = 0x140;
    }
    else {
      iStack_1c = 0;
      iStack_20 = 0;
    }
    goto LAB_0c885ba2;
  }
  cVar3 = *(char *)(iVar8 + 0x91);
  if (*(char *)(iVar8 + 0x8d) == '\0') {
    iVar7 = 0;
    if (cVar3 == '\x01') {
      iVar7 = 5;
    }
    iVar13 = *(int *)(iVar8 + 0x5c);
    if (cVar3 != '\x01') {
      iVar7 = *(int *)(iVar8 + 0x4c);
    }
    if (*(int *)(iVar8 + 0x70) != -1) {
      iVar13 = iVar13 + -1;
    }
    if (iVar7 <= iVar13) goto LAB_0c885bdc;
  }
  else {
LAB_0c885bdc:
    if (cVar3 == '\x01') {
      iVar13 = 7;
    }
    else {
      iVar13 = 8;
    }
  }
  FUN_0c880b8c(iVar8,iVar13,&iStack_20);
LAB_0c885ba2:
  iVar7 = *piVar9;
  if (*piVar9 < iStack_20) {
    iVar7 = iStack_20;
  }
  iVar8 = piVar9[1];
  if (piVar9[1] < iStack_1c) {
    iVar8 = iStack_1c;
  }
  *piVar9 = iVar7;
  piVar9[1] = iVar8;
  return;
code_r0x0c883932:
  if (cVar1 == '\x01') {
    if (cVar2 != '\x01') {
      if (cVar2 != '\x02') {
        return;
      }
      uVar16 = *(uint *)(iVar7 + 0x60);
      if (uVar18 == 0xffffffff) {
        cVar3 = *(char *)(iVar7 + 0x8c);
        if ((cVar3 == '\0') || (*(char *)(iVar7 + 0x6c) == '\x01')) {
          uVar20 = *(uint *)(iVar7 + 100);
          goto LAB_0c883e42;
        }
        if (*(char *)(iVar7 + 0x6c) != '\x03') {
          uVar16 = (uVar15 - uVar16) - 1;
        }
        uVar20 = *(uint *)(iVar7 + 100);
      }
      else {
        if (uVar18 == uVar16) {
          uVar16 = 0x80000000;
        }
        else {
          if ((int)uVar18 < (int)uVar16) {
            uVar16 = uVar16 - 1;
          }
          if (((*(char *)(iVar7 + 0x8c) != '\0') && (*(char *)(iVar7 + 0x6c) != '\x01')) &&
             (*(char *)(iVar7 + 0x6c) != '\x03')) {
            uVar16 = (uVar15 - uVar16) - 1;
          }
        }
        uVar20 = *(uint *)(iVar7 + 100);
        if (uVar18 == uVar20) {
          return;
        }
        cVar3 = *(char *)(iVar7 + 0x8c);
        if ((int)uVar18 < (int)uVar20) {
          uVar20 = uVar20 - 1;
        }
      }
      if ((cVar3 != '\0') && ((*(byte *)(iVar7 + 0x6c) & 0xfd) != 1)) {
        uVar20 = (uVar15 - uVar20) - 1;
      }
LAB_0c883e42:
      if (uVar16 == 0x80000000) {
        return;
      }
      if (uVar20 == 0x80000000) {
        return;
      }
      if (uVar20 < 5) {
        iVar8 = uVar20 + 1;
      }
      else if (((int)uVar20 < (int)(uVar15 - 2)) || ((int)uVar15 <= (int)uVar20)) {
        iVar8 = 5;
      }
      else {
        iVar8 = 7 - (uVar15 - uVar20);
      }
      if (*(char *)(iVar7 + 0x6c) != '\x02') {
        FUN_0c882e24();
        iVar13 = *(int *)(iVar7 + 0x5c);
        if (*(int *)(iVar7 + 0x70) != -1) {
          iVar13 = iVar13 + -1;
        }
        if (uVar16 < 5) {
          iVar13 = uVar16 + 1;
        }
        else if (((int)uVar16 < iVar13 + -2) || (iVar13 <= (int)uVar16)) {
          iVar13 = 5;
        }
        else {
          if (*(char *)(iVar7 + 0x91) == '\x01') {
            iVar14 = 7;
          }
          else {
            iVar14 = 8;
          }
          iVar13 = (iVar14 + -1) - (iVar13 - uVar16);
        }
        FUN_0c882840(iVar7,uVar4,iVar8,iVar13,0,1);
        return;
      }
      FUN_0c8825c8(iVar7,uVar4,iVar8,0,1);
      iVar13 = *(int *)(iVar7 + 0x5c);
      if (*(int *)(iVar7 + 0x70) != -1) {
        iVar13 = iVar13 + -1;
      }
      if (uVar16 < 5) {
        iVar13 = uVar16 + 1;
      }
      else if (((int)uVar16 < iVar13 + -2) || (iVar13 <= (int)uVar16)) {
        iVar13 = 5;
      }
      else {
        if (*(char *)(iVar7 + 0x91) == '\x01') {
          iVar14 = 7;
        }
        else {
          iVar14 = 8;
        }
        iVar13 = (iVar14 + -1) - (iVar13 - uVar16);
      }
      FUN_0c88329c(iVar7,uVar4,iVar8,iVar13,0,1);
      return;
    }
    uStack_15c = *(uint *)(iVar7 + 100);
    if (uVar18 == 0xffffffff) {
      cVar12 = *(char *)(iVar7 + 0x8c);
      if ((cVar12 == '\0') || (*(char *)(iVar7 + 0x6c) == '\x01')) {
        uVar16 = *(uint *)(iVar7 + 0x60);
        goto LAB_0c884612;
      }
      if (*(char *)(iVar7 + 0x6c) != '\x03') {
        uStack_15c = (uVar15 - uStack_15c) - 1;
      }
      uVar16 = *(uint *)(iVar7 + 0x60);
    }
    else {
      if (uVar18 == uStack_15c) {
        uStack_15c = 0x80000000;
      }
      else {
        if ((int)uVar18 < (int)uStack_15c) {
          uStack_15c = uStack_15c - 1;
        }
        if (((*(char *)(iVar7 + 0x8c) != '\0') && (*(char *)(iVar7 + 0x6c) != '\x01')) &&
           (*(char *)(iVar7 + 0x6c) != '\x03')) {
          uStack_15c = (uVar15 - uStack_15c) - 1;
        }
      }
      uVar16 = *(uint *)(iVar7 + 0x60);
      if (uVar18 == uVar16) {
        return;
      }
      cVar12 = *(char *)(iVar7 + 0x8c);
      if ((int)uVar18 < (int)uVar16) {
        uVar16 = uVar16 - 1;
      }
    }
    if ((cVar12 != '\0') && ((*(byte *)(iVar7 + 0x6c) & 0xfd) != 1)) {
      uVar16 = (uVar15 - uVar16) - 1;
    }
LAB_0c884612:
    if (uVar16 == 0x80000000) {
      return;
    }
    if (uStack_15c == 0x80000000) {
      return;
    }
    iVar8 = *(int *)(iVar7 + 0x74);
    if (2 < (int)uVar15) {
      if (uVar16 == 0) {
        if (uVar15 - 1 == uStack_15c) {
          FUN_0c881eb4(iVar7,uVar4,0);
          return;
        }
      }
      else if ((uVar16 == uVar15 - 1) && (uStack_15c == 0)) {
        FUN_0c881eb4(iVar7,uVar4,1);
        return;
      }
    }
    if ((int)uStack_15c < 5) {
      iVar13 = 0;
      do {
        if (cVar3 == '\x01') {
          iVar14 = 7;
        }
        else {
          iVar14 = 8;
        }
        while( true ) {
          if (iVar14 <= iVar13) {
            return;
          }
          iVar19 = iVar13;
          while( true ) {
            iStack_140 = 0;
            iStack_13c = 0;
            iStack_138 = 0;
            iStack_134 = 0;
            iVar13 = iVar19 + 1;
            if ((int)uStack_15c < (int)uVar16) break;
            iStack_164 = iVar19 + -1;
            if (iVar19 != 0) goto LAB_0c884fe4;
            iVar19 = 1;
            if (cVar3 == '\x01') {
              iVar14 = 7;
            }
            else {
              iVar14 = 8;
            }
          }
          iStack_164 = iVar13;
          if (iVar13 < iVar14) break;
          if (cVar3 == '\x01') {
            return;
          }
          iVar14 = 8;
        }
LAB_0c884fe4:
        iVar22 = *(int *)(iVar7 + 0x5c);
        iVar6 = *(int *)(iVar7 + 0x70);
        if (*(char *)(iVar7 + 0x6c) == '\x02') {
          uVar15 = *(uint *)(iVar7 + 0x3c);
          auStack_10c[2] = *(uint *)(iVar7 + 0x34);
          if (iVar6 == -1) {
            if (4 < (int)uVar16) goto LAB_0c8851f8;
LAB_0c8856c0:
            auStack_10c[1] = auStack_10c[2];
            auStack_10c[3] = auStack_10c[2];
            auStack_10c[4] = auStack_10c[2];
            auStack_10c[5] = auStack_10c[2];
            auStack_10c[6] = uVar15;
            auStack_10c[0] = 0;
            uStack_f0 = 0;
            uVar18 = auStack_10c[iVar19];
            uStack_16c = uVar18;
            uStack_168 = uVar18;
          }
          else {
            if ((int)uVar16 < 5) goto LAB_0c8856c0;
            iVar22 = iVar22 + -1;
LAB_0c8851f8:
            iVar25 = iVar22 + -2;
            if (((int)uVar16 < iVar25) || (iVar22 <= (int)uVar16)) {
              auStack_10c[1] = uVar15;
              auStack_10c[3] = auStack_10c[2];
              auStack_10c[4] = auStack_10c[2];
              auStack_10c[5] = auStack_10c[2];
              auStack_10c[6] = uVar15;
              auStack_10c[0] = 0;
              uStack_f0 = 0;
              uStack_168 = auStack_10c[iVar19];
LAB_0c8857d0:
              if (iVar25 <= (int)uVar16) goto LAB_0c88522a;
LAB_0c885232:
              auStack_130[1] = auStack_10c[2];
              auStack_130[2] = auStack_10c[2];
              auStack_130[3] = auStack_10c[2];
              auStack_130[4] = auStack_10c[2];
              uStack_11c = auStack_10c[2];
              auStack_130[0] = 0;
              uStack_114 = 0;
              uStack_118 = uVar15;
              uVar18 = auStack_130[iStack_164];
              uStack_16c = uStack_168 | auStack_130[iStack_164];
              auStack_10c[1] = uStack_118;
            }
            else {
              auStack_10c[1] = uVar15;
              auStack_10c[3] = auStack_10c[2];
              auStack_10c[4] = auStack_10c[2];
              auStack_10c[5] = auStack_10c[2];
              auStack_10c[6] = auStack_10c[2];
              auStack_10c[0] = 0;
              uStack_f0 = 0;
              uStack_168 = auStack_10c[iVar19];
              if (iVar6 == -1) goto LAB_0c8857d0;
LAB_0c88522a:
              if ((int)uStack_15c < iVar25) goto LAB_0c885232;
              uStack_16c = uStack_168;
              uVar18 = uStack_168;
              auStack_10c[1] = uVar15;
            }
          }
          uStack_f0 = 0;
          auStack_10c[0] = 0;
          auStack_10c[3] = auStack_10c[2];
          auStack_10c[4] = auStack_10c[2];
          auStack_10c[5] = auStack_10c[2];
          iVar6 = FUN_0c880fc4((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),iVar7,iVar19,iVar14);
          iVar22 = FUN_0c880fc4(iVar7,iStack_164);
          iVar14 = *(int *)(iVar7 + 0x5c);
          if (*(int *)(iVar7 + 0x70) != -1) {
            iVar14 = iVar14 + -1;
          }
          iVar25 = iVar6;
          if ((4 < (int)uVar16) && (iVar14 = iVar14 + -2, iVar25 = iVar22, iVar14 <= (int)uVar16)) {
            iVar25 = (uint)((int)uStack_15c < iVar14) * iVar22 +
                     (uint)(iVar14 <= (int)uStack_15c) * iVar6;
          }
          uVar24 = CONCAT44(iVar25,iVar22);
          if (uStack_16c != 0) {
            FUN_0c8811d0(iVar6,iVar7,&iStack_140,uStack_168,uVar18,iVar8);
            iStack_164 = *(int *)(iVar7 + 0x5c);
            uStack_178 = *(int *)(iVar7 + 0x70);
            goto LAB_0c885156;
          }
        }
        else {
          uVar15 = *(uint *)(iVar7 + 0x3c);
          auStack_10c[2] = *(uint *)(iVar7 + 0x34);
          if (iVar6 == -1) {
            if (4 < (int)uVar16) goto LAB_0c88500e;
LAB_0c8852ec:
            auStack_10c[1] = auStack_10c[2];
            auStack_10c[3] = auStack_10c[2];
            auStack_10c[4] = auStack_10c[2];
            auStack_10c[5] = auStack_10c[2];
            auStack_10c[6] = uVar15;
            auStack_10c[0] = 0;
            uStack_f0 = 0;
            uStack_174 = auStack_10c[iVar19];
            uStack_170 = uStack_174;
            uStack_168 = uStack_174;
          }
          else {
            if ((int)uVar16 < 5) goto LAB_0c8852ec;
            iVar22 = iVar22 + -1;
LAB_0c88500e:
            iVar14 = iVar22 + -2;
            if (((int)uVar16 < iVar14) || (iVar22 <= (int)uVar16)) {
              auStack_10c[1] = uVar15;
              auStack_10c[3] = auStack_10c[2];
              auStack_10c[4] = auStack_10c[2];
              auStack_10c[5] = auStack_10c[2];
              auStack_10c[6] = uVar15;
              auStack_10c[0] = 0;
              uStack_f0 = 0;
              uStack_168 = auStack_10c[iVar19];
LAB_0c885374:
              if (iVar14 <= (int)uVar16) goto LAB_0c885046;
LAB_0c88504e:
              auStack_130[1] = auStack_10c[2];
              auStack_130[2] = auStack_10c[2];
              auStack_130[3] = auStack_10c[2];
              auStack_130[4] = auStack_10c[2];
              uStack_11c = auStack_10c[2];
              uStack_118 = uVar15;
              auStack_130[0] = 0;
              uStack_114 = 0;
              uStack_170 = auStack_130[iStack_164];
              uStack_174 = uStack_170 | uStack_168;
              auStack_10c[1] = uStack_118;
            }
            else {
              auStack_10c[1] = uVar15;
              auStack_10c[3] = auStack_10c[2];
              auStack_10c[4] = auStack_10c[2];
              auStack_10c[5] = auStack_10c[2];
              auStack_10c[6] = auStack_10c[2];
              auStack_10c[0] = 0;
              uStack_f0 = 0;
              uStack_168 = auStack_10c[iVar19];
              if (iVar6 == -1) goto LAB_0c885374;
LAB_0c885046:
              if ((int)uStack_15c < iVar14) goto LAB_0c88504e;
              uStack_174 = uStack_168;
              uStack_170 = uStack_168;
              auStack_10c[1] = uVar15;
            }
          }
          uStack_f0 = 0;
          auStack_10c[0] = 0;
          auStack_10c[3] = auStack_10c[2];
          auStack_10c[4] = auStack_10c[2];
          auStack_10c[5] = auStack_10c[2];
          FUN_0c880d28(&uStack_158,iVar7,iVar19);
          if (*(char *)(iVar7 + 0x91) == '\x01') {
            uVar10 = 7;
          }
          else {
            uVar10 = 8;
          }
          uVar24 = FUN_0c880d28(auStack_130,iVar7,iStack_164,uVar10);
          uStack_178 = *(int *)(iVar7 + 0x70);
          iStack_164 = *(int *)(iVar7 + 0x5c);
          iVar14 = iStack_164;
          if (uStack_178 != -1) {
            iVar14 = iStack_164 + -1;
          }
          if (((int)uVar16 < 5) ||
             ((iVar14 + -2 <= (int)uVar16 && (iVar14 + -2 <= (int)uStack_15c)))) {
            auStack_130[0] = uStack_158;
            auStack_130[1] = uStack_154;
          }
          auStack_10c[0] = uStack_158;
          auStack_10c[1] = uStack_154;
          auStack_10c[2] = auStack_130[0];
          auStack_10c[3] = auStack_130[1];
          if (uStack_174 != 0) {
            iVar14 = iVar8 * (uStack_170 - uStack_168);
            if (iVar14 < 0) {
              iVar14 = iVar14 + 0x7fff;
            }
            iVar6 = iVar8 * (auStack_130[0] - uStack_158);
            if (iVar6 < 0) {
              iVar6 = iVar6 + 0x7fff;
            }
            iStack_140 = uStack_158 + (iVar6 >> 0xf);
            iVar6 = iVar8 * (auStack_130[1] - uStack_154);
            bVar23 = iVar6 < 0;
            if (bVar23) {
              iVar6 = iVar6 + 0x7f80;
            }
            iVar14 = (int)(uStack_168 + (iVar14 >> 0xf)) / 2;
            if (bVar23) {
              iVar6 = iVar6 + 0x7f;
            }
            iVar6 = uStack_154 + (iVar6 >> 0xf);
            iStack_138 = iVar14 + iStack_140 + -1;
            iStack_140 = iStack_140 - iVar14;
            iStack_13c = iVar6 - iVar14;
            iStack_134 = iVar14 + iVar6 + -1;
LAB_0c885156:
            iVar6 = iStack_138;
            iVar14 = iStack_140;
            uVar10 = FUN_0c8809fc(iVar7,iVar19,uVar16,uStack_15c,iVar8);
            iVar22 = *(int *)(iVar7 + 0x60);
            if (uStack_178 == -1) {
LAB_0c885184:
              if ((*(char *)(iVar7 + 0x8c) != '\0') && ((*(byte *)(iVar7 + 0x6c) & 0xfd) != 1)) {
                iVar22 = (iStack_164 - iVar22) + -1;
              }
              if (iVar22 < 5) goto LAB_0c8851a2;
              if (iStack_164 + -2 <= iVar22) {
                if (*(char *)(iVar7 + 0x91) == '\x01') {
                  iVar22 = 7;
                }
                else {
                  iVar22 = 8;
                }
                iVar19 = (iStack_164 - iVar22) + 1 + iVar19;
                goto LAB_0c8851a4;
              }
              iVar19 = iVar22 + -5 + iVar19;
LAB_0c8851aa:
              if (iStack_164 <= iVar19) {
                iVar19 = -1;
              }
            }
            else {
              iStack_164 = iStack_164 + -1;
              if (uStack_178 != iVar22) {
                if ((int)uStack_178 < iVar22) {
                  iVar22 = iVar22 + -1;
                }
                goto LAB_0c885184;
              }
LAB_0c8851a2:
              iVar19 = iVar19 + -1;
LAB_0c8851a4:
              if (-1 < iVar19) goto LAB_0c8851aa;
              iVar19 = -1;
            }
            uVar24 = CONCAT44(extraout_s1_00,extraout_s0_00);
            if ((iVar14 != iVar6) &&
               (uVar24 = CONCAT44(extraout_s1_00,extraout_s0_00), iStack_13c != iStack_134)) {
              uVar24 = FUN_0c8813dc(iVar7,uVar4,&iStack_140,uVar10,iVar19);
            }
          }
        }
        cVar3 = *(char *)(iVar7 + 0x91);
      } while( true );
    }
    iVar13 = 0;
    do {
      if (cVar3 == '\x01') {
        iVar14 = 7;
      }
      else {
        iVar14 = 8;
      }
      while( true ) {
        if (iVar14 <= iVar13) {
          return;
        }
        iVar19 = iVar13;
        while( true ) {
          iStack_140 = 0;
          iStack_13c = 0;
          iStack_138 = 0;
          iStack_134 = 0;
          iVar13 = iVar19 + 1;
          if ((int)uStack_15c < (int)uVar16) break;
          iStack_164 = iVar19 + -1;
          if (iVar19 != 0) goto LAB_0c884698;
          iVar19 = 1;
          if (cVar3 == '\x01') {
            iVar14 = 7;
          }
          else {
            iVar14 = 8;
          }
        }
        iStack_164 = iVar13;
        if (iVar13 < iVar14) break;
        if (cVar3 == '\x01') {
          return;
        }
        iVar14 = 8;
      }
LAB_0c884698:
      iVar22 = *(int *)(iVar7 + 0x5c);
      iVar6 = *(int *)(iVar7 + 0x70);
      if (*(char *)(iVar7 + 0x6c) == '\x02') {
        if (iVar6 != -1) {
          iVar22 = iVar22 + -1;
        }
        uVar15 = *(uint *)(iVar7 + 0x3c);
        auStack_10c[2] = *(uint *)(iVar7 + 0x34);
        if ((int)uVar16 < 5) {
          auStack_10c[1] = auStack_10c[2];
          auStack_10c[3] = auStack_10c[2];
          auStack_10c[4] = auStack_10c[2];
          auStack_10c[5] = auStack_10c[2];
          auStack_10c[6] = uVar15;
          auStack_10c[0] = 0;
          uStack_f0 = 0;
          uVar18 = auStack_10c[iVar19];
          uStack_16c = uVar18;
          uStack_168 = uVar18;
          if ((int)uVar16 < iVar22 + -2) {
LAB_0c885864:
            auStack_130[3] = *(uint *)(iVar7 + 0x34);
            if (((int)uStack_15c < iVar22 + -2) || (iVar22 <= (int)uStack_15c)) goto LAB_0c885722;
            auStack_130[1] = *(uint *)(iVar7 + 0x3c);
            auStack_130[0] = 0;
            uStack_118 = auStack_130[3];
            uStack_168 = uVar18;
LAB_0c885738:
            auStack_130[0] = 0;
            auStack_130[4] = auStack_130[3];
            auStack_130[2] = auStack_130[3];
            uStack_11c = auStack_130[3];
            uStack_114 = 0;
            uVar18 = auStack_130[iStack_164];
            uStack_16c = uStack_168 | uVar18;
          }
        }
        else {
          iVar25 = iVar22 + -2;
          if (((int)uVar16 < iVar25) || (iVar22 <= (int)uVar16)) {
            auStack_10c[3] = auStack_10c[2];
            auStack_10c[4] = auStack_10c[2];
            auStack_10c[5] = auStack_10c[2];
            auStack_10c[1] = uVar15;
            auStack_10c[6] = uVar15;
            auStack_10c[0] = 0;
            uStack_f0 = 0;
            uVar18 = auStack_10c[iVar19];
            if (iVar6 == -1) goto LAB_0c8859ec;
joined_r0x0c885860:
            if ((int)uVar16 < iVar25) goto LAB_0c885864;
          }
          else {
            auStack_10c[1] = uVar15;
            auStack_10c[3] = auStack_10c[2];
            auStack_10c[4] = auStack_10c[2];
            auStack_10c[5] = auStack_10c[2];
            auStack_10c[6] = auStack_10c[2];
            auStack_10c[0] = 0;
            uStack_f0 = 0;
            uVar18 = auStack_10c[iVar19];
            if (iVar6 == -1) {
LAB_0c8859ec:
              auStack_10c[1] = uVar15;
              goto joined_r0x0c885860;
            }
          }
          uStack_16c = uVar18;
          uStack_168 = uVar18;
          auStack_10c[1] = uVar15;
          if ((int)uStack_15c < iVar25) {
LAB_0c885722:
            auStack_130[0] = 0;
            uStack_118 = *(uint *)(iVar7 + 0x3c);
            auStack_130[1] = uStack_118;
            auStack_130[3] = *(uint *)(iVar7 + 0x34);
            uStack_168 = uVar18;
            goto LAB_0c885738;
          }
        }
        uStack_f0 = 0;
        auStack_10c[0] = 0;
        auStack_10c[3] = auStack_10c[2];
        auStack_10c[4] = auStack_10c[2];
        auStack_10c[5] = auStack_10c[2];
        iVar6 = FUN_0c880fc4((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),iVar7,iVar19,iVar14);
        iVar22 = FUN_0c880fc4(iVar7,iStack_164);
        iVar14 = *(int *)(iVar7 + 0x5c);
        if (*(int *)(iVar7 + 0x70) != -1) {
          iVar14 = iVar14 + -1;
        }
        if ((int)uVar16 < 5) {
          bVar23 = iVar14 + -2 <= (int)uVar16;
          iVar25 = (uint)bVar23 * iVar6 + (uint)!bVar23 * iVar22;
        }
        else {
          iVar14 = iVar14 + -2;
          iVar25 = iVar22;
          if (iVar14 <= (int)uVar16) {
            iVar25 = (uint)((int)uStack_15c < iVar14) * iVar22 +
                     (uint)(iVar14 <= (int)uStack_15c) * iVar6;
          }
        }
        uVar24 = CONCAT44(iVar25,iVar22);
        if (uStack_16c != 0) {
          FUN_0c8811d0(iVar6,iVar7,&iStack_140,uStack_168,uVar18,iVar8);
          iStack_164 = *(int *)(iVar7 + 0x5c);
          uStack_170 = *(int *)(iVar7 + 0x70);
          goto LAB_0c884c32;
        }
      }
      else {
        if (iVar6 != -1) {
          iVar22 = iVar22 + -1;
        }
        uVar15 = *(uint *)(iVar7 + 0x3c);
        auStack_10c[2] = *(uint *)(iVar7 + 0x34);
        if ((int)uVar16 < 5) {
          auStack_10c[1] = auStack_10c[2];
          auStack_10c[3] = auStack_10c[2];
          auStack_10c[4] = auStack_10c[2];
          auStack_10c[5] = auStack_10c[2];
          auStack_10c[6] = uVar15;
          auStack_10c[0] = 0;
          uStack_f0 = 0;
          uStack_168 = auStack_10c[iVar19];
          if ((int)uVar16 < iVar22 + -2) {
LAB_0c8854d8:
            auStack_130[3] = *(uint *)(iVar7 + 0x34);
            if (((int)uStack_15c < iVar22 + -2) || (iVar22 <= (int)uStack_15c)) goto LAB_0c884f26;
            auStack_130[1] = *(uint *)(iVar7 + 0x3c);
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
          iVar14 = iVar22 + -2;
          if (((int)uVar16 < iVar14) || (iVar22 <= (int)uVar16)) {
            auStack_10c[3] = auStack_10c[2];
            auStack_10c[4] = auStack_10c[2];
            auStack_10c[5] = auStack_10c[2];
            auStack_10c[1] = uVar15;
            auStack_10c[6] = uVar15;
            auStack_10c[0] = 0;
            uStack_f0 = 0;
            uStack_168 = auStack_10c[iVar19];
            if (iVar6 == -1) goto LAB_0c88589e;
joined_r0x0c8854d4:
            if ((int)uVar16 < iVar14) goto LAB_0c8854d8;
          }
          else {
            auStack_10c[1] = uVar15;
            auStack_10c[3] = auStack_10c[2];
            auStack_10c[4] = auStack_10c[2];
            auStack_10c[5] = auStack_10c[2];
            auStack_10c[6] = auStack_10c[2];
            auStack_10c[0] = 0;
            uStack_f0 = 0;
            uStack_168 = auStack_10c[iVar19];
            if (iVar6 == -1) {
LAB_0c88589e:
              auStack_10c[1] = uVar15;
              goto joined_r0x0c8854d4;
            }
          }
          auStack_10c[1] = uVar15;
          if (iVar14 <= (int)uStack_15c) goto LAB_0c8846f0;
LAB_0c884f26:
          uStack_16c = uStack_168;
          auStack_130[0] = 0;
          uStack_118 = *(uint *)(iVar7 + 0x3c);
          auStack_130[1] = uStack_118;
          auStack_130[3] = *(uint *)(iVar7 + 0x34);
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
        FUN_0c880d28(&uStack_158,iVar7,iVar19);
        if (*(char *)(iVar7 + 0x91) == '\x01') {
          uVar10 = 7;
        }
        else {
          uVar10 = 8;
        }
        uVar24 = FUN_0c880d28(auStack_130,iVar7,iStack_164,uVar10);
        uStack_170 = *(int *)(iVar7 + 0x70);
        iStack_164 = *(int *)(iVar7 + 0x5c);
        iVar14 = iStack_164;
        if (uStack_170 != -1) {
          iVar14 = iStack_164 + -1;
        }
        if ((int)uVar16 < 5) {
          if (iVar14 + -2 <= (int)uVar16) {
LAB_0c884740:
            auStack_130[0] = uStack_158;
            auStack_130[1] = uStack_154;
          }
        }
        else if ((iVar14 + -2 <= (int)uVar16) && (iVar14 + -2 <= (int)uStack_15c))
        goto LAB_0c884740;
        auStack_10c[0] = uStack_158;
        auStack_10c[1] = uStack_154;
        auStack_10c[2] = auStack_130[0];
        auStack_10c[3] = auStack_130[1];
        if (uStack_178 != 0) {
          iVar14 = iVar8 * (uStack_168 - uStack_16c);
          if (iVar14 < 0) {
            iVar14 = iVar14 + 0x7fff;
          }
          iVar6 = iVar8 * (auStack_130[0] - uStack_158);
          if (iVar6 < 0) {
            iVar6 = iVar6 + 0x7fff;
          }
          iStack_140 = uStack_158 + (iVar6 >> 0xf);
          iVar6 = iVar8 * (auStack_130[1] - uStack_154);
          bVar23 = iVar6 < 0;
          if (bVar23) {
            iVar6 = iVar6 + 0x7f80;
          }
          iVar14 = (int)(uStack_16c + (iVar14 >> 0xf)) / 2;
          if (bVar23) {
            iVar6 = iVar6 + 0x7f;
          }
          iVar6 = uStack_154 + (iVar6 >> 0xf);
          iStack_138 = iVar14 + iStack_140 + -1;
          iStack_140 = iStack_140 - iVar14;
          iStack_13c = iVar6 - iVar14;
          iStack_134 = iVar14 + iVar6 + -1;
LAB_0c884c32:
          iVar6 = iStack_138;
          iVar14 = iStack_140;
          uVar10 = FUN_0c8809fc(iVar7,iVar19,uVar16,uStack_15c,iVar8);
          iVar22 = *(int *)(iVar7 + 0x60);
          if (uStack_170 == -1) {
LAB_0c884c60:
            if ((*(char *)(iVar7 + 0x8c) != '\0') && ((*(byte *)(iVar7 + 0x6c) & 0xfd) != 1)) {
              iVar22 = (iStack_164 - iVar22) + -1;
            }
            if (iVar22 < 5) goto LAB_0c88543e;
            if (iStack_164 + -2 <= iVar22) {
              if (*(char *)(iVar7 + 0x91) == '\x01') {
                iVar22 = 7;
              }
              else {
                iVar22 = 8;
              }
              iVar19 = (iStack_164 - iVar22) + 1 + iVar19;
              goto LAB_0c885440;
            }
            iVar19 = iVar22 + -5 + iVar19;
LAB_0c884c8c:
            if (iStack_164 <= iVar19) {
              iVar19 = -1;
            }
          }
          else {
            iStack_164 = iStack_164 + -1;
            if (uStack_170 != iVar22) {
              if ((int)uStack_170 < iVar22) {
                iVar22 = iVar22 + -1;
              }
              goto LAB_0c884c60;
            }
LAB_0c88543e:
            iVar19 = iVar19 + -1;
LAB_0c885440:
            if (-1 < iVar19) goto LAB_0c884c8c;
            iVar19 = -1;
          }
          uVar24 = CONCAT44(extraout_s1,extraout_s0);
          if ((iVar14 != iVar6) &&
             (uVar24 = CONCAT44(extraout_s1,extraout_s0), iStack_134 != iStack_13c)) {
            uVar24 = FUN_0c8813dc(iVar7,uVar4,&iStack_140,uVar10,iVar19);
          }
        }
      }
      cVar3 = *(char *)(iVar7 + 0x91);
    } while( true );
  }
  if (cVar1 != '\x02') {
    return;
  }
  if (cVar2 != '\x01') {
    return;
  }
  uVar16 = *(uint *)(iVar7 + 0x60);
  if (uVar18 == 0xffffffff) {
    cVar3 = *(char *)(iVar7 + 0x8c);
    if ((cVar3 == '\0') || (*(char *)(iVar7 + 0x6c) == '\x01')) {
      uVar20 = *(uint *)(iVar7 + 100);
      goto LAB_0c883992;
    }
    if (*(char *)(iVar7 + 0x6c) != '\x03') {
      uVar16 = (uVar15 - uVar16) - 1;
    }
    uVar20 = *(uint *)(iVar7 + 100);
  }
  else {
    if (uVar18 == uVar16) {
      uVar16 = 0x80000000;
    }
    else {
      if ((int)uVar18 < (int)uVar16) {
        uVar16 = uVar16 - 1;
      }
      if (((*(char *)(iVar7 + 0x8c) != '\0') && (*(char *)(iVar7 + 0x6c) != '\x01')) &&
         (*(char *)(iVar7 + 0x6c) != '\x03')) {
        uVar16 = (uVar15 - uVar16) - 1;
      }
    }
    uVar20 = *(uint *)(iVar7 + 100);
    if (uVar18 == uVar20) {
      return;
    }
    cVar3 = *(char *)(iVar7 + 0x8c);
    if ((int)uVar18 < (int)uVar20) {
      uVar20 = uVar20 - 1;
    }
  }
  if ((cVar3 != '\0') && ((*(byte *)(iVar7 + 0x6c) & 0xfd) != 1)) {
    uVar20 = (uVar15 - uVar20) - 1;
  }
LAB_0c883992:
  if (uVar16 == 0x80000000) {
    return;
  }
  if (uVar20 == 0x80000000) {
    return;
  }
  if (uVar16 < 5) {
    iVar8 = uVar16 + 1;
  }
  else if (((int)uVar16 < (int)(uVar15 - 2)) || ((int)uVar15 <= (int)uVar16)) {
    iVar8 = 5;
  }
  else {
    iVar8 = 7 - (uVar15 - uVar16);
  }
  if (*(char *)(iVar7 + 0x6c) != '\x02') {
    FUN_0c882e24();
    iVar13 = *(int *)(iVar7 + 0x5c);
    if (*(int *)(iVar7 + 0x70) != -1) {
      iVar13 = iVar13 + -1;
    }
    if (uVar20 < 5) {
      iVar13 = uVar20 + 1;
    }
    else if (((int)uVar20 < iVar13 + -2) || (iVar13 <= (int)uVar20)) {
      iVar13 = 5;
    }
    else {
      if (*(char *)(iVar7 + 0x91) == '\x01') {
        iVar14 = 7;
      }
      else {
        iVar14 = 8;
      }
      iVar13 = (iVar14 + -1) - (iVar13 - uVar20);
    }
    FUN_0c882840(iVar7,uVar4,iVar8,iVar13,1,1);
    return;
  }
  FUN_0c8825c8(iVar7,uVar4,iVar8,1,1);
  iVar13 = *(int *)(iVar7 + 0x5c);
  if (*(int *)(iVar7 + 0x70) != -1) {
    iVar13 = iVar13 + -1;
  }
  if (uVar20 < 5) {
    iVar13 = uVar20 + 1;
  }
  else if (((int)uVar20 < iVar13 + -2) || (iVar13 <= (int)uVar20)) {
    iVar13 = 5;
  }
  else {
    if (*(char *)(iVar7 + 0x91) == '\x01') {
      iVar14 = 7;
    }
    else {
      iVar14 = 8;
    }
    iVar13 = (iVar14 + -1) - (iVar13 - uVar20);
  }
  FUN_0c88329c(iVar7,uVar4,iVar8,iVar13,1,1);
  return;
code_r0x0c883a50:
  if (cVar1 == '\x01') {
    if (cVar2 == '\x01') {
      uVar16 = *(uint *)(iVar7 + 100);
      if (uVar18 == 0xffffffff) {
        cVar3 = *(char *)(iVar7 + 0x8c);
        if (((cVar3 != '\0') && (*(char *)(iVar7 + 0x6c) != '\x01')) &&
           (*(char *)(iVar7 + 0x6c) != '\x03')) {
LAB_0c884d1c:
          uVar16 = (uVar15 - uVar16) - 1;
          if (uVar18 != 0xffffffff) goto LAB_0c884d26;
        }
        uVar20 = *(uint *)(iVar7 + 0x60);
      }
      else {
        if (uVar18 == uVar16) {
          uVar16 = 0x80000000;
        }
        else {
          cVar3 = *(char *)(iVar7 + 0x8c);
          if ((int)uVar18 < (int)uVar16) {
            uVar16 = uVar16 - 1;
          }
          if (((cVar3 != '\0') && (*(char *)(iVar7 + 0x6c) != '\x01')) &&
             (*(char *)(iVar7 + 0x6c) != '\x03')) goto LAB_0c884d1c;
        }
LAB_0c884d26:
        uVar20 = *(uint *)(iVar7 + 0x60);
        if (uVar18 == uVar20) {
          if (*(char *)(iVar7 + 0x8d) != '\0') {
            return;
          }
          uVar20 = 0x80000000;
          iVar8 = *(int *)(iVar7 + 0x74);
          goto LAB_0c884d6a;
        }
        cVar3 = *(char *)(iVar7 + 0x8c);
        if ((int)uVar18 < (int)uVar20) {
          uVar20 = uVar20 - 1;
        }
      }
      if ((cVar3 != '\0') && ((*(byte *)(iVar7 + 0x6c) & 0xfd) != 1)) {
        uVar20 = (uVar15 - uVar20) - 1;
      }
      iVar8 = *(int *)(iVar7 + 0x74);
      if (*(char *)(iVar7 + 0x8d) != '\0') {
        if (uVar20 == 0x80000000) {
          return;
        }
        if (uVar16 == 0x80000000) {
          return;
        }
      }
LAB_0c884d6a:
      if ((int)uVar15 < 1) {
        return;
      }
      uVar18 = 0;
      iVar13 = iVar8 * 0xbf;
      if (iVar13 < 0) {
        iVar13 = iVar13 + 0x7fff;
      }
      do {
        auStack_10c[0] = 0;
        auStack_10c[1] = 0;
        auStack_10c[2] = 0;
        auStack_10c[3] = 0;
        iVar14 = FUN_0c881b64(iVar7,auStack_10c,uVar18,iVar8);
        if (iVar14 != 0) {
          uVar17 = 0xffU - (iVar13 >> 0xf) & 0xff;
          if ((uVar18 != uVar20) && (uVar17 = (iVar13 >> 0xf) + 0x40U & 0xff, uVar18 != uVar16)) {
            uVar17 = 0x40;
          }
          if ((auStack_10c[0] != auStack_10c[2]) && (auStack_10c[1] != auStack_10c[3])) {
            FUN_0c8813dc(iVar7,uVar4,auStack_10c,uVar17,uVar18);
          }
        }
        uVar18 = uVar18 + 1;
      } while (uVar15 != uVar18);
      return;
    }
    if (cVar2 != '\x02') {
      return;
    }
    uVar16 = *(uint *)(iVar7 + 100);
    if (uVar18 != 0xffffffff) {
      if (uVar18 == uVar16) {
        return;
      }
      if ((int)uVar18 < (int)uVar16) {
        uVar16 = uVar16 - 1;
      }
    }
    if (*(char *)(iVar7 + 0x8c) == '\0') {
LAB_0c883c22:
      if (uVar16 == 0x80000000) {
        return;
      }
      if (*(char *)(iVar7 + 0x6c) == '\x02') {
        FUN_0c8825c8(iVar7,uVar4,uVar16,0,0);
        iVar14 = *(int *)(iVar7 + 0x5c);
        iVar8 = *(int *)(iVar7 + 0x60);
        iVar13 = *(int *)(iVar7 + 0x70);
        if (iVar13 != -1) {
          iVar14 = iVar14 + -1;
          if (iVar13 == iVar8) {
            iVar8 = -0x80000000;
            goto LAB_0c885972;
          }
          if (iVar13 < iVar8) {
            iVar8 = iVar8 + -1;
          }
        }
        if ((*(char *)(iVar7 + 0x8c) != '\0') && ((*(byte *)(iVar7 + 0x6c) & 0xfd) != 1)) {
          iVar8 = (iVar14 - iVar8) + -1;
        }
LAB_0c885972:
        FUN_0c88329c(iVar7,uVar4,uVar16,iVar8,0,0);
        return;
      }
    }
    else {
      if ((*(byte *)(iVar7 + 0x6c) & 0xfd) != 1) {
        uVar16 = (uVar15 - uVar16) - 1;
        goto LAB_0c883c22;
      }
      if (uVar16 == 0x80000000) {
        return;
      }
    }
    FUN_0c882e24(iVar7,uVar4,uVar16,0,0);
    iVar14 = *(int *)(iVar7 + 0x5c);
    iVar8 = *(int *)(iVar7 + 0x60);
    iVar13 = *(int *)(iVar7 + 0x70);
    if (iVar13 != -1) {
      iVar14 = iVar14 + -1;
      if (iVar8 == iVar13) {
        iVar8 = -0x80000000;
        goto LAB_0c883c74;
      }
      if (iVar13 < iVar8) {
        iVar8 = iVar8 + -1;
      }
    }
    if ((*(char *)(iVar7 + 0x8c) != '\0') && ((*(byte *)(iVar7 + 0x6c) & 0xfd) != 1)) {
      iVar8 = (iVar14 - iVar8) + -1;
    }
LAB_0c883c74:
    FUN_0c882840(iVar7,uVar4,uVar16,iVar8,0,0);
    return;
  }
  if (cVar1 != '\x02') {
    return;
  }
  if (cVar2 != '\x01') {
    return;
  }
  uVar16 = *(uint *)(iVar7 + 0x60);
  if (uVar18 != 0xffffffff) {
    if (uVar18 == uVar16) {
      return;
    }
    if ((int)uVar18 < (int)uVar16) {
      uVar16 = uVar16 - 1;
    }
  }
  if (*(char *)(iVar7 + 0x8c) == '\0') {
LAB_0c883a8e:
    if (uVar16 == 0x80000000) {
      return;
    }
    if (*(char *)(iVar7 + 0x6c) == '\x02') {
      FUN_0c8825c8(iVar7,uVar4,uVar16,1,0);
      iVar13 = *(int *)(iVar7 + 0x70);
      iVar14 = *(int *)(iVar7 + 0x5c);
      iVar8 = *(int *)(iVar7 + 100);
      if (iVar13 != -1) {
        iVar14 = iVar14 + -1;
        if (iVar8 == iVar13) {
          iVar8 = -0x80000000;
          goto LAB_0c8858ee;
        }
        if (iVar13 < iVar8) {
          iVar8 = iVar8 + -1;
        }
      }
      if ((*(char *)(iVar7 + 0x8c) != '\0') && ((*(byte *)(iVar7 + 0x6c) & 0xfd) != 1)) {
        iVar8 = (iVar14 - iVar8) + -1;
      }
LAB_0c8858ee:
      FUN_0c88329c(iVar7,uVar4,uVar16,iVar8,1,0);
      return;
    }
  }
  else {
    if ((*(byte *)(iVar7 + 0x6c) & 0xfd) != 1) {
      uVar16 = (uVar15 - uVar16) - 1;
      goto LAB_0c883a8e;
    }
    if (uVar16 == 0x80000000) {
      return;
    }
  }
  FUN_0c882e24(iVar7,uVar4,uVar16,1,0);
  iVar13 = *(int *)(iVar7 + 0x70);
  iVar14 = *(int *)(iVar7 + 0x5c);
  iVar8 = *(int *)(iVar7 + 100);
  if (iVar13 != -1) {
    iVar14 = iVar14 + -1;
    if (iVar8 == iVar13) {
      iVar8 = -0x80000000;
      goto LAB_0c883ae6;
    }
    if (iVar13 < iVar8) {
      iVar8 = iVar8 + -1;
    }
  }
  if ((*(char *)(iVar7 + 0x8c) != '\0') && ((*(byte *)(iVar7 + 0x6c) & 0xfd) != 1)) {
    iVar8 = (iVar14 - iVar8) + -1;
  }
LAB_0c883ae6:
  FUN_0c882840(iVar7,uVar4,uVar16,iVar8,1,0);
  return;
}


