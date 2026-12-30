// FUN_0c814e20 @ 0xc814e20  (thumb)

undefined4 * FUN_0c814e20(void)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  char cVar12;
  uint in_r3;
  int *piVar13;
  uint uVar14;
  char *pcVar15;
  int *piVar16;
  int *unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  int *piVar17;
  int *unaff_r10;
  int *piVar18;
  char in_NG;
  bool bVar19;
  
  do {
    if (in_NG == '\0') {
      piVar13 = (int *)(in_r3 >> 1);
      pcVar2 = (char *)((int)unaff_r5 + 0x11);
    }
    else {
      piVar13 = (int *)unaff_r5[5];
      pcVar2 = (char *)unaff_r5[6];
    }
    piVar17 = unaff_r6;
    if (piVar13 <= unaff_r6) {
      piVar17 = piVar13;
    }
    unaff_r7[4] = piVar13;
    iVar3 = FUN_0c130b48(pcVar2,unaff_r8,piVar17);
    piVar13 = unaff_r5;
    if (iVar3 == 0) {
      if ((int *)unaff_r7[4] < unaff_r6) goto LAB_0c815002;
    }
    else if (iVar3 < 0) goto LAB_0c815002;
    piVar13 = (int *)unaff_r7[6];
joined_r0x0c814e4c:
    piVar17 = piVar13;
    if (unaff_r4 == (int *)0x0) goto LAB_0c814f34;
LAB_0c814e4e:
    if ((int)((uint)*(byte *)(unaff_r4 + 4) << 0x1f) < 0) {
      piVar18 = (int *)unaff_r4[5];
      unaff_r9 = (int *)unaff_r4[6];
    }
    else {
      piVar18 = (int *)(uint)(*(byte *)(unaff_r4 + 4) >> 1);
      unaff_r9 = (int *)((int)unaff_r4 + 0x11);
    }
    unaff_r10 = unaff_r6;
    if (piVar18 <= unaff_r6) {
      unaff_r10 = piVar18;
    }
    iVar3 = FUN_0c130b48(unaff_r8,unaff_r9,unaff_r10);
    piVar13 = unaff_r4;
    if (iVar3 != 0) {
      if (-1 < iVar3) goto LAB_0c8151b4;
LAB_0c814f26:
      unaff_r4 = (int *)*unaff_r4;
      goto joined_r0x0c814e4c;
    }
    if (unaff_r6 < piVar18) goto LAB_0c814f26;
    if (piVar18 < unaff_r6) {
      iVar3 = FUN_0c130b48(unaff_r9,unaff_r8,unaff_r10);
      if (iVar3 == 0) goto LAB_0c814ff4;
      goto LAB_0c814fee;
    }
    iVar3 = FUN_0c130b48(unaff_r9,unaff_r8,unaff_r10);
    if (iVar3 != 0) goto LAB_0c814fee;
LAB_0c814e8e:
    iVar3 = *piVar17;
LAB_0c814e90:
    if (iVar3 == 0) goto LAB_0c814f34;
LAB_0c814e94:
    iVar3 = unaff_r7[7];
    unaff_r7[7] = iVar3 + 0xc;
    if ((int)unaff_r7 + 0x61 == iVar3 + 0xc) {
      unaff_r4 = (int *)unaff_r7[2];
      unaff_r6 = (int *)unaff_r7[1];
      piVar18 = (int *)unaff_r7[5];
      unaff_r8 = (int *)0x2cc59880;
      FUN_0c688864(unaff_r7[3],0x20);
      FUN_0c688864(unaff_r4,0x20);
      FUN_0c688864(unaff_r6,0x10);
      piVar13 = (int *)piVar18[1];
      pcVar2 = (char *)0x2cc59880;
      do {
        pcVar15 = pcVar2;
        pcVar2 = pcVar15 + 1;
      } while (*pcVar2 != '\0');
      if (*(short *)((int)piVar13 + 0xe) == 3) {
        piVar17 = (int *)piVar13[2];
        unaff_r6 = piVar17 + *piVar13 * 8;
        if (piVar17 != unaff_r6) {
          unaff_r4 = (int *)(pcVar15 + -0x2cc5987f);
          unaff_r9 = piVar17;
          do {
            puVar4 = (undefined4 *)((uint)*(ushort *)((int)piVar17 + 0xe) << 0x15);
            if (-1 < (int)puVar4) goto LAB_0c815198;
            piVar13 = piVar17;
            if ((int)((uint)*(ushort *)((int)piVar17 + 0xe) << 0x13) < 0) {
              if (unaff_r4 == (int *)(0xd - (uint)*(byte *)((int)piVar17 + 0xd))) goto LAB_0c81504c;
            }
            else if (unaff_r4 == (int *)*piVar17) {
              while( true ) {
                piVar17 = (int *)piVar13[2];
LAB_0c81504c:
                if ((piVar17 != unaff_r8) &&
                   (puVar4 = (undefined4 *)FUN_0c130b48(0x2cc59880,piVar17,unaff_r4),
                   piVar17 = piVar13, puVar4 != (undefined4 *)0x0)) break;
                if (unaff_r6 == piVar13) goto LAB_0c814f0e;
                pcVar2 = (char *)0x2cc59880;
                do {
                  pcVar2 = pcVar2 + 1;
                } while (*pcVar2 != '\0');
                unaff_r4 = (int *)(pcVar2 + -(int)unaff_r8);
                piVar17 = piVar13;
                while ((int)((uint)*(ushort *)((int)unaff_r9 + 0xe) << 0x15) < 0) {
                  piVar17 = (int *)((uint)*(ushort *)((int)unaff_r9 + 0xe) << 0x13);
                  if ((int)piVar17 < 0) {
                    piVar13 = (int *)(0xd - (uint)*(byte *)((int)unaff_r9 + 0xd));
                    piVar5 = unaff_r9;
                    if (unaff_r4 != piVar13) goto LAB_0c815090;
LAB_0c8151da:
                    if ((piVar5 != unaff_r8) &&
                       (puVar4 = (undefined4 *)FUN_0c130b48(0x2cc59880,piVar5,unaff_r4),
                       puVar4 != (undefined4 *)0x0)) goto LAB_0c815090;
                    if (unaff_r6 == unaff_r9) goto LAB_0c815098;
                    if (*(short *)((int)unaff_r9 + 0x1e) == 4) {
                      piVar17 = (int *)unaff_r9[6];
                      unaff_r10 = piVar17 + unaff_r9[4] * 4;
                      if (piVar17 == unaff_r10) {
                        return puVar4;
                      }
                      while( true ) {
                        pcVar2 = (char *)0x2ccbbda8;
                        do {
                          pcVar15 = pcVar2;
                          pcVar2 = pcVar15 + 1;
                        } while (*pcVar2 != '\0');
                        if (*(short *)((int)piVar17 + 0xe) != 3) break;
                        unaff_r4 = (int *)piVar17[2];
                        unaff_r8 = unaff_r4 + *piVar17 * 8;
                        if (unaff_r8 != unaff_r4) {
                          unaff_r9 = (int *)(pcVar15 + -0x2ccbbda7);
                          unaff_r6 = unaff_r4;
                          while( true ) {
                            puVar4 = (undefined4 *)((uint)*(ushort *)((int)unaff_r6 + 0xe) << 0x15);
                            if (-1 < (int)puVar4) goto LAB_0c815198;
                            if (-1 < (int)((uint)*(ushort *)((int)unaff_r6 + 0xe) << 0x13)) break;
                            piVar13 = unaff_r6;
                            if (unaff_r9 == (int *)(0xd - (uint)*(byte *)((int)unaff_r6 + 0xd)))
                            goto LAB_0c81525c;
LAB_0c815248:
                            unaff_r6 = unaff_r6 + 8;
                            if (unaff_r8 == unaff_r6) goto LAB_0c81524e;
                          }
                          if (unaff_r9 != (int *)*unaff_r6) goto LAB_0c815248;
                          piVar13 = (int *)unaff_r6[2];
LAB_0c81525c:
                          if ((piVar13 != (int *)0x2ccbbda8) &&
                             (puVar4 = (undefined4 *)FUN_0c130b48(0x2ccbbda8,piVar13,unaff_r9),
                             puVar4 != (undefined4 *)0x0)) goto LAB_0c815248;
                          if (unaff_r8 == unaff_r6) goto LAB_0c81524e;
                          pcVar2 = (char *)0x2ccbbda8;
                          do {
                            pcVar15 = pcVar2;
                            pcVar2 = pcVar15 + 1;
                          } while (*pcVar15 != '\0');
                          piVar13 = (int *)0x2ccbbda8;
                          unaff_r6 = (int *)(pcVar15 + -0x2ccbbda8);
                          while( true ) {
                            if (unaff_r8 == unaff_r4) goto LAB_0c815098;
                            if (-1 < (int)((uint)*(ushort *)((int)unaff_r4 + 0xe) << 0x15))
                            goto LAB_0c815198;
                            puVar4 = (undefined4 *)((uint)*(ushort *)((int)unaff_r4 + 0xe) << 0x13);
                            if (-1 < (int)puVar4) break;
                            piVar13 = (int *)(0xd - (uint)*(byte *)((int)unaff_r4 + 0xd));
                            piVar5 = unaff_r4;
                            if (unaff_r6 == piVar13) goto LAB_0c8152c0;
LAB_0c81529e:
                            unaff_r4 = unaff_r4 + 8;
                          }
                          piVar13 = (int *)*unaff_r4;
                          if (unaff_r6 != piVar13) goto LAB_0c81529e;
                          piVar5 = (int *)unaff_r4[2];
LAB_0c8152c0:
                          piVar13 = (int *)0x2ccbbda8;
                          if ((piVar5 != (int *)0x2ccbbda8) &&
                             (puVar4 = (undefined4 *)FUN_0c130b48(0x2ccbbda8,piVar5,unaff_r6),
                             puVar4 != (undefined4 *)0x0)) goto LAB_0c81529e;
                          if (-1 < (int)((uint)*(ushort *)((int)unaff_r4 + 0x1e) << 0x15))
                          goto LAB_0c81524e;
                          if ((int)((uint)*(ushort *)((int)unaff_r4 + 0x1e) << 0x13) < 0) {
                            piVar13 = unaff_r4 + 4;
                          }
                          else {
                            piVar13 = (int *)unaff_r4[6];
                          }
                          uVar6 = func_0x0c4c85b0(piVar13);
                          if (uVar6 < 0xb) {
                            *(char *)(unaff_r7 + 9) = (char)(uVar6 << 1);
                            iVar3 = (int)unaff_r7 + 0x25;
                            if (uVar6 != 0) goto LAB_0c81558a;
                          }
                          else {
                            unaff_r8 = (int *)(uVar6 + 0x10 & 0xfffffff0);
                            iVar3 = FUN_0c689664(unaff_r8);
                            unaff_r7[9] = (uint)unaff_r8 | 1;
                            unaff_r7[10] = uVar6;
                            unaff_r7[0xb] = iVar3;
LAB_0c81558a:
                            iVar3 = func_0x0c4c7d80(iVar3,piVar13,uVar6);
                          }
                          piVar13 = (int *)piVar18[9];
                          *(undefined1 *)(iVar3 + uVar6) = 0;
                          if (piVar13 == (int *)0x0) {
                            unaff_r4 = (int *)unaff_r7[6];
                            unaff_r6 = unaff_r4;
                            goto LAB_0c81537e;
                          }
                          iVar3 = unaff_r7[0xb];
                          bVar19 = (*(byte *)(unaff_r7 + 9) & 1) == 0;
                          piVar5 = unaff_r9;
                          if (bVar19) {
                            piVar5 = (int *)(uint)(*(byte *)(unaff_r7 + 9) >> 1);
                          }
                          unaff_r9 = (int *)unaff_r7[10];
                          if (bVar19) {
                            iVar3 = (int)unaff_r7 + 0x25;
                            unaff_r9 = piVar5;
                          }
                          unaff_r7[7] = iVar3;
                          unaff_r6 = (int *)unaff_r7[6];
                          do {
                            while( true ) {
                              unaff_r4 = piVar13;
                              bVar1 = *(byte *)(unaff_r4 + 4);
                              bVar19 = (bVar1 & 1) == 0;
                              if (bVar19) {
                                bVar1 = bVar1 >> 1;
                              }
                              unaff_r8 = (int *)(uint)bVar1;
                              if (bVar19) {
                                pcVar2 = (char *)((int)unaff_r4 + 0x11);
                              }
                              else {
                                unaff_r8 = (int *)unaff_r4[5];
                                pcVar2 = (char *)unaff_r4[6];
                              }
                              piVar13 = unaff_r8;
                              if (unaff_r9 <= unaff_r8) {
                                piVar13 = unaff_r9;
                              }
                              unaff_r7[4] = pcVar2;
                              unaff_r7[5] = piVar13;
                              iVar3 = FUN_0c130b48(unaff_r7[7]);
                              if (iVar3 == 0) break;
                              if (-1 < iVar3) goto LAB_0c81536a;
LAB_0c815550:
                              piVar13 = (int *)*unaff_r4;
                              unaff_r6 = unaff_r4;
                              if ((int *)*unaff_r4 == (int *)0x0) goto LAB_0c81537e;
                            }
                            if (unaff_r9 < unaff_r8) goto LAB_0c815550;
LAB_0c81536a:
                            iVar3 = FUN_0c130b48(unaff_r7[4],unaff_r7[7],unaff_r7[5]);
                            if (iVar3 == 0) {
                              if (unaff_r8 < unaff_r9) goto LAB_0c81553e;
                              break;
                            }
                            if (-1 < iVar3) break;
LAB_0c81553e:
                            piVar13 = (int *)unaff_r4[1];
                            unaff_r6 = unaff_r4 + 1;
                          } while ((int *)unaff_r4[1] != (int *)0x0);
LAB_0c81537e:
                          if (*unaff_r6 == 0) {
                            unaff_r8 = (int *)FUN_0c689664(0x1c);
                            if ((int)((uint)*(byte *)(unaff_r7 + 9) << 0x1f) < 0) {
                              unaff_r9 = (int *)unaff_r7[10];
                              uVar9 = unaff_r7[0xb];
                              if (unaff_r9 < (int *)0xb) {
                                *(char *)(unaff_r8 + 4) = (char)((int)unaff_r9 << 1);
                                pcVar2 = (char *)((int)unaff_r8 + 0x11);
                              }
                              else {
                                unaff_r7[5] = uVar9;
                                if ((int *)0xffffffef < unaff_r9) goto LAB_0c815598;
                                unaff_r7[7] = (uint)(unaff_r9 + 4) & 0xfffffff0;
                                pcVar2 = (char *)FUN_0c689664((uint)(unaff_r9 + 4) & 0xfffffff0);
                                uVar9 = unaff_r7[5];
                                unaff_r8[4] = unaff_r7[7] | 1;
                                unaff_r8[5] = (int)unaff_r9;
                                unaff_r8[6] = (int)pcVar2;
                              }
                              func_0x0c4c7d80(pcVar2,uVar9,(char *)((int)unaff_r9 + 1));
                            }
                            else {
                              iVar3 = unaff_r7[10];
                              iVar11 = unaff_r7[0xb];
                              unaff_r8[4] = unaff_r7[9];
                              unaff_r8[5] = iVar3;
                              unaff_r8[6] = iVar11;
                            }
                            unaff_r8[2] = (int)unaff_r4;
                            *unaff_r8 = 0;
                            unaff_r8[1] = 0;
                            *unaff_r6 = (int)unaff_r8;
                            if (*(int *)piVar18[8] != 0) {
                              piVar18[8] = *(int *)piVar18[8];
                            }
                            piVar13 = (int *)*unaff_r6;
                            piVar5 = (int *)piVar18[9];
                            unaff_r4 = (int *)0x1;
                            *(bool *)(piVar13 + 3) = piVar5 == piVar13;
                            while ((piVar5 != piVar13 &&
                                   (piVar16 = (int *)piVar13[2], (char)piVar16[3] == '\0'))) {
                              piVar8 = (int *)piVar16[2];
                              unaff_r6 = (int *)*piVar8;
                              if (piVar16 == unaff_r6) {
                                unaff_r6 = (int *)piVar8[1];
                                if ((unaff_r6 == (int *)0x0) || ((char)unaff_r6[3] != '\0')) {
                                  if ((int *)*piVar16 != piVar13) {
                                    piVar13 = (int *)piVar16[1];
                                    iVar3 = *piVar13;
                                    piVar16[1] = iVar3;
                                    if (iVar3 != 0) {
                                      *(int **)(iVar3 + 8) = piVar16;
                                      piVar8 = (int *)piVar16[2];
                                    }
                                    piVar13[2] = (int)piVar8;
                                    piVar5 = (int *)*piVar8;
                                    if (piVar16 == piVar5) {
                                      *piVar8 = (int)piVar13;
                                    }
                                    if (piVar16 != piVar5) {
                                      piVar8[1] = (int)piVar13;
                                    }
                                    *piVar13 = (int)piVar16;
                                    piVar16[2] = (int)piVar13;
                                    piVar13 = piVar16;
                                  }
                                  iVar3 = piVar13[2];
                                  *(undefined1 *)(iVar3 + 0xc) = 1;
                                  piVar13 = *(int **)(iVar3 + 8);
                                  *(undefined1 *)(piVar13 + 3) = 0;
                                  iVar11 = *piVar13;
                                  iVar3 = *(int *)(iVar11 + 4);
                                  *piVar13 = iVar3;
                                  if (iVar3 != 0) {
                                    *(int **)(iVar3 + 8) = piVar13;
                                  }
                                  piVar16 = (int *)piVar13[2];
                                  *(int **)(iVar11 + 8) = piVar16;
                                  piVar5 = (int *)*piVar16;
                                  if (piVar13 == piVar5) {
                                    *piVar16 = iVar11;
                                  }
                                  if (piVar13 != piVar5) {
                                    piVar16[1] = iVar11;
                                  }
                                  *(int **)(iVar11 + 4) = piVar13;
                                  piVar13[2] = iVar11;
                                  break;
                                }
                              }
                              else if ((unaff_r6 == (int *)0x0) || ((char)unaff_r6[3] != '\0')) {
                                if ((int *)*piVar16 == piVar13) {
                                  iVar3 = piVar13[1];
                                  *piVar16 = iVar3;
                                  if (iVar3 != 0) {
                                    *(int **)(iVar3 + 8) = piVar16;
                                    piVar8 = (int *)piVar16[2];
                                  }
                                  piVar13[2] = (int)piVar8;
                                  piVar5 = (int *)*piVar8;
                                  if (piVar16 == piVar5) {
                                    *piVar8 = (int)piVar13;
                                  }
                                  if (piVar16 != piVar5) {
                                    piVar8[1] = (int)piVar13;
                                  }
                                  piVar13[1] = (int)piVar16;
                                  piVar16[2] = (int)piVar13;
                                  piVar13 = piVar16;
                                }
                                iVar3 = piVar13[2];
                                *(undefined1 *)(iVar3 + 0xc) = 1;
                                iVar11 = *(int *)(iVar3 + 8);
                                *(undefined1 *)(iVar11 + 0xc) = 0;
                                piVar13 = *(int **)(iVar11 + 4);
                                iVar3 = *piVar13;
                                *(int *)(iVar11 + 4) = iVar3;
                                if (iVar3 != 0) {
                                  *(int *)(iVar3 + 8) = iVar11;
                                }
                                piVar5 = *(int **)(iVar11 + 8);
                                piVar13[2] = (int)piVar5;
                                iVar3 = *piVar5;
                                if (iVar11 == iVar3) {
                                  *piVar5 = (int)piVar13;
                                }
                                if (iVar11 != iVar3) {
                                  piVar5[1] = (int)piVar13;
                                }
                                *piVar13 = iVar11;
                                *(int **)(iVar11 + 8) = piVar13;
                                break;
                              }
                              *(char *)(piVar16 + 3) = '\x01';
                              *(bool *)(piVar8 + 3) = piVar5 == piVar8;
                              *(char *)(unaff_r6 + 3) = '\x01';
                              piVar13 = piVar8;
                            }
                            piVar18[10] = piVar18[10] + 1;
                          }
                          puVar4 = (undefined4 *)FUN_0c85475c(1,0x2cc9bd88,0x2cc9bd48,0xfd);
                          if ((int)((uint)*(byte *)(unaff_r7 + 9) << 0x1f) < 0) {
                            puVar4 = (undefined4 *)
                                     FUN_0c688864(unaff_r7[0xb],unaff_r7[9] & 0xfffffffe);
                          }
                        }
LAB_0c81524e:
                        piVar17 = piVar17 + 4;
                        if (unaff_r10 == piVar17) {
                          return puVar4;
                        }
                      }
                      goto LAB_0c8151a8;
                    }
                    goto LAB_0c814f0e;
                  }
                  piVar13 = (int *)*unaff_r9;
                  if (unaff_r4 == piVar13) {
                    piVar5 = (int *)unaff_r9[2];
                    goto LAB_0c8151da;
                  }
LAB_0c815090:
                  unaff_r9 = unaff_r9 + 8;
                  if (unaff_r6 == unaff_r9) goto LAB_0c815098;
                }
LAB_0c815198:
                puVar4 = (undefined4 *)FUN_0c124180(0x2cc8eadc,0x7ca,0);
                piVar13 = piVar17;
              }
            }
            piVar17 = piVar17 + 8;
          } while (piVar17 != unaff_r6);
        }
LAB_0c814f0e:
        puVar4 = (undefined4 *)FUN_0c85475c(1,0x2cc9bd60,0x2cc9bd48,0xf4);
        return puVar4;
      }
LAB_0c8151a8:
      FUN_0c124180(0x2cc8eadc,0x483,0);
LAB_0c8151b4:
      iVar3 = FUN_0c130b48(unaff_r9,unaff_r8,unaff_r10);
      if (iVar3 == 0) {
        piVar13 = unaff_r4;
        if (unaff_r6 <= piVar18) goto LAB_0c814e8e;
      }
      else {
LAB_0c814fee:
        piVar13 = unaff_r4;
        if (-1 < iVar3) goto LAB_0c814e8e;
      }
LAB_0c814ff4:
      unaff_r4 = (int *)piVar13[1];
      piVar17 = piVar13 + 1;
      if (unaff_r4 != (int *)0x0) goto LAB_0c814e4e;
LAB_0c814f34:
      unaff_r6 = (int *)FUN_0c689664(0x1c);
      iVar3 = unaff_r7[7];
      if ((int)((uint)*(byte *)(iVar3 + -1) << 0x1f) < 0) {
        uVar6 = *(uint *)(iVar3 + 3);
        uVar9 = *(undefined4 *)(iVar3 + 7);
        if (uVar6 < 0xb) {
          *(char *)(unaff_r6 + 4) = (char)(uVar6 << 1);
          pcVar2 = (char *)((int)unaff_r6 + 0x11);
        }
        else {
          if (0xffffffef < uVar6) {
LAB_0c815598:
            puVar4 = (undefined4 *)heapcheck();
            puVar7 = (undefined4 *)FUN_0c689664(0x38);
            if (puVar7 != (undefined4 *)0x0) {
              func_0x0c4c8980(puVar7,0,0x38);
              *puVar7 = 0;
              puVar7[1] = 0;
              puVar7[2] = 0;
              puVar7[3] = 0;
              puVar7[4] = 0;
              puVar7[5] = 0;
              puVar7[6] = 0;
              puVar7[7] = 0;
              puVar7[9] = 0;
              puVar7[10] = 0;
              puVar7[0xb] = 0;
              puVar7[0xc] = 0;
              puVar7[8] = puVar7 + 9;
              puVar7[0xd] = 0;
            }
            *puVar4 = puVar7;
            return puVar4;
          }
          uVar14 = uVar6 + 0x10 & 0xfffffff0;
          *unaff_r7 = uVar9;
          unaff_r7[4] = uVar14;
          pcVar2 = (char *)FUN_0c689664(uVar14);
          uVar9 = *unaff_r7;
          unaff_r6[4] = unaff_r7[4] | 1;
          unaff_r6[5] = uVar6;
          unaff_r6[6] = (int)pcVar2;
        }
        func_0x0c4c8db0(pcVar2,uVar9,uVar6 + 1);
      }
      else {
        iVar11 = *(int *)(iVar3 + 3);
        iVar10 = *(int *)(iVar3 + 7);
        unaff_r6[4] = *(int *)(iVar3 + -1);
        unaff_r6[5] = iVar11;
        unaff_r6[6] = iVar10;
      }
      iVar3 = unaff_r7[5];
      *unaff_r6 = 0;
      unaff_r6[1] = 0;
      unaff_r6[2] = (int)piVar13;
      *piVar17 = (int)unaff_r6;
      iVar11 = **(int **)(iVar3 + 0x20);
      if (iVar11 != 0) {
        *(int *)(iVar3 + 0x20) = iVar11;
        unaff_r6 = (int *)*piVar17;
      }
      iVar3 = unaff_r7[5];
      piVar5 = *(int **)(iVar3 + 0x24);
      bVar19 = piVar5 == unaff_r6;
      if (bVar19) {
        iVar3 = 1;
      }
      cVar12 = (char)iVar3;
      if (!bVar19) {
        cVar12 = '\0';
      }
      *(char *)(unaff_r6 + 3) = cVar12;
      if (!bVar19) {
        do {
          piVar18 = (int *)unaff_r6[2];
          if ((char)piVar18[3] != '\0') break;
          piVar13 = (int *)piVar18[2];
          piVar16 = (int *)*piVar13;
          if (piVar18 == piVar16) {
            iVar3 = piVar13[1];
            if ((iVar3 == 0) || (*(char *)(iVar3 + 0xc) != '\0')) {
              if ((int *)*piVar18 != unaff_r6) {
                piVar5 = (int *)piVar18[1];
                iVar3 = *piVar5;
                piVar18[1] = iVar3;
                if (iVar3 != 0) {
                  *(int **)(iVar3 + 8) = piVar18;
                  piVar13 = (int *)piVar18[2];
                }
                piVar5[2] = (int)piVar13;
                piVar16 = (int *)*piVar13;
                if (piVar18 == piVar16) {
                  *piVar13 = (int)piVar5;
                }
                if (piVar18 != piVar16) {
                  piVar13[1] = (int)piVar5;
                }
                *piVar5 = (int)piVar18;
                piVar18[2] = (int)piVar5;
                piVar13 = (int *)piVar5[2];
                piVar18 = piVar5;
              }
              *(char *)(piVar18 + 3) = '\x01';
              *(char *)(piVar13 + 3) = '\0';
              iVar11 = *piVar13;
              iVar3 = *(int *)(iVar11 + 4);
              *piVar13 = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar13;
              }
              piVar5 = (int *)piVar13[2];
              *(int **)(iVar11 + 8) = piVar5;
              piVar18 = (int *)*piVar5;
              if (piVar18 == piVar13) {
                *piVar5 = iVar11;
              }
              if (piVar18 != piVar13) {
                piVar5[1] = iVar11;
              }
              *(int **)(iVar11 + 4) = piVar13;
              piVar13[2] = iVar11;
              *(int *)(unaff_r7[5] + 0x28) = *(int *)(unaff_r7[5] + 0x28) + 1;
              goto LAB_0c814e94;
            }
            *(char *)(piVar18 + 3) = '\x01';
            *(bool *)(piVar13 + 3) = piVar5 == piVar13;
            *(undefined1 *)(iVar3 + 0xc) = 1;
          }
          else {
            if ((piVar16 == (int *)0x0) || ((char)piVar16[3] != '\0')) goto LAB_0c8150a4;
            piVar17 = (int *)0x1;
            *(char *)(piVar18 + 3) = '\x01';
            *(bool *)(piVar13 + 3) = piVar5 == piVar13;
            *(char *)(piVar16 + 3) = '\x01';
          }
          unaff_r6 = piVar13;
        } while (piVar5 != piVar13);
      }
      *(int *)(unaff_r7[5] + 0x28) = *(int *)(unaff_r7[5] + 0x28) + 1;
      goto LAB_0c814e94;
    }
    unaff_r4 = *(int **)(unaff_r7[5] + 0x24);
    piVar13 = (int *)unaff_r7[6];
    if (*(int **)(unaff_r7[5] + 0x20) == piVar13) {
LAB_0c815002:
      if (unaff_r4 != (int *)0x0) goto code_r0x0c815006;
      piVar13 = (int *)unaff_r7[6];
      piVar17 = piVar13;
      goto LAB_0c814f34;
    }
    piVar17 = unaff_r4;
    if (unaff_r4 == (int *)0x0) {
      do {
        unaff_r5 = (int *)piVar13[2];
        bVar19 = (int *)*unaff_r5 == piVar13;
        piVar13 = unaff_r5;
      } while (bVar19);
    }
    else {
      do {
        unaff_r5 = piVar17;
        piVar17 = (int *)unaff_r5[1];
      } while ((int *)unaff_r5[1] != (int *)0x0);
    }
    unaff_r8 = (int *)unaff_r7[7];
    unaff_r6 = (int *)(uint)*(byte *)((int)unaff_r8 + -1);
    bVar19 = -1 < (int)unaff_r6 << 0x1f;
    if (!bVar19) {
      unaff_r6 = *(int **)((int)unaff_r8 + 3);
      unaff_r8 = *(int **)((int)unaff_r8 + 7);
    }
    in_r3 = (uint)*(byte *)(unaff_r5 + 4);
    if (bVar19) {
      unaff_r6 = (int *)((uint)unaff_r6 >> 1);
    }
    in_NG = (int)(in_r3 << 0x1f) < 0;
  } while( true );
LAB_0c815098:
  piVar18 = (int *)0x0;
  FUN_0c124180(0x2cc8eadc,0x41e);
LAB_0c8150a4:
  if ((int *)*piVar18 == unaff_r6) {
    iVar3 = unaff_r6[1];
    *piVar18 = iVar3;
    if (iVar3 != 0) {
      *(int **)(iVar3 + 8) = piVar18;
      piVar13 = (int *)piVar18[2];
    }
    unaff_r6[2] = (int)piVar13;
    piVar5 = (int *)*piVar13;
    if (piVar18 == piVar5) {
      *piVar13 = (int)unaff_r6;
    }
    if (piVar18 != piVar5) {
      piVar13[1] = (int)unaff_r6;
    }
    unaff_r6[1] = (int)piVar18;
    piVar18[2] = (int)unaff_r6;
    piVar13 = (int *)unaff_r6[2];
    piVar18 = unaff_r6;
  }
  *(char *)(piVar18 + 3) = '\x01';
  *(char *)(piVar13 + 3) = '\0';
  piVar18 = (int *)piVar13[1];
  iVar3 = *piVar18;
  piVar13[1] = iVar3;
  if (iVar3 != 0) {
    *(int **)(iVar3 + 8) = piVar13;
  }
  puVar4 = (undefined4 *)piVar13[2];
  piVar18[2] = (int)puVar4;
  piVar5 = (int *)*puVar4;
  if (piVar5 == piVar13) {
    *puVar4 = piVar18;
  }
  if (piVar5 != piVar13) {
    puVar4[1] = piVar18;
  }
  *piVar18 = (int)piVar13;
  piVar13[2] = (int)piVar18;
  *(int *)(unaff_r7[5] + 0x28) = *(int *)(unaff_r7[5] + 0x28) + 1;
  goto LAB_0c814e94;
code_r0x0c815006:
  iVar3 = piVar13[1];
  piVar17 = piVar13 + 1;
  goto LAB_0c814e90;
}


