// FUN_0c207bb0 @ 0xc207bb0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c202afa) */
/* WARNING: Removing unreachable block (ram,0x0c202b02) */
/* WARNING: Removing unreachable block (ram,0x0c202b34) */
/* WARNING: Removing unreachable block (ram,0x0c202b3c) */
/* WARNING: Removing unreachable block (ram,0x0c202b4a) */
/* WARNING: Removing unreachable block (ram,0x0c202b52) */
/* WARNING: Removing unreachable block (ram,0x0c202bee) */

int FUN_0c207bb0(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  ushort uVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  undefined1 *puVar9;
  int *piVar10;
  int iVar11;
  byte *pbVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int iVar15;
  undefined4 *puVar16;
  byte *pbVar17;
  byte bVar18;
  uint uVar19;
  byte bVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  code *pcVar24;
  undefined4 unaff_r4;
  int *piVar25;
  char **ppcVar26;
  int unaff_r5;
  undefined4 *unaff_r6;
  byte *pbVar27;
  undefined4 uVar28;
  byte *pbVar29;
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
  undefined4 uStack_24;
  int iStack_20;
  int iStack_1c;
  
  if (param_1 == 0) {
    FUN_0ca3dfe4(0x2cbd9d7c,0x4b,0);
    param_3 = unaff_r5;
  }
  else {
    if (param_2 != 0) {
      uVar14 = *(undefined4 *)(param_1 + 0x5bc);
      uVar13 = func_0x0c5975d8(0x2cd807a4);
      FUN_0ca2a76c(uVar14,0x2cd807a4,uVar13);
    }
    if (param_3 < 2) {
      while( true ) {
        FUN_0c20732c();
        uVar28 = *(undefined4 *)(param_1 + 0x5bc);
        uVar13 = FUN_0c20736c();
        FUN_0c20736c();
        uVar14 = func_0x0c5975d8();
        FUN_0ca2a76c(uVar28,uVar13,uVar14);
        iVar15 = FUN_0c209f08(param_1 + 0x5c4,0x100,*(undefined4 *)(param_1 + 0x5b8),
                              *(undefined4 *)(param_1 + 0x5bc));
        if (iVar15 == -1) break;
        FUN_0c2026a0(param_1,param_1 + 0x5c4);
      }
      uVar13 = *(undefined4 *)(param_1 + 0x5c0);
      puVar16 = (undefined4 *)FUN_0ca40254();
      iStack_20 = *puVar16;
      FUN_0ca46af4(uVar13,0x2cd8065c,0x2cbd9dd0,0x2cbd9dc4);
      return 0;
    }
    iVar15 = func_0x0c597140(param_4[1],0x2cbc1f54);
    if (iVar15 == 0) {
      (**(code **)(param_1 + 0x1c))(param_1,0x2cbd9d9c,*param_4);
      return 0;
    }
    iVar15 = func_0x0c597140(param_4[1],0x2cbc1f48);
    unaff_r6 = param_4;
    if (iVar15 == 0) {
      if (param_3 == 2) {
        (**(code **)(param_1 + 0x18))(param_1,0x2cd80764,*param_4);
        return 1;
      }
      pbVar17 = (byte *)param_4[2];
      *(undefined1 *)(param_1 + 0x596) = 0;
      pbVar12 = pbVar17;
      pbVar27 = pbVar17;
      iStack_20 = unaff_r4;
      iStack_1c = unaff_r5;
      do {
        *(short *)(param_1 + 0x594) = (short)pbVar12 - (short)pbVar17;
        iVar11 = FUN_0ca4e84c(pbVar12,0x2cd807f8);
        iVar15 = iStack_20;
        bVar20 = pbVar12[iVar11];
        pbVar29 = pbVar12 + iVar11;
        if (bVar20 == 0x3b) {
          pbVar12 = pbVar29 + 1;
          *pbVar29 = 0;
          iVar15 = FUN_0c201890(param_1,pbVar27);
          pbVar27 = pbVar12;
          if (iVar15 != 0) {
            return iVar15;
          }
        }
        else {
          if ((bVar20 < 0x3c) && (((bVar20 == 10 || (bVar20 == 0x23)) || (bVar20 == 0)))) {
            iStack_20 = iStack_1c;
            uStack_24 = iVar15;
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
            pbStack_124 = pbVar27;
            pcVar6 = (char *)FUN_0c20101c(param_1,&pbStack_124,aiStack_c8,&iStack_114,0);
            if (pcVar6 == (char *)0x0) {
LAB_0c201c92:
              *(undefined4 *)(param_1 + 0x588) = 0;
              goto LAB_0c201c98;
            }
            iVar15 = func_0x0c597140(pcVar6,0x2cbbd444);
            iVar11 = func_0x0c597140(pcVar6,0x2cbbd43c);
            if ((iVar15 == 0) || (iVar11 == 0)) {
              pcVar7 = (char *)FUN_0c20101c(param_1,&pbStack_124,aiStack_c8,&iStack_114,0);
              if ((pcVar7 == (char *)0x0) || (*pcVar7 == '\0')) {
                (**(code **)(param_1 + 0x18))(param_1,0x2cd8072c,pcVar6);
              }
              else {
                bVar20 = *(byte *)(param_1 + 0x598);
                iVar11 = param_1 + (uint)bVar20;
                bVar2 = *(byte *)(iVar11 + 0x599) >> 6;
                if (bVar2 != 1) {
                  uVar21 = (uint)*(byte *)(param_1 + 0x597);
                  bVar1 = *(byte *)(param_1 + uVar21 * 8 + 0x59c);
                  if (((1 < ((bVar1 >> 6) + 3 & 3)) && (-1 < *(int *)(param_1 + 0x58c))) &&
                     (iVar8 = *(int *)(param_1 + 0x590), -1 < iVar8)) {
                    if (uVar21 < 2) {
                      if (iVar15 == 0) {
                        iVar15 = 1;
                      }
                      else {
                        iVar15 = 2;
                      }
                      if ((bVar1 >> 6 != 3) || (bVar18 = bVar1 & 1, (bVar1 & 1) != 0)) {
                        bVar18 = *(byte *)(iVar11 + 0x599);
                        if ((int)((uint)bVar18 << 0x1e) < 0) {
                          bVar18 = 0;
                        }
                        else if (bVar2 == 2) {
                          bVar18 = ~bVar18 & 1;
                        }
                        else if (bVar2 == 3) {
                          bVar18 = bVar18 & 1;
                        }
                        else {
                          bVar18 = 1;
                        }
                      }
                      uVar22 = uVar21 + 1 & 0xff;
                      *(undefined1 *)(param_1 + 0x596) = 0;
                      *(char *)(param_1 + 0x597) = (char)(uVar21 + 1);
                      iVar23 = param_1 + (uVar22 + 0x29) * 8;
                      iVar11 = param_1 + uVar22 * 8;
                      uVar5 = *(ushort *)(param_1 + 0x594);
                      *(byte *)(iVar23 + 0x454) =
                           *(byte *)(iVar23 + 0x454) & 0x3e | bVar18 | (byte)(iVar15 << 6);
                      *(byte *)(iVar11 + 0x59d) = bVar20;
                      *(uint *)(iVar11 + 0x5a0) = (uint)uVar5 + iVar8;
                      pcVar6 = pcVar7;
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
              iVar15 = param_1 + (uint)*(byte *)(param_1 + 0x598);
              *(undefined4 *)(param_1 + 0x5a0) = 0;
              if (*(byte *)(iVar15 + 0x599) >> 6 != 1) goto LAB_0c201bb8;
              *(undefined1 *)(param_1 + 0x454) = 0;
              *(byte *)(iVar15 + 0x599) =
                   *(byte *)(iVar15 + 0x599) & 0xfe |
                   (byte)(((uint)*(byte *)(iVar15 + 0x599) << 0x1d) >> 0x1f) ^ 1;
              goto LAB_0c201c98;
            }
            iVar15 = func_0x0c597140(pcVar6,0x2ccaf22c);
            if (iVar15 == 0) {
              pcVar6 = (char *)FUN_0c20101c(param_1,&pbStack_124,aiStack_c8,&iStack_114,0);
              iVar15 = param_1 + (*(byte *)(param_1 + 0x597) + 0x29) * 8;
              bVar20 = *(byte *)(iVar15 + 0x454);
              if (1 < ((((uint)bVar20 << 0x18) >> 0x1e) + 3 & 3)) {
                (**(code **)(param_1 + 0x18))(param_1,0x2cd80674,0x2ccaf22c);
                goto LAB_0c20215e;
              }
              *(byte *)(iVar15 + 0x454) = bVar20 | 0xc0;
              if (pcVar6 == (char *)0x0) goto LAB_0c201c92;
            }
            else {
              iVar15 = func_0x0c597140(pcVar6,0x2cce0e14);
              if (iVar15 == 0) {
                iVar15 = FUN_0c20101c(param_1,&pbStack_124,aiStack_c8,&iStack_114,0);
                if (iVar15 == 0) {
                  bVar20 = *(byte *)(param_1 + 0x597);
                  iVar11 = bVar20 + 0x29;
                  iVar15 = param_1 + iVar11 * 8;
                  bVar2 = *(byte *)(iVar15 + 0x454);
                  if (bVar2 >> 6 == 3) {
                    if (bVar20 != 0) {
                      if ((int)((uint)bVar2 << 0x1f) < 0) {
                        iVar15 = FUN_0ca27eb8(*(undefined4 *)(param_1 + 0x58c),(uint)bVar2,
                                              *(int *)(iVar15 + 0x458),
                                              *(int *)(iVar15 + 0x458) >> 0x1f,0);
                        if (iVar15 < 0) {
                          pcVar24 = *(code **)(param_1 + 0x18);
                          puVar16 = (undefined4 *)FUN_0ca40254();
                          (*pcVar24)(param_1,0x2cd8065c,0x2cce0e14,0x2cbd8b4c,*puVar16);
                        }
                        bVar20 = *(byte *)(param_1 + 0x597);
                        *(undefined1 *)(param_1 + 0x596) = 1;
                        iVar11 = bVar20 + 0x29;
                      }
                      else {
                        *(byte *)(iVar15 + 0x454) = bVar2 | 1;
                      }
                      iVar15 = param_1 + iVar11 * 8;
                      *(byte *)(iVar15 + 0x454) = *(byte *)(iVar15 + 0x454) & 0x3f;
                      *(byte *)(param_1 + 0x597) = bVar20 - 1;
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
              if (((((uint)*(byte *)(param_1 + (uint)*(byte *)(param_1 + 0x597) * 8 + 0x59c) << 0x18
                    ) >> 0x1e) + 3 & 3) < 2) goto LAB_0c202154;
            }
LAB_0c2019e4:
            iVar15 = func_0x0c597140(pcVar6,0x2cbbd418);
            if (iVar15 == 0) {
              pcVar6 = (char *)FUN_0c20101c(param_1,&pbStack_124,aiStack_c8,&iStack_114,0);
              if ((pcVar6 != (char *)0x0) && (*pcVar6 != '\0')) {
                iVar11 = func_0x0c597140(pcVar6,0x2cc288f8);
                iVar15 = 0;
                if ((iVar11 != 0) ||
                   ((pcVar6 = (char *)FUN_0c20101c(param_1,&pbStack_124,aiStack_c8,&iStack_114,0),
                    pcVar6 != (char *)0x0 && (iVar15 = 1, *pcVar6 != '\0')))) {
                  uVar21 = (uint)*(byte *)(param_1 + 0x598);
                  bVar20 = *(byte *)(param_1 + uVar21 + 0x599) >> 6;
                  if (bVar20 == 1) {
                    (**(code **)(param_1 + 0x18))(param_1,0x2cd80674,0x2cbbd418);
                  }
                  else {
                    if (uVar21 < 2) {
                      bVar2 = *(byte *)(param_1 + (uint)*(byte *)(param_1 + 0x597) * 8 + 0x59c);
                      if ((bVar2 >> 6 == 3) && (-1 < (int)((uint)bVar2 << 0x1f))) {
                        uVar19 = 1;
                      }
                      else {
                        uVar22 = (uint)*(byte *)(param_1 + uVar21 + 0x599);
                        uVar19 = (uVar22 << 0x1e) >> 0x1f;
                        if (-1 < (int)(uVar22 << 0x1e)) {
                          if (bVar20 != 2) {
                            if (bVar20 != 3) goto LAB_0c201a68;
                            uVar22 = ~uVar22;
                          }
                          uVar19 = uVar22 & 1;
                        }
                      }
LAB_0c201a68:
                      *(char *)(param_1 + 0x598) = (char)(uVar21 + 1);
                      iVar11 = (uVar21 + 1 & 0xff) + param_1;
                      *(byte *)(iVar11 + 0x599) =
                           (byte)(uVar19 << 1) | 0x40 | (byte)(iVar15 << 2) |
                           *(byte *)(iVar11 + 0x599) & 0x38;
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
              iVar15 = func_0x0c597140(pcVar6,0x2cbbd434);
              if (iVar15 == 0) {
                pcVar6 = (char *)FUN_0c20101c(param_1,&pbStack_124,aiStack_c8,&iStack_114,0);
                iVar15 = (uint)*(byte *)(param_1 + 0x598) + param_1;
                bVar20 = *(byte *)(iVar15 + 0x599);
                if (bVar20 >> 6 == 1) {
                  *(byte *)(iVar15 + 0x599) = bVar20 & 0x3f | 0x80;
LAB_0c201f62:
                  *(undefined4 *)(param_1 + 0x588) = 0;
                  if (pcVar6 == (char *)0x0) goto LAB_0c201c98;
LAB_0c201a90:
                  iVar15 = func_0x0c597140(pcVar6,0x2cbd8b58);
                  if (iVar15 == 0) {
                    *(undefined4 *)(param_1 + 0x588) = 10;
                    pcVar6 = (char *)FUN_0c20101c(param_1,&pbStack_124,aiStack_c8,&iStack_114,0);
                    if (pcVar6 == (char *)0x0) goto LAB_0c201c98;
                    iVar15 = func_0x0c597140(pcVar6,0x2cbc1f4c);
                    if ((iVar15 == 0) &&
                       (pcVar7 = (char *)FUN_0c20101c(param_1,&pbStack_124,aiStack_c8,&iStack_114,0)
                       , pcVar7 != (char *)0x0)) {
                      iVar15 = FUN_0ca48520(pcVar7,&pcStack_10c,0);
                      *(int *)(param_1 + 0x588) = iVar15;
                      if ((0x27 < iVar15 + 0x14U) ||
                         ((pcVar7 == pcStack_10c || (*pcStack_10c != '\0')))) {
                        (**(code **)(param_1 + 0x18))(param_1,0x2cd8072c,0x2cbd8b58);
                        goto LAB_0c201b8a;
                      }
                      pcVar6 = (char *)FUN_0c20101c(param_1,&pbStack_124,aiStack_c8,&iStack_114,0);
                      if (pcVar6 == (char *)0x0) goto LAB_0c201c98;
                    }
                  }
                  iVar15 = func_0x0c597140(pcVar6,0x2cbd8b60);
                  if (iVar15 != 0) goto LAB_0c201d26;
                  goto LAB_0c201b18;
                }
                (**(code **)(param_1 + 0x18))(param_1,0x2cd80674,0x2cbbd434);
              }
              else {
                iVar15 = func_0x0c597140(pcVar6,0x2cbbd40c);
                if (iVar15 == 0) {
                  pcVar6 = (char *)FUN_0c20101c(param_1,&pbStack_124,aiStack_c8,&iStack_114,0);
                  iVar15 = (uint)*(byte *)(param_1 + 0x598) + param_1;
                  bVar20 = *(byte *)(iVar15 + 0x599);
                  if (bVar20 >> 6 == 2) {
                    *(byte *)(iVar15 + 0x599) = bVar20 | 0xc0;
                    goto LAB_0c201f62;
                  }
                  (**(code **)(param_1 + 0x18))(param_1,0x2cd80674,0x2cbbd40c);
                }
                else {
                  iVar15 = func_0x0c597140(pcVar6,0x2cbd8b54);
                  if (iVar15 == 0) {
                    iVar15 = FUN_0c20101c(param_1,&pbStack_124,aiStack_c8,&iStack_114,0);
                    if (iVar15 == 0) {
                      bVar20 = *(byte *)(param_1 + 0x598);
                      if (*(byte *)(param_1 + (uint)bVar20 + 0x599) < 0x80) {
                        (**(code **)(param_1 + 0x18))(param_1,0x2cd80674,0x2cbd8b54);
                      }
                      else {
                        if (bVar20 != 0) {
                          *(byte *)(param_1 + 0x598) = bVar20 - 1;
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
            iVar15 = param_1 + (*(byte *)(param_1 + 0x597) + 0x29) * 8;
            bVar20 = *(byte *)(iVar15 + 0x454) >> 6;
            if (bVar20 == 1) goto LAB_0c201f72;
            if (bVar20 == 2) goto LAB_0c2020ce;
            goto LAB_0c201bb8;
          }
          if (((pbVar29 + -1 < pbVar27) || (pbVar29[-1] != 0x5c)) &&
             (pbVar12 = (byte *)FUN_0ca4edf8(pbVar29 + 1), pbVar12 == (byte *)0x0)) {
            uStack_24._0_2_ = (ushort)*pbVar29;
            (**(code **)(param_1 + 0x18))(param_1,0x2cd80748,&uStack_24);
            return -1;
          }
          pbVar12 = pbVar12 + 1;
        }
        if (*(char *)(param_1 + 0x596) != '\0') {
          return 0;
        }
      } while( true );
    }
  }
  if (*(char *)unaff_r6[1] == '-') {
    (**(code **)(param_1 + 0x18))(param_1,0x2cd8078c,*unaff_r6);
    return 1;
  }
  iVar15 = FUN_0c206ce8(param_1,unaff_r6[1]);
  if (iVar15 == 0) {
LAB_0c202c3a:
    iVar8 = -1;
  }
  else {
    iVar11 = (**(code **)(param_1 + 0x20))(param_1);
    if (iVar11 == 0) {
      iVar8 = -1;
    }
    else {
      uVar13 = *(undefined4 *)(param_1 + 0x58c);
      iVar23 = FUN_0ca284b8(iVar15,0x401);
      *(int *)(param_1 + 0x58c) = iVar23;
      if (iVar23 < 0) {
        uVar14 = *unaff_r6;
        pcVar24 = *(code **)(param_1 + 0x18);
        puVar16 = (undefined4 *)FUN_0ca40254();
        apcStack_7c[0x11] = (char *)*puVar16;
        (*pcVar24)(param_1,0x2cd8065c,uVar14,0x2cc40378);
        FUN_0c206d5c(iVar15);
        *(undefined4 *)(param_1 + 0x58c) = uVar13;
        goto LAB_0c202c3a;
      }
      apcStack_7c[0x14] = *(char **)(param_1 + 0x47c);
      *(int *)(param_1 + 0x47c) = param_3 + -1;
      apcStack_7c[0x13] = *(char **)(param_1 + 0x480);
      *(undefined4 **)(param_1 + 0x480) = unaff_r6 + 1;
      do {
        while( true ) {
          apcStack_7c[0x11] = (char *)0x1;
          iVar8 = FUN_0ca27eb8(iVar23,1,0,0);
          *(undefined2 *)(param_1 + 0x594) = 0;
          *(int *)(param_1 + 0x590) = iVar8;
          if (iVar8 < 0) {
            pcVar24 = *(code **)(param_1 + 0x18);
            puVar16 = (undefined4 *)FUN_0ca40254();
            apcStack_7c[0x11] = (char *)*puVar16;
            (*pcVar24)(param_1,0x2cd8065c,0x2cbe381c,0x2cbd8b4c);
          }
          iVar8 = FUN_0c209f08(iVar11,0x100,*(undefined4 *)(param_1 + 0x58c),0xffffffff);
          if (iVar8 < 0) {
            iVar23 = *(int *)(param_1 + 0x58c);
            goto LAB_0c202b64;
          }
          uVar21 = (uint)*(byte *)(param_1 + 0x584);
          if (-1 < (int)(uVar21 << 0x1e)) {
            (**(code **)(param_1 + 0x1c))(param_1,0x2cbe8de4,iVar11);
            uVar21 = (uint)*(byte *)(param_1 + 0x584);
          }
          if (-1 < (int)(uVar21 << 0x1f)) break;
          FUN_0c2026a0(param_1,iVar11);
          iVar23 = *(int *)(param_1 + 0x58c);
        }
        iVar8 = FUN_0c2026a0(param_1,iVar11);
        iVar23 = *(int *)(param_1 + 0x58c);
      } while (-1 < iVar8);
LAB_0c202b64:
      FUN_0ca2661c(iVar23);
      *(undefined4 *)(param_1 + 0x58c) = uVar13;
      *(char **)(param_1 + 0x47c) = apcStack_7c[0x14];
      *(char **)(param_1 + 0x480) = apcStack_7c[0x13];
    }
    FUN_0c206d5c(iVar15);
  }
  return iVar8;
LAB_0c201b18:
  pcVar6 = (char *)FUN_0c20101c(param_1,&pbStack_124,aiStack_c8,&iStack_114,0);
  if (pcVar6 == (char *)0x0) goto LAB_0c201c98;
  iVar15 = func_0x0c597140(pcVar6,0x2cbd8b68);
  if (iVar15 == 0) {
    pcVar6 = (char *)FUN_0c20101c(param_1,&pbStack_124,aiStack_c8,&iStack_114,0);
    if ((pcVar6 != (char *)0x0) &&
       (uStack_d4 = FUN_0ca48520(pcVar6,&pcStack_10c,0), pcVar6 != pcStack_10c)) goto LAB_0c201b10;
LAB_0c201b7c:
    (**(code **)(param_1 + 0x18))(param_1,0x2cd8072c,0x2cbd8b60);
LAB_0c201b8a:
    iVar15 = param_1 + (*(byte *)(param_1 + 0x597) + 0x29) * 8;
    bVar20 = *(byte *)(iVar15 + 0x454) >> 6;
    if (bVar20 == 1) {
LAB_0c201f72:
      *(undefined1 *)(param_1 + 0x454) = 0;
      *(byte *)(iVar15 + 0x454) = *(byte *)(iVar15 + 0x454) & 0xfe;
    }
    else if (bVar20 == 2) {
LAB_0c2020ce:
      *(undefined1 *)(param_1 + 0x454) = 0;
      *(byte *)(iVar15 + 0x454) = *(byte *)(iVar15 + 0x454) | 1;
    }
    else {
      iVar15 = (uint)*(byte *)(param_1 + 0x598) + param_1;
      if (*(byte *)(iVar15 + 0x599) >> 6 != 1) {
LAB_0c201bb8:
        iVar15 = -1;
        uStack_138 = 0;
        uStack_134 = 0;
        *(undefined1 *)(param_1 + 0x454) = 1;
        uStack_130._0_1_ = 0;
        goto LAB_0c201bca;
      }
      *(undefined1 *)(param_1 + 0x454) = 0;
      *(byte *)(iVar15 + 0x599) =
           *(byte *)(iVar15 + 0x599) & 0xfe |
           (byte)(((uint)*(byte *)(iVar15 + 0x599) << 0x1d) >> 0x1f) ^ 1;
    }
    goto LAB_0c201c98;
  }
  iVar15 = func_0x0c597140(pcVar6,0x2cbbf67c);
  if (iVar15 == 0) {
    pcVar6 = (char *)FUN_0c20101c(param_1,&pbStack_124,aiStack_c8,&iStack_114,0);
    if ((pcVar6 != (char *)0x0) &&
       (uStack_d0 = FUN_0ca48634(pcVar6,&pcStack_10c,0), pcVar6 != pcStack_10c)) goto LAB_0c201b10;
    goto LAB_0c201b7c;
  }
  iVar15 = func_0x0c597140(pcVar6,0x2cbc1f54);
  if (iVar15 != 0) goto LAB_0c201d26;
  pcVar6 = (char *)FUN_0c20101c(param_1,&pbStack_124,aiStack_c8,&iStack_114,0);
  if ((pcVar6 == (char *)0x0) ||
     (uStack_cc = FUN_0ca48634(pcVar6,&pcStack_10c,0), pcVar6 == pcStack_10c)) goto LAB_0c201b7c;
LAB_0c201b10:
  if (*pcStack_10c != '\0') goto LAB_0c201b7c;
  uStack_d8 = 1;
  goto LAB_0c201b18;
LAB_0c201d26:
  bVar20 = *(byte *)(param_1 + (uint)*(byte *)(param_1 + 0x597) * 8 + 0x59c);
  if ((bVar20 >> 6 != 3) || ((int)((uint)bVar20 << 0x1f) < 0)) {
    bVar20 = *(byte *)((uint)*(byte *)(param_1 + 0x598) + param_1 + 0x599);
    uVar21 = (uint)bVar20;
    uStack_130 = (uVar21 << 0x1e) >> 0x1f;
    if (-1 < (int)(uVar21 << 0x1e)) {
      if (bVar20 >> 6 == 2) {
        if ((~uVar21 & 1) != 0) goto LAB_0c201d5c;
      }
      else if ((bVar20 >> 6 != 3) || ((bVar20 & 1) != 0)) {
LAB_0c201d5c:
        iVar15 = 1;
        uStack_138 = 0;
        uStack_134 = 0;
        apcStack_7c[0] = pcVar6;
LAB_0c201d9c:
        do {
          iStack_120 = 0;
          pcVar7 = (char *)FUN_0c20101c(param_1,&pbStack_124,aiStack_c8,0,&iStack_120);
          apcStack_7c[iVar15] = pcVar7;
          iVar11 = iVar15 * 4;
          if (pcVar7 == (char *)0x0) {
            if (1 < iVar15) goto LAB_0c202280;
LAB_0c202106:
            iVar15 = FUN_0c201440(param_1,iVar15,apcStack_7c,&iStack_fc);
            goto LAB_0c201bca;
          }
          if (iStack_120 != 0) {
            ppcVar26 = apcStack_7c + iVar15;
            do {
              if (*pcVar7 == '\0') {
                iVar11 = iVar15 << 2;
                goto LAB_0c201dd6;
              }
              while (iVar11 = FUN_0ca4edf8(0x2cd80804), iVar11 == 0) {
                pcVar7 = pcVar7 + 1;
                if (*pcVar7 == '\0') goto LAB_0c201e88;
              }
              if (*pcVar7 == '\0') {
LAB_0c201e88:
                pcVar7 = apcStack_7c[iVar15];
                iVar11 = iVar15 << 2;
                goto LAB_0c201dd6;
              }
              *pcVar7 = '\0';
              cVar3 = pcVar7[1];
              iVar15 = iVar15 + 1;
              pcVar7 = pcVar7 + 1;
              while ((cVar3 != '\0' && (iVar11 = FUN_0ca4edf8(0x2cd80804), iVar11 != 0))) {
                pcVar7 = pcVar7 + 1;
                cVar3 = *pcVar7;
              }
              ppcVar26 = ppcVar26 + 1;
              *ppcVar26 = pcVar7;
            } while (iVar15 != 0x14);
            iVar11 = 0x50;
            pcVar7 = apcStack_7c[0x14];
          }
LAB_0c201dd6:
          iVar8 = FUN_0ca4eea8(pcVar7,0x2cd807f0,2);
          if (iVar8 == 0) {
            if (*(char *)(*(int *)((int)apcStack_7c + iVar11) + 2) == '\0') {
              iVar11 = FUN_0c20101c(param_1,&pbStack_124,aiStack_c8,0,&iStack_120);
              if (iVar11 == 0) {
LAB_0c201eb8:
                (**(code **)(param_1 + 0x18))(param_1,0x2cd8072c,pcVar6);
                iVar15 = -1;
                goto LAB_0c201bca;
              }
            }
            else {
              iVar11 = *(int *)((int)apcStack_7c + iVar11) + 2;
            }
            uStack_ec = 0x16;
LAB_0c201d82:
            uStack_130 = (uint)*(byte *)(param_1 + 0x451);
            *(undefined1 *)(param_1 + 0x451) = 1;
            iStack_e0 = FUN_0c206ce8(param_1,iVar11);
LAB_0c201d96:
            if (0x13 < iVar15) {
LAB_0c202280:
              iVar11 = func_0x0c597140(apcStack_7c[iVar15 + -1],0x2cbd6500);
              if (iVar11 == 0) {
                *(undefined1 *)(param_1 + 0x450) = 1;
                iVar15 = iVar15 + -1;
              }
              apcStack_7c[iVar15] = (char *)0x0;
              if (0x10 < iVar15) {
                (**(code **)(param_1 + 0x18))(param_1,0x2cd806b4,pcVar6);
              }
              goto LAB_0c202106;
            }
            goto LAB_0c201d9c;
          }
          iVar8 = FUN_0ca4eea8(*(undefined4 *)((int)apcStack_7c + iVar11),0x2cd807f4,1);
          if (iVar8 == 0) {
            if (*(char *)(*(int *)((int)apcStack_7c + iVar11) + 1) == '\0') {
              iVar11 = FUN_0c20101c(param_1,&pbStack_124,aiStack_c8,0,&iStack_120);
              if (iVar11 == 0) goto LAB_0c201eb8;
            }
            else {
              iVar11 = *(int *)((int)apcStack_7c + iVar11) + 1;
            }
            uStack_ec = 0x26;
            goto LAB_0c201d82;
          }
          iVar8 = FUN_0ca4eea8(*(undefined4 *)((int)apcStack_7c + iVar11),0x2cd807ec,1);
          if (iVar8 == 0) {
            if (*(char *)(*(int *)((int)apcStack_7c + iVar11) + 1) == '\0') {
              iVar11 = FUN_0c20101c(param_1,&pbStack_124,aiStack_c8,0,&iStack_120);
              if (iVar11 == 0) goto LAB_0c201eb8;
            }
            else {
              iVar11 = *(int *)((int)apcStack_7c + iVar11) + 1;
            }
            uStack_134 = *(undefined1 *)(param_1 + 0x452);
            *(undefined1 *)(param_1 + 0x452) = 1;
            uStack_f0 = 1;
            iStack_e4 = FUN_0c206ce8(param_1,iVar11);
            goto LAB_0c201d96;
          }
          iVar8 = FUN_0ca4eea8(*(undefined4 *)((int)apcStack_7c + iVar11),0x2cd807dc,4);
          if (iVar8 == 0) {
            uStack_138 = *(undefined1 *)(param_1 + 0x453);
            uStack_f4 = 1;
            *(undefined1 *)(param_1 + 0x453) = 1;
            goto LAB_0c201d96;
          }
          iVar8 = FUN_0ca4eea8(*(undefined4 *)((int)apcStack_7c + iVar11),0x2cd807e4,3);
          if (iVar8 == 0) {
            if (*(char *)(*(int *)((int)apcStack_7c + iVar11) + 3) == '\0') {
              iVar11 = FUN_0c20101c(param_1,&pbStack_124,aiStack_c8,0,&iStack_120);
              if (iVar11 == 0) goto LAB_0c201eb8;
            }
            else {
              iVar11 = *(int *)((int)apcStack_7c + iVar11) + 3;
            }
            uStack_e8 = 0x16;
LAB_0c20231c:
            uStack_138 = *(undefined1 *)(param_1 + 0x453);
            *(undefined1 *)(param_1 + 0x453) = 1;
            iStack_dc = FUN_0c206ce8(param_1,iVar11);
            goto LAB_0c201d96;
          }
          iVar8 = FUN_0ca4eea8(*(undefined4 *)((int)apcStack_7c + iVar11),0x2cd807e8,2);
          if (iVar8 == 0) {
            if (*(char *)(*(int *)((int)apcStack_7c + iVar11) + 2) == '\0') {
              iVar11 = FUN_0c20101c(param_1,&pbStack_124,aiStack_c8,0,&iStack_120);
              if (iVar11 == 0) goto LAB_0c201eb8;
            }
            else {
              iVar11 = *(int *)((int)apcStack_7c + iVar11) + 2;
            }
            uStack_e8 = 0x26;
            goto LAB_0c20231c;
          }
          iVar8 = FUN_0ca4eea8(*(undefined4 *)((int)apcStack_7c + iVar11),0x2cd807d8,1);
          if (iVar8 != 0) {
            iVar15 = iVar15 + 1;
            goto LAB_0c201d96;
          }
          puVar9 = (undefined1 *)FUN_0ca42be8(0x100);
          if (puVar9 == (undefined1 *)0x0) {
            (**(code **)(param_1 + 0x18))(param_1,0x2cd80644,pcVar6);
            iVar15 = -0xc;
            goto LAB_0c201bca;
          }
          if (*(char *)(*(int *)((int)apcStack_7c + iVar11) + 1) == '\0') {
            pcVar7 = (char *)FUN_0c20101c(param_1,&pbStack_124,aiStack_c8,0,&iStack_120);
            if (pcVar7 == (char *)0x0) {
              (**(code **)(param_1 + 0x18))(param_1,0x2cd8072c,pcVar6);
              FUN_0ca42c48(puVar9);
              iVar15 = -1;
              goto LAB_0c201bca;
            }
          }
          else {
            pcVar7 = (char *)(*(int *)((int)apcStack_7c + iVar11) + 1);
          }
          *puVar9 = 0;
          if (0 < iVar15) {
            iVar11 = 0;
            if (0 < iVar15 + -1) {
              iVar11 = 0;
              ppcStack_12c = apcStack_7c;
              do {
                iVar11 = iVar11 + 1;
                FUN_0ca4ec80(puVar9,*ppcStack_12c,0x100);
                FUN_0ca4ee80(puVar9,0x2cc760fc);
                ppcStack_12c = ppcStack_12c + 1;
              } while (iVar11 < iVar15 + -1);
              if (iVar15 <= iVar11) goto LAB_0c202560;
            }
            ppcVar26 = apcStack_7c + iVar11 + 0x3fffffff;
            do {
              ppcVar26 = ppcVar26 + 1;
              iVar11 = iVar11 + 1;
              FUN_0ca4ec80(puVar9,*ppcVar26,0x100);
            } while (iVar11 < iVar15);
          }
LAB_0c202560:
          pcStack_10c = (char *)0x2ccd5e0c;
          uStack_108 = 0x2cbc1f48;
          uStack_100 = 0;
          puStack_104 = puVar9;
          iVar15 = FUN_0c9f0848(&iStack_11c);
          if (iVar15 < 0) {
            FUN_0ca42c48(puVar9);
            piVar10 = (int *)FUN_0ca40254();
            iVar15 = -*piVar10;
            goto LAB_0c201bca;
          }
          uVar4 = *(undefined1 *)(param_1 + 0x450);
          iStack_f8 = iStack_118;
          bVar20 = *(byte *)(param_1 + 0x451);
          uStack_130 = (uint)bVar20;
          *(undefined2 *)(param_1 + 0x450) = 0x101;
          iVar11 = FUN_0c201440(param_1,4,&pcStack_10c,&iStack_fc);
          FUN_0ca42c48(puVar9);
          *(undefined1 *)(param_1 + 0x450) = uVar4;
          if (iStack_fc != -1) {
            FUN_0ca2661c();
            *(undefined1 *)(param_1 + 0x452) = uStack_134;
            iStack_fc = -1;
          }
          if (iStack_f8 != -1) {
            FUN_0ca2661c();
            iStack_f8 = -1;
            *(byte *)(param_1 + 0x451) = bVar20;
          }
          iVar15 = 1;
          iStack_fc = iStack_11c;
          uStack_134 = *(undefined1 *)(param_1 + 0x452);
          apcStack_7c[0] = pcVar7;
          *(undefined1 *)(param_1 + 0x452) = 1;
        } while (iVar11 != -1);
        iVar15 = -1;
        uStack_130._0_1_ = bVar20;
        goto LAB_0c201bca;
      }
    }
  }
LAB_0c201c98:
  iVar15 = 0;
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
    uVar21 = *(byte *)(iStack_110 + 0xc) & 0xfffffffe;
    *(char *)(iStack_110 + 0xc) = (char)uVar21;
    if ((int)(uVar21 << 0x1e) < 0) {
      FUN_0c2097dc(param_1);
    }
    iStack_110 = 0;
  }
  iStack_114 = 0;
  if (0 < aiStack_c8[0]) {
    piVar10 = aiStack_c8;
    piVar25 = piVar10 + aiStack_c8[0];
    do {
      piVar10 = piVar10 + 1;
      FUN_0ca57f88(*piVar10);
      *piVar10 = 0;
    } while (piVar25 != piVar10);
  }
  return iVar15;
}


