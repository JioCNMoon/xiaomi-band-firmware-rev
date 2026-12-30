// FUN_0c81550c @ 0xc81550c  (thumb)

undefined4 * FUN_0c81550c(void)

{
  byte bVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  char *pcVar6;
  int *piVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  char cVar12;
  uint uVar13;
  char *pcVar14;
  int iVar15;
  int iVar16;
  int *in_r3;
  int *unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  bool bVar17;
  int iStack00000000;
  
LAB_0c8154be:
  iVar15 = in_r3[2];
  *(undefined1 *)(iVar15 + 0xc) = 1;
  iVar16 = *(int *)(iVar15 + 8);
  *(undefined1 *)(iVar16 + 0xc) = 0;
  piVar11 = *(int **)(iVar16 + 4);
  iVar15 = *piVar11;
  *(int *)(iVar16 + 4) = iVar15;
  if (iVar15 != 0) {
    *(int *)(iVar15 + 8) = iVar16;
  }
  piVar9 = *(int **)(iVar16 + 8);
  piVar11[2] = (int)piVar9;
  iVar15 = *piVar9;
  if (iVar16 == iVar15) {
    *piVar9 = (int)piVar11;
  }
  if (iVar16 != iVar15) {
    piVar9[1] = (int)piVar11;
  }
  *piVar11 = iVar16;
  *(int **)(iVar16 + 8) = piVar11;
LAB_0c8154e6:
  unaff_r11[10] = unaff_r11[10] + 1;
LAB_0c815382:
  if ((int)((uint)*(byte *)(unaff_r7 + 9) << 0x1f) < 0) {
    iStack00000000 = unaff_r7[0xb];
  }
  else {
    iStack00000000 = (int)unaff_r7 + 0x25;
  }
  puVar3 = (undefined4 *)FUN_0c85475c(1,0x2cc9bd88,0x2cc9bd48,0xfd);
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
    pcVar6 = (char *)0x2ccbbda8;
    do {
      pcVar14 = pcVar6;
      pcVar6 = pcVar14 + 1;
    } while (*pcVar6 != '\0');
    if (*(short *)((int)unaff_r5 + 0xe) != 3) goto LAB_0c8151a8;
    unaff_r4 = (int *)unaff_r5[2];
    unaff_r8 = unaff_r4 + *unaff_r5 * 8;
  } while (unaff_r8 == unaff_r4);
  unaff_r9 = (int *)(pcVar14 + -0x2ccbbda7);
  unaff_r6 = unaff_r4;
LAB_0c815234:
  puVar3 = (undefined4 *)((uint)*(ushort *)((int)unaff_r6 + 0xe) << 0x15);
  piVar11 = unaff_r5;
  if (-1 < (int)puVar3) goto LAB_0c815198;
  if ((int)((uint)*(ushort *)((int)unaff_r6 + 0xe) << 0x13) < 0) {
    piVar9 = unaff_r6;
    if (unaff_r9 == (int *)(0xd - (uint)*(byte *)((int)unaff_r6 + 0xd))) {
LAB_0c81525c:
      if ((piVar9 == (int *)0x2ccbbda8) ||
         (puVar3 = (undefined4 *)FUN_0c130b48(0x2ccbbda8,piVar9,unaff_r9),
         puVar3 == (undefined4 *)0x0)) {
        if (unaff_r8 == unaff_r6) goto LAB_0c81524e;
        pcVar6 = (char *)0x2ccbbda8;
        do {
          pcVar14 = pcVar6;
          pcVar6 = pcVar14 + 1;
        } while (*pcVar14 != '\0');
        piVar9 = (int *)0x2ccbbda8;
        unaff_r6 = (int *)(pcVar14 + -0x2ccbbda8);
        do {
          if (unaff_r8 == unaff_r4) goto LAB_0c815098;
          if (-1 < (int)((uint)*(ushort *)((int)unaff_r4 + 0xe) << 0x15)) {
LAB_0c815198:
            puVar3 = (undefined4 *)FUN_0c124180(0x2cc8eadc,0x7ca,0);
            unaff_r5 = piVar11;
LAB_0c8151a4:
            piVar11 = (int *)unaff_r5[2];
LAB_0c81504c:
            if ((piVar11 != unaff_r8) &&
               (puVar3 = (undefined4 *)FUN_0c130b48(0x2cc59880,piVar11,unaff_r4), piVar11 = unaff_r5
               , puVar3 != (undefined4 *)0x0)) goto LAB_0c814f08;
            if (unaff_r6 != unaff_r5) {
              pcVar6 = (char *)0x2cc59880;
              do {
                pcVar6 = pcVar6 + 1;
              } while (*pcVar6 != '\0');
              unaff_r4 = (int *)(pcVar6 + -(int)unaff_r8);
              do {
                piVar11 = unaff_r5;
                if (-1 < (int)((uint)*(ushort *)((int)unaff_r9 + 0xe) << 0x15)) goto LAB_0c815198;
                unaff_r5 = (int *)((uint)*(ushort *)((int)unaff_r9 + 0xe) << 0x13);
                if ((int)unaff_r5 < 0) {
                  piVar9 = (int *)(0xd - (uint)*(byte *)((int)unaff_r9 + 0xd));
                  piVar11 = unaff_r9;
                  if (unaff_r4 == piVar9) {
LAB_0c8151da:
                    if ((piVar11 == unaff_r8) ||
                       (puVar3 = (undefined4 *)FUN_0c130b48(0x2cc59880,piVar11,unaff_r4),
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
                  piVar9 = (int *)*unaff_r9;
                  if (unaff_r4 == piVar9) {
                    piVar11 = (int *)unaff_r9[2];
                    goto LAB_0c8151da;
                  }
                }
                unaff_r9 = unaff_r9 + 8;
                if (unaff_r6 == unaff_r9) {
LAB_0c815098:
                  piVar11 = (int *)0x0;
                  FUN_0c124180(0x2cc8eadc,0x41e);
LAB_0c8150a4:
                  if ((int *)*piVar11 == unaff_r6) {
                    iVar15 = unaff_r6[1];
                    *piVar11 = iVar15;
                    if (iVar15 != 0) {
                      *(int **)(iVar15 + 8) = piVar11;
                      piVar9 = (int *)piVar11[2];
                    }
                    unaff_r6[2] = (int)piVar9;
                    piVar7 = (int *)*piVar9;
                    if (piVar11 == piVar7) {
                      *piVar9 = (int)unaff_r6;
                    }
                    if (piVar11 != piVar7) {
                      piVar9[1] = (int)unaff_r6;
                    }
                    unaff_r6[1] = (int)piVar11;
                    piVar11[2] = (int)unaff_r6;
                    piVar9 = (int *)unaff_r6[2];
                    piVar11 = unaff_r6;
                  }
                  *(char *)(piVar11 + 3) = '\x01';
                  *(char *)(piVar9 + 3) = '\0';
                  piVar11 = (int *)piVar9[1];
                  iVar15 = *piVar11;
                  piVar9[1] = iVar15;
                  if (iVar15 != 0) {
                    *(int **)(iVar15 + 8) = piVar9;
                  }
                  puVar3 = (undefined4 *)piVar9[2];
                  piVar11[2] = (int)puVar3;
                  piVar7 = (int *)*puVar3;
                  if (piVar7 == piVar9) {
                    *puVar3 = piVar11;
                  }
                  if (piVar7 != piVar9) {
                    puVar3[1] = piVar11;
                  }
                  *piVar11 = (int)piVar9;
                  piVar9[2] = (int)piVar11;
                  *(int *)(unaff_r7[5] + 0x28) = *(int *)(unaff_r7[5] + 0x28) + 1;
LAB_0c814e94:
                  do {
                    iVar15 = unaff_r7[7];
                    unaff_r7[7] = iVar15 + 0xc;
                    if ((int)unaff_r7 + 0x61 != iVar15 + 0xc) {
                      piVar11 = *(int **)(unaff_r7[5] + 0x24);
                      unaff_r4 = (int *)unaff_r7[6];
                      if (*(int **)(unaff_r7[5] + 0x20) != unaff_r4) {
                        piVar9 = piVar11;
                        if (piVar11 == (int *)0x0) {
                          do {
                            piVar7 = (int *)unaff_r4[2];
                            bVar17 = (int *)*piVar7 == unaff_r4;
                            unaff_r4 = piVar7;
                          } while (bVar17);
                        }
                        else {
                          do {
                            piVar7 = piVar9;
                            piVar9 = (int *)piVar7[1];
                          } while ((int *)piVar7[1] != (int *)0x0);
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
                        if ((int)((uint)*(byte *)(piVar7 + 4) << 0x1f) < 0) {
                          piVar9 = (int *)piVar7[5];
                          pcVar6 = (char *)piVar7[6];
                        }
                        else {
                          piVar9 = (int *)(uint)(*(byte *)(piVar7 + 4) >> 1);
                          pcVar6 = (char *)((int)piVar7 + 0x11);
                        }
                        piVar4 = unaff_r6;
                        if (piVar9 <= unaff_r6) {
                          piVar4 = piVar9;
                        }
                        unaff_r7[4] = piVar9;
                        iVar15 = FUN_0c130b48(pcVar6,unaff_r8,piVar4);
                        unaff_r4 = piVar7;
                        if (iVar15 == 0) {
                          if (unaff_r6 <= (int *)unaff_r7[4]) {
LAB_0c814e48:
                            unaff_r5 = (int *)unaff_r7[6];
                            unaff_r4 = unaff_r5;
                            goto joined_r0x0c814e4c;
                          }
                        }
                        else if (-1 < iVar15) goto LAB_0c814e48;
                      }
                      if (piVar11 != (int *)0x0) {
                        iVar15 = unaff_r4[1];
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
                    piVar9 = (int *)unaff_r11[1];
                    pcVar6 = (char *)0x2cc59880;
                    do {
                      pcVar14 = pcVar6;
                      pcVar6 = pcVar14 + 1;
                    } while (*pcVar6 != '\0');
                    if (*(short *)((int)piVar9 + 0xe) == 3) {
                      piVar11 = (int *)piVar9[2];
                      unaff_r6 = piVar11 + *piVar9 * 8;
                      if (piVar11 == unaff_r6) goto LAB_0c814f0e;
                      unaff_r4 = (int *)(pcVar14 + -0x2cc5987f);
                      unaff_r9 = piVar11;
                      goto LAB_0c814ef2;
                    }
LAB_0c8151a8:
                    FUN_0c124180(0x2cc8eadc,0x483,0);
LAB_0c8151b4:
                    iVar15 = FUN_0c130b48(unaff_r9,unaff_r8,unaff_r10);
                    if (iVar15 != 0) goto LAB_0c814fee;
                    if (unaff_r11 < unaff_r6) {
LAB_0c814ff4:
                      piVar11 = (int *)unaff_r4[1];
                      unaff_r5 = unaff_r4 + 1;
joined_r0x0c814e4c:
                      if (piVar11 != (int *)0x0) {
                        do {
                          unaff_r4 = piVar11;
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
                          iVar15 = FUN_0c130b48(unaff_r8,unaff_r9,unaff_r10);
                          if (iVar15 == 0) {
                            if (unaff_r11 <= unaff_r6) goto code_r0x0c814e7a;
                          }
                          else if (-1 < iVar15) goto LAB_0c8151b4;
                          piVar11 = (int *)*unaff_r4;
                          unaff_r5 = unaff_r4;
                          if ((int *)*unaff_r4 == (int *)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c814f34;
                    }
LAB_0c814e8e:
                    iVar15 = *unaff_r5;
LAB_0c814e90:
                    if (iVar15 == 0) {
LAB_0c814f34:
                      unaff_r6 = (int *)FUN_0c689664(0x1c);
                      iVar15 = unaff_r7[7];
                      if ((int)((uint)*(byte *)(iVar15 + -1) << 0x1f) < 0) {
                        uVar2 = *(uint *)(iVar15 + 3);
                        uVar8 = *(undefined4 *)(iVar15 + 7);
                        if (uVar2 < 0xb) {
                          *(char *)(unaff_r6 + 4) = (char)(uVar2 << 1);
                          pcVar6 = (char *)((int)unaff_r6 + 0x11);
                        }
                        else {
                          if (0xffffffef < uVar2) goto LAB_0c815598;
                          uVar13 = uVar2 + 0x10 & 0xfffffff0;
                          *unaff_r7 = uVar8;
                          unaff_r7[4] = uVar13;
                          pcVar6 = (char *)FUN_0c689664(uVar13);
                          uVar8 = *unaff_r7;
                          unaff_r6[4] = unaff_r7[4] | 1;
                          unaff_r6[5] = uVar2;
                          unaff_r6[6] = (int)pcVar6;
                        }
                        func_0x0c4c8db0(pcVar6,uVar8,uVar2 + 1);
                      }
                      else {
                        iVar16 = *(int *)(iVar15 + 3);
                        iVar10 = *(int *)(iVar15 + 7);
                        unaff_r6[4] = *(int *)(iVar15 + -1);
                        unaff_r6[5] = iVar16;
                        unaff_r6[6] = iVar10;
                      }
                      iVar15 = unaff_r7[5];
                      *unaff_r6 = 0;
                      unaff_r6[1] = 0;
                      unaff_r6[2] = (int)unaff_r4;
                      *unaff_r5 = (int)unaff_r6;
                      iVar16 = **(int **)(iVar15 + 0x20);
                      if (iVar16 != 0) {
                        *(int *)(iVar15 + 0x20) = iVar16;
                        unaff_r6 = (int *)*unaff_r5;
                      }
                      iVar15 = unaff_r7[5];
                      piVar7 = *(int **)(iVar15 + 0x24);
                      bVar17 = piVar7 == unaff_r6;
                      if (bVar17) {
                        iVar15 = 1;
                      }
                      cVar12 = (char)iVar15;
                      if (!bVar17) {
                        cVar12 = '\0';
                      }
                      *(char *)(unaff_r6 + 3) = cVar12;
                      if (!bVar17) {
                        do {
                          piVar11 = (int *)unaff_r6[2];
                          if ((char)piVar11[3] != '\0') break;
                          piVar9 = (int *)piVar11[2];
                          piVar4 = (int *)*piVar9;
                          if (piVar11 == piVar4) {
                            iVar15 = piVar9[1];
                            if ((iVar15 == 0) || (*(char *)(iVar15 + 0xc) != '\0')) {
                              if ((int *)*piVar11 != unaff_r6) {
                                piVar7 = (int *)piVar11[1];
                                iVar15 = *piVar7;
                                piVar11[1] = iVar15;
                                if (iVar15 != 0) {
                                  *(int **)(iVar15 + 8) = piVar11;
                                  piVar9 = (int *)piVar11[2];
                                }
                                piVar7[2] = (int)piVar9;
                                piVar4 = (int *)*piVar9;
                                if (piVar11 == piVar4) {
                                  *piVar9 = (int)piVar7;
                                }
                                if (piVar11 != piVar4) {
                                  piVar9[1] = (int)piVar7;
                                }
                                *piVar7 = (int)piVar11;
                                piVar11[2] = (int)piVar7;
                                piVar9 = (int *)piVar7[2];
                                piVar11 = piVar7;
                              }
                              *(char *)(piVar11 + 3) = '\x01';
                              *(char *)(piVar9 + 3) = '\0';
                              iVar16 = *piVar9;
                              iVar15 = *(int *)(iVar16 + 4);
                              *piVar9 = iVar15;
                              if (iVar15 != 0) {
                                *(int **)(iVar15 + 8) = piVar9;
                              }
                              piVar7 = (int *)piVar9[2];
                              *(int **)(iVar16 + 8) = piVar7;
                              piVar11 = (int *)*piVar7;
                              if (piVar11 == piVar9) {
                                *piVar7 = iVar16;
                              }
                              if (piVar11 != piVar9) {
                                piVar7[1] = iVar16;
                              }
                              *(int **)(iVar16 + 4) = piVar9;
                              piVar9[2] = iVar16;
                              *(int *)(unaff_r7[5] + 0x28) = *(int *)(unaff_r7[5] + 0x28) + 1;
                              goto LAB_0c814e94;
                            }
                            *(char *)(piVar11 + 3) = '\x01';
                            *(bool *)(piVar9 + 3) = piVar7 == piVar9;
                            *(undefined1 *)(iVar15 + 0xc) = 1;
                          }
                          else {
                            if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0'))
                            goto LAB_0c8150a4;
                            unaff_r5 = (int *)0x1;
                            *(char *)(piVar11 + 3) = '\x01';
                            *(bool *)(piVar9 + 3) = piVar7 == piVar9;
                            *(char *)(piVar4 + 3) = '\x01';
                          }
                          unaff_r6 = piVar9;
                        } while (piVar7 != piVar9);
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
            piVar9 = (int *)(0xd - (uint)*(byte *)((int)unaff_r4 + 0xd));
            piVar7 = unaff_r4;
            if (unaff_r6 == piVar9) {
LAB_0c8152c0:
              piVar9 = (int *)0x2ccbbda8;
              if ((piVar7 == (int *)0x2ccbbda8) ||
                 (puVar3 = (undefined4 *)FUN_0c130b48(0x2ccbbda8,piVar7,unaff_r6),
                 puVar3 == (undefined4 *)0x0)) {
                if (-1 < (int)((uint)*(ushort *)((int)unaff_r4 + 0x1e) << 0x15)) goto LAB_0c81524e;
                if ((int)((uint)*(ushort *)((int)unaff_r4 + 0x1e) << 0x13) < 0) {
                  piVar11 = unaff_r4 + 4;
                }
                else {
                  piVar11 = (int *)unaff_r4[6];
                }
                uVar2 = func_0x0c4c85b0(piVar11);
                if (uVar2 < 0xb) {
                  *(char *)(unaff_r7 + 9) = (char)(uVar2 << 1);
                  iVar15 = (int)unaff_r7 + 0x25;
                  if (uVar2 != 0) goto LAB_0c81558a;
                }
                else {
                  unaff_r8 = (int *)(uVar2 + 0x10 & 0xfffffff0);
                  iVar15 = FUN_0c689664(unaff_r8);
                  unaff_r7[9] = (uint)unaff_r8 | 1;
                  unaff_r7[10] = uVar2;
                  unaff_r7[0xb] = iVar15;
LAB_0c81558a:
                  iVar15 = func_0x0c4c7d80(iVar15,piVar11,uVar2);
                }
                piVar11 = (int *)unaff_r11[9];
                *(undefined1 *)(iVar15 + uVar2) = 0;
                if (piVar11 == (int *)0x0) {
                  unaff_r4 = (int *)unaff_r7[6];
                  unaff_r6 = unaff_r4;
                  goto LAB_0c81537e;
                }
                iVar15 = unaff_r7[0xb];
                unaff_r6 = (int *)unaff_r7[6];
                bVar17 = (*(byte *)(unaff_r7 + 9) & 1) == 0;
                piVar9 = unaff_r9;
                if (bVar17) {
                  piVar9 = (int *)(uint)(*(byte *)(unaff_r7 + 9) >> 1);
                }
                unaff_r9 = (int *)unaff_r7[10];
                if (bVar17) {
                  iVar15 = (int)unaff_r7 + 0x25;
                  unaff_r9 = piVar9;
                }
                unaff_r7[7] = iVar15;
                goto LAB_0c815332;
              }
            }
          }
          else {
            piVar9 = (int *)*unaff_r4;
            if (unaff_r6 == piVar9) {
              piVar7 = (int *)unaff_r4[2];
              goto LAB_0c8152c0;
            }
          }
          unaff_r4 = unaff_r4 + 8;
        } while( true );
      }
    }
  }
  else if (unaff_r9 == (int *)*unaff_r6) {
    piVar9 = (int *)unaff_r6[2];
    goto LAB_0c81525c;
  }
  unaff_r6 = unaff_r6 + 8;
  if (unaff_r8 == unaff_r6) goto LAB_0c81524e;
  goto LAB_0c815234;
LAB_0c814ef2:
  puVar3 = (undefined4 *)((uint)*(ushort *)((int)piVar11 + 0xe) << 0x15);
  if (-1 < (int)puVar3) goto LAB_0c815198;
  unaff_r5 = piVar11;
  if ((int)((uint)*(ushort *)((int)piVar11 + 0xe) << 0x13) < 0) {
    if (unaff_r4 == (int *)(0xd - (uint)*(byte *)((int)piVar11 + 0xd))) goto LAB_0c81504c;
  }
  else if (unaff_r4 == (int *)*piVar11) goto LAB_0c8151a4;
LAB_0c814f08:
  piVar11 = piVar11 + 8;
  if (piVar11 == unaff_r6) goto LAB_0c814f0e;
  goto LAB_0c814ef2;
code_r0x0c814e7a:
  if (unaff_r11 < unaff_r6) {
    iVar15 = FUN_0c130b48(unaff_r9,unaff_r8,unaff_r10);
    if (iVar15 == 0) goto LAB_0c814ff4;
  }
  else {
    iVar15 = FUN_0c130b48(unaff_r9,unaff_r8,unaff_r10);
    if (iVar15 == 0) goto LAB_0c814e8e;
  }
LAB_0c814fee:
  if (-1 < iVar15) goto LAB_0c814e8e;
  goto LAB_0c814ff4;
LAB_0c815332:
  do {
    unaff_r4 = piVar11;
    bVar1 = *(byte *)(unaff_r4 + 4);
    bVar17 = (bVar1 & 1) == 0;
    if (bVar17) {
      bVar1 = bVar1 >> 1;
    }
    unaff_r8 = (int *)(uint)bVar1;
    if (bVar17) {
      pcVar6 = (char *)((int)unaff_r4 + 0x11);
    }
    else {
      unaff_r8 = (int *)unaff_r4[5];
      pcVar6 = (char *)unaff_r4[6];
    }
    piVar11 = unaff_r8;
    if (unaff_r9 <= unaff_r8) {
      piVar11 = unaff_r9;
    }
    unaff_r7[4] = pcVar6;
    unaff_r7[5] = piVar11;
    iVar15 = FUN_0c130b48(unaff_r7[7]);
    if (iVar15 == 0) {
      if (unaff_r9 < unaff_r8) goto LAB_0c815550;
LAB_0c81536a:
      iVar15 = FUN_0c130b48(unaff_r7[4],unaff_r7[7],unaff_r7[5]);
      if (iVar15 == 0) {
        if (unaff_r9 <= unaff_r8) break;
LAB_0c81553e:
        piVar11 = (int *)unaff_r4[1];
        unaff_r6 = unaff_r4 + 1;
        goto joined_r0x0c815544;
      }
      if (iVar15 < 0) goto LAB_0c81553e;
      break;
    }
    if (-1 < iVar15) goto LAB_0c81536a;
LAB_0c815550:
    piVar11 = (int *)*unaff_r4;
    unaff_r6 = unaff_r4;
joined_r0x0c815544:
  } while (piVar11 != (int *)0x0);
LAB_0c81537e:
  if (*unaff_r6 == 0) goto LAB_0c8153ba;
  goto LAB_0c815382;
LAB_0c8153ba:
  unaff_r8 = (int *)FUN_0c689664(0x1c);
  if ((int)((uint)*(byte *)(unaff_r7 + 9) << 0x1f) < 0) {
    unaff_r9 = (int *)unaff_r7[10];
    uVar8 = unaff_r7[0xb];
    if (unaff_r9 < (int *)0xb) {
      *(char *)(unaff_r8 + 4) = (char)((int)unaff_r9 << 1);
      pcVar6 = (char *)((int)unaff_r8 + 0x11);
    }
    else {
      unaff_r7[5] = uVar8;
      if ((int *)0xffffffef < unaff_r9) {
LAB_0c815598:
        puVar3 = (undefined4 *)heapcheck();
        puVar5 = (undefined4 *)FUN_0c689664(0x38);
        if (puVar5 != (undefined4 *)0x0) {
          func_0x0c4c8980(puVar5,0,0x38);
          *puVar5 = 0;
          puVar5[1] = 0;
          puVar5[2] = 0;
          puVar5[3] = 0;
          puVar5[4] = 0;
          puVar5[5] = 0;
          puVar5[6] = 0;
          puVar5[7] = 0;
          puVar5[9] = 0;
          puVar5[10] = 0;
          puVar5[0xb] = 0;
          puVar5[0xc] = 0;
          puVar5[8] = puVar5 + 9;
          puVar5[0xd] = 0;
        }
        *puVar3 = puVar5;
        return puVar3;
      }
      unaff_r7[7] = (uint)(unaff_r9 + 4) & 0xfffffff0;
      pcVar6 = (char *)FUN_0c689664((uint)(unaff_r9 + 4) & 0xfffffff0);
      uVar8 = unaff_r7[5];
      unaff_r8[4] = unaff_r7[7] | 1;
      unaff_r8[5] = (int)unaff_r9;
      unaff_r8[6] = (int)pcVar6;
    }
    func_0x0c4c7d80(pcVar6,uVar8,(char *)((int)unaff_r9 + 1));
  }
  else {
    iVar15 = unaff_r7[10];
    iVar16 = unaff_r7[0xb];
    unaff_r8[4] = unaff_r7[9];
    unaff_r8[5] = iVar15;
    unaff_r8[6] = iVar16;
  }
  unaff_r8[2] = (int)unaff_r4;
  *unaff_r8 = 0;
  unaff_r8[1] = 0;
  *unaff_r6 = (int)unaff_r8;
  if (*(int *)unaff_r11[8] != 0) {
    unaff_r11[8] = *(int *)unaff_r11[8];
  }
  in_r3 = (int *)*unaff_r6;
  piVar11 = (int *)unaff_r11[9];
  unaff_r4 = (int *)0x1;
  *(bool *)(in_r3 + 3) = piVar11 == in_r3;
  do {
    if ((piVar11 == in_r3) || (piVar9 = (int *)in_r3[2], (char)piVar9[3] != '\0'))
    goto LAB_0c8154e6;
    piVar7 = (int *)piVar9[2];
    unaff_r6 = (int *)*piVar7;
    if (piVar9 == unaff_r6) {
      unaff_r6 = (int *)piVar7[1];
      if ((unaff_r6 == (int *)0x0) || ((char)unaff_r6[3] != '\0')) {
        if ((int *)*piVar9 != in_r3) {
          piVar11 = (int *)piVar9[1];
          iVar15 = *piVar11;
          piVar9[1] = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar9;
            piVar7 = (int *)piVar9[2];
          }
          piVar11[2] = (int)piVar7;
          piVar4 = (int *)*piVar7;
          if (piVar9 == piVar4) {
            *piVar7 = (int)piVar11;
          }
          if (piVar9 != piVar4) {
            piVar7[1] = (int)piVar11;
          }
          *piVar11 = (int)piVar9;
          piVar9[2] = (int)piVar11;
          in_r3 = piVar9;
        }
        iVar15 = in_r3[2];
        *(undefined1 *)(iVar15 + 0xc) = 1;
        piVar11 = *(int **)(iVar15 + 8);
        *(undefined1 *)(piVar11 + 3) = 0;
        iVar16 = *piVar11;
        iVar15 = *(int *)(iVar16 + 4);
        *piVar11 = iVar15;
        if (iVar15 != 0) {
          *(int **)(iVar15 + 8) = piVar11;
        }
        piVar7 = (int *)piVar11[2];
        *(int **)(iVar16 + 8) = piVar7;
        piVar9 = (int *)*piVar7;
        if (piVar11 == piVar9) {
          *piVar7 = iVar16;
        }
        if (piVar11 != piVar9) {
          piVar7[1] = iVar16;
        }
        *(int **)(iVar16 + 4) = piVar11;
        piVar11[2] = iVar16;
        goto LAB_0c8154e6;
      }
    }
    else if ((unaff_r6 == (int *)0x0) || ((char)unaff_r6[3] != '\0')) {
      if ((int *)*piVar9 == in_r3) {
        iVar15 = in_r3[1];
        *piVar9 = iVar15;
        if (iVar15 != 0) {
          *(int **)(iVar15 + 8) = piVar9;
          piVar7 = (int *)piVar9[2];
        }
        in_r3[2] = (int)piVar7;
        piVar11 = (int *)*piVar7;
        if (piVar9 == piVar11) {
          *piVar7 = (int)in_r3;
        }
        if (piVar9 != piVar11) {
          piVar7[1] = (int)in_r3;
        }
        in_r3[1] = (int)piVar9;
        piVar9[2] = (int)in_r3;
        in_r3 = piVar9;
      }
      goto LAB_0c8154be;
    }
    *(char *)(piVar9 + 3) = '\x01';
    *(bool *)(piVar7 + 3) = piVar11 == piVar7;
    *(char *)(unaff_r6 + 3) = '\x01';
    in_r3 = piVar7;
  } while( true );
}


