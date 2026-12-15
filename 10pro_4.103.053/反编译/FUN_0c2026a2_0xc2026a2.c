// FUN_0c2026a2 @ 0xc2026a2  (thumb)

int FUN_0c2026a2(int param_1,byte *param_2,undefined4 param_3,undefined1 param_4)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  ushort uVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined1 *puVar11;
  int *piVar12;
  int iVar13;
  byte *pbVar14;
  byte bVar15;
  uint uVar16;
  byte bVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  code *pcVar21;
  int *piVar22;
  char **ppcVar23;
  byte *pbVar24;
  byte *pbVar25;
  undefined1 uStack_138;
  undefined1 uStack_134;
  uint uStack_130;
  char **ppcStack_12c;
  byte *pbStack_124;
  int iStack_120;
  int iStack_11c;
  int iStack_118;
  int iStack_114;
  int iStack_110;
  char *pcStack_10c;
  undefined4 uStack_108;
  undefined1 *puStack_104;
  undefined4 uStack_100;
  int iStack_fc;
  int iStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  int iStack_e4;
  int iStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  int aiStack_c8 [19];
  char *apcStack_7c [22];
  ushort auStack_24 [2];
  
  *(undefined1 *)(param_1 + 0x596) = param_4;
  pbVar14 = param_2;
  pbVar24 = param_2;
  do {
    *(short *)(param_1 + 0x594) = (short)pbVar14 - (short)param_2;
    iVar13 = FUN_0ca4e84c(pbVar14,0x2cd807f8);
    bVar17 = pbVar14[iVar13];
    pbVar25 = pbVar14 + iVar13;
    if (bVar17 == 0x3b) {
      pbVar14 = pbVar25 + 1;
      *pbVar25 = 0;
      iVar13 = FUN_0c201890(param_1,pbVar24);
      pbVar24 = pbVar14;
      if (iVar13 != 0) {
        return iVar13;
      }
    }
    else {
      if ((bVar17 < 0x3c) && (((bVar17 == 10 || (bVar17 == 0x23)) || (bVar17 == 0)))) {
        func_0x0c596e18(&uStack_f0,0,0x28);
        iStack_11c = iRam2cd80808;
        iStack_118 = iRam2cd8080c;
        iStack_fc = -1;
        iStack_f8 = -1;
        uStack_f4 = 0xffffffff;
        func_0x0c596e18(apcStack_7c,0,0x54);
        func_0x0c596e18(aiStack_c8,0,0x4c);
        *(undefined4 *)(param_1 + 0x450) = 0;
        iStack_114 = 0;
        iStack_110 = 0;
        pbStack_124 = pbVar24;
        pcVar6 = (char *)FUN_0c20101c(param_1,&pbStack_124,aiStack_c8,&iStack_114,0);
        if (pcVar6 == (char *)0x0) {
LAB_0c201c92:
          *(undefined4 *)(param_1 + 0x588) = 0;
          goto LAB_0c201c98;
        }
        iVar13 = func_0x0c597140(pcVar6,0x2cbbd444);
        iVar7 = func_0x0c597140(pcVar6,0x2cbbd43c);
        if ((iVar13 == 0) || (iVar7 == 0)) {
          pcVar8 = (char *)FUN_0c20101c(param_1,&pbStack_124,aiStack_c8,&iStack_114,0);
          if ((pcVar8 == (char *)0x0) || (*pcVar8 == '\0')) {
            (**(code **)(param_1 + 0x18))(param_1,0x2cd8072c,pcVar6);
          }
          else {
            bVar17 = *(byte *)(param_1 + 0x598);
            iVar7 = param_1 + (uint)bVar17;
            bVar2 = *(byte *)(iVar7 + 0x599) >> 6;
            if (bVar2 != 1) {
              uVar18 = (uint)*(byte *)(param_1 + 0x597);
              bVar1 = *(byte *)(param_1 + uVar18 * 8 + 0x59c);
              if (((1 < ((bVar1 >> 6) + 3 & 3)) && (-1 < *(int *)(param_1 + 0x58c))) &&
                 (iVar9 = *(int *)(param_1 + 0x590), -1 < iVar9)) {
                if (uVar18 < 2) {
                  if (iVar13 == 0) {
                    iVar13 = 1;
                  }
                  else {
                    iVar13 = 2;
                  }
                  if ((bVar1 >> 6 != 3) || (bVar15 = bVar1 & 1, (bVar1 & 1) != 0)) {
                    bVar15 = *(byte *)(iVar7 + 0x599);
                    if ((int)((uint)bVar15 << 0x1e) < 0) {
                      bVar15 = 0;
                    }
                    else if (bVar2 == 2) {
                      bVar15 = ~bVar15 & 1;
                    }
                    else if (bVar2 == 3) {
                      bVar15 = bVar15 & 1;
                    }
                    else {
                      bVar15 = 1;
                    }
                  }
                  uVar19 = uVar18 + 1 & 0xff;
                  *(undefined1 *)(param_1 + 0x596) = 0;
                  *(char *)(param_1 + 0x597) = (char)(uVar18 + 1);
                  iVar20 = param_1 + (uVar19 + 0x29) * 8;
                  iVar7 = param_1 + uVar19 * 8;
                  uVar5 = *(ushort *)(param_1 + 0x594);
                  *(byte *)(iVar20 + 0x454) =
                       *(byte *)(iVar20 + 0x454) & 0x3e | bVar15 | (byte)(iVar13 << 6);
                  *(byte *)(iVar7 + 0x59d) = bVar17;
                  *(uint *)(iVar7 + 0x5a0) = (uint)uVar5 + iVar9;
                  pcVar6 = pcVar8;
                  goto LAB_0c2019e4;
                }
                (**(code **)(param_1 + 0x18))(param_1,0x2cd80698,pcVar6);
                goto LAB_0c20215e;
              }
            }
LAB_0c202154:
            (**(code **)(param_1 + 0x18))(param_1,0x2cd80674,pcVar6);
          }
LAB_0c20215e:
          *(byte *)(param_1 + 0x59c) = *(byte *)(param_1 + 0x59c) & 0x3e | 1;
          *(undefined2 *)(param_1 + 0x596) = 0;
          iVar13 = param_1 + (uint)*(byte *)(param_1 + 0x598);
          *(undefined4 *)(param_1 + 0x5a0) = 0;
          if (*(byte *)(iVar13 + 0x599) >> 6 != 1) goto LAB_0c201bb8;
          *(undefined1 *)(param_1 + 0x454) = 0;
          *(byte *)(iVar13 + 0x599) =
               *(byte *)(iVar13 + 0x599) & 0xfe |
               (byte)(((uint)*(byte *)(iVar13 + 0x599) << 0x1d) >> 0x1f) ^ 1;
          goto LAB_0c201c98;
        }
        iVar13 = func_0x0c597140(pcVar6,0x2ccaf22c);
        if (iVar13 == 0) {
          pcVar6 = (char *)FUN_0c20101c(param_1,&pbStack_124,aiStack_c8,&iStack_114,0);
          iVar13 = param_1 + (*(byte *)(param_1 + 0x597) + 0x29) * 8;
          bVar17 = *(byte *)(iVar13 + 0x454);
          if (1 < ((((uint)bVar17 << 0x18) >> 0x1e) + 3 & 3)) {
            (**(code **)(param_1 + 0x18))(param_1,0x2cd80674,0x2ccaf22c);
            goto LAB_0c20215e;
          }
          *(byte *)(iVar13 + 0x454) = bVar17 | 0xc0;
          if (pcVar6 == (char *)0x0) goto LAB_0c201c92;
        }
        else {
          iVar13 = func_0x0c597140(pcVar6,0x2cce0e14);
          if (iVar13 == 0) {
            iVar13 = FUN_0c20101c(param_1,&pbStack_124,aiStack_c8,&iStack_114,0);
            if (iVar13 == 0) {
              bVar17 = *(byte *)(param_1 + 0x597);
              iVar7 = bVar17 + 0x29;
              iVar13 = param_1 + iVar7 * 8;
              bVar2 = *(byte *)(iVar13 + 0x454);
              if (bVar2 >> 6 == 3) {
                if (bVar17 != 0) {
                  if ((int)((uint)bVar2 << 0x1f) < 0) {
                    iVar13 = FUN_0ca27eb8(*(undefined4 *)(param_1 + 0x58c),(uint)bVar2,
                                          *(int *)(iVar13 + 0x458),*(int *)(iVar13 + 0x458) >> 0x1f,
                                          0);
                    if (iVar13 < 0) {
                      pcVar21 = *(code **)(param_1 + 0x18);
                      puVar10 = (undefined4 *)FUN_0ca40254();
                      (*pcVar21)(param_1,0x2cd8065c,0x2cce0e14,0x2cbd8b4c,*puVar10);
                    }
                    bVar17 = *(byte *)(param_1 + 0x597);
                    *(undefined1 *)(param_1 + 0x596) = 1;
                    iVar7 = bVar17 + 0x29;
                  }
                  else {
                    *(byte *)(iVar13 + 0x454) = bVar2 | 1;
                  }
                  iVar13 = param_1 + iVar7 * 8;
                  *(byte *)(iVar13 + 0x454) = *(byte *)(iVar13 + 0x454) & 0x3f;
                  *(byte *)(param_1 + 0x597) = bVar17 - 1;
                  goto LAB_0c201c92;
                }
                (**(code **)(param_1 + 0x18))(param_1,0x2cd80628,0x2cce0e14);
              }
              else {
                (**(code **)(param_1 + 0x18))(param_1,0x2cd80674,0x2cce0e14);
              }
            }
            else {
              (**(code **)(param_1 + 0x18))(param_1,0x2cd8072c,0x2cce0e14);
            }
            goto LAB_0c20215e;
          }
          if (((((uint)*(byte *)(param_1 + (uint)*(byte *)(param_1 + 0x597) * 8 + 0x59c) << 0x18) >>
               0x1e) + 3 & 3) < 2) goto LAB_0c202154;
        }
LAB_0c2019e4:
        iVar13 = func_0x0c597140(pcVar6,0x2cbbd418);
        if (iVar13 == 0) {
          pcVar6 = (char *)FUN_0c20101c(param_1,&pbStack_124,aiStack_c8,&iStack_114,0);
          if ((pcVar6 != (char *)0x0) && (*pcVar6 != '\0')) {
            iVar7 = func_0x0c597140(pcVar6,0x2cc288f8);
            iVar13 = 0;
            if ((iVar7 != 0) ||
               ((pcVar6 = (char *)FUN_0c20101c(param_1,&pbStack_124,aiStack_c8,&iStack_114,0),
                pcVar6 != (char *)0x0 && (iVar13 = 1, *pcVar6 != '\0')))) {
              uVar18 = (uint)*(byte *)(param_1 + 0x598);
              bVar17 = *(byte *)(param_1 + uVar18 + 0x599) >> 6;
              if (bVar17 == 1) {
                (**(code **)(param_1 + 0x18))(param_1,0x2cd80674,0x2cbbd418);
              }
              else {
                if (uVar18 < 2) {
                  bVar2 = *(byte *)(param_1 + (uint)*(byte *)(param_1 + 0x597) * 8 + 0x59c);
                  if ((bVar2 >> 6 == 3) && (-1 < (int)((uint)bVar2 << 0x1f))) {
                    uVar16 = 1;
                  }
                  else {
                    uVar19 = (uint)*(byte *)(param_1 + uVar18 + 0x599);
                    uVar16 = (uVar19 << 0x1e) >> 0x1f;
                    if (-1 < (int)(uVar19 << 0x1e)) {
                      if (bVar17 != 2) {
                        if (bVar17 != 3) goto LAB_0c201a68;
                        uVar19 = ~uVar19;
                      }
                      uVar16 = uVar19 & 1;
                    }
                  }
LAB_0c201a68:
                  *(char *)(param_1 + 0x598) = (char)(uVar18 + 1);
                  iVar7 = (uVar18 + 1 & 0xff) + param_1;
                  *(byte *)(iVar7 + 0x599) =
                       (byte)(uVar16 << 1) | 0x40 | (byte)(iVar13 << 2) |
                       *(byte *)(iVar7 + 0x599) & 0x38;
                  *(undefined4 *)(param_1 + 0x588) = 0;
                  goto LAB_0c201a90;
                }
                (**(code **)(param_1 + 0x18))(param_1,0x2cd80698,0x2cbbd418);
              }
              goto LAB_0c2020a6;
            }
          }
          (**(code **)(param_1 + 0x18))(param_1,0x2cd8072c,0x2cbbd418);
        }
        else {
          iVar13 = func_0x0c597140(pcVar6,0x2cbbd434);
          if (iVar13 == 0) {
            pcVar6 = (char *)FUN_0c20101c(param_1,&pbStack_124,aiStack_c8,&iStack_114,0);
            iVar13 = (uint)*(byte *)(param_1 + 0x598) + param_1;
            bVar17 = *(byte *)(iVar13 + 0x599);
            if (bVar17 >> 6 == 1) {
              *(byte *)(iVar13 + 0x599) = bVar17 & 0x3f | 0x80;
LAB_0c201f62:
              *(undefined4 *)(param_1 + 0x588) = 0;
              if (pcVar6 == (char *)0x0) goto LAB_0c201c98;
LAB_0c201a90:
              iVar13 = func_0x0c597140(pcVar6,0x2cbd8b58);
              if (iVar13 == 0) {
                *(undefined4 *)(param_1 + 0x588) = 10;
                pcVar6 = (char *)FUN_0c20101c(param_1,&pbStack_124,aiStack_c8,&iStack_114,0);
                if (pcVar6 == (char *)0x0) goto LAB_0c201c98;
                iVar13 = func_0x0c597140(pcVar6,0x2cbc1f4c);
                if ((iVar13 == 0) &&
                   (pcVar8 = (char *)FUN_0c20101c(param_1,&pbStack_124,aiStack_c8,&iStack_114,0),
                   pcVar8 != (char *)0x0)) {
                  iVar13 = FUN_0ca48520(pcVar8,&pcStack_10c,0);
                  *(int *)(param_1 + 0x588) = iVar13;
                  if ((0x27 < iVar13 + 0x14U) || ((pcVar8 == pcStack_10c || (*pcStack_10c != '\0')))
                     ) {
                    (**(code **)(param_1 + 0x18))(param_1,0x2cd8072c,0x2cbd8b58);
                    goto LAB_0c201b8a;
                  }
                  pcVar6 = (char *)FUN_0c20101c(param_1,&pbStack_124,aiStack_c8,&iStack_114,0);
                  if (pcVar6 == (char *)0x0) goto LAB_0c201c98;
                }
              }
              iVar13 = func_0x0c597140(pcVar6,0x2cbd8b60);
              if (iVar13 == 0) break;
              goto LAB_0c201d26;
            }
            (**(code **)(param_1 + 0x18))(param_1,0x2cd80674,0x2cbbd434);
          }
          else {
            iVar13 = func_0x0c597140(pcVar6,0x2cbbd40c);
            if (iVar13 == 0) {
              pcVar6 = (char *)FUN_0c20101c(param_1,&pbStack_124,aiStack_c8,&iStack_114,0);
              iVar13 = (uint)*(byte *)(param_1 + 0x598) + param_1;
              bVar17 = *(byte *)(iVar13 + 0x599);
              if (bVar17 >> 6 == 2) {
                *(byte *)(iVar13 + 0x599) = bVar17 | 0xc0;
                goto LAB_0c201f62;
              }
              (**(code **)(param_1 + 0x18))(param_1,0x2cd80674,0x2cbbd40c);
            }
            else {
              iVar13 = func_0x0c597140(pcVar6,0x2cbd8b54);
              if (iVar13 == 0) {
                iVar13 = FUN_0c20101c(param_1,&pbStack_124,aiStack_c8,&iStack_114,0);
                if (iVar13 == 0) {
                  bVar17 = *(byte *)(param_1 + 0x598);
                  if (*(byte *)(param_1 + (uint)bVar17 + 0x599) < 0x80) {
                    (**(code **)(param_1 + 0x18))(param_1,0x2cd80674,0x2cbd8b54);
                  }
                  else {
                    if (bVar17 != 0) {
                      *(byte *)(param_1 + 0x598) = bVar17 - 1;
                      *(undefined4 *)(param_1 + 0x588) = 0;
                      goto LAB_0c201c98;
                    }
                    (**(code **)(param_1 + 0x18))(param_1,0x2cd80628,0x2cbbd418);
                  }
                }
                else {
                  (**(code **)(param_1 + 0x18))(param_1,0x2cd8072c,0x2cbd8b54);
                }
              }
              else {
                if (*(byte *)((uint)*(byte *)(param_1 + 0x598) + param_1 + 0x599) >> 6 != 1) {
                  *(undefined4 *)(param_1 + 0x588) = 0;
                  goto LAB_0c201a90;
                }
                (**(code **)(param_1 + 0x18))(param_1,0x2cd80674,pcVar6);
              }
            }
          }
        }
LAB_0c2020a6:
        *(ushort *)(param_1 + 0x598) = *(ushort *)(param_1 + 0x598) & 0x3800;
        iVar13 = param_1 + (*(byte *)(param_1 + 0x597) + 0x29) * 8;
        bVar17 = *(byte *)(iVar13 + 0x454) >> 6;
        if (bVar17 == 1) goto LAB_0c201f72;
        if (bVar17 == 2) goto LAB_0c2020ce;
        goto LAB_0c201bb8;
      }
      if (((pbVar25 + -1 < pbVar24) || (pbVar25[-1] != 0x5c)) &&
         (pbVar14 = (byte *)FUN_0ca4edf8(pbVar25 + 1), pbVar14 == (byte *)0x0)) {
        auStack_24[0] = (ushort)*pbVar25;
        (**(code **)(param_1 + 0x18))(param_1,0x2cd80748,auStack_24);
        return -1;
      }
      pbVar14 = pbVar14 + 1;
    }
    if (*(char *)(param_1 + 0x596) != '\0') {
      return 0;
    }
  } while( true );
LAB_0c201b18:
  pcVar6 = (char *)FUN_0c20101c(param_1,&pbStack_124,aiStack_c8,&iStack_114,0);
  if (pcVar6 == (char *)0x0) goto LAB_0c201c98;
  iVar13 = func_0x0c597140(pcVar6,0x2cbd8b68);
  if (iVar13 == 0) {
    pcVar6 = (char *)FUN_0c20101c(param_1,&pbStack_124,aiStack_c8,&iStack_114,0);
    if ((pcVar6 != (char *)0x0) &&
       (uStack_d4 = FUN_0ca48520(pcVar6,&pcStack_10c,0), pcVar6 != pcStack_10c)) goto LAB_0c201b10;
LAB_0c201b7c:
    (**(code **)(param_1 + 0x18))(param_1,0x2cd8072c,0x2cbd8b60);
LAB_0c201b8a:
    iVar13 = param_1 + (*(byte *)(param_1 + 0x597) + 0x29) * 8;
    bVar17 = *(byte *)(iVar13 + 0x454) >> 6;
    if (bVar17 == 1) {
LAB_0c201f72:
      *(undefined1 *)(param_1 + 0x454) = 0;
      *(byte *)(iVar13 + 0x454) = *(byte *)(iVar13 + 0x454) & 0xfe;
    }
    else if (bVar17 == 2) {
LAB_0c2020ce:
      *(undefined1 *)(param_1 + 0x454) = 0;
      *(byte *)(iVar13 + 0x454) = *(byte *)(iVar13 + 0x454) | 1;
    }
    else {
      iVar13 = (uint)*(byte *)(param_1 + 0x598) + param_1;
      if (*(byte *)(iVar13 + 0x599) >> 6 != 1) {
LAB_0c201bb8:
        iVar13 = -1;
        uStack_138 = 0;
        uStack_134 = 0;
        *(undefined1 *)(param_1 + 0x454) = 1;
        uStack_130._0_1_ = 0;
        goto LAB_0c201bca;
      }
      *(undefined1 *)(param_1 + 0x454) = 0;
      *(byte *)(iVar13 + 0x599) =
           *(byte *)(iVar13 + 0x599) & 0xfe |
           (byte)(((uint)*(byte *)(iVar13 + 0x599) << 0x1d) >> 0x1f) ^ 1;
    }
    goto LAB_0c201c98;
  }
  iVar13 = func_0x0c597140(pcVar6,0x2cbbf67c);
  if (iVar13 == 0) {
    pcVar6 = (char *)FUN_0c20101c(param_1,&pbStack_124,aiStack_c8,&iStack_114,0);
    if ((pcVar6 != (char *)0x0) &&
       (uStack_d0 = FUN_0ca48634(pcVar6,&pcStack_10c,0), pcVar6 != pcStack_10c)) goto LAB_0c201b10;
    goto LAB_0c201b7c;
  }
  iVar13 = func_0x0c597140(pcVar6,0x2cbc1f54);
  if (iVar13 != 0) goto LAB_0c201d26;
  pcVar6 = (char *)FUN_0c20101c(param_1,&pbStack_124,aiStack_c8,&iStack_114,0);
  if ((pcVar6 == (char *)0x0) ||
     (uStack_cc = FUN_0ca48634(pcVar6,&pcStack_10c,0), pcVar6 == pcStack_10c)) goto LAB_0c201b7c;
LAB_0c201b10:
  if (*pcStack_10c != '\0') goto LAB_0c201b7c;
  uStack_d8 = 1;
  goto LAB_0c201b18;
LAB_0c201d26:
  bVar17 = *(byte *)(param_1 + (uint)*(byte *)(param_1 + 0x597) * 8 + 0x59c);
  if ((bVar17 >> 6 != 3) || ((int)((uint)bVar17 << 0x1f) < 0)) {
    bVar17 = *(byte *)((uint)*(byte *)(param_1 + 0x598) + param_1 + 0x599);
    uVar18 = (uint)bVar17;
    uStack_130 = (uVar18 << 0x1e) >> 0x1f;
    if (-1 < (int)(uVar18 << 0x1e)) {
      if (bVar17 >> 6 == 2) {
        if ((~uVar18 & 1) != 0) goto LAB_0c201d5c;
      }
      else if ((bVar17 >> 6 != 3) || ((bVar17 & 1) != 0)) {
LAB_0c201d5c:
        iVar13 = 1;
        uStack_138 = 0;
        uStack_134 = 0;
        apcStack_7c[0] = pcVar6;
LAB_0c201d9c:
        do {
          iStack_120 = 0;
          pcVar8 = (char *)FUN_0c20101c(param_1,&pbStack_124,aiStack_c8,0,&iStack_120);
          apcStack_7c[iVar13] = pcVar8;
          iVar7 = iVar13 * 4;
          if (pcVar8 == (char *)0x0) {
            if (1 < iVar13) goto LAB_0c202280;
LAB_0c202106:
            iVar13 = FUN_0c201440(param_1,iVar13,apcStack_7c,&iStack_fc);
            goto LAB_0c201bca;
          }
          if (iStack_120 != 0) {
            ppcVar23 = apcStack_7c + iVar13;
            do {
              if (*pcVar8 == '\0') {
                iVar7 = iVar13 << 2;
                goto LAB_0c201dd6;
              }
              while (iVar7 = FUN_0ca4edf8(0x2cd80804), iVar7 == 0) {
                pcVar8 = pcVar8 + 1;
                if (*pcVar8 == '\0') goto LAB_0c201e88;
              }
              if (*pcVar8 == '\0') {
LAB_0c201e88:
                pcVar8 = apcStack_7c[iVar13];
                iVar7 = iVar13 << 2;
                goto LAB_0c201dd6;
              }
              *pcVar8 = '\0';
              cVar3 = pcVar8[1];
              iVar13 = iVar13 + 1;
              pcVar8 = pcVar8 + 1;
              while ((cVar3 != '\0' && (iVar7 = FUN_0ca4edf8(0x2cd80804), iVar7 != 0))) {
                pcVar8 = pcVar8 + 1;
                cVar3 = *pcVar8;
              }
              ppcVar23 = ppcVar23 + 1;
              *ppcVar23 = pcVar8;
            } while (iVar13 != 0x14);
            iVar7 = 0x50;
            pcVar8 = apcStack_7c[0x14];
          }
LAB_0c201dd6:
          iVar9 = FUN_0ca4eea8(pcVar8,0x2cd807f0,2);
          if (iVar9 == 0) {
            if (*(char *)(*(int *)((int)apcStack_7c + iVar7) + 2) == '\0') {
              iVar7 = FUN_0c20101c(param_1,&pbStack_124,aiStack_c8,0,&iStack_120);
              if (iVar7 == 0) {
LAB_0c201eb8:
                (**(code **)(param_1 + 0x18))(param_1,0x2cd8072c,pcVar6);
                iVar13 = -1;
                goto LAB_0c201bca;
              }
            }
            else {
              iVar7 = *(int *)((int)apcStack_7c + iVar7) + 2;
            }
            uStack_ec = 0x16;
LAB_0c201d82:
            uStack_130 = (uint)*(byte *)(param_1 + 0x451);
            *(undefined1 *)(param_1 + 0x451) = 1;
            iStack_e0 = FUN_0c206ce8(param_1,iVar7);
LAB_0c201d96:
            if (0x13 < iVar13) {
LAB_0c202280:
              iVar7 = func_0x0c597140(apcStack_7c[iVar13 + -1],0x2cbd6500);
              if (iVar7 == 0) {
                *(undefined1 *)(param_1 + 0x450) = 1;
                iVar13 = iVar13 + -1;
              }
              apcStack_7c[iVar13] = (char *)0x0;
              if (0x10 < iVar13) {
                (**(code **)(param_1 + 0x18))(param_1,0x2cd806b4,pcVar6);
              }
              goto LAB_0c202106;
            }
            goto LAB_0c201d9c;
          }
          iVar9 = FUN_0ca4eea8(*(undefined4 *)((int)apcStack_7c + iVar7),0x2cd807f4,1);
          if (iVar9 == 0) {
            if (*(char *)(*(int *)((int)apcStack_7c + iVar7) + 1) == '\0') {
              iVar7 = FUN_0c20101c(param_1,&pbStack_124,aiStack_c8,0,&iStack_120);
              if (iVar7 == 0) goto LAB_0c201eb8;
            }
            else {
              iVar7 = *(int *)((int)apcStack_7c + iVar7) + 1;
            }
            uStack_ec = 0x26;
            goto LAB_0c201d82;
          }
          iVar9 = FUN_0ca4eea8(*(undefined4 *)((int)apcStack_7c + iVar7),0x2cd807ec,1);
          if (iVar9 == 0) {
            if (*(char *)(*(int *)((int)apcStack_7c + iVar7) + 1) == '\0') {
              iVar7 = FUN_0c20101c(param_1,&pbStack_124,aiStack_c8,0,&iStack_120);
              if (iVar7 == 0) goto LAB_0c201eb8;
            }
            else {
              iVar7 = *(int *)((int)apcStack_7c + iVar7) + 1;
            }
            uStack_134 = *(undefined1 *)(param_1 + 0x452);
            *(undefined1 *)(param_1 + 0x452) = 1;
            uStack_f0 = 1;
            iStack_e4 = FUN_0c206ce8(param_1,iVar7);
            goto LAB_0c201d96;
          }
          iVar9 = FUN_0ca4eea8(*(undefined4 *)((int)apcStack_7c + iVar7),0x2cd807dc,4);
          if (iVar9 == 0) {
            uStack_138 = *(undefined1 *)(param_1 + 0x453);
            uStack_f4 = 1;
            *(undefined1 *)(param_1 + 0x453) = 1;
            goto LAB_0c201d96;
          }
          iVar9 = FUN_0ca4eea8(*(undefined4 *)((int)apcStack_7c + iVar7),0x2cd807e4,3);
          if (iVar9 == 0) {
            if (*(char *)(*(int *)((int)apcStack_7c + iVar7) + 3) == '\0') {
              iVar7 = FUN_0c20101c(param_1,&pbStack_124,aiStack_c8,0,&iStack_120);
              if (iVar7 == 0) goto LAB_0c201eb8;
            }
            else {
              iVar7 = *(int *)((int)apcStack_7c + iVar7) + 3;
            }
            uStack_e8 = 0x16;
LAB_0c20231c:
            uStack_138 = *(undefined1 *)(param_1 + 0x453);
            *(undefined1 *)(param_1 + 0x453) = 1;
            iStack_dc = FUN_0c206ce8(param_1,iVar7);
            goto LAB_0c201d96;
          }
          iVar9 = FUN_0ca4eea8(*(undefined4 *)((int)apcStack_7c + iVar7),0x2cd807e8,2);
          if (iVar9 == 0) {
            if (*(char *)(*(int *)((int)apcStack_7c + iVar7) + 2) == '\0') {
              iVar7 = FUN_0c20101c(param_1,&pbStack_124,aiStack_c8,0,&iStack_120);
              if (iVar7 == 0) goto LAB_0c201eb8;
            }
            else {
              iVar7 = *(int *)((int)apcStack_7c + iVar7) + 2;
            }
            uStack_e8 = 0x26;
            goto LAB_0c20231c;
          }
          iVar9 = FUN_0ca4eea8(*(undefined4 *)((int)apcStack_7c + iVar7),0x2cd807d8,1);
          if (iVar9 != 0) {
            iVar13 = iVar13 + 1;
            goto LAB_0c201d96;
          }
          puVar11 = (undefined1 *)FUN_0ca42be8(0x100);
          if (puVar11 == (undefined1 *)0x0) {
            (**(code **)(param_1 + 0x18))(param_1,0x2cd80644,pcVar6);
            iVar13 = -0xc;
            goto LAB_0c201bca;
          }
          if (*(char *)(*(int *)((int)apcStack_7c + iVar7) + 1) == '\0') {
            pcVar8 = (char *)FUN_0c20101c(param_1,&pbStack_124,aiStack_c8,0,&iStack_120);
            if (pcVar8 == (char *)0x0) {
              (**(code **)(param_1 + 0x18))(param_1,0x2cd8072c,pcVar6);
              FUN_0ca42c48(puVar11);
              iVar13 = -1;
              goto LAB_0c201bca;
            }
          }
          else {
            pcVar8 = (char *)(*(int *)((int)apcStack_7c + iVar7) + 1);
          }
          *puVar11 = 0;
          if (0 < iVar13) {
            iVar7 = 0;
            if (0 < iVar13 + -1) {
              iVar7 = 0;
              ppcStack_12c = apcStack_7c;
              do {
                iVar7 = iVar7 + 1;
                FUN_0ca4ec80(puVar11,*ppcStack_12c,0x100);
                FUN_0ca4ee80(puVar11,0x2cc760fc);
                ppcStack_12c = ppcStack_12c + 1;
              } while (iVar7 < iVar13 + -1);
              if (iVar13 <= iVar7) goto LAB_0c202560;
            }
            ppcVar23 = apcStack_7c + iVar7 + 0x3fffffff;
            do {
              ppcVar23 = ppcVar23 + 1;
              iVar7 = iVar7 + 1;
              FUN_0ca4ec80(puVar11,*ppcVar23,0x100);
            } while (iVar7 < iVar13);
          }
LAB_0c202560:
          pcStack_10c = (char *)0x2ccd5e0c;
          uStack_108 = 0x2cbc1f48;
          uStack_100 = 0;
          puStack_104 = puVar11;
          iVar13 = FUN_0c9f0848(&iStack_11c);
          if (iVar13 < 0) {
            FUN_0ca42c48(puVar11);
            piVar12 = (int *)FUN_0ca40254();
            iVar13 = -*piVar12;
            goto LAB_0c201bca;
          }
          uVar4 = *(undefined1 *)(param_1 + 0x450);
          iStack_f8 = iStack_118;
          bVar17 = *(byte *)(param_1 + 0x451);
          uStack_130 = (uint)bVar17;
          *(undefined2 *)(param_1 + 0x450) = 0x101;
          iVar7 = FUN_0c201440(param_1,4,&pcStack_10c,&iStack_fc);
          FUN_0ca42c48(puVar11);
          *(undefined1 *)(param_1 + 0x450) = uVar4;
          if (iStack_fc != -1) {
            FUN_0ca2661c();
            *(undefined1 *)(param_1 + 0x452) = uStack_134;
            iStack_fc = -1;
          }
          if (iStack_f8 != -1) {
            FUN_0ca2661c();
            iStack_f8 = -1;
            *(byte *)(param_1 + 0x451) = bVar17;
          }
          iVar13 = 1;
          iStack_fc = iStack_11c;
          uStack_134 = *(undefined1 *)(param_1 + 0x452);
          apcStack_7c[0] = pcVar8;
          *(undefined1 *)(param_1 + 0x452) = 1;
        } while (iVar7 != -1);
        iVar13 = -1;
        uStack_130._0_1_ = bVar17;
        goto LAB_0c201bca;
      }
    }
  }
LAB_0c201c98:
  iVar13 = 0;
  uStack_138 = 0;
  uStack_134 = 0;
  uStack_130._0_1_ = 0;
LAB_0c201bca:
  if (iStack_e0 == 0) {
    if (iStack_f8 != -1) {
      FUN_0ca2661c();
      *(byte *)(param_1 + 0x451) = (byte)uStack_130;
    }
  }
  else {
    FUN_0c206d5c();
    *(byte *)(param_1 + 0x451) = (byte)uStack_130;
  }
  if (iStack_e4 == 0) {
    if (iStack_fc != -1) {
      FUN_0ca2661c();
      *(undefined1 *)(param_1 + 0x452) = uStack_134;
    }
  }
  else {
    FUN_0c206d5c();
    *(undefined1 *)(param_1 + 0x452) = uStack_134;
  }
  if (iStack_dc != 0) {
    FUN_0c206d5c();
  }
  if (*(char *)(param_1 + 0x453) != '\0') {
    *(undefined1 *)(param_1 + 0x453) = uStack_138;
  }
  if (0 < iStack_114) {
    uVar18 = *(byte *)(iStack_110 + 0xc) & 0xfffffffe;
    *(char *)(iStack_110 + 0xc) = (char)uVar18;
    if ((int)(uVar18 << 0x1e) < 0) {
      FUN_0c2097dc(param_1);
    }
    iStack_110 = 0;
  }
  iStack_114 = 0;
  if (0 < aiStack_c8[0]) {
    piVar12 = aiStack_c8;
    piVar22 = piVar12 + aiStack_c8[0];
    do {
      piVar12 = piVar12 + 1;
      FUN_0ca57f88(*piVar12);
      *piVar12 = 0;
    } while (piVar22 != piVar12);
  }
  return iVar13;
}


