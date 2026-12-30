// FUN_0c2cf04e @ 0xc2cf04e  (thumb)

int * FUN_0c2cf04e(void)

{
  char cVar1;
  byte bVar2;
  undefined4 *puVar3;
  char *pcVar4;
  uint *puVar6;
  uint *puVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  int iVar10;
  uint *puVar11;
  undefined4 uVar12;
  uint in_r3;
  int iVar13;
  uint *puVar14;
  uint *puVar15;
  uint uVar16;
  undefined4 *puVar17;
  undefined4 unaff_r4;
  uint uVar18;
  uint *puVar19;
  int unaff_r5;
  int *piVar20;
  int *unaff_r6;
  int *piVar21;
  undefined4 *unaff_r7;
  uint unaff_r8;
  uint uVar22;
  int *piVar23;
  int unaff_r9;
  int iVar24;
  int *piVar25;
  int unaff_r10;
  int *piVar26;
  int unaff_r11;
  uint *in_r12;
  int iVar27;
  int iVar28;
  undefined8 uVar29;
  ulonglong uVar30;
  char *pcVar5;
  
  uVar22 = unaff_r8 | (in_r3 & 0x7f) << 0xe;
  if ((int)(in_r3 << 0x18) < 0) {
    if (unaff_r6 < (int *)0x4) {
      piVar23 = (int *)0x3;
LAB_0c2cf2fe:
      piVar20 = unaff_r6;
      if ((int *)0x4 < unaff_r6) {
        piVar20 = (int *)0x5;
      }
      if (piVar20 != piVar23) {
        iVar13 = (int)piVar23 + 1;
        goto LAB_0c2cf30e;
      }
    }
    else {
      uVar22 = uVar22 | (*(byte *)(unaff_r5 + 3) & 0x7f) << 0x15;
      if (-1 < (int)((uint)*(byte *)(unaff_r5 + 3) << 0x18)) {
        iVar13 = 4;
        goto LAB_0c2cf30e;
      }
      if (unaff_r6 < (int *)0x5) {
        piVar23 = (int *)0x4;
        goto LAB_0c2cf2fe;
      }
      if ((-1 < *(char *)(unaff_r5 + 4)) &&
         (uVar22 = uVar22 | (uint)*(byte *)(unaff_r5 + 4) << 0x1c, -1 < (int)uVar22)) {
        iVar13 = 5;
        goto LAB_0c2cf30e;
      }
    }
LAB_0c2cedee:
    iVar24 = unaff_r7[6];
    puVar3 = (undefined4 *)unaff_r7[9];
LAB_0c2cedf6:
    (*(code *)puVar3[1])(puVar3[2],unaff_r7[7]);
    if (unaff_r7[10] == 0) goto joined_r0x0c2cf3ba;
  }
  else {
    iVar13 = 3;
LAB_0c2cf30e:
    piVar23 = (int *)(uVar22 + iVar13);
    if (unaff_r6 < piVar23) goto LAB_0c2cedee;
    unaff_r7[8] = iVar13;
    iVar13 = unaff_r7[10];
    if (1 << (iVar13 + 4U & 0xff) != unaff_r11) {
      puVar3 = (undefined4 *)(unaff_r7[iVar13 + 0x11] + unaff_r11 * 0x14);
      iVar13 = unaff_r11 + 1;
LAB_0c2cef38:
      uVar12 = unaff_r7[0xb];
      puVar3[2] = unaff_r10;
      puVar3[3] = piVar23;
      *(char *)(puVar3 + 1) = (char)uVar12;
      uVar12 = unaff_r7[8];
      *puVar3 = unaff_r4;
      *(char *)((int)puVar3 + 5) = (char)uVar12;
      puVar3[4] = unaff_r5;
      if ((unaff_r10 != 0) && (*(char *)(unaff_r10 + 8) == '\x02')) {
        piVar20 = (int *)(*(int *)(unaff_r10 + 0xc) + unaff_r7[7]);
        if ((unaff_r7[0xb] == 2) &&
           ((uVar22 = (uint)*(byte *)(unaff_r10 + 9), *(int *)(unaff_r10 + 0x1c) << 0x1f < 0 ||
            (2 < uVar22 - 0xe)))) {
          uVar18 = (int)piVar23 - unaff_r7[8];
          if (uVar22 < 0xb) {
            uVar22 = 1 << uVar22;
            if ((uVar22 & 0x15b) != 0) goto LAB_0c2cf338;
            if ((uVar22 & 0x484) == 0) {
              if ((uVar22 & 0x220) != 0) {
LAB_0c2cf2a2:
                if ((uVar18 & 7) == 0) {
                  uVar18 = uVar18 >> 3;
                  goto LAB_0c2cf2ac;
                }
              }
              goto LAB_0c2cedee;
            }
            if ((uVar18 & 3) != 0) goto LAB_0c2cedee;
            uVar18 = uVar18 >> 2;
          }
          else {
            if (uVar22 == 0xc) goto LAB_0c2cf2ac;
            if (uVar22 != 0xd) {
              if (uVar22 == 0xb) goto LAB_0c2cf2a2;
              goto LAB_0c2cedee;
            }
LAB_0c2cf338:
            if (uVar18 != 0) {
              uVar18 = 0;
              pcVar5 = (char *)(unaff_r7[8] + unaff_r5);
              do {
                pcVar4 = pcVar5 + 1;
                if (-1 < *pcVar5) {
                  uVar18 = uVar18 + 1;
                }
                pcVar5 = pcVar4;
              } while (pcVar4 != (char *)(unaff_r5 + (int)piVar23));
            }
          }
LAB_0c2cf2ac:
          *piVar20 = *piVar20 + uVar18;
        }
        else {
          *piVar20 = *piVar20 + 1;
        }
      }
      pbVar9 = (byte *)(unaff_r5 + (int)piVar23);
      uVar22 = (int)unaff_r6 - (int)piVar23;
      if (uVar22 == 0) {
        piVar23 = (int *)unaff_r7[5];
        iVar24 = unaff_r7[6];
        puVar8 = (undefined4 *)piVar23[6];
        puVar3 = (undefined4 *)unaff_r7[9];
        unaff_r7[8] = iVar13;
        if (puVar8 != (undefined4 *)0x0) {
          unaff_r7[0xb] = iVar24;
          puVar17 = (undefined4 *)0x0;
          piVar20 = (int *)0x2c;
          piVar26 = (int *)0x174c7;
          piVar25 = (int *)unaff_r7[7];
          do {
            puVar14 = (uint *)0x1;
            iVar13 = piVar23[7];
            puVar19 = (uint *)((int)puVar17 * 0x2c + iVar13);
            if (puVar19 != (uint *)0x0) {
              if ((char)puVar19[2] == '\x02') {
                if (0x10 < *(byte *)((int)puVar19 + 9)) goto LAB_0c2cff20;
                uVar22 = 1 << (uint)*(byte *)((int)puVar19 + 9);
                if ((uVar22 & 0x174c7) == 0) {
                  if ((uVar22 & 0x8b38) == 0) goto LAB_0c2cff20;
                  in_r12 = (uint *)0x8;
                }
                else {
                  in_r12 = (uint *)0x4;
                }
                iVar13 = *(int *)((int)piVar25 + puVar19[3]);
                if (iVar13 != 0) {
                  *(undefined4 *)((int)piVar25 + puVar19[3]) = 0;
                  if (*piVar25 == 0) {
                    FUN_0c124180(0x2cb5072c,0xcaf);
                    goto code_r0x0c2d008a;
                  }
                  iVar13 = (*(code *)*puVar3)(puVar3[2],(int)in_r12 * iVar13);
                  if (iVar13 == 0) {
                    uVar22 = piVar23[6];
                    uVar18 = (int)puVar17 + 1;
                    iVar24 = unaff_r7[0xb];
                    if (uVar18 < uVar22) {
                      do {
                        while (iVar13 = uVar18 * 0x2c + piVar23[7], *(char *)(iVar13 + 8) != '\x02')
                        {
                          uVar18 = uVar18 + 1;
                          if (uVar22 <= uVar18) goto LAB_0c2cf38c;
                        }
                        uVar18 = uVar18 + 1;
                        *(undefined4 *)(unaff_r7[7] + *(int *)(iVar13 + 0xc)) = 0;
                        uVar22 = piVar23[6];
                      } while (uVar18 < uVar22);
                    }
                    goto LAB_0c2cf38c;
                  }
                  *(int *)((int)piVar25 + puVar19[4]) = iVar13;
                  puVar8 = (undefined4 *)piVar23[6];
                }
              }
              else if ((((char)puVar19[2] == '\0') && (puVar19[6] == 0)) &&
                      (bVar2 = *(byte *)(unaff_r7[4] + ((uint)puVar17 >> 3)) >> ((uint)puVar17 & 7),
                      (bVar2 & 1) == 0)) {
                puVar17 = (undefined4 *)((int)puVar17 + 1);
                iVar24 = unaff_r7[0xb];
                if (puVar17 < puVar8) goto LAB_0c2cf37a;
                goto LAB_0c2cf38c;
              }
            }
            puVar17 = (undefined4 *)((int)puVar17 + 1);
          } while (puVar17 < puVar8);
          iVar24 = unaff_r7[0xb];
        }
        if (unaff_r7[2] == 0) {
LAB_0c2cf408:
          puVar8 = unaff_r7 + 0x11;
          uVar22 = 0;
          piVar26 = (int *)unaff_r7[7];
          unaff_r7[0xb] = iVar24;
          unaff_r7[5] = puVar8;
LAB_0c2cf41a:
          puVar17 = (undefined4 *)*puVar8;
          if (uVar22 == unaff_r7[10]) {
            piVar23 = (int *)unaff_r7[8];
            if (piVar23 == (int *)0x0) goto LAB_0c2cf574;
          }
          else {
            piVar23 = (int *)(1 << (uVar22 + 4 & 0xff));
          }
          *unaff_r7 = puVar8 + 1;
          unaff_r7[1] = uVar22;
          piVar20 = (int *)0x0;
LAB_0c2cf436:
          iVar13 = puVar17[2];
          if (iVar13 == 0) {
            iVar13 = piVar26[1];
            iVar24 = piVar26[2];
            piVar26[1] = iVar13 + 1;
            *(undefined4 *)(iVar24 + iVar13 * 0x10) = *puVar17;
            iVar24 = iVar24 + iVar13 * 0x10;
            *(undefined1 *)(iVar24 + 4) = *(undefined1 *)(puVar17 + 1);
            *(undefined4 *)(iVar24 + 8) = puVar17[3];
            iVar13 = (*(code *)*puVar3)(puVar3[2]);
            *(int *)(iVar24 + 0xc) = iVar13;
            if (iVar13 == 0) goto LAB_0c2cfe76;
            func_0x0c4c8db0(iVar13,puVar17[4],*(undefined4 *)(iVar24 + 8));
            goto LAB_0c2cf55a;
          }
          puVar14 = (uint *)(uint)*(byte *)(iVar13 + 8);
          puVar19 = (uint *)(*(int *)(iVar13 + 0x10) + (int)piVar26);
          switch(puVar14) {
          case (uint *)0x0:
            iVar13 = FUN_0c2d0690(puVar17,puVar19,puVar3,1);
            if (iVar13 != 0) goto LAB_0c2cf55a;
            break;
          case (uint *)0x1:
          case (uint *)0x3:
            if (*(int *)(iVar13 + 0x1c) << 0x1d < 0) {
              in_r12 = *(uint **)((int)piVar26 + *(int *)(iVar13 + 0xc));
              unaff_r7[6] = *(int *)(iVar13 + 0xc) + (int)piVar26;
              if (in_r12 == (uint *)0x0) {
code_r0x0c2cf52e:
                iVar13 = FUN_0c2d0690(puVar17,puVar19,puVar3,1);
                if (iVar13 != 0) {
                  *(undefined4 *)unaff_r7[6] = *puVar17;
                  goto LAB_0c2cf55a;
                }
              }
              else {
                iVar24 = *piVar26;
                puVar14 = *(uint **)(iVar24 + 0x24);
                iVar13 = *(int *)(iVar24 + 0x28);
                if (puVar14 != (uint *)0x0) {
                  iVar28 = 0;
                  unaff_r7[2] = iVar24;
                  unaff_r7[3] = piVar23;
                  piVar21 = piVar20;
LAB_0c2cf4a0:
                  while ((uint *)0x1 < puVar14) {
                    piVar20 = (int *)(iVar28 + ((uint)puVar14 >> 1));
                    iVar24 = *(int *)(iVar13 + (int)piVar20 * 8);
                    uVar29 = CONCAT44(iVar24,iVar13);
                    if ((int)in_r12 < iVar24) {
                      puVar14 = (uint *)((uint)puVar14 >> 1);
                    }
                    unaff_r7[9] = iVar13 + (int)piVar20 * 8;
                    iVar27 = iVar28;
                    if (iVar24 <= (int)in_r12) goto LAB_0c2cff24;
                  }
                  iVar24 = unaff_r7[2];
                  piVar23 = (int *)unaff_r7[3];
                  if (puVar14 != (uint *)0x0) {
                    iVar27 = iVar13 + iVar28 * 8;
                    iVar13 = *(int *)(iVar13 + iVar28 * 8);
                    iVar28 = *(int *)(iVar27 + 4);
                    if ((iVar13 <= (int)in_r12) &&
                       ((int)in_r12 < (*(int *)(iVar27 + 0xc) - iVar28) + iVar13)) {
                      iVar13 = (int)in_r12 + (iVar28 - iVar13);
                      piVar25 = piVar21;
                      do {
                        if (iVar13 < 0) break;
                        puVar14 = (uint *)(iVar13 * 0x2c + *(int *)(iVar24 + 0x1c));
                        uVar22 = (uint)*(byte *)((int)puVar14 + 9);
                        piVar20 = piVar21;
                        if (uVar22 < 0x11) {
                          if ((1 << uVar22 & 0x174c7U) == 0) {
                            if ((1 << uVar22 & 0x8b38U) == 0) goto LAB_0c2cff20;
                            uVar12 = 8;
                          }
                          else {
                            uVar12 = 4;
                          }
                          if (uVar22 == 0xf) {
                            if ((puVar19[1] != 0) &&
                               ((puVar14[6] == 0 || (puVar19[1] != *(uint *)(puVar14[6] + 4))))) {
LAB_0c2cf51e:
                              (*(code *)puVar3[1])(puVar3[2]);
                            }
                          }
                          else if (uVar22 == 0x10) {
                            uVar22 = *puVar19;
                            if ((uVar22 != 0) && (puVar14[6] != uVar22)) {
                              FUN_0c2ceb14(uVar22,puVar3);
                            }
                          }
                          else if (((uVar22 == 0xe) && (*puVar19 != 0)) && (puVar14[6] != *puVar19))
                          goto LAB_0c2cf51e;
                          func_0x0c4c8980(puVar19,0,uVar12);
                          goto code_r0x0c2cf52e;
                        }
LAB_0c2cff20:
                        iVar27 = 0xc2cff25;
                        uVar29 = FUN_0c2cd188();
                        piVar21 = piVar25;
LAB_0c2cff24:
                        iVar10 = (int)((ulonglong)uVar29 >> 0x20);
                        iVar13 = (int)uVar29;
                        iVar28 = (int)piVar20 + 1;
                        piVar25 = *(int **)(unaff_r7[9] + 4);
                        if ((*(int *)(unaff_r7[9] + 0xc) - (int)piVar25) + iVar10 <= (int)in_r12)
                        goto code_r0x0c2cff3a;
                        iVar24 = unaff_r7[2];
                        piVar23 = (int *)unaff_r7[3];
                        iVar13 = ((int)in_r12 - iVar10) + (int)piVar25;
                      } while( true );
                    }
                  }
                  break;
                }
              }
            }
            else {
              iVar13 = FUN_0c2d0690(puVar17,puVar19,puVar3,1);
              if (iVar13 != 0) {
                if (*(int *)(puVar17[2] + 0xc) != 0) {
                  *(undefined4 *)((int)piVar26 + *(int *)(puVar17[2] + 0xc)) = 1;
                }
                goto LAB_0c2cf55a;
              }
            }
            break;
          case (uint *)0x2:
            puVar14 = (uint *)(uint)*(byte *)(iVar13 + 9);
            if (*(char *)(puVar17 + 1) != '\x02') {
              piVar25 = (int *)((int)piVar26 + *(int *)(iVar13 + 0xc));
              if ((uint *)0x10 < puVar14) goto LAB_0c2cff20;
code_r0x0c2cfeb6:
              puVar14 = (uint *)(1 << (int)puVar14);
              if (((uint)puVar14 & 0x174c7) == 0) {
                if (((uint)puVar14 & 0x8b38) == 0) goto LAB_0c2cff20;
                iVar13 = 8;
              }
              else {
                iVar13 = 4;
              }
              iVar13 = FUN_0c2d0690(puVar17,*piVar25 * iVar13 + *puVar19,puVar3,0);
              if (iVar13 != 0) {
                *piVar25 = *piVar25 + 1;
                goto LAB_0c2cf55a;
              }
              break;
            }
            piVar25 = (int *)((int)piVar26 + *(int *)(iVar13 + 0xc));
            if ((-1 < *(int *)(iVar13 + 0x1c) << 0x1f) && ((int)puVar14 - 0xeU < 3))
            goto code_r0x0c2cfeb6;
            if ((uint *)0x10 < puVar14) goto LAB_0c2cff20;
            if ((1 << (int)puVar14 & 0x174c7U) == 0) {
              if ((1 << (int)puVar14 & 0x8b38U) == 0) goto LAB_0c2cff20;
              iVar13 = 8;
            }
            else {
              iVar13 = 4;
            }
            in_r12 = (uint *)(uint)*(byte *)((int)puVar17 + 5);
            iVar28 = *piVar25;
            iVar24 = iVar28 * iVar13 + *puVar19;
            pbVar9 = (byte *)(puVar17[4] + (int)in_r12);
            puVar19 = (uint *)(puVar17[3] - (int)in_r12);
            switch(puVar14) {
            case (uint *)0x0:
            case (uint *)0xd:
              if (puVar19 != (uint *)0x0) {
                puVar14 = puVar19;
                if ((uint *)0x9 < puVar19) {
                  puVar14 = (uint *)0xa;
                }
                puVar15 = (uint *)(iVar24 + -4);
                uVar22 = (uint)*pbVar9;
                puVar6 = (uint *)0x0;
                if (-1 < (char)*pbVar9) goto code_r0x0c2cf8e8;
code_r0x0c2cf7de:
                if (puVar19 < (uint *)0x2) {
                  puVar11 = (uint *)0x1;
                  goto code_r0x0c2cf870;
                }
                if (-1 < (char)pbVar9[1]) {
                  if (puVar14 == (uint *)0x1) goto LAB_0c2cfe76;
                  in_r12 = (uint *)0x2;
                  uVar22 = uVar22 & 0x7f | (pbVar9[1] & 0x7f) << 7;
                  goto code_r0x0c2cf8c0;
                }
                if (puVar19 < (uint *)0x3) {
                  puVar11 = (uint *)0x2;
code_r0x0c2cf870:
                  if (puVar14 == puVar11) goto LAB_0c2cfe76;
                  uVar22 = (pbVar9[1] & 0x7f) << 7 | uVar22 & 0x7f;
                  in_r12 = (uint *)((int)puVar11 + 1);
                  if (puVar11 == (uint *)0x1) goto code_r0x0c2cf8c0;
                }
                else {
                  if ((char)pbVar9[2] < '\0') {
                    if (puVar19 < (uint *)0x4) {
                      puVar11 = (uint *)0x3;
                    }
                    else {
                      if (-1 < (char)pbVar9[3]) {
                        if (puVar14 != (uint *)0x3) {
                          in_r12 = (uint *)0x4;
                          goto code_r0x0c2d0154;
                        }
                        goto LAB_0c2cfe76;
                      }
                      if (puVar19 < (uint *)0x5) {
                        puVar11 = (uint *)0x4;
                      }
                      else {
                        if (-1 < (char)pbVar9[4]) {
                          if (puVar14 != (uint *)0x4) {
                            in_r12 = (uint *)0x5;
                            goto code_r0x0c2d0154;
                          }
                          goto LAB_0c2cfe76;
                        }
                        if (puVar19 < (uint *)0x6) {
                          puVar11 = (uint *)0x5;
                        }
                        else {
                          if (-1 < (char)pbVar9[5]) {
                            if (puVar14 != (uint *)0x5) {
                              in_r12 = (uint *)0x6;
                              goto code_r0x0c2d0154;
                            }
                            goto LAB_0c2cfe76;
                          }
                          if (puVar19 < (uint *)0x7) {
                            puVar11 = (uint *)0x6;
                          }
                          else {
                            if (-1 < (char)pbVar9[6]) {
                              if (puVar14 != (uint *)0x6) {
                                in_r12 = (uint *)0x7;
                                goto code_r0x0c2d0154;
                              }
                              goto LAB_0c2cfe76;
                            }
                            if (puVar19 < (uint *)0x8) {
                              puVar11 = (uint *)0x7;
                            }
                            else {
                              if (-1 < (char)pbVar9[7]) {
                                if (puVar14 != (uint *)0x7) {
                                  in_r12 = (uint *)0x8;
                                  goto code_r0x0c2d0154;
                                }
                                goto LAB_0c2cfe76;
                              }
                              if (puVar19 < (uint *)0x9) {
                                puVar11 = (uint *)0x8;
                              }
                              else {
                                if (-1 < (char)pbVar9[8]) {
                                  if (puVar14 != (uint *)0x8) {
                                    in_r12 = (uint *)0x9;
                                    goto code_r0x0c2d0154;
                                  }
                                  goto LAB_0c2cfe76;
                                }
                                if ((uint *)0x9 < puVar19) {
                                  if ((char)pbVar9[9] < '\0') {
                                    puVar11 = (uint *)0xa;
                                    goto code_r0x0c2cf870;
                                  }
                                  if (puVar14 != (uint *)0x9) {
                                    in_r12 = (uint *)0xa;
                                    goto code_r0x0c2d0154;
                                  }
                                  goto LAB_0c2cfe76;
                                }
                                puVar11 = (uint *)0x9;
                              }
                            }
                          }
                        }
                      }
                    }
                    goto code_r0x0c2cf870;
                  }
                  if (puVar14 == (uint *)0x2) goto LAB_0c2cfe76;
                  in_r12 = (uint *)0x3;
code_r0x0c2d0154:
                  uVar22 = (pbVar9[1] & 0x7f) << 7 | uVar22 & 0x7f;
                }
                uVar22 = uVar22 | (pbVar9[2] & 0x7f) << 0xe;
                if (in_r12 != (uint *)0x3) {
                  uVar18 = (pbVar9[3] & 0x7f) << 0x15;
                  uVar22 = uVar22 | uVar18;
                  if (in_r12 != (uint *)0x4) {
                    uVar18 = (uint)pbVar9[4];
                  }
                  if (in_r12 != (uint *)0x4) {
                    uVar22 = uVar22 | uVar18 << 0x1c;
                  }
                }
code_r0x0c2cf8c0:
                while( true ) {
                  puVar19 = (uint *)((int)puVar19 - (int)in_r12);
                  puVar15 = puVar15 + 1;
                  *puVar15 = uVar22;
                  puVar6 = (uint *)((int)puVar6 + 1);
                  pbVar9 = pbVar9 + (int)in_r12;
                  if (puVar19 == (uint *)0x0) goto code_r0x0c2d0118;
                  puVar14 = puVar19;
                  if ((uint *)0x9 < puVar19) {
                    puVar14 = (uint *)0xa;
                  }
                  uVar22 = (uint)*pbVar9;
                  if ((char)*pbVar9 < '\0') break;
code_r0x0c2cf8e8:
                  in_r12 = (uint *)0x1;
                }
                goto code_r0x0c2cf7de;
              }
              break;
            case (uint *)0x1:
              if (puVar19 != (uint *)0x0) {
                puVar14 = puVar19;
                if ((uint *)0x9 < puVar19) {
                  puVar14 = (uint *)0xa;
                }
                puVar15 = (uint *)(iVar24 + -4);
                uVar22 = (uint)*pbVar9;
                puVar6 = (uint *)0x0;
                if (-1 < (char)*pbVar9) goto code_r0x0c2cfe70;
code_r0x0c2cfd60:
                if (puVar19 < (uint *)0x2) {
                  puVar11 = (uint *)0x1;
                  goto code_r0x0c2cfdf2;
                }
                if (-1 < (char)pbVar9[1]) {
                  if (puVar14 == (uint *)0x1) goto LAB_0c2cfe76;
                  in_r12 = (uint *)0x2;
                  uVar22 = uVar22 & 0x7f | (pbVar9[1] & 0x7f) << 7;
                  goto code_r0x0c2cfe40;
                }
                if (puVar19 < (uint *)0x3) {
                  puVar11 = (uint *)0x2;
code_r0x0c2cfdf2:
                  if (puVar14 == puVar11) goto LAB_0c2cfe76;
                  uVar22 = (pbVar9[1] & 0x7f) << 7 | uVar22 & 0x7f;
                  in_r12 = (uint *)((int)puVar11 + 1);
                  if (puVar11 == (uint *)0x1) goto code_r0x0c2cfe40;
                }
                else {
                  if ((char)pbVar9[2] < '\0') {
                    if (puVar19 < (uint *)0x4) {
                      puVar11 = (uint *)0x3;
                    }
                    else {
                      if (-1 < (char)pbVar9[3]) {
                        if (puVar14 != (uint *)0x3) {
                          in_r12 = (uint *)0x4;
                          goto code_r0x0c2d01c0;
                        }
                        goto LAB_0c2cfe76;
                      }
                      if (puVar19 < (uint *)0x5) {
                        puVar11 = (uint *)0x4;
                      }
                      else {
                        if (-1 < (char)pbVar9[4]) {
                          if (puVar14 != (uint *)0x4) {
                            in_r12 = (uint *)0x5;
                            goto code_r0x0c2d01c0;
                          }
                          goto LAB_0c2cfe76;
                        }
                        if (puVar19 < (uint *)0x6) {
                          puVar11 = (uint *)0x5;
                        }
                        else {
                          if (-1 < (char)pbVar9[5]) {
                            if (puVar14 != (uint *)0x5) {
                              in_r12 = (uint *)0x6;
                              goto code_r0x0c2d01c0;
                            }
                            goto LAB_0c2cfe76;
                          }
                          if (puVar19 < (uint *)0x7) {
                            puVar11 = (uint *)0x6;
                          }
                          else {
                            if (-1 < (char)pbVar9[6]) {
                              if (puVar14 != (uint *)0x6) {
                                in_r12 = (uint *)0x7;
                                goto code_r0x0c2d01c0;
                              }
                              goto LAB_0c2cfe76;
                            }
                            if (puVar19 < (uint *)0x8) {
                              puVar11 = (uint *)0x7;
                            }
                            else {
                              if (-1 < (char)pbVar9[7]) {
                                if (puVar14 != (uint *)0x7) {
                                  in_r12 = (uint *)0x8;
                                  goto code_r0x0c2d01c0;
                                }
                                goto LAB_0c2cfe76;
                              }
                              if (puVar19 < (uint *)0x9) {
                                puVar11 = (uint *)0x8;
                              }
                              else {
                                if (-1 < (char)pbVar9[8]) {
                                  if (puVar14 != (uint *)0x8) {
                                    in_r12 = (uint *)0x9;
                                    goto code_r0x0c2d01c0;
                                  }
                                  goto LAB_0c2cfe76;
                                }
                                if ((uint *)0x9 < puVar19) {
                                  if ((char)pbVar9[9] < '\0') {
                                    puVar11 = (uint *)0xa;
                                    goto code_r0x0c2cfdf2;
                                  }
                                  if (puVar14 != (uint *)0x9) {
                                    in_r12 = (uint *)0xa;
                                    goto code_r0x0c2d01c0;
                                  }
                                  goto LAB_0c2cfe76;
                                }
                                puVar11 = (uint *)0x9;
                              }
                            }
                          }
                        }
                      }
                    }
                    goto code_r0x0c2cfdf2;
                  }
                  if (puVar14 == (uint *)0x2) goto LAB_0c2cfe76;
                  in_r12 = (uint *)0x3;
code_r0x0c2d01c0:
                  uVar22 = (pbVar9[1] & 0x7f) << 7 | uVar22 & 0x7f;
                }
                uVar22 = uVar22 | (pbVar9[2] & 0x7f) << 0xe;
                if (in_r12 != (uint *)0x3) {
                  uVar18 = (pbVar9[3] & 0x7f) << 0x15;
                  uVar22 = uVar22 | uVar18;
                  if (in_r12 != (uint *)0x4) {
                    uVar18 = (uint)pbVar9[4];
                  }
                  if (in_r12 != (uint *)0x4) {
                    uVar22 = uVar22 | uVar18 << 0x1c;
                  }
                }
code_r0x0c2cfe40:
                while( true ) {
                  puVar19 = (uint *)((int)puVar19 - (int)in_r12);
                  puVar6 = (uint *)((int)puVar6 + 1);
                  pbVar9 = pbVar9 + (int)in_r12;
                  puVar15 = puVar15 + 1;
                  *puVar15 = (int)(uVar22 << 0x1f) >> 0x1f ^ uVar22 >> 1;
                  if (puVar19 == (uint *)0x0) goto code_r0x0c2d0118;
                  puVar14 = puVar19;
                  if ((uint *)0x9 < puVar19) {
                    puVar14 = (uint *)0xa;
                  }
                  uVar22 = (uint)*pbVar9;
                  if ((char)*pbVar9 < '\0') break;
code_r0x0c2cfe70:
                  in_r12 = (uint *)0x1;
                }
                goto code_r0x0c2cfd60;
              }
              break;
            case (uint *)0x2:
            case (uint *)0x7:
            case (uint *)0xa:
              uVar22 = (uint)puVar19 >> 2;
              goto code_r0x0c2cf62e;
            case (uint *)0x3:
            case (uint *)0x8:
              if (puVar19 != (uint *)0x0) {
                unaff_r7[9] = 0;
                in_r12 = puVar19;
                if ((uint *)0x9 < puVar19) {
                  in_r12 = (uint *)0xa;
                }
                puVar15 = (uint *)(iVar24 + -8);
                uVar22 = (uint)*pbVar9;
                if (-1 < (char)*pbVar9) goto code_r0x0c2cf7b4;
code_r0x0c2cf66a:
                if (puVar19 < (uint *)0x2) {
                  puVar14 = (uint *)0x1;
code_r0x0c2d0346:
                  if (puVar14 != in_r12) {
                    uVar22 = uVar22 & 0x7f | (pbVar9[1] & 0x7f) << 7;
                    iVar13 = (int)puVar14 + 1;
                    if (puVar14 == (uint *)0x1) goto code_r0x0c2d0382;
code_r0x0c2d0364:
                    uVar22 = uVar22 | (pbVar9[2] & 0x7f) << 0xe;
                    if (iVar13 == 3) goto code_r0x0c2d0382;
                    iVar13 = 4;
                    uVar22 = uVar22 | (pbVar9[3] & 0x7f) << 0x15;
                    goto code_r0x0c2d0382;
                  }
                  goto LAB_0c2cfe76;
                }
                if (-1 < (char)pbVar9[1]) {
                  if (in_r12 != (uint *)0x1) {
                    iVar13 = 2;
                    uVar22 = uVar22 & 0x7f | (pbVar9[1] & 0x7f) << 7;
                    goto code_r0x0c2d0382;
                  }
                  goto LAB_0c2cfe76;
                }
                if (puVar19 < (uint *)0x3) {
                  puVar14 = (uint *)0x2;
                  goto code_r0x0c2d0346;
                }
                if (-1 < (char)pbVar9[2]) {
                  if (in_r12 != (uint *)0x2) {
                    iVar13 = 3;
code_r0x0c2d03ec:
                    uVar22 = uVar22 & 0x7f | (pbVar9[1] & 0x7f) << 7;
                    goto code_r0x0c2d0364;
                  }
                  goto LAB_0c2cfe76;
                }
                if (puVar19 < (uint *)0x4) {
                  puVar14 = (uint *)0x3;
                  goto code_r0x0c2d0346;
                }
                if (-1 < (char)pbVar9[3]) {
                  if (in_r12 != (uint *)0x3) {
                    iVar13 = 4;
                    goto code_r0x0c2d03ec;
                  }
                  goto LAB_0c2cfe76;
                }
                if (puVar19 < (uint *)0x5) {
                  puVar14 = (uint *)0x4;
                }
                else {
                  if (-1 < (char)pbVar9[4]) {
                    if (in_r12 == (uint *)0x4) goto LAB_0c2cfe76;
                    iVar13 = 5;
                    goto code_r0x0c2cf708;
                  }
                  if (puVar19 < (uint *)0x6) {
                    puVar14 = (uint *)0x5;
                  }
                  else {
                    if (-1 < (char)pbVar9[5]) {
                      if (in_r12 != (uint *)0x5) {
                        iVar13 = 6;
                        goto code_r0x0c2cf708;
                      }
                      goto LAB_0c2cfe76;
                    }
                    if (puVar19 < (uint *)0x7) {
                      puVar14 = (uint *)0x6;
                    }
                    else {
                      if (-1 < (char)pbVar9[6]) {
                        if (in_r12 != (uint *)0x6) {
                          iVar13 = 7;
                          goto code_r0x0c2cf708;
                        }
                        goto LAB_0c2cfe76;
                      }
                      if (puVar19 < (uint *)0x8) {
                        puVar14 = (uint *)0x7;
                      }
                      else {
                        if (-1 < (char)pbVar9[7]) {
                          if (in_r12 != (uint *)0x7) {
                            iVar13 = 8;
                            goto code_r0x0c2cf708;
                          }
                          goto LAB_0c2cfe76;
                        }
                        if (puVar19 < (uint *)0x9) {
                          puVar14 = (uint *)0x8;
                        }
                        else {
                          if (-1 < (char)pbVar9[8]) {
                            if (in_r12 != (uint *)0x8) {
                              iVar13 = 9;
                              goto code_r0x0c2cf708;
                            }
                            goto LAB_0c2cfe76;
                          }
                          if ((uint *)0x9 < puVar19) {
                            if ((char)pbVar9[9] < '\0') {
                              puVar14 = (uint *)0xa;
                              goto code_r0x0c2cf6fc;
                            }
                            if (in_r12 != (uint *)0x9) {
                              iVar13 = 10;
                              goto code_r0x0c2cf708;
                            }
                            goto LAB_0c2cfe76;
                          }
                          puVar14 = (uint *)0x9;
                        }
                      }
                    }
                  }
                }
code_r0x0c2cf6fc:
                if (puVar14 == in_r12) goto LAB_0c2cfe76;
                iVar13 = (int)puVar14 + 1;
code_r0x0c2cf708:
                in_r12 = (uint *)((pbVar9[2] & 0x7f) << 0xe);
                uVar22 = (pbVar9[1] & 0x7f) << 7 | (uint)in_r12 | uVar22 & 0x7f |
                         (pbVar9[3] & 0x7f) << 0x15 | (uint)pbVar9[4] << 0x1c;
                uVar18 = ((uint)pbVar9[4] << 0x19) >> 0x1d;
                puVar6 = puVar15;
                if (iVar13 != 5) {
                  in_r12 = (uint *)(pbVar9[5] & 0x7f);
                  uVar18 = uVar18 | (int)in_r12 << 3;
                  if (iVar13 != 6) {
                    in_r12 = (uint *)(pbVar9[6] & 0x7f);
                    uVar18 = uVar18 | (int)in_r12 << 10;
                    if (iVar13 != 7) {
                      in_r12 = (uint *)(pbVar9[7] & 0x7f);
                      uVar18 = uVar18 | (int)in_r12 << 0x11;
                      if (iVar13 != 8) {
                        in_r12 = (uint *)(pbVar9[8] & 0x7f);
                        uVar18 = uVar18 | (int)in_r12 << 0x18;
                        if (iVar13 != 9) {
                          in_r12 = (uint *)(uint)pbVar9[9];
                        }
                        if (iVar13 != 9) {
                          uVar18 = uVar18 | (int)in_r12 << 0x1f;
                        }
                      }
                    }
                  }
                }
                while( true ) {
                  puVar15 = puVar6 + 2;
                  *puVar15 = uVar22;
                  puVar19 = (uint *)((int)puVar19 - iVar13);
                  puVar14 = (uint *)(unaff_r7[9] + 1);
                  puVar6[3] = uVar18;
                  unaff_r7[9] = puVar14;
                  pbVar9 = pbVar9 + iVar13;
                  if (puVar19 == (uint *)0x0) goto code_r0x0c2d008a;
                  in_r12 = puVar19;
                  if ((uint *)0x9 < puVar19) {
                    in_r12 = (uint *)0xa;
                  }
                  uVar22 = (uint)*pbVar9;
                  if ((char)*pbVar9 < '\0') break;
code_r0x0c2cf7b4:
                  iVar13 = 1;
code_r0x0c2d0382:
                  uVar18 = 0;
                  puVar6 = puVar15;
                }
                goto code_r0x0c2cf66a;
              }
              break;
            case (uint *)0x4:
              if (puVar19 != (uint *)0x0) {
                unaff_r7[6] = iVar24 + -8;
                bVar2 = *pbVar9;
                puVar14 = puVar19;
                if ((uint *)0x9 < puVar19) {
                  puVar14 = (uint *)0xa;
                }
                unaff_r7[9] = 0;
                unaff_r7[3] = puVar17;
                uVar22 = (uint)*pbVar9;
                if (-1 < (char)bVar2) goto code_r0x0c2cfd38;
code_r0x0c2cfbd6:
                if (puVar19 < (uint *)0x2) {
                  puVar15 = (uint *)0x1;
code_r0x0c2d059a:
                  if (puVar14 != puVar15) {
                    uVar22 = (pbVar9[1] & 0x7f) << 7 | uVar22 & 0x7f;
                    iVar13 = (int)puVar15 + 1;
                    if (puVar15 == (uint *)0x1) goto code_r0x0c2d0340;
code_r0x0c2d0322:
                    uVar22 = uVar22 | (pbVar9[2] & 0x7f) << 0xe;
                    if (iVar13 == 3) goto code_r0x0c2d0340;
                    iVar13 = 4;
                    uVar22 = uVar22 | (pbVar9[3] & 0x7f) << 0x15;
                    goto code_r0x0c2d0340;
                  }
                  goto LAB_0c2cfe76;
                }
                if (-1 < (char)pbVar9[1]) {
                  if (puVar14 != (uint *)0x1) {
                    uVar22 = (pbVar9[1] & 0x7f) << 7 | uVar22 & 0x7f;
                    iVar13 = 2;
                    goto code_r0x0c2d0340;
                  }
                  goto LAB_0c2cfe76;
                }
                if (puVar19 < (uint *)0x3) {
                  puVar15 = (uint *)0x2;
                  goto code_r0x0c2d059a;
                }
                if (-1 < (char)pbVar9[2]) {
                  if (puVar14 != (uint *)0x2) {
                    iVar13 = 3;
code_r0x0c2d0318:
                    uVar22 = uVar22 & 0x7f | (pbVar9[1] & 0x7f) << 7;
                    goto code_r0x0c2d0322;
                  }
                  goto LAB_0c2cfe76;
                }
                if (puVar19 < (uint *)0x4) {
                  puVar15 = (uint *)0x3;
                  goto code_r0x0c2d059a;
                }
                if (-1 < (char)pbVar9[3]) {
                  if (puVar14 != (uint *)0x3) {
                    iVar13 = 4;
                    goto code_r0x0c2d0318;
                  }
                  goto LAB_0c2cfe76;
                }
                if (puVar19 < (uint *)0x5) {
                  puVar15 = (uint *)0x4;
                }
                else {
                  if (-1 < (char)pbVar9[4]) {
                    if (puVar14 == (uint *)0x4) goto LAB_0c2cfe76;
                    iVar13 = 5;
                    goto code_r0x0c2cfc74;
                  }
                  if (puVar19 < (uint *)0x6) {
                    puVar15 = (uint *)0x5;
                  }
                  else {
                    if (-1 < (char)pbVar9[5]) {
                      if (puVar14 != (uint *)0x5) {
                        iVar13 = 6;
                        goto code_r0x0c2cfc74;
                      }
                      goto LAB_0c2cfe76;
                    }
                    if (puVar19 < (uint *)0x7) {
                      puVar15 = (uint *)0x6;
                    }
                    else {
                      if (-1 < (char)pbVar9[6]) {
                        if (puVar14 != (uint *)0x6) {
                          iVar13 = 7;
                          goto code_r0x0c2cfc74;
                        }
                        goto LAB_0c2cfe76;
                      }
                      if (puVar19 < (uint *)0x8) {
                        puVar15 = (uint *)0x7;
                      }
                      else {
                        if (-1 < (char)pbVar9[7]) {
                          if (puVar14 != (uint *)0x7) {
                            iVar13 = 8;
                            goto code_r0x0c2cfc74;
                          }
                          goto LAB_0c2cfe76;
                        }
                        if (puVar19 < (uint *)0x9) {
                          puVar15 = (uint *)0x8;
                        }
                        else {
                          if (-1 < (char)pbVar9[8]) {
                            if (puVar14 != (uint *)0x8) {
                              iVar13 = 9;
                              goto code_r0x0c2cfc74;
                            }
                            goto LAB_0c2cfe76;
                          }
                          if ((uint *)0x9 < puVar19) {
                            if ((char)pbVar9[9] < '\0') {
                              puVar15 = (uint *)0xa;
                              goto code_r0x0c2cfc68;
                            }
                            if (puVar14 != (uint *)0x9) {
                              iVar13 = 10;
                              goto code_r0x0c2cfc74;
                            }
                            goto LAB_0c2cfe76;
                          }
                          puVar15 = (uint *)0x9;
                        }
                      }
                    }
                  }
                }
code_r0x0c2cfc68:
                if (puVar14 == puVar15) goto LAB_0c2cfe76;
                iVar13 = (int)puVar15 + 1;
code_r0x0c2cfc74:
                uVar22 = uVar22 & 0x7f | (pbVar9[1] & 0x7f) << 7 | (pbVar9[2] & 0x7f) << 0xe |
                         (pbVar9[3] & 0x7f) << 0x15 | (uint)pbVar9[4] << 0x1c;
                uVar18 = ((uint)pbVar9[4] << 0x19) >> 0x1d;
                if ((((iVar13 != 5) && (uVar18 = uVar18 | (pbVar9[5] & 0x7f) << 3, iVar13 != 6)) &&
                    (uVar18 = uVar18 | (pbVar9[6] & 0x7f) << 10, iVar13 != 7)) &&
                   (uVar18 = uVar18 | (pbVar9[7] & 0x7f) << 0x11, iVar13 != 8)) {
                  uVar16 = pbVar9[8] & 0x7f;
                  uVar18 = uVar18 | uVar16 << 0x18;
                  if (iVar13 != 9) {
                    uVar16 = (uint)pbVar9[9];
                  }
                  if (iVar13 != 9) {
                    uVar18 = uVar18 | uVar16 << 0x1f;
                  }
                }
                while( true ) {
                  unaff_r7[9] = unaff_r7[9] + 1;
                  iVar24 = unaff_r7[6];
                  in_r12 = (uint *)((int)(uVar22 << 0x1f) >> 0x1f ^ (uVar22 >> 1 | uVar18 << 0x1f));
                  puVar8 = (undefined4 *)(iVar24 + 8);
                  *puVar8 = in_r12;
                  puVar19 = (uint *)((int)puVar19 - iVar13);
                  pbVar9 = pbVar9 + iVar13;
                  unaff_r7[6] = puVar8;
                  *(uint *)(iVar24 + 0xc) = (int)(uVar22 << 0x1f) >> 0x1f ^ uVar18 >> 1;
                  if (puVar19 == (uint *)0x0) {
                    puVar17 = (undefined4 *)unaff_r7[3];
                    puVar19 = (uint *)unaff_r7[9];
                    iVar28 = *piVar25;
                    goto code_r0x0c2d008e;
                  }
                  puVar14 = puVar19;
                  if ((uint *)0x9 < puVar19) {
                    puVar14 = (uint *)0xa;
                  }
                  uVar22 = (uint)*pbVar9;
                  if ((char)*pbVar9 < '\0') break;
code_r0x0c2cfd38:
                  iVar13 = 1;
code_r0x0c2d0340:
                  uVar18 = 0;
                }
                goto code_r0x0c2cfbd6;
              }
              break;
            case (uint *)0x5:
            case (uint *)0x9:
            case (uint *)0xb:
              uVar22 = (uint)puVar19 >> 3;
code_r0x0c2cf62e:
              func_0x0c4c8db0(iVar24,pbVar9,uVar22 * iVar13);
              *piVar25 = *piVar25 + uVar22;
              goto LAB_0c2cf55a;
            case (uint *)0x6:
              if (puVar19 != (uint *)0x0) {
                puVar15 = (uint *)(iVar24 + -4);
                puVar6 = puVar19;
                if ((uint *)0x9 < puVar19) {
                  puVar6 = (uint *)0xa;
                }
                uVar22 = (uint)*pbVar9;
                puVar14 = (uint *)0x0;
                puVar11 = puVar14;
                if (-1 < (char)*pbVar9) goto code_r0x0c2cfba6;
code_r0x0c2cfa9c:
                if (puVar19 < (uint *)0x2) {
                  puVar7 = (uint *)0x1;
                  goto code_r0x0c2cfb2e;
                }
                if (-1 < (char)pbVar9[1]) {
                  if (puVar6 == (uint *)0x1) goto LAB_0c2cfe76;
                  in_r12 = (uint *)0x2;
                  puVar14 = (uint *)((int)puVar11 + 1);
                  uVar22 = uVar22 & 0x7f | (pbVar9[1] & 0x7f) << 7;
                  goto code_r0x0c2cfb82;
                }
                if (puVar19 < (uint *)0x3) {
                  puVar7 = (uint *)0x2;
code_r0x0c2cfb2e:
                  if (puVar6 == puVar7) goto LAB_0c2cfe76;
                  uVar22 = (pbVar9[1] & 0x7f) << 7 | uVar22 & 0x7f;
                  puVar14 = (uint *)((int)puVar11 + 1);
                  in_r12 = (uint *)((int)puVar7 + 1);
                  if (puVar7 == (uint *)0x1) goto code_r0x0c2cfb82;
                }
                else {
                  if ((char)pbVar9[2] < '\0') {
                    if (puVar19 < (uint *)0x4) {
                      puVar7 = (uint *)0x3;
                    }
                    else {
                      if (-1 < (char)pbVar9[3]) {
                        if (puVar6 != (uint *)0x3) {
                          in_r12 = (uint *)0x4;
                          goto code_r0x0c2d0518;
                        }
                        goto LAB_0c2cfe76;
                      }
                      if (puVar19 < (uint *)0x5) {
                        puVar7 = (uint *)0x4;
                      }
                      else {
                        if (-1 < (char)pbVar9[4]) {
                          if (puVar6 != (uint *)0x4) {
                            in_r12 = (uint *)0x5;
                            goto code_r0x0c2d0518;
                          }
                          goto LAB_0c2cfe76;
                        }
                        if (puVar19 < (uint *)0x6) {
                          puVar7 = (uint *)0x5;
                        }
                        else {
                          if (-1 < (char)pbVar9[5]) {
                            if (puVar6 != (uint *)0x5) {
                              in_r12 = (uint *)0x6;
                              goto code_r0x0c2d0518;
                            }
                            goto LAB_0c2cfe76;
                          }
                          if (puVar19 < (uint *)0x7) {
                            puVar7 = (uint *)0x6;
                          }
                          else {
                            if (-1 < (char)pbVar9[6]) {
                              if (puVar6 != (uint *)0x6) {
                                in_r12 = (uint *)0x7;
                                goto code_r0x0c2d0518;
                              }
                              goto LAB_0c2cfe76;
                            }
                            if (puVar19 < (uint *)0x8) {
                              puVar7 = (uint *)0x7;
                            }
                            else {
                              if (-1 < (char)pbVar9[7]) {
                                if (puVar6 != (uint *)0x7) {
                                  in_r12 = (uint *)0x8;
                                  goto code_r0x0c2d0518;
                                }
                                goto LAB_0c2cfe76;
                              }
                              if (puVar19 < (uint *)0x9) {
                                puVar7 = (uint *)0x8;
                              }
                              else {
                                if (-1 < (char)pbVar9[8]) {
                                  if (puVar6 != (uint *)0x8) {
                                    in_r12 = (uint *)0x9;
                                    goto code_r0x0c2d0518;
                                  }
                                  goto LAB_0c2cfe76;
                                }
                                if ((uint *)0x9 < puVar19) {
                                  if ((char)pbVar9[9] < '\0') {
                                    puVar7 = (uint *)0xa;
                                    goto code_r0x0c2cfb2e;
                                  }
                                  if (puVar6 != (uint *)0x9) {
                                    in_r12 = (uint *)0xa;
                                    goto code_r0x0c2d0518;
                                  }
                                  goto LAB_0c2cfe76;
                                }
                                puVar7 = (uint *)0x9;
                              }
                            }
                          }
                        }
                      }
                    }
                    goto code_r0x0c2cfb2e;
                  }
                  if (puVar6 == (uint *)0x2) goto LAB_0c2cfe76;
                  in_r12 = (uint *)0x3;
code_r0x0c2d0518:
                  uVar22 = (pbVar9[1] & 0x7f) << 7 | uVar22 & 0x7f;
                }
                puVar14 = (uint *)((int)puVar11 + 1);
                uVar22 = uVar22 | (pbVar9[2] & 0x7f) << 0xe;
                if (in_r12 != (uint *)0x3) {
                  uVar18 = (pbVar9[3] & 0x7f) << 0x15;
                  uVar22 = uVar22 | uVar18;
                  if (in_r12 != (uint *)0x4) {
                    uVar18 = (uint)pbVar9[4];
                  }
                  if (in_r12 != (uint *)0x4) {
                    uVar22 = uVar22 | uVar18 << 0x1c;
                  }
                }
code_r0x0c2cfb82:
                while( true ) {
                  puVar19 = (uint *)((int)puVar19 - (int)in_r12);
                  puVar15 = puVar15 + 1;
                  *puVar15 = uVar22;
                  pbVar9 = pbVar9 + (int)in_r12;
                  if (puVar19 == (uint *)0x0) goto code_r0x0c2d008a;
                  puVar6 = puVar19;
                  if ((uint *)0x9 < puVar19) {
                    puVar6 = (uint *)0xa;
                  }
                  uVar22 = (uint)*pbVar9;
                  puVar11 = puVar14;
                  if ((char)*pbVar9 < '\0') break;
code_r0x0c2cfba6:
                  in_r12 = (uint *)0x1;
                  puVar14 = (uint *)((int)puVar14 + 1);
                }
                goto code_r0x0c2cfa9c;
              }
              break;
            case (uint *)0xc:
              if (puVar19 != (uint *)0x0) {
                puVar15 = puVar19;
                if ((uint *)0x9 < puVar19) {
                  puVar15 = (uint *)0xa;
                }
                in_r12 = (uint *)(iVar24 + -4);
                uVar22 = (uint)*pbVar9;
                puVar14 = (uint *)0x0;
                if (-1 < (char)*pbVar9) goto code_r0x0c2cfa6a;
                while( true ) {
                  if ((puVar19 < (uint *)0x2) || (-1 < (char)pbVar9[1])) {
                    puVar6 = (uint *)0x1;
                  }
                  else if ((puVar19 < (uint *)0x3) || (-1 < (char)pbVar9[2])) {
                    puVar6 = (uint *)0x2;
                  }
                  else if ((puVar19 < (uint *)0x4) || (-1 < (char)pbVar9[3])) {
                    puVar6 = (uint *)0x3;
                  }
                  else if ((puVar19 < (uint *)0x5) || (-1 < (char)pbVar9[4])) {
                    puVar6 = (uint *)0x4;
                  }
                  else if ((puVar19 < (uint *)0x6) || (-1 < (char)pbVar9[5])) {
                    puVar6 = (uint *)0x5;
                  }
                  else if ((puVar19 < (uint *)0x7) || (-1 < (char)pbVar9[6])) {
                    puVar6 = (uint *)0x6;
                  }
                  else if ((puVar19 < (uint *)0x8) || (-1 < (char)pbVar9[7])) {
                    puVar6 = (uint *)0x7;
                  }
                  else if ((puVar19 < (uint *)0x9) || (-1 < (char)pbVar9[8])) {
                    puVar6 = (uint *)0x8;
                  }
                  else if (puVar19 < (uint *)0xa) {
                    puVar6 = (uint *)0x9;
                  }
                  else if ((char)pbVar9[9] < '\0') {
                    puVar6 = (uint *)0xa;
                  }
                  else {
                    puVar6 = (uint *)0x9;
                  }
                  if (puVar6 == puVar15) break;
                  iVar13 = (int)puVar6 + 1;
                  puVar14 = (uint *)((int)puVar14 + 1);
                  if (((uVar22 & 0x7f) == 0) && (uVar22 = pbVar9[1] & 0x7f, (pbVar9[1] & 0x7f) == 0)
                     ) {
                    if (iVar13 != 2) {
                      uVar22 = pbVar9[2] & 0x7f;
                      if ((pbVar9[2] & 0x7f) != 0) goto code_r0x0c2d00ce;
                      if (iVar13 != 3) {
                        uVar22 = pbVar9[3] & 0x7f;
                        if ((pbVar9[3] & 0x7f) != 0) goto code_r0x0c2d00ce;
                        if (iVar13 != 4) {
                          if ((pbVar9[4] & 0x7f) != 0) goto code_r0x0c2d00ce;
                          if (iVar13 == 5) {
code_r0x0c2d0140:
                            uVar22 = 0;
                          }
                          else {
                            uVar22 = pbVar9[5] & 0x7f;
                            if ((pbVar9[5] & 0x7f) != 0) goto code_r0x0c2d00ce;
                            if (iVar13 != 6) {
                              uVar22 = pbVar9[6] & 0x7f;
                              if ((pbVar9[6] & 0x7f) != 0) goto code_r0x0c2d00ce;
                              if (iVar13 != 7) {
                                uVar22 = pbVar9[7] & 0x7f;
                                if ((pbVar9[7] & 0x7f) != 0) goto code_r0x0c2d00ce;
                                if (iVar13 != 8) {
                                  uVar22 = pbVar9[8] & 0x7f;
                                  if ((pbVar9[8] & 0x7f) != 0) goto code_r0x0c2d00ce;
                                  if (iVar13 != 9) {
                                    if ((pbVar9[9] & 0x7f) != 0) goto code_r0x0c2d00ce;
                                    if (iVar13 != 0xb) {
                                      iVar13 = 10;
                                      goto code_r0x0c2d0140;
                                    }
                                    uVar22 = pbVar9[10] & 0x7f;
                                    if ((pbVar9[10] & 0x7f) != 0) {
                                      uVar22 = 1;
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
                  else {
code_r0x0c2d00ce:
                    uVar22 = 1;
                  }
                  while( true ) {
                    puVar19 = (uint *)((int)puVar19 - iVar13);
                    in_r12 = in_r12 + 1;
                    *in_r12 = uVar22;
                    pbVar9 = pbVar9 + iVar13;
                    if (puVar19 == (uint *)0x0) goto code_r0x0c2d008a;
                    puVar15 = puVar19;
                    if ((uint *)0x9 < puVar19) {
                      puVar15 = (uint *)0xa;
                    }
                    uVar22 = (uint)*pbVar9;
                    if ((char)*pbVar9 < '\0') break;
code_r0x0c2cfa6a:
                    if (uVar22 != 0) {
                      uVar22 = 1;
                    }
                    iVar13 = 1;
                    puVar14 = (uint *)((int)puVar14 + 1);
                  }
                }
                goto LAB_0c2cfe76;
              }
              break;
            default:
              goto code_r0x0c2d067e;
            }
            goto code_r0x0c2d008e;
          default:
            FUN_0c124180(0x2cb5072c,0xb75,0);
code_r0x0c2d067e:
            puVar3 = (undefined4 *)0x0;
            uVar29 = FUN_0c124180(0x2cb5072c,0xb2e);
            puVar19 = (uint *)((ulonglong)uVar29 >> 0x20);
            iVar13 = (int)uVar29;
            iVar24 = *(int *)(iVar13 + 8);
            uVar22 = *(uint *)(iVar13 + 0xc);
            puVar15 = *(uint **)(iVar13 + 0x10);
            cVar1 = *(char *)(iVar13 + 4);
            switch(*(undefined1 *)(iVar24 + 9)) {
            case 0:
            case 6:
            case 0xd:
              if (cVar1 == '\0') {
                uVar18 = (byte)*puVar15 & 0x7f;
                if (((1 < uVar22) &&
                    (uVar18 = uVar18 | (*(byte *)((int)puVar15 + 1) & 0x7f) << 7, uVar22 != 2)) &&
                   (uVar18 = uVar18 | (*(byte *)((int)puVar15 + 2) & 0x7f) << 0xe, uVar22 != 3)) {
                  pbVar9 = (byte *)((int)puVar15 + 3);
                  if (uVar22 != 4) {
                    puVar15 = (uint *)(uint)(byte)puVar15[1];
                  }
                  uVar18 = uVar18 | (*pbVar9 & 0x7f) << 0x15;
                  if (uVar22 != 4) {
                    uVar18 = uVar18 | (int)puVar15 << 0x1c;
                  }
                }
                *puVar19 = uVar18;
                return (int *)0x1;
              }
              break;
            case 1:
              if (cVar1 == '\0') {
                uVar18 = (byte)*puVar15 & 0x7f;
                if (((1 < uVar22) &&
                    (uVar18 = uVar18 | (*(byte *)((int)puVar15 + 1) & 0x7f) << 7, uVar22 != 2)) &&
                   (uVar18 = uVar18 | (*(byte *)((int)puVar15 + 2) & 0x7f) << 0xe, uVar22 != 3)) {
                  pbVar9 = (byte *)((int)puVar15 + 3);
                  if (uVar22 != 4) {
                    puVar15 = (uint *)(uint)(byte)puVar15[1];
                  }
                  uVar18 = uVar18 | (*pbVar9 & 0x7f) << 0x15;
                  if (uVar22 != 4) {
                    uVar18 = uVar18 | (int)puVar15 << 0x1c;
                  }
                }
                *puVar19 = (int)(uVar18 << 0x1f) >> 0x1f ^ uVar18 >> 1;
                return (int *)0x1;
              }
              break;
            case 2:
            case 7:
            case 10:
              if (cVar1 == '\x05') {
                *puVar19 = *puVar15;
                return (int *)0x1;
              }
              break;
            case 3:
            case 8:
              if (cVar1 == '\0') {
                uVar29 = FUN_0c2cd20c(uVar22,puVar15);
                *(undefined8 *)puVar19 = uVar29;
                return (int *)0x1;
              }
              break;
            case 4:
              if (cVar1 == '\0') {
                uVar30 = FUN_0c2cd20c(uVar22,puVar15);
                uVar22 = ((int)uVar30 << 0x1f) >> 0x1f;
                *puVar19 = uVar22 ^ (uint)(uVar30 >> 1);
                puVar19[1] = uVar22 ^ (uint)((uVar30 >> 1) >> 0x20);
                return (int *)0x1;
              }
              break;
            case 5:
            case 9:
            case 0xb:
              if (cVar1 == '\x01') {
                uVar22 = puVar15[1];
                *puVar19 = *puVar15;
                puVar19[1] = uVar22;
                return (int *)0x1;
              }
              break;
            case 0xc:
              if (uVar22 != 0) {
                pbVar9 = (byte *)((int)puVar15 + -1);
                goto code_r0x0c2d078a;
              }
              uVar18 = 0;
              goto code_r0x0c2d0796;
            case 0xe:
              bVar2 = *(byte *)(iVar13 + 5);
              if (cVar1 == '\x02') {
                if (((puVar14 != (uint *)0x0) && (*puVar19 != 0)) &&
                   (*puVar19 != *(uint *)(iVar24 + 0x18))) {
                  (*(code *)puVar3[1])(puVar3[2]);
                }
                iVar13 = uVar22 - bVar2;
                uVar22 = (*(code *)*puVar3)(puVar3[2],iVar13 + 1);
                *puVar19 = uVar22;
                if (uVar22 != 0) {
                  func_0x0c4c8db0(uVar22,(byte *)((int)puVar15 + (uint)bVar2),iVar13);
                  *(undefined1 *)(*puVar19 + iVar13) = 0;
                  return (int *)0x1;
                }
              }
              break;
            case 0xf:
              uVar18 = (uint)*(byte *)(iVar13 + 5);
              if (cVar1 == '\x02') {
                if (((puVar14 != (uint *)0x0) && (puVar19[1] != 0)) &&
                   ((*(int *)(iVar24 + 0x18) == 0 ||
                    (puVar19[1] != *(uint *)(*(int *)(iVar24 + 0x18) + 4))))) {
                  (*(code *)puVar3[1])(puVar3[2]);
                }
                uVar16 = uVar22 - uVar18;
                if (uVar18 < uVar22) {
                  uVar22 = (*(code *)*puVar3)(puVar3[2],uVar16);
                  puVar19[1] = uVar22;
                  if (uVar22 == 0) {
                    return (int *)0x0;
                  }
                  func_0x0c4c8db0(uVar22,(byte *)((int)puVar15 + uVar18),uVar16);
                }
                else {
                  puVar19[1] = 0;
                }
                *puVar19 = uVar16;
                return (int *)0x1;
              }
              break;
            case 0x10:
              uVar18 = (uint)*(byte *)(iVar13 + 5);
              if (cVar1 == '\x02') {
                uVar16 = *(uint *)(iVar24 + 0x18);
                if (uVar22 < uVar18) {
                  if (puVar14 != (uint *)0x0) {
                    uVar22 = *puVar19;
                    if (uVar22 == 0) {
                      return (int *)0x0;
                    }
                    if (uVar16 != uVar22) {
                      FUN_0c2ceb14(uVar22,puVar3);
                    }
                  }
                  *puVar19 = 0;
                }
                else {
                  piVar23 = (int *)FUN_0c2cecec(*(undefined4 *)(iVar24 + 0x14),puVar3,
                                                uVar22 - uVar18,(byte *)((int)puVar15 + uVar18));
                  if (((puVar14 == (uint *)0x0) || (uVar22 = *puVar19, uVar22 == 0)) ||
                     (uVar22 == uVar16)) {
                    piVar20 = piVar23;
                    if (piVar23 != (int *)0x0) {
                      piVar20 = (int *)0x1;
                    }
                    *puVar19 = (uint)piVar23;
                    return piVar20;
                  }
                  if (piVar23 != (int *)0x0) {
                    piVar20 = (int *)FUN_0c2cd2b0(uVar22,piVar23,puVar3);
                    FUN_0c2ceb14(*puVar19,puVar3);
                    if (piVar20 != (int *)0x0) {
                      piVar20 = (int *)0x1;
                    }
                    *puVar19 = (uint)piVar23;
                    return piVar20;
                  }
                  FUN_0c2ceb14(uVar22,puVar3);
                  *puVar19 = 0;
                }
              }
            }
            return (int *)0x0;
          }
LAB_0c2cfe76:
          iVar24 = unaff_r7[0xb];
          goto LAB_0c2cf38c;
        }
        iVar13 = (*(code *)*puVar3)(puVar3[2],unaff_r7[2] << 4);
        *(int *)(unaff_r7[7] + 8) = iVar13;
        if (iVar13 != 0) goto LAB_0c2cf408;
        goto LAB_0c2cf38c;
      }
      uVar18 = (uint)*pbVar9;
      if (7 < uVar18) {
        piVar20 = (int *)(uVar18 << 0x18);
        uVar16 = (uVar18 << 0x19) >> 0x1c;
        unaff_r7[0xb] = uVar18 & 7;
        if ((int)piVar20 < 0) {
          if (uVar22 != 1) {
            uVar18 = (uint)pbVar9[1];
            if (-1 < (char)pbVar9[1]) {
              iVar13 = 2;
              iVar24 = 4;
LAB_0c2cf2ec:
              uVar16 = uVar16 | uVar18 << iVar24;
              goto LAB_0c2cee3e;
            }
            uVar16 = uVar16 | (uVar18 & 0x7f) << 4;
            if (2 < uVar22) {
              uVar18 = (uint)pbVar9[2];
              if (-1 < (char)pbVar9[2]) {
                iVar13 = 3;
                iVar24 = 0xb;
                goto LAB_0c2cf2ec;
              }
              uVar16 = uVar16 | (uVar18 & 0x7f) << 0xb;
              if (3 < uVar22) {
                uVar18 = (uint)pbVar9[3];
                if (-1 < (char)pbVar9[3]) {
                  iVar13 = 4;
                  iVar24 = 0x12;
                  goto LAB_0c2cf2ec;
                }
                if (4 < uVar22) {
                  piVar20 = (int *)(int)(char)pbVar9[4];
                  if (-1 < (int)piVar20) {
                    uVar16 = uVar16 | (uVar18 & 0x7f) << 0x12;
                    iVar13 = 5;
                    iVar24 = 0x19;
                    uVar18 = (uint)pbVar9[4];
                    goto LAB_0c2cf2ec;
                  }
                }
              }
            }
          }
        }
        else {
          iVar13 = 1;
LAB_0c2cee3e:
          if ((unaff_r9 == 0) || (*(uint *)(unaff_r9 + 4) != uVar16)) {
            uVar18 = *(uint *)(unaff_r7[5] + 0x24);
            piVar20 = *(int **)(unaff_r7[5] + 0x28);
            if (uVar18 != 0) {
              iVar24 = 0;
              while (1 < uVar18) {
                iVar27 = iVar24 + (uVar18 >> 1);
                iVar28 = piVar20[iVar27 * 2];
                if ((int)uVar16 < iVar28) {
                  uVar18 = uVar18 >> 1;
                }
                piVar23 = piVar20 + iVar27 * 2;
                if (iVar28 <= (int)uVar16) {
                  piVar25 = piVar23 + 1;
                  piVar23 = (int *)((piVar23[3] - *piVar25) + iVar28);
                  if ((int)uVar16 < (int)piVar23) {
                    uVar18 = (uVar16 - iVar28) + *piVar25;
                    goto LAB_0c2ceea6;
                  }
                  uVar18 = (uVar18 + iVar24) - (iVar27 + 1);
                  iVar24 = iVar27 + 1;
                }
              }
              if (uVar18 != 0) {
                iVar28 = piVar20[iVar24 * 2];
                if ((iVar28 <= (int)uVar16) &&
                   ((int)uVar16 < (piVar20[iVar24 * 2 + 3] - piVar20[iVar24 * 2 + 1]) + iVar28)) {
                  uVar18 = (uVar16 - iVar28) + piVar20[iVar24 * 2 + 1];
LAB_0c2ceea6:
                  if (-1 < (int)uVar18) {
                    unaff_r9 = uVar18 * 0x2c + *(int *)(unaff_r7[5] + 0x1c);
                    if (unaff_r9 != 0) goto LAB_0c2ceebc;
                    goto LAB_0c2ceeda;
                  }
                }
              }
            }
            unaff_r7[2] = unaff_r7[2] + 1;
          }
          else {
            uVar18 = unaff_r7[3];
LAB_0c2ceebc:
            if (*(char *)(unaff_r9 + 8) == '\0') {
              piVar20 = (int *)unaff_r7[4];
              *(byte *)((int)piVar20 + (uVar18 >> 3)) =
                   (byte)(1 << (uVar18 & 7)) | *(byte *)(unaff_r7[4] + (uVar18 >> 3));
            }
LAB_0c2ceeda:
            unaff_r7[3] = uVar18;
          }
          switch(unaff_r7[0xb]) {
          case 1:
            FUN_0c130d20(piVar20,0x2cb75fd0,0x2cb71b50);
            READCARD(piVar23);
            piVar20 = (int *)0x5;
          case 0:
            *(undefined4 *)(uVar16 + 0x668) = 0x477fff00;
            *(char *)(uVar16 + 0x67c) = (char)piVar20;
            uVar29 = FUN_0c110524(*(undefined4 *)(uVar16 + 0xc),2,0,0);
            *(undefined8 *)(uVar22 - iVar13) = uVar29;
            return (int *)0x1;
          case 2:
            if (piVar20 != (int *)0x0) {
              Write_Current_IAC_LAP(piVar20,pbVar9 + iVar13);
              piVar20 = (int *)((int)piVar20 + *(int *)(*piVar20 + -0xc));
            }
            return piVar20;
          case 3:
          case 4:
            piVar23 = (int *)FUN_0c689664();
            if (piVar23 != (int *)0x0) {
              Read_Flow_Control_Mode(piVar23,pbVar9 + iVar13);
              piVar23 = (int *)((int)piVar23 + *(int *)(*piVar23 + -0xc));
            }
            return piVar23;
          case 5:
            piVar23 = (int *)FUN_0c689664(0x7f8);
            if (piVar23 != (int *)0x0) {
              FUN_0c383dfc(piVar23,piVar20);
            }
            return piVar23;
          }
        }
      }
      goto LAB_0c2cedee;
    }
    puVar3 = (undefined4 *)unaff_r7[9];
    if (iVar13 != 0x16) {
      puVar3 = (undefined4 *)(**(code **)unaff_r7[9])(puVar3[2],0x14 << (iVar13 + 5U & 0xff));
      unaff_r7[iVar13 + 0x12] = puVar3;
      if (puVar3 != (undefined4 *)0x0) {
        unaff_r7[10] = iVar13 + 1;
        iVar13 = 1;
        goto LAB_0c2cef38;
      }
      iVar24 = unaff_r7[6];
      puVar3 = (undefined4 *)unaff_r7[9];
      unaff_r7[10] = iVar13 + 1;
      goto LAB_0c2cedf6;
    }
    iVar24 = unaff_r7[6];
    (*(code *)puVar3[1])(puVar3[2],unaff_r7[7]);
  }
  uVar22 = 1;
  uVar18 = unaff_r7[10];
  piVar23 = unaff_r7 + 0x11;
  do {
    piVar23 = piVar23 + 1;
    if (*piVar23 != 0) {
      (*(code *)puVar3[1])(puVar3[2]);
    }
    uVar22 = uVar22 + 1;
  } while (uVar22 <= uVar18);
joined_r0x0c2cf3ba:
  if (iVar24 != 0) {
    (*(code *)puVar3[1])(puVar3[2],unaff_r7[4]);
  }
  unaff_r7[7] = 0;
  return (int *)0x0;
  while (puVar17 = (undefined4 *)((int)puVar17 + 1), puVar17 < puVar8) {
LAB_0c2cf37a:
    iVar28 = (int)puVar17 * 0x2c + iVar13;
    if (*(char *)(iVar28 + 8) == '\x02') {
      puVar17 = (undefined4 *)((int)puVar17 + 1);
      *(uint *)(unaff_r7[7] + *(int *)(iVar28 + 0xc)) = bVar2 & 1;
      puVar8 = (undefined4 *)piVar23[6];
      if (puVar8 <= puVar17) break;
      iVar13 = piVar23[7];
      goto LAB_0c2cf37a;
    }
  }
LAB_0c2cf38c:
  FUN_0c2ceb14(unaff_r7[7],puVar3);
  uVar22 = unaff_r7[10];
  if (uVar22 != 0) {
    uVar18 = 1;
    piVar23 = unaff_r7 + 0x11;
    do {
      piVar23 = piVar23 + 1;
      if (*piVar23 != 0) {
        (*(code *)puVar3[1])(puVar3[2]);
      }
      uVar18 = uVar18 + 1;
    } while (uVar18 <= uVar22);
  }
  goto joined_r0x0c2cf3ba;
code_r0x0c2d008a:
  iVar28 = *piVar25;
  puVar19 = puVar14;
  goto code_r0x0c2d008e;
code_r0x0c2d0118:
  iVar28 = *piVar25;
  puVar19 = puVar6;
code_r0x0c2d008e:
  *piVar25 = (int)puVar19 + iVar28;
LAB_0c2cf55a:
  piVar20 = (int *)((int)piVar20 + 1);
  puVar17 = puVar17 + 5;
  if (piVar23 <= piVar20) goto code_r0x0c2cf566;
  goto LAB_0c2cf436;
code_r0x0c2cff3a:
  puVar14 = (uint *)((int)puVar14 + (iVar27 - iVar28));
  goto LAB_0c2cf4a0;
code_r0x0c2cf566:
  puVar8 = (undefined4 *)*unaff_r7;
  uVar22 = unaff_r7[1] + 1;
  if ((uint)unaff_r7[10] < uVar22) {
LAB_0c2cf574:
    uVar22 = 1;
    iVar13 = unaff_r7[0xb];
    piVar23 = (int *)unaff_r7[5];
    if (unaff_r7[10] != 0) {
      do {
        piVar23 = piVar23 + 1;
        if (*piVar23 != 0) {
          (*(code *)puVar3[1])(puVar3[2]);
        }
        uVar22 = uVar22 + 1;
      } while (uVar22 <= (uint)unaff_r7[10]);
    }
    if (iVar13 != 0) {
      (*(code *)puVar3[1])(puVar3[2],unaff_r7[4]);
    }
    return (int *)unaff_r7[7];
  }
  goto LAB_0c2cf41a;
  while ((byte *)((uVar22 - 1) + (int)puVar15) != pbVar9) {
code_r0x0c2d078a:
    pbVar9 = pbVar9 + 1;
    uVar18 = *pbVar9 & 0x7f;
    if ((*pbVar9 & 0x7f) != 0) {
      uVar18 = 1;
      break;
    }
  }
code_r0x0c2d0796:
  *puVar19 = uVar18;
  return (int *)0x1;
}


