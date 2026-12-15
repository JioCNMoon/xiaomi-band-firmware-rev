// FUN_0c190710 @ 0xc190710  (thumb)

void FUN_0c190710(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  char *pcVar10;
  byte bVar11;
  byte *pbVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  byte *pbVar18;
  bool bVar19;
  undefined8 uVar20;
  int iStack_9c;
  int aiStack_98 [6];
  undefined4 uStack_80;
  undefined4 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  byte abStack_51 [29];
  undefined4 uStack_34;
  byte abStack_30 [24];
  
  iVar3 = func_0x0c195bfc(0x2cd87c2c);
  if (iVar3 != 1) {
    return;
  }
  iVar3 = func_0x0c195dac(param_2);
  iVar4 = func_0x0c19615c(param_2);
  if (iVar3 == 8) {
    FUN_0c1675f4();
    iVar3 = FUN_0c167678();
    if (iVar3 == 4) {
      FUN_0c13d798(iVar4);
      iVar3 = FUN_0c13c6b0();
      if (iVar3 != 0) {
        uVar9 = *(byte *)(iVar4 + 0x94) & 0xf;
        if ((*(byte *)(iVar4 + 0x94) & 0xf) == 0 || uVar9 == 1) {
          return;
        }
        uVar13 = *(uint *)(iVar4 + 0x90);
        iVar3 = (int)uVar13 >> 0x1f;
        if ((*(byte *)(iVar4 + 0x95) & 6) == 4) {
          if ((int)uVar13 < 2) {
            iVar3 = FUN_0c176320(10,0,uVar9 - 2);
            uVar9 = (int)*(uint *)(iVar4 + 0x8c) >> 0x1f;
            iVar5 = (*(uint *)(iVar4 + 0x8c) ^ uVar9) - uVar9;
            if (iVar5 < *(int *)(iVar4 + 0x88)) {
              iVar5 = *(int *)(iVar4 + 0x88);
            }
            if (iVar5 + iVar3 * -10 < 0 == SBORROW4(iVar5,iVar3 * 10)) {
              iVar3 = iVar3 * 10;
            }
          }
          else {
            iVar3 = (int)uVar13 / 10;
            if ((int)uVar13 / 10 < 1) {
              iVar3 = 1;
            }
          }
          goto LAB_0c190808;
        }
        uVar20 = FUN_0c176320(10,0,uVar9 - 1);
        iVar5 = (int)((ulonglong)uVar20 >> 0x20);
        bVar19 = uVar13 < (uint)uVar20;
        if ((int)((iVar3 - iVar5) - (uint)bVar19) < 0 !=
            (SBORROW4(iVar3,iVar5) != SBORROW4(iVar3 - iVar5,(uint)bVar19))) {
          iVar5 = *(int *)(iVar4 + 0x88);
          iVar3 = *(int *)(iVar4 + 0x8c);
          iVar16 = *(int *)(iVar4 + 0x90);
          if (iVar3 < 0) {
            iVar3 = -iVar3;
          }
          goto LAB_0c19082a;
        }
        *(undefined4 *)(iVar4 + 0x90) = 1;
        goto FUN_0c190160;
      }
    }
    iVar3 = FUN_0c193344(iVar4);
    uVar9 = FUN_0c17a228();
    uVar13 = *(uint *)(iVar4 + 0x5c);
    if (*(char *)(iVar3 + uVar13) == '.') {
      FUN_0c193418(iVar4);
      uVar13 = *(uint *)(iVar4 + 0x5c);
      iVar3 = *(int *)(iVar4 + 0x8c);
    }
    else if (uVar9 == uVar13) {
      FUN_0c19296c(iVar4,uVar13 - 1);
      uVar13 = *(uint *)(iVar4 + 0x5c);
      iVar3 = *(int *)(iVar4 + 0x8c);
    }
    else {
      iVar3 = *(int *)(iVar4 + 0x8c);
      if (uVar13 == 0) {
        if (-1 < iVar3) {
          iVar5 = (*(byte *)(iVar4 + 0x94) & 0xf) - 1;
          goto LAB_0c1907a8;
        }
        FUN_0c19296c(iVar4,1);
        uVar13 = *(uint *)(iVar4 + 0x5c);
        iVar3 = *(int *)(iVar4 + 0x8c);
      }
    }
    bVar11 = *(byte *)(iVar4 + 0x94);
    if ((bVar11 >> 4 < uVar13) && (0xf < bVar11)) {
      uVar13 = uVar13 - 1;
    }
    iVar5 = ((bVar11 & 0xf) - 1) - uVar13;
    if (iVar3 < 0) {
      iVar5 = iVar5 + 1;
    }
LAB_0c1907a8:
    iVar16 = 1;
    iVar3 = 0;
    if (iVar5 != 0) {
      do {
        iVar3 = iVar3 + 1;
        iVar16 = iVar16 * 10;
      } while (iVar3 != iVar5);
    }
    *(int *)(iVar4 + 0x90) = iVar16;
    return;
  }
  if (iVar3 != 0x10) {
    return;
  }
  FUN_0c1675f4();
  iVar5 = FUN_0c167678();
  piVar6 = (int *)func_0x0c195b5c(param_2);
  iStack_9c = *piVar6;
  switch(iStack_9c) {
  case 0x11:
    iVar5 = *(int *)(iVar4 + 0x84);
    iVar3 = *(int *)(iVar4 + 0x88);
    iVar7 = *(int *)(iVar4 + 0x90) + iVar5;
    if ((iVar5 < 0) && (0 < iVar7)) {
      iVar7 = -iVar5;
      if (iVar3 + iVar5 < 0 == SBORROW4(iVar3,-iVar5)) goto LAB_0c190886;
    }
    else if (iVar7 <= iVar3) break;
    iVar7 = iVar3;
    if ((int)((uint)*(byte *)(iVar4 + 0x95) << 0x1f) < 0) {
      if (iVar5 != iVar3) goto LAB_0c190886;
      iVar7 = *(int *)(iVar4 + 0x8c);
    }
    break;
  case 0x12:
    iVar5 = *(int *)(iVar4 + 0x84);
    iVar3 = *(int *)(iVar4 + 0x8c);
    iVar7 = iVar5 - *(int *)(iVar4 + 0x90);
    if ((iVar5 < 1) || (-1 < iVar7)) {
      if (iVar3 <= iVar7) break;
    }
    else {
      iVar7 = -iVar5;
      if (iVar3 == iVar7 || iVar3 + iVar5 < 0 != SBORROW4(iVar3,iVar7)) goto LAB_0c190886;
    }
    iVar7 = iVar3;
    if ((int)((uint)*(byte *)(iVar4 + 0x95) << 0x1f) < 0) {
      if (iVar5 != iVar3) goto LAB_0c190886;
      iVar7 = *(int *)(iVar4 + 0x88);
    }
    break;
  case 0x13:
    iVar3 = *(int *)(iVar4 + 0x90);
    if (iVar5 != 4) {
      iVar3 = iVar3 / 10;
      if (iVar3 < 1) {
        iVar3 = 1;
      }
LAB_0c190808:
      *(int *)(iVar4 + 0x90) = iVar3;
      goto FUN_0c190160;
    }
    iVar16 = *(int *)(iVar4 + 0x84);
    iVar5 = iVar16;
    if ((iVar16 < 0) && (0 < iVar16 + iVar3)) {
      iVar5 = -(iVar16 + iVar3);
    }
    iVar7 = *(int *)(iVar4 + 0x88);
    iVar14 = iVar5 + iVar3;
    if ((iVar7 < iVar5 + iVar3) &&
       (iVar14 = iVar7, (int)((uint)*(byte *)(iVar4 + 0x95) << 0x1f) < 0)) {
      if (iVar16 != iVar7) goto LAB_0c190886;
      iVar14 = *(int *)(iVar4 + 0x8c);
    }
    iVar7 = iVar14;
    if (iVar16 == iVar14) {
      return;
    }
    goto LAB_0c190886;
  case 0x14:
    iVar3 = *(int *)(iVar4 + 0x8c);
    iVar16 = *(int *)(iVar4 + 0x90);
    if (iVar5 != 4) {
      iVar5 = *(int *)(iVar4 + 0x88);
      if (iVar3 < 0) {
        iVar3 = -iVar3;
      }
LAB_0c19082a:
      if (iVar3 < iVar5) {
        iVar3 = iVar5;
      }
      if (iVar3 + iVar16 * -10 < 0 == SBORROW4(iVar3,iVar16 * 10)) {
        *(int *)(iVar4 + 0x90) = iVar16 * 10;
      }
      goto FUN_0c190160;
    }
    iVar7 = *(int *)(iVar4 + 0x84);
    iVar5 = iVar7;
    if ((0 < iVar7) && (iVar7 < iVar16)) {
      iVar5 = iVar16 - iVar7;
    }
    iVar14 = iVar5 - iVar16;
    if ((iVar5 - iVar16 < iVar3) &&
       (iVar14 = iVar3, (int)((uint)*(byte *)(iVar4 + 0x95) << 0x1f) < 0)) {
      if (iVar7 == iVar3) {
        iVar14 = *(int *)(iVar4 + 0x88);
        goto LAB_0c1909c0;
      }
    }
    else {
LAB_0c1909c0:
      iVar3 = iVar14;
      if (iVar7 == iVar14) {
        return;
      }
    }
    *(int *)(iVar4 + 0x84) = iVar3;
    goto FUN_0c190160;
  default:
    if ((int)((uint)*(byte *)(iVar4 + 0x80) << 0x1c) < 0) {
      if (iStack_9c == 10) {
        return;
      }
      if (iStack_9c == 0xd) {
        return;
      }
    }
    aiStack_98[1] = 0;
    pcRam20101548 = (char *)0x0;
    aiStack_98[0] = iStack_9c;
    func_0x0c196174(iVar4,0x22,aiStack_98);
    if (pcRam20101548 != (char *)0x0) {
      if (*pcRam20101548 == '\0') {
        return;
      }
      iVar3 = FUN_0c17a280(pcRam20101548,aiStack_98);
      if (iVar3 != 0) {
        FUN_0c192b6c(iVar4,pcRam20101548);
        return;
      }
    }
    pcVar2 = pcRam2cd86af0;
    iVar3 = (*pcRam2cd86af0)(&iStack_9c,0);
    pcVar1 = pcRam2cd86ae0;
    if (*(int *)(iVar4 + 0x50) != 0) {
      if ((int)((uint)*(byte *)(iVar4 + 0x80) << 0x1d) < 0) {
        uVar8 = *(undefined4 *)(iVar4 + 0x44);
      }
      else {
        uVar8 = FUN_0c188b00(*(undefined4 *)(iVar4 + 0x34));
      }
      uVar9 = (*pcVar1)(uVar8);
      if (*(uint *)(iVar4 + 0x50) <= uVar9) {
        return;
      }
    }
    pcVar10 = *(char **)(iVar4 + 0x4c);
    if ((pcVar10 != (char *)0x0) && (*pcVar10 != '\0')) {
      aiStack_98[2] = 0;
      while( true ) {
        if (pcVar10[aiStack_98[2]] == '\0') {
          return;
        }
        iVar5 = (*pcVar2)(pcVar10,aiStack_98 + 2);
        if (iVar3 == iVar5) break;
        pcVar10 = *(char **)(iVar4 + 0x4c);
      }
    }
    if ((int)((uint)*(byte *)(iVar4 + 0x80) << 0x1d) < 0) {
      FUN_0c192750(iVar4);
    }
    uVar8 = *(undefined4 *)(iVar4 + 0x34);
    if (*(int *)(iVar4 + 0x38) != 0) {
      pcVar10 = (char *)FUN_0c188b00(uVar8);
      if (*pcVar10 == '\0') {
        FUN_0c13fc14(iVar4);
      }
      uVar8 = *(undefined4 *)(iVar4 + 0x34);
    }
    FUN_0c18a25c(uVar8,*(undefined4 *)(iVar4 + 0x5c),aiStack_98);
    iVar3 = FUN_0c18a228(*(undefined4 *)(iVar4 + 0x34));
    if ((iVar3 != 0xffff) || (iVar3 = FUN_0c18a238(*(undefined4 *)(iVar4 + 0x34)), iVar3 != 0xffff))
    {
      FUN_0c188ae0(*(undefined4 *)(iVar4 + 0x34),0xffff);
      FUN_0c188af0(*(undefined4 *)(iVar4 + 0x34),0xffff);
    }
    if ((int)((uint)*(byte *)(iVar4 + 0x80) << 0x1d) < 0) {
      iVar3 = FUN_0c17a228(*(undefined4 *)(iVar4 + 0x44));
      iVar5 = FUN_0c17a228(aiStack_98);
      iVar3 = FUN_0c17a358(*(undefined4 *)(iVar4 + 0x44),iVar5 + iVar3 + 1);
      *(int *)(iVar4 + 0x44) = iVar3;
      if (iVar3 == 0) {
        return;
      }
      FUN_0c178580(iVar3,*(undefined4 *)(iVar4 + 0x5c),aiStack_98);
      if (*(int *)(iVar4 + 0x54) == 0) {
        if ((int)((uint)*(byte *)(iVar4 + 0x80) << 0x1d) < 0) {
          FUN_0c192750(iVar4);
        }
      }
      else {
        FUN_0c1723e0(aiStack_98 + 2);
        aiStack_98[3] = 0x1c07dfc9;
        uStack_68 = 0;
        uStack_5c = *(undefined4 *)(iVar4 + 0x54);
        uStack_70 = 0x1c05e7a9;
        uStack_64 = 0xcf000000;
        uStack_60 = 0x3f800000;
        uStack_80 = 0x1c07e559;
        aiStack_98[2] = iVar4;
        FUN_0c172428(aiStack_98 + 2);
      }
    }
    FUN_0c19296c(iVar4,*(int *)(iVar4 + 0x5c) + 1);
    func_0x0c196174(iVar4,0x21,0);
    return;
  }
  if (iVar5 == iVar7) {
    return;
  }
LAB_0c190886:
  *(int *)(iVar4 + 0x84) = iVar7;
FUN_0c190160:
  iVar16 = 0;
  iVar5 = *(int *)(iVar4 + 0x8c);
  uStack_34 = 0;
  abStack_30[0] = 0;
  abStack_30[1] = 0;
  abStack_30[2] = 0;
  abStack_30[3] = 0;
  abStack_30[4] = 0;
  abStack_30[5] = 0;
  abStack_30[6] = 0;
  abStack_30[7] = 0;
  abStack_30[8] = 0;
  abStack_30[9] = 0;
  abStack_30[10] = 0;
  abStack_30[0xb] = 0;
  iVar3 = *(int *)(iVar4 + 0x84);
  abStack_30[0xc] = 0;
  abStack_30[0xd] = 0;
  if (iVar5 < 0) {
    if (iVar3 < 0) {
      iVar5 = 0x2d;
    }
    bVar11 = (byte)iVar5;
    if (iVar3 >= 0) {
      bVar11 = 0x2b;
    }
    pbVar18 = (byte *)((int)&uStack_34 + 1);
    uStack_34 = (uint)bVar11;
  }
  else {
    iVar16 = 1;
    pbVar18 = (byte *)&uStack_34;
  }
  if (iVar3 < 0) {
    iVar3 = -iVar3;
  }
  FUN_0c17a1b4(abStack_51 + 0xd,0xe,0x2ccb3144,iVar3);
  iVar3 = FUN_0c17a228(abStack_51 + 0xd);
  bVar11 = *(byte *)(iVar4 + 0x94);
  uVar9 = (uint)bVar11;
  uVar13 = uVar9 & 0xf;
  iVar5 = uVar13 - iVar3;
  if (iVar5 != 0) {
    if ((-1 < iVar3) && (abStack_51[uVar13 + 0xd] = abStack_51[iVar3 + 0xd], iVar3 != 0)) {
      iVar7 = iVar5 + -0x20;
      abStack_51[iVar3 + iVar7 + 0x2c] = abStack_51[iVar3 + 0xc];
      if (((iVar3 != 1) &&
          ((((abStack_51[iVar3 + iVar7 + 0x2b] = abStack_51[iVar3 + 0xb], iVar3 != 2 &&
             (abStack_51[iVar3 + iVar7 + 0x2a] = abStack_51[iVar3 + 10], iVar3 != 3)) &&
            (abStack_51[iVar3 + iVar7 + 0x29] = abStack_51[iVar3 + 9], iVar3 != 4)) &&
           ((abStack_51[iVar3 + iVar7 + 0x28] = abStack_51[iVar3 + 8], iVar3 != 5 &&
            (abStack_51[iVar3 + iVar7 + 0x27] = abStack_51[iVar3 + 7], iVar3 != 6)))))) &&
         ((abStack_51[iVar3 + iVar7 + 0x26] = abStack_51[iVar3 + 6], iVar3 != 7 &&
          (((abStack_51[iVar3 + iVar7 + 0x25] = abStack_51[iVar3 + 5], iVar3 != 8 &&
            (abStack_51[iVar3 + iVar7 + 0x24] = abStack_51[iVar3 + 4], iVar3 != 9)) &&
           ((abStack_51[iVar3 + iVar7 + 0x23] = abStack_51[iVar3 + 3], iVar3 != 10 &&
            ((abStack_51[iVar3 + iVar7 + 0x22] = abStack_51[iVar3 + 2], iVar3 != 0xb &&
             (abStack_51[iVar3 + iVar7 + 0x21] = abStack_51[iVar3 + 1], iVar3 != 0xc)))))))))) {
        abStack_51[iVar3 + iVar7 + 0x20] = abStack_51[iVar3];
      }
    }
    if (0 < iVar5) {
      func_0x0c196144(abStack_51 + 0xd,0x30);
      uVar9 = (uint)*(byte *)(iVar4 + 0x94);
    }
  }
  if (uVar9 < 0x10) {
    uVar17 = uVar13;
    if (((bVar11 & 0xf) == 0) || (abStack_51[0xd] == 0)) goto LAB_0c190330;
LAB_0c19038a:
    pbVar12 = pbVar18 + 1;
    *pbVar18 = abStack_51[0xd];
    uVar15 = uVar17;
    if (uVar17 != 1) {
      if (abStack_51[0xe] == 0) {
        uVar15 = 1;
      }
      else {
        pbVar18[1] = abStack_51[0xe];
        pbVar12 = pbVar18 + 2;
        if (uVar17 != 2) {
          if (abStack_51[0xf] == 0) {
            uVar15 = 2;
          }
          else {
            pbVar18[2] = abStack_51[0xf];
            pbVar12 = pbVar18 + 3;
            if (uVar17 != 3) {
              if (abStack_51[0x10] == 0) {
                uVar15 = 3;
              }
              else {
                pbVar18[3] = abStack_51[0x10];
                pbVar12 = pbVar18 + 4;
                if (uVar17 != 4) {
                  if (abStack_51[0x11] == 0) {
                    uVar15 = 4;
                  }
                  else {
                    pbVar18[4] = abStack_51[0x11];
                    pbVar12 = pbVar18 + 5;
                    if (uVar17 != 5) {
                      if (abStack_51[0x12] == 0) {
                        uVar15 = 5;
                      }
                      else {
                        pbVar18[5] = abStack_51[0x12];
                        pbVar12 = pbVar18 + 6;
                        if (uVar17 != 6) {
                          if (abStack_51[0x13] == 0) {
                            uVar15 = 6;
                          }
                          else {
                            pbVar18[6] = abStack_51[0x13];
                            pbVar12 = pbVar18 + 7;
                            if (uVar17 != 7) {
                              if (abStack_51[0x14] == 0) {
                                uVar15 = 7;
                              }
                              else {
                                pbVar18[7] = abStack_51[0x14];
                                pbVar12 = pbVar18 + 8;
                                if (uVar17 != 8) {
                                  if (abStack_51[0x15] == 0) {
                                    uVar15 = 8;
                                  }
                                  else {
                                    pbVar18[8] = abStack_51[0x15];
                                    pbVar12 = pbVar18 + 9;
                                    if (uVar17 != 9) {
                                      if (abStack_51[0x16] == 0) {
                                        uVar15 = 9;
                                      }
                                      else {
                                        pbVar18[9] = abStack_51[0x16];
                                        pbVar12 = pbVar18 + 10;
                                        if (uVar17 != 10) {
                                          if (abStack_51[0x17] == 0) {
                                            uVar15 = 10;
                                          }
                                          else {
                                            pbVar18[10] = abStack_51[0x17];
                                            pbVar12 = pbVar18 + 0xb;
                                            if (uVar17 != 0xb) {
                                              if (abStack_51[0x18] == 0) {
                                                uVar15 = 0xb;
                                              }
                                              else {
                                                pbVar18[0xb] = abStack_51[0x18];
                                                pbVar12 = pbVar18 + 0xc;
                                                if (uVar17 != 0xc) {
                                                  if (abStack_51[0x19] == 0) {
                                                    uVar15 = 0xc;
                                                  }
                                                  else {
                                                    pbVar18[0xc] = abStack_51[0x19];
                                                    pbVar12 = pbVar18 + 0xd;
                                                    if (uVar17 != 0xd) {
                                                      if (abStack_51[0x1a] == 0) {
                                                        uVar15 = 0xd;
                                                      }
                                                      else {
                                                        pbVar18[0xd] = abStack_51[0x1a];
                                                        pbVar12 = pbVar18 + 0xe;
                                                        uVar15 = 0xe;
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    pbVar18 = pbVar12;
    if (uVar9 < 0x10) goto LAB_0c190330;
  }
  else {
    uVar17 = uVar9 >> 4;
    uVar15 = uVar17;
    if ((uVar17 != 0) && (uVar15 = (uint)abStack_51[0xd], abStack_51[0xd] != 0)) goto LAB_0c19038a;
  }
  *pbVar18 = 0x2e;
  if (((((((uVar15 < uVar13) && (abStack_51[uVar15 + 0xd] != 0)) &&
         (pbVar18[1] = abStack_51[uVar15 + 0xd], uVar15 + 1 < uVar13)) &&
        (((abStack_51[uVar15 + 0xe] != 0 &&
          (pbVar18[2] = abStack_51[uVar15 + 0xe], uVar15 + 2 < uVar13)) &&
         ((abStack_51[uVar15 + 0xf] != 0 &&
          ((pbVar18[3] = abStack_51[uVar15 + 0xf], uVar15 + 3 < uVar13 &&
           (abStack_51[uVar15 + 0x10] != 0)))))))) &&
       ((pbVar18[4] = abStack_51[uVar15 + 0x10], uVar15 + 4 < uVar13 &&
        (((abStack_51[uVar15 + 0x11] != 0 &&
          (pbVar18[5] = abStack_51[uVar15 + 0x11], uVar15 + 5 < uVar13)) &&
         (abStack_51[uVar15 + 0x12] != 0)))))) &&
      ((((pbVar18[6] = abStack_51[uVar15 + 0x12], uVar15 + 6 < uVar13 &&
         (abStack_51[uVar15 + 0x13] != 0)) &&
        (((pbVar18[7] = abStack_51[uVar15 + 0x13], uVar15 + 7 < uVar13 &&
          ((abStack_51[uVar15 + 0x14] != 0 &&
           (pbVar18[8] = abStack_51[uVar15 + 0x14], uVar15 + 8 < uVar13)))) &&
         (abStack_51[uVar15 + 0x15] != 0)))) &&
       ((((((pbVar18[9] = abStack_51[uVar15 + 0x15], uVar15 + 9 < uVar13 &&
            (abStack_51[uVar15 + 0x16] != 0)) &&
           (pbVar18[10] = abStack_51[uVar15 + 0x16], uVar15 + 10 < uVar13)) &&
          ((abStack_51[uVar15 + 0x17] != 0 &&
           (pbVar18[0xb] = abStack_51[uVar15 + 0x17], uVar15 + 0xb < uVar13)))) &&
         ((abStack_51[uVar15 + 0x18] != 0 &&
          ((pbVar18[0xc] = abStack_51[uVar15 + 0x18], uVar15 + 0xc < uVar13 &&
           (abStack_51[uVar15 + 0x19] != 0)))))) &&
        (pbVar18[0xd] = abStack_51[uVar15 + 0x19], uVar15 + 0xd < uVar13)))))) &&
     (abStack_51[uVar15 + 0x1a] != 0)) {
    pbVar18[0xe] = abStack_51[uVar15 + 0x1a];
  }
LAB_0c190330:
  FUN_0c192f9c(iVar4,&uStack_34);
  uVar9 = *(uint *)(iVar4 + 0x90);
  uVar13 = *(byte *)(iVar4 + 0x94) & 0xf;
  if (9 < (int)uVar9) {
    do {
      uVar13 = uVar13 - 1;
      bVar19 = 99 < (int)uVar9;
      uVar9 = uVar9 / 10;
    } while (bVar19);
  }
  if (uVar17 < uVar13) {
    uVar13 = uVar13 + 1;
  }
  FUN_0c19296c(iVar4,uVar13 - iVar16);
  return;
}


