// FUN_0c201890 @ 0xc201890  (thumb)

int FUN_0c201890(int param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  ushort uVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined1 *puVar12;
  int *piVar13;
  byte bVar14;
  uint uVar15;
  byte bVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  code *pcVar20;
  int *piVar21;
  char **ppcVar22;
  undefined1 uStack_138;
  undefined1 uStack_134;
  uint uStack_130;
  char **ppcStack_12c;
  undefined4 uStack_124;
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
  uStack_124 = param_2;
  pcVar6 = (char *)FUN_0c20101c(param_1,&uStack_124,aiStack_c8,&iStack_114,0);
  if (pcVar6 == (char *)0x0) {
LAB_0c201c92:
    *(undefined4 *)(param_1 + 0x588) = 0;
    goto LAB_0c201c98;
  }
  iVar7 = func_0x0c597140(pcVar6,0x2cbbd444);
  iVar8 = func_0x0c597140(pcVar6,0x2cbbd43c);
  if ((iVar7 == 0) || (iVar8 == 0)) {
    pcVar9 = (char *)FUN_0c20101c(param_1,&uStack_124,aiStack_c8,&iStack_114,0);
    if ((pcVar9 == (char *)0x0) || (*pcVar9 == '\0')) {
      (**(code **)(param_1 + 0x18))(param_1,0x2cd8072c,pcVar6);
    }
    else {
      bVar16 = *(byte *)(param_1 + 0x598);
      iVar8 = param_1 + (uint)bVar16;
      bVar2 = *(byte *)(iVar8 + 0x599) >> 6;
      if (bVar2 != 1) {
        uVar17 = (uint)*(byte *)(param_1 + 0x597);
        bVar1 = *(byte *)(param_1 + uVar17 * 8 + 0x59c);
        if (((1 < ((bVar1 >> 6) + 3 & 3)) && (-1 < *(int *)(param_1 + 0x58c))) &&
           (iVar10 = *(int *)(param_1 + 0x590), -1 < iVar10)) {
          if (uVar17 < 2) {
            if (iVar7 == 0) {
              iVar7 = 1;
            }
            else {
              iVar7 = 2;
            }
            if ((bVar1 >> 6 != 3) || (bVar14 = bVar1 & 1, (bVar1 & 1) != 0)) {
              bVar14 = *(byte *)(iVar8 + 0x599);
              if ((int)((uint)bVar14 << 0x1e) < 0) {
                bVar14 = 0;
              }
              else if (bVar2 == 2) {
                bVar14 = ~bVar14 & 1;
              }
              else if (bVar2 == 3) {
                bVar14 = bVar14 & 1;
              }
              else {
                bVar14 = 1;
              }
            }
            uVar18 = uVar17 + 1 & 0xff;
            *(undefined1 *)(param_1 + 0x596) = 0;
            *(char *)(param_1 + 0x597) = (char)(uVar17 + 1);
            iVar19 = param_1 + (uVar18 + 0x29) * 8;
            iVar8 = param_1 + uVar18 * 8;
            uVar5 = *(ushort *)(param_1 + 0x594);
            *(byte *)(iVar19 + 0x454) =
                 *(byte *)(iVar19 + 0x454) & 0x3e | bVar14 | (byte)(iVar7 << 6);
            *(byte *)(iVar8 + 0x59d) = bVar16;
            *(uint *)(iVar8 + 0x5a0) = (uint)uVar5 + iVar10;
            pcVar6 = pcVar9;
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
    iVar7 = param_1 + (uint)*(byte *)(param_1 + 0x598);
    *(undefined4 *)(param_1 + 0x5a0) = 0;
    if (*(byte *)(iVar7 + 0x599) >> 6 == 1) {
      *(undefined1 *)(param_1 + 0x454) = 0;
      *(byte *)(iVar7 + 0x599) =
           *(byte *)(iVar7 + 0x599) & 0xfe |
           (byte)(((uint)*(byte *)(iVar7 + 0x599) << 0x1d) >> 0x1f) ^ 1;
      goto LAB_0c201c98;
    }
LAB_0c201bb8:
    iVar7 = -1;
    uStack_138 = 0;
    uStack_134 = 0;
    *(undefined1 *)(param_1 + 0x454) = 1;
    uStack_130._0_1_ = 0;
    goto LAB_0c201bca;
  }
  iVar7 = func_0x0c597140(pcVar6,0x2ccaf22c);
  if (iVar7 == 0) {
    pcVar6 = (char *)FUN_0c20101c(param_1,&uStack_124,aiStack_c8,&iStack_114,0);
    iVar7 = param_1 + (*(byte *)(param_1 + 0x597) + 0x29) * 8;
    bVar16 = *(byte *)(iVar7 + 0x454);
    if (1 < ((((uint)bVar16 << 0x18) >> 0x1e) + 3 & 3)) {
      (**(code **)(param_1 + 0x18))(param_1,0x2cd80674,0x2ccaf22c);
      goto LAB_0c20215e;
    }
    *(byte *)(iVar7 + 0x454) = bVar16 | 0xc0;
    if (pcVar6 == (char *)0x0) goto LAB_0c201c92;
  }
  else {
    iVar7 = func_0x0c597140(pcVar6,0x2cce0e14);
    if (iVar7 == 0) {
      iVar7 = FUN_0c20101c(param_1,&uStack_124,aiStack_c8,&iStack_114,0);
      if (iVar7 == 0) {
        bVar16 = *(byte *)(param_1 + 0x597);
        iVar8 = bVar16 + 0x29;
        iVar7 = param_1 + iVar8 * 8;
        bVar2 = *(byte *)(iVar7 + 0x454);
        if (bVar2 >> 6 == 3) {
          if (bVar16 != 0) {
            if ((int)((uint)bVar2 << 0x1f) < 0) {
              iVar7 = FUN_0ca27eb8(*(undefined4 *)(param_1 + 0x58c),(uint)bVar2,
                                   *(int *)(iVar7 + 0x458),*(int *)(iVar7 + 0x458) >> 0x1f,0);
              if (iVar7 < 0) {
                pcVar20 = *(code **)(param_1 + 0x18);
                puVar11 = (undefined4 *)FUN_0ca40254();
                (*pcVar20)(param_1,0x2cd8065c,0x2cce0e14,0x2cbd8b4c,*puVar11);
              }
              bVar16 = *(byte *)(param_1 + 0x597);
              *(undefined1 *)(param_1 + 0x596) = 1;
              iVar8 = bVar16 + 0x29;
            }
            else {
              *(byte *)(iVar7 + 0x454) = bVar2 | 1;
            }
            iVar7 = param_1 + iVar8 * 8;
            *(byte *)(iVar7 + 0x454) = *(byte *)(iVar7 + 0x454) & 0x3f;
            *(byte *)(param_1 + 0x597) = bVar16 - 1;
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
    if (((((uint)*(byte *)(param_1 + (uint)*(byte *)(param_1 + 0x597) * 8 + 0x59c) << 0x18) >> 0x1e)
         + 3 & 3) < 2) goto LAB_0c202154;
  }
LAB_0c2019e4:
  iVar7 = func_0x0c597140(pcVar6,0x2cbbd418);
  if (iVar7 == 0) {
    pcVar6 = (char *)FUN_0c20101c(param_1,&uStack_124,aiStack_c8,&iStack_114,0);
    if ((pcVar6 != (char *)0x0) && (*pcVar6 != '\0')) {
      iVar8 = func_0x0c597140(pcVar6,0x2cc288f8);
      iVar7 = 0;
      if ((iVar8 != 0) ||
         ((pcVar6 = (char *)FUN_0c20101c(param_1,&uStack_124,aiStack_c8,&iStack_114,0),
          pcVar6 != (char *)0x0 && (iVar7 = 1, *pcVar6 != '\0')))) {
        uVar17 = (uint)*(byte *)(param_1 + 0x598);
        bVar16 = *(byte *)(param_1 + uVar17 + 0x599) >> 6;
        if (bVar16 == 1) {
          (**(code **)(param_1 + 0x18))(param_1,0x2cd80674,0x2cbbd418);
        }
        else {
          if (uVar17 < 2) {
            bVar2 = *(byte *)(param_1 + (uint)*(byte *)(param_1 + 0x597) * 8 + 0x59c);
            if ((bVar2 >> 6 == 3) && (-1 < (int)((uint)bVar2 << 0x1f))) {
              uVar15 = 1;
            }
            else {
              uVar18 = (uint)*(byte *)(param_1 + uVar17 + 0x599);
              uVar15 = (uVar18 << 0x1e) >> 0x1f;
              if (-1 < (int)(uVar18 << 0x1e)) {
                if (bVar16 != 2) {
                  if (bVar16 != 3) goto LAB_0c201a68;
                  uVar18 = ~uVar18;
                }
                uVar15 = uVar18 & 1;
              }
            }
LAB_0c201a68:
            *(char *)(param_1 + 0x598) = (char)(uVar17 + 1);
            iVar8 = (uVar17 + 1 & 0xff) + param_1;
            *(byte *)(iVar8 + 0x599) =
                 (byte)(uVar15 << 1) | 0x40 | (byte)(iVar7 << 2) | *(byte *)(iVar8 + 0x599) & 0x38;
            *(undefined4 *)(param_1 + 0x588) = 0;
            goto LAB_0c201a90;
          }
          (**(code **)(param_1 + 0x18))(param_1,0x2cd80698,0x2cbbd418);
        }
        goto LAB_0c2020a6;
      }
    }
    (**(code **)(param_1 + 0x18))(param_1,0x2cd8072c,0x2cbbd418);
LAB_0c2020a6:
    *(ushort *)(param_1 + 0x598) = *(ushort *)(param_1 + 0x598) & 0x3800;
    iVar7 = param_1 + (*(byte *)(param_1 + 0x597) + 0x29) * 8;
    bVar16 = *(byte *)(iVar7 + 0x454) >> 6;
    if (bVar16 == 1) goto LAB_0c201f72;
    if (bVar16 != 2) goto LAB_0c201bb8;
LAB_0c2020ce:
    *(undefined1 *)(param_1 + 0x454) = 0;
    *(byte *)(iVar7 + 0x454) = *(byte *)(iVar7 + 0x454) | 1;
  }
  else {
    iVar7 = func_0x0c597140(pcVar6,0x2cbbd434);
    if (iVar7 != 0) {
      iVar7 = func_0x0c597140(pcVar6,0x2cbbd40c);
      if (iVar7 == 0) {
        pcVar6 = (char *)FUN_0c20101c(param_1,&uStack_124,aiStack_c8,&iStack_114,0);
        iVar7 = (uint)*(byte *)(param_1 + 0x598) + param_1;
        bVar16 = *(byte *)(iVar7 + 0x599);
        if (bVar16 >> 6 == 2) {
          *(byte *)(iVar7 + 0x599) = bVar16 | 0xc0;
          goto LAB_0c201f62;
        }
        (**(code **)(param_1 + 0x18))(param_1,0x2cd80674,0x2cbbd40c);
      }
      else {
        iVar7 = func_0x0c597140(pcVar6,0x2cbd8b54);
        if (iVar7 == 0) {
          iVar7 = FUN_0c20101c(param_1,&uStack_124,aiStack_c8,&iStack_114,0);
          if (iVar7 == 0) {
            bVar16 = *(byte *)(param_1 + 0x598);
            if (*(byte *)(param_1 + (uint)bVar16 + 0x599) < 0x80) {
              (**(code **)(param_1 + 0x18))(param_1,0x2cd80674,0x2cbd8b54);
            }
            else {
              if (bVar16 != 0) {
                *(byte *)(param_1 + 0x598) = bVar16 - 1;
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
      goto LAB_0c2020a6;
    }
    pcVar6 = (char *)FUN_0c20101c(param_1,&uStack_124,aiStack_c8,&iStack_114,0);
    iVar7 = (uint)*(byte *)(param_1 + 0x598) + param_1;
    bVar16 = *(byte *)(iVar7 + 0x599);
    if (bVar16 >> 6 != 1) {
      (**(code **)(param_1 + 0x18))(param_1,0x2cd80674,0x2cbbd434);
      goto LAB_0c2020a6;
    }
    *(byte *)(iVar7 + 0x599) = bVar16 & 0x3f | 0x80;
LAB_0c201f62:
    *(undefined4 *)(param_1 + 0x588) = 0;
    if (pcVar6 == (char *)0x0) goto LAB_0c201c98;
LAB_0c201a90:
    iVar7 = func_0x0c597140(pcVar6,0x2cbd8b58);
    if (iVar7 != 0) goto LAB_0c201a9e;
    *(undefined4 *)(param_1 + 0x588) = 10;
    pcVar6 = (char *)FUN_0c20101c(param_1,&uStack_124,aiStack_c8,&iStack_114,0);
    if (pcVar6 == (char *)0x0) goto LAB_0c201c98;
    iVar7 = func_0x0c597140(pcVar6,0x2cbc1f4c);
    if ((iVar7 != 0) ||
       (pcVar9 = (char *)FUN_0c20101c(param_1,&uStack_124,aiStack_c8,&iStack_114,0),
       pcVar9 == (char *)0x0)) {
LAB_0c201a9e:
      iVar7 = func_0x0c597140(pcVar6,0x2cbd8b60);
      if (iVar7 == 0) {
        while (pcVar6 = (char *)FUN_0c20101c(param_1,&uStack_124,aiStack_c8,&iStack_114,0),
              pcVar6 != (char *)0x0) {
          iVar7 = func_0x0c597140(pcVar6,0x2cbd8b68);
          if (iVar7 == 0) {
            pcVar6 = (char *)FUN_0c20101c(param_1,&uStack_124,aiStack_c8,&iStack_114,0);
            if ((pcVar6 != (char *)0x0) &&
               (uStack_d4 = FUN_0ca48520(pcVar6,&pcStack_10c,0), pcVar6 != pcStack_10c))
            goto LAB_0c201b10;
LAB_0c201b7c:
            (**(code **)(param_1 + 0x18))(param_1,0x2cd8072c,0x2cbd8b60);
            goto LAB_0c201b8a;
          }
          iVar7 = func_0x0c597140(pcVar6,0x2cbbf67c);
          if (iVar7 != 0) {
            iVar7 = func_0x0c597140(pcVar6,0x2cbc1f54);
            if (iVar7 == 0) {
              pcVar6 = (char *)FUN_0c20101c(param_1,&uStack_124,aiStack_c8,&iStack_114,0);
              if ((pcVar6 != (char *)0x0) &&
                 (uStack_cc = FUN_0ca48634(pcVar6,&pcStack_10c,0), pcVar6 != pcStack_10c))
              goto LAB_0c201b10;
              goto LAB_0c201b7c;
            }
            goto LAB_0c201d26;
          }
          pcVar6 = (char *)FUN_0c20101c(param_1,&uStack_124,aiStack_c8,&iStack_114,0);
          if ((pcVar6 == (char *)0x0) ||
             (uStack_d0 = FUN_0ca48634(pcVar6,&pcStack_10c,0), pcVar6 == pcStack_10c))
          goto LAB_0c201b7c;
LAB_0c201b10:
          if (*pcStack_10c != '\0') goto LAB_0c201b7c;
          uStack_d8 = 1;
        }
      }
      else {
LAB_0c201d26:
        bVar16 = *(byte *)(param_1 + (uint)*(byte *)(param_1 + 0x597) * 8 + 0x59c);
        if ((bVar16 >> 6 != 3) || ((int)((uint)bVar16 << 0x1f) < 0)) {
          bVar16 = *(byte *)((uint)*(byte *)(param_1 + 0x598) + param_1 + 0x599);
          uVar17 = (uint)bVar16;
          uStack_130 = (uVar17 << 0x1e) >> 0x1f;
          if (-1 < (int)(uVar17 << 0x1e)) {
            if (bVar16 >> 6 == 2) {
              if ((~uVar17 & 1) != 0) goto LAB_0c201d5c;
            }
            else if ((bVar16 >> 6 != 3) || ((bVar16 & 1) != 0)) {
LAB_0c201d5c:
              iVar7 = 1;
              uStack_138 = 0;
              uStack_134 = 0;
              apcStack_7c[0] = pcVar6;
LAB_0c201d9c:
              do {
                iStack_120 = 0;
                pcVar9 = (char *)FUN_0c20101c(param_1,&uStack_124,aiStack_c8,0,&iStack_120);
                apcStack_7c[iVar7] = pcVar9;
                iVar8 = iVar7 * 4;
                if (pcVar9 == (char *)0x0) {
                  if (iVar7 < 2) goto LAB_0c202106;
                  break;
                }
                if (iStack_120 != 0) {
                  ppcVar22 = apcStack_7c + iVar7;
                  do {
                    if (*pcVar9 == '\0') {
                      iVar8 = iVar7 << 2;
                      goto LAB_0c201dd6;
                    }
                    while (iVar8 = FUN_0ca4edf8(0x2cd80804), iVar8 == 0) {
                      pcVar9 = pcVar9 + 1;
                      if (*pcVar9 == '\0') goto LAB_0c201e88;
                    }
                    if (*pcVar9 == '\0') {
LAB_0c201e88:
                      pcVar9 = apcStack_7c[iVar7];
                      iVar8 = iVar7 << 2;
                      goto LAB_0c201dd6;
                    }
                    *pcVar9 = '\0';
                    cVar3 = pcVar9[1];
                    iVar7 = iVar7 + 1;
                    pcVar9 = pcVar9 + 1;
                    while ((cVar3 != '\0' && (iVar8 = FUN_0ca4edf8(0x2cd80804), iVar8 != 0))) {
                      pcVar9 = pcVar9 + 1;
                      cVar3 = *pcVar9;
                    }
                    ppcVar22 = ppcVar22 + 1;
                    *ppcVar22 = pcVar9;
                  } while (iVar7 != 0x14);
                  iVar8 = 0x50;
                  pcVar9 = apcStack_7c[0x14];
                }
LAB_0c201dd6:
                iVar10 = FUN_0ca4eea8(pcVar9,0x2cd807f0,2);
                if (iVar10 == 0) {
                  if (*(char *)(*(int *)((int)apcStack_7c + iVar8) + 2) == '\0') {
                    iVar8 = FUN_0c20101c(param_1,&uStack_124,aiStack_c8,0,&iStack_120);
                    if (iVar8 == 0) {
LAB_0c201eb8:
                      (**(code **)(param_1 + 0x18))(param_1,0x2cd8072c,pcVar6);
                      iVar7 = -1;
                      goto LAB_0c201bca;
                    }
                  }
                  else {
                    iVar8 = *(int *)((int)apcStack_7c + iVar8) + 2;
                  }
                  uStack_ec = 0x16;
LAB_0c201d82:
                  uStack_130 = (uint)*(byte *)(param_1 + 0x451);
                  *(undefined1 *)(param_1 + 0x451) = 1;
                  iStack_e0 = FUN_0c206ce8(param_1,iVar8);
                }
                else {
                  iVar10 = FUN_0ca4eea8(*(undefined4 *)((int)apcStack_7c + iVar8),0x2cd807f4,1);
                  if (iVar10 == 0) {
                    if (*(char *)(*(int *)((int)apcStack_7c + iVar8) + 1) == '\0') {
                      iVar8 = FUN_0c20101c(param_1,&uStack_124,aiStack_c8,0,&iStack_120);
                      if (iVar8 == 0) goto LAB_0c201eb8;
                    }
                    else {
                      iVar8 = *(int *)((int)apcStack_7c + iVar8) + 1;
                    }
                    uStack_ec = 0x26;
                    goto LAB_0c201d82;
                  }
                  iVar10 = FUN_0ca4eea8(*(undefined4 *)((int)apcStack_7c + iVar8),0x2cd807ec,1);
                  if (iVar10 == 0) {
                    if (*(char *)(*(int *)((int)apcStack_7c + iVar8) + 1) == '\0') {
                      iVar8 = FUN_0c20101c(param_1,&uStack_124,aiStack_c8,0,&iStack_120);
                      if (iVar8 == 0) goto LAB_0c201eb8;
                    }
                    else {
                      iVar8 = *(int *)((int)apcStack_7c + iVar8) + 1;
                    }
                    uStack_134 = *(undefined1 *)(param_1 + 0x452);
                    *(undefined1 *)(param_1 + 0x452) = 1;
                    uStack_f0 = 1;
                    iStack_e4 = FUN_0c206ce8(param_1,iVar8);
                  }
                  else {
                    iVar10 = FUN_0ca4eea8(*(undefined4 *)((int)apcStack_7c + iVar8),0x2cd807dc,4);
                    if (iVar10 == 0) {
                      uStack_138 = *(undefined1 *)(param_1 + 0x453);
                      uStack_f4 = 1;
                      *(undefined1 *)(param_1 + 0x453) = 1;
                    }
                    else {
                      iVar10 = FUN_0ca4eea8(*(undefined4 *)((int)apcStack_7c + iVar8),0x2cd807e4,3);
                      if (iVar10 == 0) {
                        if (*(char *)(*(int *)((int)apcStack_7c + iVar8) + 3) == '\0') {
                          iVar8 = FUN_0c20101c(param_1,&uStack_124,aiStack_c8,0,&iStack_120);
                          if (iVar8 == 0) goto LAB_0c201eb8;
                        }
                        else {
                          iVar8 = *(int *)((int)apcStack_7c + iVar8) + 3;
                        }
                        uStack_e8 = 0x16;
                      }
                      else {
                        iVar10 = FUN_0ca4eea8(*(undefined4 *)((int)apcStack_7c + iVar8),0x2cd807e8,2
                                             );
                        if (iVar10 != 0) {
                          iVar10 = FUN_0ca4eea8(*(undefined4 *)((int)apcStack_7c + iVar8),0x2cd807d8
                                                ,1);
                          if (iVar10 != 0) {
                            iVar7 = iVar7 + 1;
                            goto LAB_0c201d96;
                          }
                          puVar12 = (undefined1 *)FUN_0ca42be8(0x100);
                          if (puVar12 == (undefined1 *)0x0) {
                            (**(code **)(param_1 + 0x18))(param_1,0x2cd80644,pcVar6);
                            iVar7 = -0xc;
                            goto LAB_0c201bca;
                          }
                          if (*(char *)(*(int *)((int)apcStack_7c + iVar8) + 1) == '\0') {
                            pcVar9 = (char *)FUN_0c20101c(param_1,&uStack_124,aiStack_c8,0,
                                                          &iStack_120);
                            if (pcVar9 == (char *)0x0) {
                              (**(code **)(param_1 + 0x18))(param_1,0x2cd8072c,pcVar6);
                              FUN_0ca42c48(puVar12);
                              iVar7 = -1;
                              goto LAB_0c201bca;
                            }
                          }
                          else {
                            pcVar9 = (char *)(*(int *)((int)apcStack_7c + iVar8) + 1);
                          }
                          *puVar12 = 0;
                          if (0 < iVar7) {
                            iVar8 = 0;
                            if (0 < iVar7 + -1) {
                              iVar8 = 0;
                              ppcStack_12c = apcStack_7c;
                              do {
                                iVar8 = iVar8 + 1;
                                FUN_0ca4ec80(puVar12,*ppcStack_12c,0x100);
                                FUN_0ca4ee80(puVar12,0x2cc760fc);
                                ppcStack_12c = ppcStack_12c + 1;
                              } while (iVar8 < iVar7 + -1);
                              if (iVar7 <= iVar8) goto LAB_0c202560;
                            }
                            ppcVar22 = apcStack_7c + iVar8 + 0x3fffffff;
                            do {
                              ppcVar22 = ppcVar22 + 1;
                              iVar8 = iVar8 + 1;
                              FUN_0ca4ec80(puVar12,*ppcVar22,0x100);
                            } while (iVar8 < iVar7);
                          }
LAB_0c202560:
                          pcStack_10c = (char *)0x2ccd5e0c;
                          uStack_108 = 0x2cbc1f48;
                          uStack_100 = 0;
                          puStack_104 = puVar12;
                          iVar7 = FUN_0c9f0848(&iStack_11c);
                          if (iVar7 < 0) {
                            FUN_0ca42c48(puVar12);
                            piVar13 = (int *)FUN_0ca40254();
                            iVar7 = -*piVar13;
                            goto LAB_0c201bca;
                          }
                          uVar4 = *(undefined1 *)(param_1 + 0x450);
                          iStack_f8 = iStack_118;
                          bVar16 = *(byte *)(param_1 + 0x451);
                          uStack_130 = (uint)bVar16;
                          *(undefined2 *)(param_1 + 0x450) = 0x101;
                          iVar8 = FUN_0c201440(param_1,4,&pcStack_10c,&iStack_fc);
                          FUN_0ca42c48(puVar12);
                          *(undefined1 *)(param_1 + 0x450) = uVar4;
                          if (iStack_fc != -1) {
                            FUN_0ca2661c();
                            *(undefined1 *)(param_1 + 0x452) = uStack_134;
                            iStack_fc = -1;
                          }
                          if (iStack_f8 != -1) {
                            FUN_0ca2661c();
                            iStack_f8 = -1;
                            *(byte *)(param_1 + 0x451) = bVar16;
                          }
                          iVar7 = 1;
                          iStack_fc = iStack_11c;
                          uStack_134 = *(undefined1 *)(param_1 + 0x452);
                          apcStack_7c[0] = pcVar9;
                          *(undefined1 *)(param_1 + 0x452) = 1;
                          if (iVar8 == -1) {
                            iVar7 = -1;
                            uStack_130._0_1_ = bVar16;
                            goto LAB_0c201bca;
                          }
                          goto LAB_0c201d9c;
                        }
                        if (*(char *)(*(int *)((int)apcStack_7c + iVar8) + 2) == '\0') {
                          iVar8 = FUN_0c20101c(param_1,&uStack_124,aiStack_c8,0,&iStack_120);
                          if (iVar8 == 0) goto LAB_0c201eb8;
                        }
                        else {
                          iVar8 = *(int *)((int)apcStack_7c + iVar8) + 2;
                        }
                        uStack_e8 = 0x26;
                      }
                      uStack_138 = *(undefined1 *)(param_1 + 0x453);
                      *(undefined1 *)(param_1 + 0x453) = 1;
                      iStack_dc = FUN_0c206ce8(param_1,iVar8);
                    }
                  }
                }
LAB_0c201d96:
              } while (iVar7 < 0x14);
              iVar8 = func_0x0c597140(apcStack_7c[iVar7 + -1],0x2cbd6500);
              if (iVar8 == 0) {
                *(undefined1 *)(param_1 + 0x450) = 1;
                iVar7 = iVar7 + -1;
              }
              apcStack_7c[iVar7] = (char *)0x0;
              if (0x10 < iVar7) {
                (**(code **)(param_1 + 0x18))(param_1,0x2cd806b4,pcVar6);
              }
LAB_0c202106:
              iVar7 = FUN_0c201440(param_1,iVar7,apcStack_7c,&iStack_fc);
              goto LAB_0c201bca;
            }
          }
        }
      }
      goto LAB_0c201c98;
    }
    iVar7 = FUN_0ca48520(pcVar9,&pcStack_10c,0);
    *(int *)(param_1 + 0x588) = iVar7;
    if ((iVar7 + 0x14U < 0x28) && ((pcVar9 != pcStack_10c && (*pcStack_10c == '\0')))) {
      pcVar6 = (char *)FUN_0c20101c(param_1,&uStack_124,aiStack_c8,&iStack_114,0);
      if (pcVar6 == (char *)0x0) goto LAB_0c201c98;
      goto LAB_0c201a9e;
    }
    (**(code **)(param_1 + 0x18))(param_1,0x2cd8072c,0x2cbd8b58);
LAB_0c201b8a:
    iVar7 = param_1 + (*(byte *)(param_1 + 0x597) + 0x29) * 8;
    bVar16 = *(byte *)(iVar7 + 0x454) >> 6;
    if (bVar16 != 1) {
      if (bVar16 != 2) {
        iVar7 = (uint)*(byte *)(param_1 + 0x598) + param_1;
        if (*(byte *)(iVar7 + 0x599) >> 6 != 1) goto LAB_0c201bb8;
        *(undefined1 *)(param_1 + 0x454) = 0;
        *(byte *)(iVar7 + 0x599) =
             *(byte *)(iVar7 + 0x599) & 0xfe |
             (byte)(((uint)*(byte *)(iVar7 + 0x599) << 0x1d) >> 0x1f) ^ 1;
        goto LAB_0c201c98;
      }
      goto LAB_0c2020ce;
    }
LAB_0c201f72:
    *(undefined1 *)(param_1 + 0x454) = 0;
    *(byte *)(iVar7 + 0x454) = *(byte *)(iVar7 + 0x454) & 0xfe;
  }
LAB_0c201c98:
  iVar7 = 0;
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
    uVar17 = *(byte *)(iStack_110 + 0xc) & 0xfffffffe;
    *(char *)(iStack_110 + 0xc) = (char)uVar17;
    if ((int)(uVar17 << 0x1e) < 0) {
      FUN_0c2097dc(param_1);
    }
    iStack_110 = 0;
  }
  iStack_114 = 0;
  if (0 < aiStack_c8[0]) {
    piVar13 = aiStack_c8;
    piVar21 = piVar13 + aiStack_c8[0];
    do {
      piVar13 = piVar13 + 1;
      FUN_0ca57f88(*piVar13);
      *piVar13 = 0;
    } while (piVar21 != piVar13);
  }
  return iVar7;
}


