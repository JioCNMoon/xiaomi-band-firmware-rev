// FUN_0c814e84 @ 0xc814e84  (thumb)

undefined4 * FUN_0c814e84(int *param_1,int *param_2,int *param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  char cVar12;
  uint uVar13;
  char *pcVar14;
  int *piVar15;
  int *unaff_r4;
  char *pcVar16;
  int *unaff_r5;
  int *unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  int *piVar17;
  bool bVar18;
  
code_r0x0c814e84:
  iVar2 = FUN_0c130b48(param_1,param_2,param_3);
  param_2 = unaff_r8;
  param_1 = unaff_r9;
  param_3 = unaff_r10;
  if (iVar2 != 0) goto LAB_0c814fee;
LAB_0c814e8e:
  iVar2 = *unaff_r5;
  do {
    if (iVar2 == 0) goto LAB_0c814f34;
LAB_0c814e94:
    iVar2 = unaff_r7[7];
    unaff_r7[7] = iVar2 + 0xc;
    if ((int)unaff_r7 + 0x61 == iVar2 + 0xc) {
      unaff_r4 = (int *)unaff_r7[2];
      unaff_r6 = (int *)unaff_r7[1];
      piVar17 = (int *)unaff_r7[5];
      param_2 = (int *)0x2cc59880;
      FUN_0c688864(unaff_r7[3],0x20);
      FUN_0c688864(unaff_r4,0x20);
      FUN_0c688864(unaff_r6,0x10);
      piVar7 = (int *)piVar17[1];
      pcVar16 = (char *)0x2cc59880;
      do {
        pcVar14 = pcVar16;
        pcVar16 = pcVar14 + 1;
      } while (*pcVar16 != '\0');
      if (*(short *)((int)piVar7 + 0xe) != 3) {
LAB_0c8151a8:
        FUN_0c124180(0x2cc8eadc,0x483,0);
        goto LAB_0c8151b4;
      }
      unaff_r5 = (int *)piVar7[2];
      unaff_r6 = unaff_r5 + *piVar7 * 8;
      if (unaff_r5 != unaff_r6) {
        unaff_r4 = (int *)(pcVar14 + -0x2cc5987f);
        param_1 = unaff_r5;
        do {
          puVar3 = (undefined4 *)((uint)*(ushort *)((int)unaff_r5 + 0xe) << 0x15);
          if (-1 < (int)puVar3) goto LAB_0c815198;
          piVar7 = unaff_r5;
          if ((int)((uint)*(ushort *)((int)unaff_r5 + 0xe) << 0x13) < 0) {
            if (unaff_r4 == (int *)(0xd - (uint)*(byte *)((int)unaff_r5 + 0xd))) goto LAB_0c81504c;
          }
          else if (unaff_r4 == (int *)*unaff_r5) {
            while( true ) {
              unaff_r5 = (int *)piVar7[2];
LAB_0c81504c:
              if ((unaff_r5 != param_2) &&
                 (puVar3 = (undefined4 *)FUN_0c130b48(0x2cc59880,unaff_r5,unaff_r4),
                 unaff_r5 = piVar7, puVar3 != (undefined4 *)0x0)) break;
              if (unaff_r6 == piVar7) goto LAB_0c814f0e;
              pcVar16 = (char *)0x2cc59880;
              do {
                pcVar16 = pcVar16 + 1;
              } while (*pcVar16 != '\0');
              unaff_r4 = (int *)(pcVar16 + -(int)param_2);
              unaff_r5 = piVar7;
              while ((int)((uint)*(ushort *)((int)param_1 + 0xe) << 0x15) < 0) {
                unaff_r5 = (int *)((uint)*(ushort *)((int)param_1 + 0xe) << 0x13);
                if ((int)unaff_r5 < 0) {
                  piVar7 = (int *)(0xd - (uint)*(byte *)((int)param_1 + 0xd));
                  piVar4 = param_1;
                  if (unaff_r4 == piVar7) {
LAB_0c8151da:
                    if ((piVar4 == param_2) ||
                       (puVar3 = (undefined4 *)FUN_0c130b48(0x2cc59880,piVar4,unaff_r4),
                       puVar3 == (undefined4 *)0x0)) {
                      if (unaff_r6 == param_1) goto LAB_0c815098;
                      if (*(short *)((int)param_1 + 0x1e) == 4) {
                        unaff_r5 = (int *)param_1[6];
                        param_3 = unaff_r5 + param_1[4] * 4;
                        while( true ) {
                          if (unaff_r5 == param_3) {
                            return puVar3;
                          }
                          pcVar16 = (char *)0x2ccbbda8;
                          do {
                            pcVar14 = pcVar16;
                            pcVar16 = pcVar14 + 1;
                          } while (*pcVar16 != '\0');
                          if (*(short *)((int)unaff_r5 + 0xe) != 3) break;
                          unaff_r4 = (int *)unaff_r5[2];
                          param_2 = unaff_r4 + *unaff_r5 * 8;
                          if (param_2 != unaff_r4) {
                            param_1 = (int *)(pcVar14 + -0x2ccbbda7);
                            unaff_r6 = unaff_r4;
                            while( true ) {
                              puVar3 = (undefined4 *)
                                       ((uint)*(ushort *)((int)unaff_r6 + 0xe) << 0x15);
                              if (-1 < (int)puVar3) goto LAB_0c815198;
                              if (-1 < (int)((uint)*(ushort *)((int)unaff_r6 + 0xe) << 0x13)) break;
                              piVar7 = unaff_r6;
                              if (param_1 == (int *)(0xd - (uint)*(byte *)((int)unaff_r6 + 0xd)))
                              goto LAB_0c81525c;
LAB_0c815248:
                              unaff_r6 = unaff_r6 + 8;
                              if (param_2 == unaff_r6) goto LAB_0c81524e;
                            }
                            if (param_1 != (int *)*unaff_r6) goto LAB_0c815248;
                            piVar7 = (int *)unaff_r6[2];
LAB_0c81525c:
                            if ((piVar7 != (int *)0x2ccbbda8) &&
                               (puVar3 = (undefined4 *)FUN_0c130b48(0x2ccbbda8,piVar7,param_1),
                               puVar3 != (undefined4 *)0x0)) goto LAB_0c815248;
                            if (param_2 == unaff_r6) goto LAB_0c81524e;
                            pcVar16 = (char *)0x2ccbbda8;
                            do {
                              pcVar14 = pcVar16;
                              pcVar16 = pcVar14 + 1;
                            } while (*pcVar14 != '\0');
                            piVar7 = (int *)0x2ccbbda8;
                            unaff_r6 = (int *)(pcVar14 + -0x2ccbbda8);
                            while( true ) {
                              if (param_2 == unaff_r4) goto LAB_0c815098;
                              if (-1 < (int)((uint)*(ushort *)((int)unaff_r4 + 0xe) << 0x15))
                              goto LAB_0c815198;
                              puVar3 = (undefined4 *)
                                       ((uint)*(ushort *)((int)unaff_r4 + 0xe) << 0x13);
                              if (-1 < (int)puVar3) break;
                              piVar7 = (int *)(0xd - (uint)*(byte *)((int)unaff_r4 + 0xd));
                              piVar4 = unaff_r4;
                              if (unaff_r6 == piVar7) goto LAB_0c8152c0;
LAB_0c81529e:
                              unaff_r4 = unaff_r4 + 8;
                            }
                            piVar7 = (int *)*unaff_r4;
                            if (unaff_r6 != piVar7) goto LAB_0c81529e;
                            piVar4 = (int *)unaff_r4[2];
LAB_0c8152c0:
                            piVar7 = (int *)0x2ccbbda8;
                            if ((piVar4 != (int *)0x2ccbbda8) &&
                               (puVar3 = (undefined4 *)FUN_0c130b48(0x2ccbbda8,piVar4,unaff_r6),
                               puVar3 != (undefined4 *)0x0)) goto LAB_0c81529e;
                            if (-1 < (int)((uint)*(ushort *)((int)unaff_r4 + 0x1e) << 0x15))
                            goto LAB_0c81524e;
                            if ((int)((uint)*(ushort *)((int)unaff_r4 + 0x1e) << 0x13) < 0) {
                              piVar7 = unaff_r4 + 4;
                            }
                            else {
                              piVar7 = (int *)unaff_r4[6];
                            }
                            uVar5 = func_0x0c4c85b0(piVar7);
                            if (uVar5 < 0xb) {
                              *(char *)(unaff_r7 + 9) = (char)(uVar5 << 1);
                              iVar2 = (int)unaff_r7 + 0x25;
                              if (uVar5 != 0) goto LAB_0c81558a;
                            }
                            else {
                              param_2 = (int *)(uVar5 + 0x10 & 0xfffffff0);
                              iVar2 = FUN_0c689664(param_2);
                              unaff_r7[9] = (uint)param_2 | 1;
                              unaff_r7[10] = uVar5;
                              unaff_r7[0xb] = iVar2;
LAB_0c81558a:
                              iVar2 = func_0x0c4c7d80(iVar2,piVar7,uVar5);
                            }
                            piVar7 = (int *)piVar17[9];
                            *(undefined1 *)(iVar2 + uVar5) = 0;
                            if (piVar7 == (int *)0x0) {
                              unaff_r4 = (int *)unaff_r7[6];
                              unaff_r6 = unaff_r4;
                              goto LAB_0c81537e;
                            }
                            iVar2 = unaff_r7[0xb];
                            bVar18 = (*(byte *)(unaff_r7 + 9) & 1) == 0;
                            piVar4 = param_1;
                            if (bVar18) {
                              piVar4 = (int *)(uint)(*(byte *)(unaff_r7 + 9) >> 1);
                            }
                            param_1 = (int *)unaff_r7[10];
                            if (bVar18) {
                              iVar2 = (int)unaff_r7 + 0x25;
                              param_1 = piVar4;
                            }
                            unaff_r7[7] = iVar2;
                            unaff_r6 = (int *)unaff_r7[6];
                            do {
                              while( true ) {
                                unaff_r4 = piVar7;
                                bVar1 = *(byte *)(unaff_r4 + 4);
                                bVar18 = (bVar1 & 1) == 0;
                                if (bVar18) {
                                  bVar1 = bVar1 >> 1;
                                }
                                param_2 = (int *)(uint)bVar1;
                                if (bVar18) {
                                  pcVar16 = (char *)((int)unaff_r4 + 0x11);
                                }
                                else {
                                  param_2 = (int *)unaff_r4[5];
                                  pcVar16 = (char *)unaff_r4[6];
                                }
                                piVar7 = param_2;
                                if (param_1 <= param_2) {
                                  piVar7 = param_1;
                                }
                                unaff_r7[4] = pcVar16;
                                unaff_r7[5] = piVar7;
                                iVar2 = FUN_0c130b48(unaff_r7[7]);
                                if (iVar2 == 0) break;
                                if (-1 < iVar2) goto LAB_0c81536a;
LAB_0c815550:
                                piVar7 = (int *)*unaff_r4;
                                unaff_r6 = unaff_r4;
                                if ((int *)*unaff_r4 == (int *)0x0) goto LAB_0c81537e;
                              }
                              if (param_1 < param_2) goto LAB_0c815550;
LAB_0c81536a:
                              iVar2 = FUN_0c130b48(unaff_r7[4],unaff_r7[7],unaff_r7[5]);
                              if (iVar2 == 0) {
                                if (param_2 < param_1) goto LAB_0c81553e;
                                break;
                              }
                              if (-1 < iVar2) break;
LAB_0c81553e:
                              piVar7 = (int *)unaff_r4[1];
                              unaff_r6 = unaff_r4 + 1;
                            } while ((int *)unaff_r4[1] != (int *)0x0);
LAB_0c81537e:
                            if (*unaff_r6 == 0) {
                              param_2 = (int *)FUN_0c689664(0x1c);
                              if ((int)((uint)*(byte *)(unaff_r7 + 9) << 0x1f) < 0) {
                                param_1 = (int *)unaff_r7[10];
                                uVar9 = unaff_r7[0xb];
                                if (param_1 < (int *)0xb) {
                                  *(char *)(param_2 + 4) = (char)((int)param_1 << 1);
                                  pcVar16 = (char *)((int)param_2 + 0x11);
                                }
                                else {
                                  unaff_r7[5] = uVar9;
                                  if ((int *)0xffffffef < param_1) goto LAB_0c815598;
                                  unaff_r7[7] = (uint)(param_1 + 4) & 0xfffffff0;
                                  pcVar16 = (char *)FUN_0c689664((uint)(param_1 + 4) & 0xfffffff0);
                                  uVar9 = unaff_r7[5];
                                  param_2[4] = unaff_r7[7] | 1;
                                  param_2[5] = (int)param_1;
                                  param_2[6] = (int)pcVar16;
                                }
                                func_0x0c4c7d80(pcVar16,uVar9,(char *)((int)param_1 + 1));
                              }
                              else {
                                iVar2 = unaff_r7[10];
                                iVar11 = unaff_r7[0xb];
                                param_2[4] = unaff_r7[9];
                                param_2[5] = iVar2;
                                param_2[6] = iVar11;
                              }
                              param_2[2] = (int)unaff_r4;
                              *param_2 = 0;
                              param_2[1] = 0;
                              *unaff_r6 = (int)param_2;
                              if (*(int *)piVar17[8] != 0) {
                                piVar17[8] = *(int *)piVar17[8];
                              }
                              piVar7 = (int *)*unaff_r6;
                              piVar4 = (int *)piVar17[9];
                              unaff_r4 = (int *)0x1;
                              *(bool *)(piVar7 + 3) = piVar4 == piVar7;
                              while ((piVar4 != piVar7 &&
                                     (piVar15 = (int *)piVar7[2], (char)piVar15[3] == '\0'))) {
                                piVar8 = (int *)piVar15[2];
                                unaff_r6 = (int *)*piVar8;
                                if (piVar15 == unaff_r6) {
                                  unaff_r6 = (int *)piVar8[1];
                                  if ((unaff_r6 == (int *)0x0) || ((char)unaff_r6[3] != '\0')) {
                                    if ((int *)*piVar15 != piVar7) {
                                      piVar7 = (int *)piVar15[1];
                                      iVar2 = *piVar7;
                                      piVar15[1] = iVar2;
                                      if (iVar2 != 0) {
                                        *(int **)(iVar2 + 8) = piVar15;
                                        piVar8 = (int *)piVar15[2];
                                      }
                                      piVar7[2] = (int)piVar8;
                                      piVar4 = (int *)*piVar8;
                                      if (piVar15 == piVar4) {
                                        *piVar8 = (int)piVar7;
                                      }
                                      if (piVar15 != piVar4) {
                                        piVar8[1] = (int)piVar7;
                                      }
                                      *piVar7 = (int)piVar15;
                                      piVar15[2] = (int)piVar7;
                                      piVar7 = piVar15;
                                    }
                                    iVar2 = piVar7[2];
                                    *(undefined1 *)(iVar2 + 0xc) = 1;
                                    piVar7 = *(int **)(iVar2 + 8);
                                    *(undefined1 *)(piVar7 + 3) = 0;
                                    iVar11 = *piVar7;
                                    iVar2 = *(int *)(iVar11 + 4);
                                    *piVar7 = iVar2;
                                    if (iVar2 != 0) {
                                      *(int **)(iVar2 + 8) = piVar7;
                                    }
                                    piVar15 = (int *)piVar7[2];
                                    *(int **)(iVar11 + 8) = piVar15;
                                    piVar4 = (int *)*piVar15;
                                    if (piVar7 == piVar4) {
                                      *piVar15 = iVar11;
                                    }
                                    if (piVar7 != piVar4) {
                                      piVar15[1] = iVar11;
                                    }
                                    *(int **)(iVar11 + 4) = piVar7;
                                    piVar7[2] = iVar11;
                                    break;
                                  }
                                }
                                else if ((unaff_r6 == (int *)0x0) || ((char)unaff_r6[3] != '\0')) {
                                  if ((int *)*piVar15 == piVar7) {
                                    iVar2 = piVar7[1];
                                    *piVar15 = iVar2;
                                    if (iVar2 != 0) {
                                      *(int **)(iVar2 + 8) = piVar15;
                                      piVar8 = (int *)piVar15[2];
                                    }
                                    piVar7[2] = (int)piVar8;
                                    piVar4 = (int *)*piVar8;
                                    if (piVar15 == piVar4) {
                                      *piVar8 = (int)piVar7;
                                    }
                                    if (piVar15 != piVar4) {
                                      piVar8[1] = (int)piVar7;
                                    }
                                    piVar7[1] = (int)piVar15;
                                    piVar15[2] = (int)piVar7;
                                    piVar7 = piVar15;
                                  }
                                  iVar2 = piVar7[2];
                                  *(undefined1 *)(iVar2 + 0xc) = 1;
                                  iVar11 = *(int *)(iVar2 + 8);
                                  *(undefined1 *)(iVar11 + 0xc) = 0;
                                  piVar7 = *(int **)(iVar11 + 4);
                                  iVar2 = *piVar7;
                                  *(int *)(iVar11 + 4) = iVar2;
                                  if (iVar2 != 0) {
                                    *(int *)(iVar2 + 8) = iVar11;
                                  }
                                  piVar4 = *(int **)(iVar11 + 8);
                                  piVar7[2] = (int)piVar4;
                                  iVar2 = *piVar4;
                                  if (iVar11 == iVar2) {
                                    *piVar4 = (int)piVar7;
                                  }
                                  if (iVar11 != iVar2) {
                                    piVar4[1] = (int)piVar7;
                                  }
                                  *piVar7 = iVar11;
                                  *(int **)(iVar11 + 8) = piVar7;
                                  break;
                                }
                                *(char *)(piVar15 + 3) = '\x01';
                                *(bool *)(piVar8 + 3) = piVar4 == piVar8;
                                *(char *)(unaff_r6 + 3) = '\x01';
                                piVar7 = piVar8;
                              }
                              piVar17[10] = piVar17[10] + 1;
                            }
                            puVar3 = (undefined4 *)FUN_0c85475c(1,0x2cc9bd88,0x2cc9bd48,0xfd);
                            if ((int)((uint)*(byte *)(unaff_r7 + 9) << 0x1f) < 0) {
                              puVar3 = (undefined4 *)
                                       FUN_0c688864(unaff_r7[0xb],unaff_r7[9] & 0xfffffffe);
                            }
                          }
LAB_0c81524e:
                          unaff_r5 = unaff_r5 + 4;
                        }
                        goto LAB_0c8151a8;
                      }
                      goto LAB_0c814f0e;
                    }
                  }
                }
                else {
                  piVar7 = (int *)*param_1;
                  if (unaff_r4 == piVar7) {
                    piVar4 = (int *)param_1[2];
                    goto LAB_0c8151da;
                  }
                }
                param_1 = param_1 + 8;
                if (unaff_r6 == param_1) goto LAB_0c815098;
              }
LAB_0c815198:
              puVar3 = (undefined4 *)FUN_0c124180(0x2cc8eadc,0x7ca,0);
              piVar7 = unaff_r5;
            }
          }
          unaff_r5 = unaff_r5 + 8;
        } while (unaff_r5 != unaff_r6);
      }
LAB_0c814f0e:
      puVar3 = (undefined4 *)FUN_0c85475c(1,0x2cc9bd60,0x2cc9bd48,0xf4);
      return puVar3;
    }
    piVar17 = *(int **)(unaff_r7[5] + 0x24);
    unaff_r4 = (int *)unaff_r7[6];
    if (*(int **)(unaff_r7[5] + 0x20) != unaff_r4) {
      piVar7 = piVar17;
      if (piVar17 == (int *)0x0) {
        do {
          piVar4 = (int *)unaff_r4[2];
          bVar18 = (int *)*piVar4 == unaff_r4;
          unaff_r4 = piVar4;
        } while (bVar18);
      }
      else {
        do {
          piVar4 = piVar7;
          piVar7 = (int *)piVar4[1];
        } while ((int *)piVar4[1] != (int *)0x0);
      }
      param_2 = (int *)unaff_r7[7];
      unaff_r6 = (int *)(uint)*(byte *)((int)param_2 + -1);
      bVar18 = -1 < (int)unaff_r6 << 0x1f;
      if (!bVar18) {
        unaff_r6 = *(int **)((int)param_2 + 3);
        param_2 = *(int **)((int)param_2 + 7);
      }
      if (bVar18) {
        unaff_r6 = (int *)((uint)unaff_r6 >> 1);
      }
      if ((int)((uint)*(byte *)(piVar4 + 4) << 0x1f) < 0) {
        piVar7 = (int *)piVar4[5];
        pcVar16 = (char *)piVar4[6];
      }
      else {
        piVar7 = (int *)(uint)(*(byte *)(piVar4 + 4) >> 1);
        pcVar16 = (char *)((int)piVar4 + 0x11);
      }
      piVar15 = unaff_r6;
      if (piVar7 <= unaff_r6) {
        piVar15 = piVar7;
      }
      unaff_r7[4] = piVar7;
      iVar2 = FUN_0c130b48(pcVar16,param_2,piVar15);
      unaff_r4 = piVar4;
      if (iVar2 == 0) {
        if (unaff_r6 <= (int *)unaff_r7[4]) {
LAB_0c814e48:
          unaff_r5 = (int *)unaff_r7[6];
          unaff_r4 = unaff_r5;
joined_r0x0c814e4c:
          if (piVar17 != (int *)0x0) {
            do {
              unaff_r4 = piVar17;
              if ((int)((uint)*(byte *)(unaff_r4 + 4) << 0x1f) < 0) {
                piVar17 = (int *)unaff_r4[5];
                param_1 = (int *)unaff_r4[6];
              }
              else {
                piVar17 = (int *)(uint)(*(byte *)(unaff_r4 + 4) >> 1);
                param_1 = (int *)((int)unaff_r4 + 0x11);
              }
              param_3 = unaff_r6;
              if (piVar17 <= unaff_r6) {
                param_3 = piVar17;
              }
              iVar2 = FUN_0c130b48(param_2,param_1,param_3);
              if (iVar2 == 0) {
                if (piVar17 <= unaff_r6) goto code_r0x0c814e7a;
              }
              else if (-1 < iVar2) goto LAB_0c8151b4;
              piVar17 = (int *)*unaff_r4;
              unaff_r5 = unaff_r4;
              if ((int *)*unaff_r4 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c814f34;
        }
      }
      else if (-1 < iVar2) goto LAB_0c814e48;
    }
    if (piVar17 == (int *)0x0) {
      unaff_r4 = (int *)unaff_r7[6];
      unaff_r5 = unaff_r4;
LAB_0c814f34:
      unaff_r6 = (int *)FUN_0c689664(0x1c);
      iVar2 = unaff_r7[7];
      if ((int)((uint)*(byte *)(iVar2 + -1) << 0x1f) < 0) {
        uVar5 = *(uint *)(iVar2 + 3);
        uVar9 = *(undefined4 *)(iVar2 + 7);
        if (uVar5 < 0xb) {
          *(char *)(unaff_r6 + 4) = (char)(uVar5 << 1);
          pcVar16 = (char *)((int)unaff_r6 + 0x11);
        }
        else {
          if (0xffffffef < uVar5) {
LAB_0c815598:
            puVar3 = (undefined4 *)heapcheck();
            puVar6 = (undefined4 *)FUN_0c689664(0x38);
            if (puVar6 != (undefined4 *)0x0) {
              func_0x0c4c8980(puVar6,0,0x38);
              *puVar6 = 0;
              puVar6[1] = 0;
              puVar6[2] = 0;
              puVar6[3] = 0;
              puVar6[4] = 0;
              puVar6[5] = 0;
              puVar6[6] = 0;
              puVar6[7] = 0;
              puVar6[9] = 0;
              puVar6[10] = 0;
              puVar6[0xb] = 0;
              puVar6[0xc] = 0;
              puVar6[8] = puVar6 + 9;
              puVar6[0xd] = 0;
            }
            *puVar3 = puVar6;
            return puVar3;
          }
          uVar13 = uVar5 + 0x10 & 0xfffffff0;
          *unaff_r7 = uVar9;
          unaff_r7[4] = uVar13;
          pcVar16 = (char *)FUN_0c689664(uVar13);
          uVar9 = *unaff_r7;
          unaff_r6[4] = unaff_r7[4] | 1;
          unaff_r6[5] = uVar5;
          unaff_r6[6] = (int)pcVar16;
        }
        func_0x0c4c8db0(pcVar16,uVar9,uVar5 + 1);
      }
      else {
        iVar11 = *(int *)(iVar2 + 3);
        iVar10 = *(int *)(iVar2 + 7);
        unaff_r6[4] = *(int *)(iVar2 + -1);
        unaff_r6[5] = iVar11;
        unaff_r6[6] = iVar10;
      }
      iVar2 = unaff_r7[5];
      *unaff_r6 = 0;
      unaff_r6[1] = 0;
      unaff_r6[2] = (int)unaff_r4;
      *unaff_r5 = (int)unaff_r6;
      iVar11 = **(int **)(iVar2 + 0x20);
      if (iVar11 != 0) {
        *(int *)(iVar2 + 0x20) = iVar11;
        unaff_r6 = (int *)*unaff_r5;
      }
      iVar2 = unaff_r7[5];
      piVar4 = *(int **)(iVar2 + 0x24);
      bVar18 = piVar4 == unaff_r6;
      if (bVar18) {
        iVar2 = 1;
      }
      cVar12 = (char)iVar2;
      if (!bVar18) {
        cVar12 = '\0';
      }
      *(char *)(unaff_r6 + 3) = cVar12;
      if (!bVar18) {
        do {
          piVar17 = (int *)unaff_r6[2];
          if ((char)piVar17[3] != '\0') break;
          piVar7 = (int *)piVar17[2];
          piVar15 = (int *)*piVar7;
          if (piVar17 == piVar15) {
            iVar2 = piVar7[1];
            if ((iVar2 == 0) || (*(char *)(iVar2 + 0xc) != '\0')) {
              if ((int *)*piVar17 != unaff_r6) {
                piVar4 = (int *)piVar17[1];
                iVar2 = *piVar4;
                piVar17[1] = iVar2;
                if (iVar2 != 0) {
                  *(int **)(iVar2 + 8) = piVar17;
                  piVar7 = (int *)piVar17[2];
                }
                piVar4[2] = (int)piVar7;
                piVar15 = (int *)*piVar7;
                if (piVar17 == piVar15) {
                  *piVar7 = (int)piVar4;
                }
                if (piVar17 != piVar15) {
                  piVar7[1] = (int)piVar4;
                }
                *piVar4 = (int)piVar17;
                piVar17[2] = (int)piVar4;
                piVar7 = (int *)piVar4[2];
                piVar17 = piVar4;
              }
              *(char *)(piVar17 + 3) = '\x01';
              *(char *)(piVar7 + 3) = '\0';
              iVar11 = *piVar7;
              iVar2 = *(int *)(iVar11 + 4);
              *piVar7 = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar7;
              }
              piVar4 = (int *)piVar7[2];
              *(int **)(iVar11 + 8) = piVar4;
              piVar17 = (int *)*piVar4;
              if (piVar17 == piVar7) {
                *piVar4 = iVar11;
              }
              if (piVar17 != piVar7) {
                piVar4[1] = iVar11;
              }
              *(int **)(iVar11 + 4) = piVar7;
              piVar7[2] = iVar11;
              *(int *)(unaff_r7[5] + 0x28) = *(int *)(unaff_r7[5] + 0x28) + 1;
              goto LAB_0c814e94;
            }
            *(char *)(piVar17 + 3) = '\x01';
            *(bool *)(piVar7 + 3) = piVar4 == piVar7;
            *(undefined1 *)(iVar2 + 0xc) = 1;
          }
          else {
            if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) goto LAB_0c8150a4;
            unaff_r5 = (int *)0x1;
            *(char *)(piVar17 + 3) = '\x01';
            *(bool *)(piVar7 + 3) = piVar4 == piVar7;
            *(char *)(piVar15 + 3) = '\x01';
          }
          unaff_r6 = piVar7;
        } while (piVar4 != piVar7);
      }
      *(int *)(unaff_r7[5] + 0x28) = *(int *)(unaff_r7[5] + 0x28) + 1;
      goto LAB_0c814e94;
    }
    iVar2 = unaff_r4[1];
    unaff_r5 = unaff_r4 + 1;
  } while( true );
LAB_0c815098:
  piVar17 = (int *)0x0;
  FUN_0c124180(0x2cc8eadc,0x41e);
LAB_0c8150a4:
  if ((int *)*piVar17 == unaff_r6) {
    iVar2 = unaff_r6[1];
    *piVar17 = iVar2;
    if (iVar2 != 0) {
      *(int **)(iVar2 + 8) = piVar17;
      piVar7 = (int *)piVar17[2];
    }
    unaff_r6[2] = (int)piVar7;
    piVar4 = (int *)*piVar7;
    if (piVar17 == piVar4) {
      *piVar7 = (int)unaff_r6;
    }
    if (piVar17 != piVar4) {
      piVar7[1] = (int)unaff_r6;
    }
    unaff_r6[1] = (int)piVar17;
    piVar17[2] = (int)unaff_r6;
    piVar7 = (int *)unaff_r6[2];
    piVar17 = unaff_r6;
  }
  *(char *)(piVar17 + 3) = '\x01';
  *(char *)(piVar7 + 3) = '\0';
  piVar17 = (int *)piVar7[1];
  iVar2 = *piVar17;
  piVar7[1] = iVar2;
  if (iVar2 != 0) {
    *(int **)(iVar2 + 8) = piVar7;
  }
  puVar3 = (undefined4 *)piVar7[2];
  piVar17[2] = (int)puVar3;
  piVar4 = (int *)*puVar3;
  if (piVar4 == piVar7) {
    *puVar3 = piVar17;
  }
  if (piVar4 != piVar7) {
    puVar3[1] = piVar17;
  }
  *piVar17 = (int)piVar7;
  piVar7[2] = (int)piVar17;
  *(int *)(unaff_r7[5] + 0x28) = *(int *)(unaff_r7[5] + 0x28) + 1;
  goto LAB_0c814e94;
LAB_0c8151b4:
  iVar2 = FUN_0c130b48(param_1,param_2,param_3);
  if (iVar2 == 0) {
    if (unaff_r6 <= piVar17) goto LAB_0c814e8e;
    goto LAB_0c814ff4;
  }
  goto LAB_0c814fee;
code_r0x0c814e7a:
  unaff_r8 = param_2;
  unaff_r9 = param_1;
  unaff_r10 = param_3;
  if (unaff_r6 <= piVar17) goto code_r0x0c814e84;
  iVar2 = FUN_0c130b48(param_1,param_2,param_3);
  if (iVar2 == 0) goto LAB_0c814ff4;
LAB_0c814fee:
  if (-1 < iVar2) goto LAB_0c814e8e;
LAB_0c814ff4:
  piVar17 = (int *)unaff_r4[1];
  unaff_r5 = unaff_r4 + 1;
  goto joined_r0x0c814e4c;
}


