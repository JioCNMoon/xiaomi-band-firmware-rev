// FUN_0c815398 @ 0xc815398  (thumb)

undefined4 *
FUN_0c815398(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char *pcVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  char cVar10;
  uint uVar11;
  char *pcVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;
  int *unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  bool bVar17;
  
code_r0x0c815398:
  puVar3 = (undefined4 *)FUN_0c85475c(param_1,0x2cc9bd88,param_3,param_4);
  if ((int)((uint)*(byte *)(unaff_r7 + 9) << 0x1f) < 0) {
    puVar3 = (undefined4 *)FUN_0c688864(unaff_r7[0xb],unaff_r7[9] & 0xfffffffe);
  }
LAB_0c81524e:
  do {
    unaff_r5 = unaff_r5 + 4;
    if (unaff_r10 == unaff_r5) {
      return puVar3;
    }
LAB_0c815210:
    pcVar5 = (char *)0x2ccbbda8;
    do {
      pcVar12 = pcVar5;
      pcVar5 = pcVar12 + 1;
    } while (*pcVar5 != '\0');
    if (*(short *)((int)unaff_r5 + 0xe) != 3) goto LAB_0c8151a8;
    unaff_r4 = (int *)unaff_r5[2];
    unaff_r8 = unaff_r4 + *unaff_r5 * 8;
  } while (unaff_r8 == unaff_r4);
  unaff_r9 = (int *)(pcVar12 + -0x2ccbbda7);
  unaff_r6 = unaff_r4;
LAB_0c815234:
  puVar3 = (undefined4 *)((uint)*(ushort *)((int)unaff_r6 + 0xe) << 0x15);
  piVar16 = unaff_r5;
  if (-1 < (int)puVar3) goto LAB_0c815198;
  if ((int)((uint)*(ushort *)((int)unaff_r6 + 0xe) << 0x13) < 0) {
    piVar13 = unaff_r6;
    if (unaff_r9 == (int *)(0xd - (uint)*(byte *)((int)unaff_r6 + 0xd))) {
LAB_0c81525c:
      if ((piVar13 == (int *)0x2ccbbda8) ||
         (puVar3 = (undefined4 *)FUN_0c130b48(0x2ccbbda8,piVar13,unaff_r9),
         puVar3 == (undefined4 *)0x0)) {
        if (unaff_r8 == unaff_r6) goto LAB_0c81524e;
        pcVar5 = (char *)0x2ccbbda8;
        do {
          pcVar12 = pcVar5;
          pcVar5 = pcVar12 + 1;
        } while (*pcVar12 != '\0');
        piVar13 = (int *)0x2ccbbda8;
        unaff_r6 = (int *)(pcVar12 + -0x2ccbbda8);
        do {
          if (unaff_r8 == unaff_r4) goto LAB_0c815098;
          if (-1 < (int)((uint)*(ushort *)((int)unaff_r4 + 0xe) << 0x15)) {
LAB_0c815198:
            puVar3 = (undefined4 *)FUN_0c124180(0x2cc8eadc,0x7ca,0);
            unaff_r5 = piVar16;
LAB_0c8151a4:
            piVar16 = (int *)unaff_r5[2];
LAB_0c81504c:
            if ((piVar16 != unaff_r8) &&
               (puVar3 = (undefined4 *)FUN_0c130b48(0x2cc59880,piVar16,unaff_r4), piVar16 = unaff_r5
               , puVar3 != (undefined4 *)0x0)) goto LAB_0c814f08;
            if (unaff_r6 != unaff_r5) {
              pcVar5 = (char *)0x2cc59880;
              do {
                pcVar5 = pcVar5 + 1;
              } while (*pcVar5 != '\0');
              unaff_r4 = (int *)(pcVar5 + -(int)unaff_r8);
              do {
                piVar16 = unaff_r5;
                if (-1 < (int)((uint)*(ushort *)((int)unaff_r9 + 0xe) << 0x15)) goto LAB_0c815198;
                unaff_r5 = (int *)((uint)*(ushort *)((int)unaff_r9 + 0xe) << 0x13);
                if ((int)unaff_r5 < 0) {
                  piVar13 = (int *)(0xd - (uint)*(byte *)((int)unaff_r9 + 0xd));
                  piVar16 = unaff_r9;
                  if (unaff_r4 == piVar13) {
LAB_0c8151da:
                    if ((piVar16 == unaff_r8) ||
                       (puVar3 = (undefined4 *)FUN_0c130b48(0x2cc59880,piVar16,unaff_r4),
                       puVar3 == (undefined4 *)0x0)) {
                      if (unaff_r6 != unaff_r9) {
                        if (*(short *)((int)unaff_r9 + 0x1e) != 4) break;
                        unaff_r5 = (int *)unaff_r9[6];
                        unaff_r10 = unaff_r5 + unaff_r9[4] * 4;
                        if (unaff_r5 == unaff_r10) {
                          return puVar3;
                        }
                        goto LAB_0c815210;
                      }
                      goto LAB_0c815098;
                    }
                  }
                }
                else {
                  piVar13 = (int *)*unaff_r9;
                  if (unaff_r4 == piVar13) {
                    piVar16 = (int *)unaff_r9[2];
                    goto LAB_0c8151da;
                  }
                }
                unaff_r9 = unaff_r9 + 8;
                if (unaff_r6 == unaff_r9) {
LAB_0c815098:
                  piVar16 = (int *)0x0;
                  FUN_0c124180(0x2cc8eadc,0x41e);
LAB_0c8150a4:
                  if ((int *)*piVar16 == unaff_r6) {
                    iVar14 = unaff_r6[1];
                    *piVar16 = iVar14;
                    if (iVar14 != 0) {
                      *(int **)(iVar14 + 8) = piVar16;
                      piVar13 = (int *)piVar16[2];
                    }
                    unaff_r6[2] = (int)piVar13;
                    piVar15 = (int *)*piVar13;
                    if (piVar16 == piVar15) {
                      *piVar13 = (int)unaff_r6;
                    }
                    if (piVar16 != piVar15) {
                      piVar13[1] = (int)unaff_r6;
                    }
                    unaff_r6[1] = (int)piVar16;
                    piVar16[2] = (int)unaff_r6;
                    piVar13 = (int *)unaff_r6[2];
                    piVar16 = unaff_r6;
                  }
                  *(char *)(piVar16 + 3) = '\x01';
                  *(char *)(piVar13 + 3) = '\0';
                  piVar16 = (int *)piVar13[1];
                  iVar14 = *piVar16;
                  piVar13[1] = iVar14;
                  if (iVar14 != 0) {
                    *(int **)(iVar14 + 8) = piVar13;
                  }
                  puVar3 = (undefined4 *)piVar13[2];
                  piVar16[2] = (int)puVar3;
                  piVar15 = (int *)*puVar3;
                  if (piVar15 == piVar13) {
                    *puVar3 = piVar16;
                  }
                  if (piVar15 != piVar13) {
                    puVar3[1] = piVar16;
                  }
                  *piVar16 = (int)piVar13;
                  piVar13[2] = (int)piVar16;
                  *(int *)(unaff_r7[5] + 0x28) = *(int *)(unaff_r7[5] + 0x28) + 1;
LAB_0c814e94:
                  do {
                    iVar14 = unaff_r7[7];
                    unaff_r7[7] = iVar14 + 0xc;
                    if ((int)unaff_r7 + 0x61 != iVar14 + 0xc) {
                      piVar16 = *(int **)(unaff_r7[5] + 0x24);
                      unaff_r4 = (int *)unaff_r7[6];
                      if (*(int **)(unaff_r7[5] + 0x20) != unaff_r4) {
                        piVar13 = piVar16;
                        if (piVar16 == (int *)0x0) {
                          do {
                            piVar15 = (int *)unaff_r4[2];
                            bVar17 = (int *)*piVar15 == unaff_r4;
                            unaff_r4 = piVar15;
                          } while (bVar17);
                        }
                        else {
                          do {
                            piVar15 = piVar13;
                            piVar13 = (int *)piVar15[1];
                          } while ((int *)piVar15[1] != (int *)0x0);
                        }
                        unaff_r8 = (int *)unaff_r7[7];
                        unaff_r6 = (int *)(uint)*(byte *)((int)unaff_r8 + -1);
                        bVar17 = -1 < (int)unaff_r6 << 0x1f;
                        if (!bVar17) {
                          unaff_r6 = *(int **)((int)unaff_r8 + 3);
                          unaff_r8 = *(int **)((int)unaff_r8 + 7);
                        }
                        if (bVar17) {
                          unaff_r6 = (int *)((uint)unaff_r6 >> 1);
                        }
                        if ((int)((uint)*(byte *)(piVar15 + 4) << 0x1f) < 0) {
                          piVar13 = (int *)piVar15[5];
                          pcVar5 = (char *)piVar15[6];
                        }
                        else {
                          piVar13 = (int *)(uint)(*(byte *)(piVar15 + 4) >> 1);
                          pcVar5 = (char *)((int)piVar15 + 0x11);
                        }
                        piVar6 = unaff_r6;
                        if (piVar13 <= unaff_r6) {
                          piVar6 = piVar13;
                        }
                        unaff_r7[4] = piVar13;
                        iVar14 = FUN_0c130b48(pcVar5,unaff_r8,piVar6);
                        unaff_r4 = piVar15;
                        if (iVar14 == 0) {
                          if (unaff_r6 <= (int *)unaff_r7[4]) {
LAB_0c814e48:
                            unaff_r5 = (int *)unaff_r7[6];
                            unaff_r4 = unaff_r5;
                            goto joined_r0x0c814e4c;
                          }
                        }
                        else if (-1 < iVar14) goto LAB_0c814e48;
                      }
                      if (piVar16 != (int *)0x0) {
                        iVar14 = unaff_r4[1];
                        unaff_r5 = unaff_r4 + 1;
                        goto LAB_0c814e90;
                      }
                      unaff_r4 = (int *)unaff_r7[6];
                      unaff_r5 = unaff_r4;
                      goto LAB_0c814f34;
                    }
                    unaff_r4 = (int *)unaff_r7[2];
                    unaff_r6 = (int *)unaff_r7[1];
                    unaff_r11 = (int *)unaff_r7[5];
                    unaff_r8 = (int *)0x2cc59880;
                    FUN_0c688864(unaff_r7[3],0x20);
                    FUN_0c688864(unaff_r4,0x20);
                    FUN_0c688864(unaff_r6,0x10);
                    piVar13 = (int *)unaff_r11[1];
                    pcVar5 = (char *)0x2cc59880;
                    do {
                      pcVar12 = pcVar5;
                      pcVar5 = pcVar12 + 1;
                    } while (*pcVar5 != '\0');
                    if (*(short *)((int)piVar13 + 0xe) == 3) {
                      piVar16 = (int *)piVar13[2];
                      unaff_r6 = piVar16 + *piVar13 * 8;
                      if (piVar16 == unaff_r6) goto LAB_0c814f0e;
                      unaff_r4 = (int *)(pcVar12 + -0x2cc5987f);
                      unaff_r9 = piVar16;
                      goto LAB_0c814ef2;
                    }
LAB_0c8151a8:
                    FUN_0c124180(0x2cc8eadc,0x483,0);
LAB_0c8151b4:
                    iVar14 = FUN_0c130b48(unaff_r9,unaff_r8,unaff_r10);
                    if (iVar14 != 0) goto LAB_0c814fee;
                    if (unaff_r11 < unaff_r6) {
LAB_0c814ff4:
                      piVar16 = (int *)unaff_r4[1];
                      unaff_r5 = unaff_r4 + 1;
joined_r0x0c814e4c:
                      if (piVar16 != (int *)0x0) {
                        do {
                          unaff_r4 = piVar16;
                          if ((int)((uint)*(byte *)(unaff_r4 + 4) << 0x1f) < 0) {
                            unaff_r11 = (int *)unaff_r4[5];
                            unaff_r9 = (int *)unaff_r4[6];
                          }
                          else {
                            unaff_r11 = (int *)(uint)(*(byte *)(unaff_r4 + 4) >> 1);
                            unaff_r9 = (int *)((int)unaff_r4 + 0x11);
                          }
                          unaff_r10 = unaff_r6;
                          if (unaff_r11 <= unaff_r6) {
                            unaff_r10 = unaff_r11;
                          }
                          iVar14 = FUN_0c130b48(unaff_r8,unaff_r9,unaff_r10);
                          if (iVar14 == 0) {
                            if (unaff_r11 <= unaff_r6) goto code_r0x0c814e7a;
                          }
                          else if (-1 < iVar14) goto LAB_0c8151b4;
                          piVar16 = (int *)*unaff_r4;
                          unaff_r5 = unaff_r4;
                          if ((int *)*unaff_r4 == (int *)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c814f34;
                    }
LAB_0c814e8e:
                    iVar14 = *unaff_r5;
LAB_0c814e90:
                    if (iVar14 == 0) {
LAB_0c814f34:
                      unaff_r6 = (int *)FUN_0c689664(0x1c);
                      iVar14 = unaff_r7[7];
                      if ((int)((uint)*(byte *)(iVar14 + -1) << 0x1f) < 0) {
                        uVar2 = *(uint *)(iVar14 + 3);
                        uVar7 = *(undefined4 *)(iVar14 + 7);
                        if (uVar2 < 0xb) {
                          *(char *)(unaff_r6 + 4) = (char)(uVar2 << 1);
                          pcVar5 = (char *)((int)unaff_r6 + 0x11);
                        }
                        else {
                          if (0xffffffef < uVar2) goto LAB_0c815598;
                          uVar11 = uVar2 + 0x10 & 0xfffffff0;
                          *unaff_r7 = uVar7;
                          unaff_r7[4] = uVar11;
                          pcVar5 = (char *)FUN_0c689664(uVar11);
                          uVar7 = *unaff_r7;
                          unaff_r6[4] = unaff_r7[4] | 1;
                          unaff_r6[5] = uVar2;
                          unaff_r6[6] = (int)pcVar5;
                        }
                        func_0x0c4c8db0(pcVar5,uVar7,uVar2 + 1);
                      }
                      else {
                        iVar9 = *(int *)(iVar14 + 3);
                        iVar8 = *(int *)(iVar14 + 7);
                        unaff_r6[4] = *(int *)(iVar14 + -1);
                        unaff_r6[5] = iVar9;
                        unaff_r6[6] = iVar8;
                      }
                      iVar14 = unaff_r7[5];
                      *unaff_r6 = 0;
                      unaff_r6[1] = 0;
                      unaff_r6[2] = (int)unaff_r4;
                      *unaff_r5 = (int)unaff_r6;
                      iVar9 = **(int **)(iVar14 + 0x20);
                      if (iVar9 != 0) {
                        *(int *)(iVar14 + 0x20) = iVar9;
                        unaff_r6 = (int *)*unaff_r5;
                      }
                      iVar14 = unaff_r7[5];
                      piVar15 = *(int **)(iVar14 + 0x24);
                      bVar17 = piVar15 == unaff_r6;
                      if (bVar17) {
                        iVar14 = 1;
                      }
                      cVar10 = (char)iVar14;
                      if (!bVar17) {
                        cVar10 = '\0';
                      }
                      *(char *)(unaff_r6 + 3) = cVar10;
                      if (!bVar17) {
                        do {
                          piVar16 = (int *)unaff_r6[2];
                          if ((char)piVar16[3] != '\0') break;
                          piVar13 = (int *)piVar16[2];
                          piVar6 = (int *)*piVar13;
                          if (piVar16 == piVar6) {
                            iVar14 = piVar13[1];
                            if ((iVar14 == 0) || (*(char *)(iVar14 + 0xc) != '\0')) {
                              if ((int *)*piVar16 != unaff_r6) {
                                piVar15 = (int *)piVar16[1];
                                iVar14 = *piVar15;
                                piVar16[1] = iVar14;
                                if (iVar14 != 0) {
                                  *(int **)(iVar14 + 8) = piVar16;
                                  piVar13 = (int *)piVar16[2];
                                }
                                piVar15[2] = (int)piVar13;
                                piVar6 = (int *)*piVar13;
                                if (piVar16 == piVar6) {
                                  *piVar13 = (int)piVar15;
                                }
                                if (piVar16 != piVar6) {
                                  piVar13[1] = (int)piVar15;
                                }
                                *piVar15 = (int)piVar16;
                                piVar16[2] = (int)piVar15;
                                piVar13 = (int *)piVar15[2];
                                piVar16 = piVar15;
                              }
                              *(char *)(piVar16 + 3) = '\x01';
                              *(char *)(piVar13 + 3) = '\0';
                              iVar9 = *piVar13;
                              iVar14 = *(int *)(iVar9 + 4);
                              *piVar13 = iVar14;
                              if (iVar14 != 0) {
                                *(int **)(iVar14 + 8) = piVar13;
                              }
                              piVar15 = (int *)piVar13[2];
                              *(int **)(iVar9 + 8) = piVar15;
                              piVar16 = (int *)*piVar15;
                              if (piVar16 == piVar13) {
                                *piVar15 = iVar9;
                              }
                              if (piVar16 != piVar13) {
                                piVar15[1] = iVar9;
                              }
                              *(int **)(iVar9 + 4) = piVar13;
                              piVar13[2] = iVar9;
                              *(int *)(unaff_r7[5] + 0x28) = *(int *)(unaff_r7[5] + 0x28) + 1;
                              goto LAB_0c814e94;
                            }
                            *(char *)(piVar16 + 3) = '\x01';
                            *(bool *)(piVar13 + 3) = piVar15 == piVar13;
                            *(undefined1 *)(iVar14 + 0xc) = 1;
                          }
                          else {
                            if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0'))
                            goto LAB_0c8150a4;
                            unaff_r5 = (int *)0x1;
                            *(char *)(piVar16 + 3) = '\x01';
                            *(bool *)(piVar13 + 3) = piVar15 == piVar13;
                            *(char *)(piVar6 + 3) = '\x01';
                          }
                          unaff_r6 = piVar13;
                        } while (piVar15 != piVar13);
                      }
                      *(int *)(unaff_r7[5] + 0x28) = *(int *)(unaff_r7[5] + 0x28) + 1;
                    }
                  } while( true );
                }
              } while( true );
            }
LAB_0c814f0e:
            puVar3 = (undefined4 *)FUN_0c85475c(1,0x2cc9bd60,0x2cc9bd48,0xf4);
            return puVar3;
          }
          puVar3 = (undefined4 *)((uint)*(ushort *)((int)unaff_r4 + 0xe) << 0x13);
          if ((int)puVar3 < 0) {
            piVar13 = (int *)(0xd - (uint)*(byte *)((int)unaff_r4 + 0xd));
            piVar15 = unaff_r4;
            if (unaff_r6 == piVar13) {
LAB_0c8152c0:
              piVar13 = (int *)0x2ccbbda8;
              if ((piVar15 == (int *)0x2ccbbda8) ||
                 (puVar3 = (undefined4 *)FUN_0c130b48(0x2ccbbda8,piVar15,unaff_r6),
                 puVar3 == (undefined4 *)0x0)) {
                if (-1 < (int)((uint)*(ushort *)((int)unaff_r4 + 0x1e) << 0x15)) goto LAB_0c81524e;
                if ((int)((uint)*(ushort *)((int)unaff_r4 + 0x1e) << 0x13) < 0) {
                  piVar16 = unaff_r4 + 4;
                }
                else {
                  piVar16 = (int *)unaff_r4[6];
                }
                uVar2 = func_0x0c4c85b0(piVar16);
                if (uVar2 < 0xb) {
                  *(char *)(unaff_r7 + 9) = (char)(uVar2 << 1);
                  iVar14 = (int)unaff_r7 + 0x25;
                  if (uVar2 != 0) goto LAB_0c81558a;
                }
                else {
                  unaff_r8 = (int *)(uVar2 + 0x10 & 0xfffffff0);
                  iVar14 = FUN_0c689664(unaff_r8);
                  unaff_r7[9] = (uint)unaff_r8 | 1;
                  unaff_r7[10] = uVar2;
                  unaff_r7[0xb] = iVar14;
LAB_0c81558a:
                  iVar14 = func_0x0c4c7d80(iVar14,piVar16,uVar2);
                }
                piVar16 = (int *)unaff_r11[9];
                *(undefined1 *)(iVar14 + uVar2) = 0;
                if (piVar16 == (int *)0x0) {
                  unaff_r4 = (int *)unaff_r7[6];
                  unaff_r6 = unaff_r4;
                  goto LAB_0c81537e;
                }
                iVar14 = unaff_r7[0xb];
                unaff_r6 = (int *)unaff_r7[6];
                bVar17 = (*(byte *)(unaff_r7 + 9) & 1) == 0;
                piVar13 = unaff_r9;
                if (bVar17) {
                  piVar13 = (int *)(uint)(*(byte *)(unaff_r7 + 9) >> 1);
                }
                unaff_r9 = (int *)unaff_r7[10];
                if (bVar17) {
                  iVar14 = (int)unaff_r7 + 0x25;
                  unaff_r9 = piVar13;
                }
                unaff_r7[7] = iVar14;
                goto LAB_0c815332;
              }
            }
          }
          else {
            piVar13 = (int *)*unaff_r4;
            if (unaff_r6 == piVar13) {
              piVar15 = (int *)unaff_r4[2];
              goto LAB_0c8152c0;
            }
          }
          unaff_r4 = unaff_r4 + 8;
        } while( true );
      }
    }
  }
  else if (unaff_r9 == (int *)*unaff_r6) {
    piVar13 = (int *)unaff_r6[2];
    goto LAB_0c81525c;
  }
  unaff_r6 = unaff_r6 + 8;
  if (unaff_r8 == unaff_r6) goto LAB_0c81524e;
  goto LAB_0c815234;
LAB_0c814ef2:
  puVar3 = (undefined4 *)((uint)*(ushort *)((int)piVar16 + 0xe) << 0x15);
  if (-1 < (int)puVar3) goto LAB_0c815198;
  unaff_r5 = piVar16;
  if ((int)((uint)*(ushort *)((int)piVar16 + 0xe) << 0x13) < 0) {
    if (unaff_r4 == (int *)(0xd - (uint)*(byte *)((int)piVar16 + 0xd))) goto LAB_0c81504c;
  }
  else if (unaff_r4 == (int *)*piVar16) goto LAB_0c8151a4;
LAB_0c814f08:
  piVar16 = piVar16 + 8;
  if (piVar16 == unaff_r6) goto LAB_0c814f0e;
  goto LAB_0c814ef2;
code_r0x0c814e7a:
  if (unaff_r11 < unaff_r6) {
    iVar14 = FUN_0c130b48(unaff_r9,unaff_r8,unaff_r10);
    if (iVar14 == 0) goto LAB_0c814ff4;
  }
  else {
    iVar14 = FUN_0c130b48(unaff_r9,unaff_r8,unaff_r10);
    if (iVar14 == 0) goto LAB_0c814e8e;
  }
LAB_0c814fee:
  if (-1 < iVar14) goto LAB_0c814e8e;
  goto LAB_0c814ff4;
LAB_0c815332:
  do {
    unaff_r4 = piVar16;
    bVar1 = *(byte *)(unaff_r4 + 4);
    bVar17 = (bVar1 & 1) == 0;
    if (bVar17) {
      bVar1 = bVar1 >> 1;
    }
    unaff_r8 = (int *)(uint)bVar1;
    if (bVar17) {
      pcVar5 = (char *)((int)unaff_r4 + 0x11);
    }
    else {
      unaff_r8 = (int *)unaff_r4[5];
      pcVar5 = (char *)unaff_r4[6];
    }
    piVar16 = unaff_r8;
    if (unaff_r9 <= unaff_r8) {
      piVar16 = unaff_r9;
    }
    unaff_r7[4] = pcVar5;
    unaff_r7[5] = piVar16;
    iVar14 = FUN_0c130b48(unaff_r7[7]);
    if (iVar14 == 0) {
      if (unaff_r9 < unaff_r8) goto LAB_0c815550;
LAB_0c81536a:
      iVar14 = FUN_0c130b48(unaff_r7[4],unaff_r7[7],unaff_r7[5]);
      if (iVar14 == 0) {
        if (unaff_r9 <= unaff_r8) break;
LAB_0c81553e:
        piVar16 = (int *)unaff_r4[1];
        unaff_r6 = unaff_r4 + 1;
        goto joined_r0x0c815544;
      }
      if (iVar14 < 0) goto LAB_0c81553e;
      break;
    }
    if (-1 < iVar14) goto LAB_0c81536a;
LAB_0c815550:
    piVar16 = (int *)*unaff_r4;
    unaff_r6 = unaff_r4;
joined_r0x0c815544:
  } while (piVar16 != (int *)0x0);
LAB_0c81537e:
  if (*unaff_r6 == 0) {
    unaff_r8 = (int *)FUN_0c689664(0x1c);
    if ((int)((uint)*(byte *)(unaff_r7 + 9) << 0x1f) < 0) {
      unaff_r9 = (int *)unaff_r7[10];
      uVar7 = unaff_r7[0xb];
      if (unaff_r9 < (int *)0xb) {
        *(char *)(unaff_r8 + 4) = (char)((int)unaff_r9 << 1);
        pcVar5 = (char *)((int)unaff_r8 + 0x11);
      }
      else {
        unaff_r7[5] = uVar7;
        if ((int *)0xffffffef < unaff_r9) {
LAB_0c815598:
          puVar3 = (undefined4 *)heapcheck();
          puVar4 = (undefined4 *)FUN_0c689664(0x38);
          if (puVar4 != (undefined4 *)0x0) {
            func_0x0c4c8980(puVar4,0,0x38);
            *puVar4 = 0;
            puVar4[1] = 0;
            puVar4[2] = 0;
            puVar4[3] = 0;
            puVar4[4] = 0;
            puVar4[5] = 0;
            puVar4[6] = 0;
            puVar4[7] = 0;
            puVar4[9] = 0;
            puVar4[10] = 0;
            puVar4[0xb] = 0;
            puVar4[0xc] = 0;
            puVar4[8] = puVar4 + 9;
            puVar4[0xd] = 0;
          }
          *puVar3 = puVar4;
          return puVar3;
        }
        unaff_r7[7] = (uint)(unaff_r9 + 4) & 0xfffffff0;
        pcVar5 = (char *)FUN_0c689664((uint)(unaff_r9 + 4) & 0xfffffff0);
        uVar7 = unaff_r7[5];
        unaff_r8[4] = unaff_r7[7] | 1;
        unaff_r8[5] = (int)unaff_r9;
        unaff_r8[6] = (int)pcVar5;
      }
      func_0x0c4c7d80(pcVar5,uVar7,(char *)((int)unaff_r9 + 1));
    }
    else {
      iVar14 = unaff_r7[10];
      iVar9 = unaff_r7[0xb];
      unaff_r8[4] = unaff_r7[9];
      unaff_r8[5] = iVar14;
      unaff_r8[6] = iVar9;
    }
    unaff_r8[2] = (int)unaff_r4;
    *unaff_r8 = 0;
    unaff_r8[1] = 0;
    *unaff_r6 = (int)unaff_r8;
    if (*(int *)unaff_r11[8] != 0) {
      unaff_r11[8] = *(int *)unaff_r11[8];
    }
    piVar16 = (int *)*unaff_r6;
    piVar13 = (int *)unaff_r11[9];
    unaff_r4 = (int *)0x1;
    *(bool *)(piVar16 + 3) = piVar13 == piVar16;
    while ((piVar13 != piVar16 && (piVar15 = (int *)piVar16[2], (char)piVar15[3] == '\0'))) {
      piVar6 = (int *)piVar15[2];
      unaff_r6 = (int *)*piVar6;
      if (piVar15 == unaff_r6) {
        unaff_r6 = (int *)piVar6[1];
        if ((unaff_r6 == (int *)0x0) || ((char)unaff_r6[3] != '\0')) {
          if ((int *)*piVar15 != piVar16) {
            piVar16 = (int *)piVar15[1];
            iVar14 = *piVar16;
            piVar15[1] = iVar14;
            if (iVar14 != 0) {
              *(int **)(iVar14 + 8) = piVar15;
              piVar6 = (int *)piVar15[2];
            }
            piVar16[2] = (int)piVar6;
            piVar13 = (int *)*piVar6;
            if (piVar15 == piVar13) {
              *piVar6 = (int)piVar16;
            }
            if (piVar15 != piVar13) {
              piVar6[1] = (int)piVar16;
            }
            *piVar16 = (int)piVar15;
            piVar15[2] = (int)piVar16;
            piVar16 = piVar15;
          }
          iVar14 = piVar16[2];
          *(undefined1 *)(iVar14 + 0xc) = 1;
          piVar16 = *(int **)(iVar14 + 8);
          *(undefined1 *)(piVar16 + 3) = 0;
          iVar9 = *piVar16;
          iVar14 = *(int *)(iVar9 + 4);
          *piVar16 = iVar14;
          if (iVar14 != 0) {
            *(int **)(iVar14 + 8) = piVar16;
          }
          piVar15 = (int *)piVar16[2];
          *(int **)(iVar9 + 8) = piVar15;
          piVar13 = (int *)*piVar15;
          if (piVar16 == piVar13) {
            *piVar15 = iVar9;
          }
          if (piVar16 != piVar13) {
            piVar15[1] = iVar9;
          }
          *(int **)(iVar9 + 4) = piVar16;
          piVar16[2] = iVar9;
          break;
        }
      }
      else if ((unaff_r6 == (int *)0x0) || ((char)unaff_r6[3] != '\0')) {
        if ((int *)*piVar15 == piVar16) {
          iVar14 = piVar16[1];
          *piVar15 = iVar14;
          if (iVar14 != 0) {
            *(int **)(iVar14 + 8) = piVar15;
            piVar6 = (int *)piVar15[2];
          }
          piVar16[2] = (int)piVar6;
          piVar13 = (int *)*piVar6;
          if (piVar15 == piVar13) {
            *piVar6 = (int)piVar16;
          }
          if (piVar15 != piVar13) {
            piVar6[1] = (int)piVar16;
          }
          piVar16[1] = (int)piVar15;
          piVar15[2] = (int)piVar16;
          piVar16 = piVar15;
        }
        iVar14 = piVar16[2];
        *(undefined1 *)(iVar14 + 0xc) = 1;
        iVar9 = *(int *)(iVar14 + 8);
        *(undefined1 *)(iVar9 + 0xc) = 0;
        piVar16 = *(int **)(iVar9 + 4);
        iVar14 = *piVar16;
        *(int *)(iVar9 + 4) = iVar14;
        if (iVar14 != 0) {
          *(int *)(iVar14 + 8) = iVar9;
        }
        piVar13 = *(int **)(iVar9 + 8);
        piVar16[2] = (int)piVar13;
        iVar14 = *piVar13;
        if (iVar9 == iVar14) {
          *piVar13 = (int)piVar16;
        }
        if (iVar9 != iVar14) {
          piVar13[1] = (int)piVar16;
        }
        *piVar16 = iVar9;
        *(int **)(iVar9 + 8) = piVar16;
        break;
      }
      *(char *)(piVar15 + 3) = '\x01';
      *(bool *)(piVar6 + 3) = piVar13 == piVar6;
      *(char *)(unaff_r6 + 3) = '\x01';
      piVar16 = piVar6;
    }
    unaff_r11[10] = unaff_r11[10] + 1;
  }
  param_1 = 1;
  param_3 = 0x2cc9bd48;
  param_4 = 0xfd;
  goto code_r0x0c815398;
}


