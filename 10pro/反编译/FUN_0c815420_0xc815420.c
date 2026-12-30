// FUN_0c815420 @ 0xc815420  (thumb)

undefined4 * FUN_0c815420(int *param_1,int *param_2,int *param_3)

{
  byte bVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  char *pcVar8;
  undefined4 uVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  char cVar13;
  uint uVar14;
  char *pcVar15;
  int *piVar16;
  int *unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  int in_r12;
  bool bVar17;
  int iStack00000000;
  
code_r0x0c815420:
  *(bool *)(param_2 + 3) = in_r12 == 0;
  *(char *)(unaff_r6 + 3) = (char)unaff_r4;
LAB_0c81542c:
  if ((param_1 != param_3) && (piVar16 = (int *)param_3[2], (char)piVar16[3] == '\0')) {
    param_2 = (int *)piVar16[2];
    unaff_r6 = (int *)*param_2;
    if (piVar16 == unaff_r6) {
      unaff_r6 = (int *)param_2[1];
      if ((unaff_r6 != (int *)0x0) && ((char)unaff_r6[3] == '\0')) goto LAB_0c815418;
      if ((int *)*piVar16 != param_3) {
        piVar11 = (int *)piVar16[1];
        iVar4 = *piVar11;
        piVar16[1] = iVar4;
        if (iVar4 != 0) {
          *(int **)(iVar4 + 8) = piVar16;
          param_2 = (int *)piVar16[2];
        }
        piVar11[2] = (int)param_2;
        piVar5 = (int *)*param_2;
        if (piVar16 == piVar5) {
          *param_2 = (int)piVar11;
        }
        if (piVar16 != piVar5) {
          param_2[1] = (int)piVar11;
        }
        *piVar11 = (int)piVar16;
        piVar16[2] = (int)piVar11;
        param_3 = piVar16;
      }
      iVar4 = param_3[2];
      *(undefined1 *)(iVar4 + 0xc) = 1;
      piVar16 = *(int **)(iVar4 + 8);
      *(undefined1 *)(piVar16 + 3) = 0;
      iVar12 = *piVar16;
      iVar4 = *(int *)(iVar12 + 4);
      *piVar16 = iVar4;
      if (iVar4 != 0) {
        *(int **)(iVar4 + 8) = piVar16;
      }
      piVar5 = (int *)piVar16[2];
      *(int **)(iVar12 + 8) = piVar5;
      piVar11 = (int *)*piVar5;
      if (piVar16 == piVar11) {
        *piVar5 = iVar12;
      }
      if (piVar16 != piVar11) {
        piVar5[1] = iVar12;
      }
      *(int **)(iVar12 + 4) = piVar16;
      piVar16[2] = iVar12;
    }
    else {
      if ((unaff_r6 != (int *)0x0) && ((char)unaff_r6[3] == '\0')) goto LAB_0c815418;
      if ((int *)*piVar16 == param_3) {
        iVar4 = param_3[1];
        *piVar16 = iVar4;
        if (iVar4 != 0) {
          *(int **)(iVar4 + 8) = piVar16;
          param_2 = (int *)piVar16[2];
        }
        param_3[2] = (int)param_2;
        piVar11 = (int *)*param_2;
        if (piVar16 == piVar11) {
          *param_2 = (int)param_3;
        }
        if (piVar16 != piVar11) {
          param_2[1] = (int)param_3;
        }
        param_3[1] = (int)piVar16;
        piVar16[2] = (int)param_3;
        param_3 = piVar16;
      }
      iVar4 = param_3[2];
      *(undefined1 *)(iVar4 + 0xc) = 1;
      iVar12 = *(int *)(iVar4 + 8);
      *(undefined1 *)(iVar12 + 0xc) = 0;
      piVar16 = *(int **)(iVar12 + 4);
      iVar4 = *piVar16;
      *(int *)(iVar12 + 4) = iVar4;
      if (iVar4 != 0) {
        *(int *)(iVar4 + 8) = iVar12;
      }
      piVar11 = *(int **)(iVar12 + 8);
      piVar16[2] = (int)piVar11;
      iVar4 = *piVar11;
      if (iVar12 == iVar4) {
        *piVar11 = (int)piVar16;
      }
      if (iVar12 != iVar4) {
        piVar11[1] = (int)piVar16;
      }
      *piVar16 = iVar12;
      *(int **)(iVar12 + 8) = piVar16;
    }
  }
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
    pcVar8 = (char *)0x2ccbbda8;
    do {
      pcVar15 = pcVar8;
      pcVar8 = pcVar15 + 1;
    } while (*pcVar8 != '\0');
    if (*(short *)((int)unaff_r5 + 0xe) != 3) goto LAB_0c8151a8;
    unaff_r4 = (int *)unaff_r5[2];
    unaff_r8 = unaff_r4 + *unaff_r5 * 8;
  } while (unaff_r8 == unaff_r4);
  unaff_r9 = (int *)(pcVar15 + -0x2ccbbda7);
  unaff_r6 = unaff_r4;
LAB_0c815234:
  puVar3 = (undefined4 *)((uint)*(ushort *)((int)unaff_r6 + 0xe) << 0x15);
  piVar16 = unaff_r5;
  if (-1 < (int)puVar3) goto LAB_0c815198;
  if ((int)((uint)*(ushort *)((int)unaff_r6 + 0xe) << 0x13) < 0) {
    piVar11 = unaff_r6;
    if (unaff_r9 == (int *)(0xd - (uint)*(byte *)((int)unaff_r6 + 0xd))) {
LAB_0c81525c:
      if ((piVar11 == (int *)0x2ccbbda8) ||
         (puVar3 = (undefined4 *)FUN_0c130b48(0x2ccbbda8,piVar11,unaff_r9),
         puVar3 == (undefined4 *)0x0)) {
        if (unaff_r8 == unaff_r6) goto LAB_0c81524e;
        pcVar8 = (char *)0x2ccbbda8;
        do {
          pcVar15 = pcVar8;
          pcVar8 = pcVar15 + 1;
        } while (*pcVar15 != '\0');
        piVar11 = (int *)0x2ccbbda8;
        unaff_r6 = (int *)(pcVar15 + -0x2ccbbda8);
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
              pcVar8 = (char *)0x2cc59880;
              do {
                pcVar8 = pcVar8 + 1;
              } while (*pcVar8 != '\0');
              unaff_r4 = (int *)(pcVar8 + -(int)unaff_r8);
              do {
                piVar16 = unaff_r5;
                if (-1 < (int)((uint)*(ushort *)((int)unaff_r9 + 0xe) << 0x15)) goto LAB_0c815198;
                unaff_r5 = (int *)((uint)*(ushort *)((int)unaff_r9 + 0xe) << 0x13);
                if ((int)unaff_r5 < 0) {
                  piVar11 = (int *)(0xd - (uint)*(byte *)((int)unaff_r9 + 0xd));
                  piVar16 = unaff_r9;
                  if (unaff_r4 == piVar11) {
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
                  piVar11 = (int *)*unaff_r9;
                  if (unaff_r4 == piVar11) {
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
                    iVar4 = unaff_r6[1];
                    *piVar16 = iVar4;
                    if (iVar4 != 0) {
                      *(int **)(iVar4 + 8) = piVar16;
                      piVar11 = (int *)piVar16[2];
                    }
                    unaff_r6[2] = (int)piVar11;
                    piVar5 = (int *)*piVar11;
                    if (piVar16 == piVar5) {
                      *piVar11 = (int)unaff_r6;
                    }
                    if (piVar16 != piVar5) {
                      piVar11[1] = (int)unaff_r6;
                    }
                    unaff_r6[1] = (int)piVar16;
                    piVar16[2] = (int)unaff_r6;
                    piVar11 = (int *)unaff_r6[2];
                    piVar16 = unaff_r6;
                  }
                  *(char *)(piVar16 + 3) = '\x01';
                  *(char *)(piVar11 + 3) = '\0';
                  piVar16 = (int *)piVar11[1];
                  iVar4 = *piVar16;
                  piVar11[1] = iVar4;
                  if (iVar4 != 0) {
                    *(int **)(iVar4 + 8) = piVar11;
                  }
                  puVar3 = (undefined4 *)piVar11[2];
                  piVar16[2] = (int)puVar3;
                  piVar5 = (int *)*puVar3;
                  if (piVar5 == piVar11) {
                    *puVar3 = piVar16;
                  }
                  if (piVar5 != piVar11) {
                    puVar3[1] = piVar16;
                  }
                  *piVar16 = (int)piVar11;
                  piVar11[2] = (int)piVar16;
                  *(int *)(unaff_r7[5] + 0x28) = *(int *)(unaff_r7[5] + 0x28) + 1;
LAB_0c814e94:
                  do {
                    iVar4 = unaff_r7[7];
                    unaff_r7[7] = iVar4 + 0xc;
                    if ((int)unaff_r7 + 0x61 != iVar4 + 0xc) {
                      piVar16 = *(int **)(unaff_r7[5] + 0x24);
                      unaff_r4 = (int *)unaff_r7[6];
                      if (*(int **)(unaff_r7[5] + 0x20) != unaff_r4) {
                        piVar11 = piVar16;
                        if (piVar16 == (int *)0x0) {
                          do {
                            piVar5 = (int *)unaff_r4[2];
                            bVar17 = (int *)*piVar5 == unaff_r4;
                            unaff_r4 = piVar5;
                          } while (bVar17);
                        }
                        else {
                          do {
                            piVar5 = piVar11;
                            piVar11 = (int *)piVar5[1];
                          } while ((int *)piVar5[1] != (int *)0x0);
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
                        if ((int)((uint)*(byte *)(piVar5 + 4) << 0x1f) < 0) {
                          piVar11 = (int *)piVar5[5];
                          pcVar8 = (char *)piVar5[6];
                        }
                        else {
                          piVar11 = (int *)(uint)(*(byte *)(piVar5 + 4) >> 1);
                          pcVar8 = (char *)((int)piVar5 + 0x11);
                        }
                        piVar7 = unaff_r6;
                        if (piVar11 <= unaff_r6) {
                          piVar7 = piVar11;
                        }
                        unaff_r7[4] = piVar11;
                        iVar4 = FUN_0c130b48(pcVar8,unaff_r8,piVar7);
                        unaff_r4 = piVar5;
                        if (iVar4 == 0) {
                          if (unaff_r6 <= (int *)unaff_r7[4]) {
LAB_0c814e48:
                            unaff_r5 = (int *)unaff_r7[6];
                            unaff_r4 = unaff_r5;
                            goto joined_r0x0c814e4c;
                          }
                        }
                        else if (-1 < iVar4) goto LAB_0c814e48;
                      }
                      if (piVar16 != (int *)0x0) {
                        iVar4 = unaff_r4[1];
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
                    piVar11 = (int *)unaff_r11[1];
                    pcVar8 = (char *)0x2cc59880;
                    do {
                      pcVar15 = pcVar8;
                      pcVar8 = pcVar15 + 1;
                    } while (*pcVar8 != '\0');
                    if (*(short *)((int)piVar11 + 0xe) == 3) {
                      piVar16 = (int *)piVar11[2];
                      unaff_r6 = piVar16 + *piVar11 * 8;
                      if (piVar16 == unaff_r6) goto LAB_0c814f0e;
                      unaff_r4 = (int *)(pcVar15 + -0x2cc5987f);
                      unaff_r9 = piVar16;
                      goto LAB_0c814ef2;
                    }
LAB_0c8151a8:
                    FUN_0c124180(0x2cc8eadc,0x483,0);
LAB_0c8151b4:
                    iVar4 = FUN_0c130b48(unaff_r9,unaff_r8,unaff_r10);
                    if (iVar4 != 0) goto LAB_0c814fee;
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
                          iVar4 = FUN_0c130b48(unaff_r8,unaff_r9,unaff_r10);
                          if (iVar4 == 0) {
                            if (unaff_r11 <= unaff_r6) goto code_r0x0c814e7a;
                          }
                          else if (-1 < iVar4) goto LAB_0c8151b4;
                          piVar16 = (int *)*unaff_r4;
                          unaff_r5 = unaff_r4;
                          if ((int *)*unaff_r4 == (int *)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c814f34;
                    }
LAB_0c814e8e:
                    iVar4 = *unaff_r5;
LAB_0c814e90:
                    if (iVar4 == 0) {
LAB_0c814f34:
                      unaff_r6 = (int *)FUN_0c689664(0x1c);
                      iVar4 = unaff_r7[7];
                      if ((int)((uint)*(byte *)(iVar4 + -1) << 0x1f) < 0) {
                        uVar2 = *(uint *)(iVar4 + 3);
                        uVar9 = *(undefined4 *)(iVar4 + 7);
                        if (uVar2 < 0xb) {
                          *(char *)(unaff_r6 + 4) = (char)(uVar2 << 1);
                          pcVar8 = (char *)((int)unaff_r6 + 0x11);
                        }
                        else {
                          if (0xffffffef < uVar2) goto LAB_0c815598;
                          uVar14 = uVar2 + 0x10 & 0xfffffff0;
                          *unaff_r7 = uVar9;
                          unaff_r7[4] = uVar14;
                          pcVar8 = (char *)FUN_0c689664(uVar14);
                          uVar9 = *unaff_r7;
                          unaff_r6[4] = unaff_r7[4] | 1;
                          unaff_r6[5] = uVar2;
                          unaff_r6[6] = (int)pcVar8;
                        }
                        func_0x0c4c8db0(pcVar8,uVar9,uVar2 + 1);
                      }
                      else {
                        iVar12 = *(int *)(iVar4 + 3);
                        iVar10 = *(int *)(iVar4 + 7);
                        unaff_r6[4] = *(int *)(iVar4 + -1);
                        unaff_r6[5] = iVar12;
                        unaff_r6[6] = iVar10;
                      }
                      iVar4 = unaff_r7[5];
                      *unaff_r6 = 0;
                      unaff_r6[1] = 0;
                      unaff_r6[2] = (int)unaff_r4;
                      *unaff_r5 = (int)unaff_r6;
                      iVar12 = **(int **)(iVar4 + 0x20);
                      if (iVar12 != 0) {
                        *(int *)(iVar4 + 0x20) = iVar12;
                        unaff_r6 = (int *)*unaff_r5;
                      }
                      iVar4 = unaff_r7[5];
                      piVar5 = *(int **)(iVar4 + 0x24);
                      bVar17 = piVar5 == unaff_r6;
                      if (bVar17) {
                        iVar4 = 1;
                      }
                      cVar13 = (char)iVar4;
                      if (!bVar17) {
                        cVar13 = '\0';
                      }
                      *(char *)(unaff_r6 + 3) = cVar13;
                      if (!bVar17) {
                        do {
                          piVar16 = (int *)unaff_r6[2];
                          if ((char)piVar16[3] != '\0') break;
                          piVar11 = (int *)piVar16[2];
                          piVar7 = (int *)*piVar11;
                          if (piVar16 == piVar7) {
                            iVar4 = piVar11[1];
                            if ((iVar4 == 0) || (*(char *)(iVar4 + 0xc) != '\0')) {
                              if ((int *)*piVar16 != unaff_r6) {
                                piVar5 = (int *)piVar16[1];
                                iVar4 = *piVar5;
                                piVar16[1] = iVar4;
                                if (iVar4 != 0) {
                                  *(int **)(iVar4 + 8) = piVar16;
                                  piVar11 = (int *)piVar16[2];
                                }
                                piVar5[2] = (int)piVar11;
                                piVar7 = (int *)*piVar11;
                                if (piVar16 == piVar7) {
                                  *piVar11 = (int)piVar5;
                                }
                                if (piVar16 != piVar7) {
                                  piVar11[1] = (int)piVar5;
                                }
                                *piVar5 = (int)piVar16;
                                piVar16[2] = (int)piVar5;
                                piVar11 = (int *)piVar5[2];
                                piVar16 = piVar5;
                              }
                              *(char *)(piVar16 + 3) = '\x01';
                              *(char *)(piVar11 + 3) = '\0';
                              iVar12 = *piVar11;
                              iVar4 = *(int *)(iVar12 + 4);
                              *piVar11 = iVar4;
                              if (iVar4 != 0) {
                                *(int **)(iVar4 + 8) = piVar11;
                              }
                              piVar5 = (int *)piVar11[2];
                              *(int **)(iVar12 + 8) = piVar5;
                              piVar16 = (int *)*piVar5;
                              if (piVar16 == piVar11) {
                                *piVar5 = iVar12;
                              }
                              if (piVar16 != piVar11) {
                                piVar5[1] = iVar12;
                              }
                              *(int **)(iVar12 + 4) = piVar11;
                              piVar11[2] = iVar12;
                              *(int *)(unaff_r7[5] + 0x28) = *(int *)(unaff_r7[5] + 0x28) + 1;
                              goto LAB_0c814e94;
                            }
                            *(char *)(piVar16 + 3) = '\x01';
                            *(bool *)(piVar11 + 3) = piVar5 == piVar11;
                            *(undefined1 *)(iVar4 + 0xc) = 1;
                          }
                          else {
                            if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0'))
                            goto LAB_0c8150a4;
                            unaff_r5 = (int *)0x1;
                            *(char *)(piVar16 + 3) = '\x01';
                            *(bool *)(piVar11 + 3) = piVar5 == piVar11;
                            *(char *)(piVar7 + 3) = '\x01';
                          }
                          unaff_r6 = piVar11;
                        } while (piVar5 != piVar11);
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
            piVar11 = (int *)(0xd - (uint)*(byte *)((int)unaff_r4 + 0xd));
            piVar5 = unaff_r4;
            if (unaff_r6 == piVar11) {
LAB_0c8152c0:
              piVar11 = (int *)0x2ccbbda8;
              if ((piVar5 == (int *)0x2ccbbda8) ||
                 (puVar3 = (undefined4 *)FUN_0c130b48(0x2ccbbda8,piVar5,unaff_r6),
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
                  iVar4 = (int)unaff_r7 + 0x25;
                  if (uVar2 != 0) goto LAB_0c81558a;
                }
                else {
                  unaff_r8 = (int *)(uVar2 + 0x10 & 0xfffffff0);
                  iVar4 = FUN_0c689664(unaff_r8);
                  unaff_r7[9] = (uint)unaff_r8 | 1;
                  unaff_r7[10] = uVar2;
                  unaff_r7[0xb] = iVar4;
LAB_0c81558a:
                  iVar4 = func_0x0c4c7d80(iVar4,piVar16,uVar2);
                }
                piVar16 = (int *)unaff_r11[9];
                *(undefined1 *)(iVar4 + uVar2) = 0;
                if (piVar16 == (int *)0x0) {
                  unaff_r4 = (int *)unaff_r7[6];
                  unaff_r6 = unaff_r4;
                  goto LAB_0c81537e;
                }
                iVar4 = unaff_r7[0xb];
                unaff_r6 = (int *)unaff_r7[6];
                bVar17 = (*(byte *)(unaff_r7 + 9) & 1) == 0;
                piVar11 = unaff_r9;
                if (bVar17) {
                  piVar11 = (int *)(uint)(*(byte *)(unaff_r7 + 9) >> 1);
                }
                unaff_r9 = (int *)unaff_r7[10];
                if (bVar17) {
                  iVar4 = (int)unaff_r7 + 0x25;
                  unaff_r9 = piVar11;
                }
                unaff_r7[7] = iVar4;
                goto LAB_0c815332;
              }
            }
          }
          else {
            piVar11 = (int *)*unaff_r4;
            if (unaff_r6 == piVar11) {
              piVar5 = (int *)unaff_r4[2];
              goto LAB_0c8152c0;
            }
          }
          unaff_r4 = unaff_r4 + 8;
        } while( true );
      }
    }
  }
  else if (unaff_r9 == (int *)*unaff_r6) {
    piVar11 = (int *)unaff_r6[2];
    goto LAB_0c81525c;
  }
  unaff_r6 = unaff_r6 + 8;
  if (unaff_r8 == unaff_r6) goto LAB_0c81524e;
  goto LAB_0c815234;
LAB_0c815418:
  in_r12 = (int)param_1 - (int)param_2;
  *(char *)(piVar16 + 3) = (char)unaff_r4;
  param_3 = param_2;
  goto code_r0x0c815420;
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
    iVar4 = FUN_0c130b48(unaff_r9,unaff_r8,unaff_r10);
    if (iVar4 == 0) goto LAB_0c814ff4;
  }
  else {
    iVar4 = FUN_0c130b48(unaff_r9,unaff_r8,unaff_r10);
    if (iVar4 == 0) goto LAB_0c814e8e;
  }
LAB_0c814fee:
  if (-1 < iVar4) goto LAB_0c814e8e;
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
      pcVar8 = (char *)((int)unaff_r4 + 0x11);
    }
    else {
      unaff_r8 = (int *)unaff_r4[5];
      pcVar8 = (char *)unaff_r4[6];
    }
    piVar16 = unaff_r8;
    if (unaff_r9 <= unaff_r8) {
      piVar16 = unaff_r9;
    }
    unaff_r7[4] = pcVar8;
    unaff_r7[5] = piVar16;
    iVar4 = FUN_0c130b48(unaff_r7[7]);
    if (iVar4 == 0) {
      if (unaff_r9 < unaff_r8) goto LAB_0c815550;
LAB_0c81536a:
      iVar4 = FUN_0c130b48(unaff_r7[4],unaff_r7[7],unaff_r7[5]);
      if (iVar4 == 0) {
        if (unaff_r9 <= unaff_r8) break;
LAB_0c81553e:
        piVar16 = (int *)unaff_r4[1];
        unaff_r6 = unaff_r4 + 1;
        goto joined_r0x0c815544;
      }
      if (iVar4 < 0) goto LAB_0c81553e;
      break;
    }
    if (-1 < iVar4) goto LAB_0c81536a;
LAB_0c815550:
    piVar16 = (int *)*unaff_r4;
    unaff_r6 = unaff_r4;
joined_r0x0c815544:
  } while (piVar16 != (int *)0x0);
LAB_0c81537e:
  if (*unaff_r6 == 0) goto LAB_0c8153ba;
  goto LAB_0c815382;
LAB_0c8153ba:
  unaff_r8 = (int *)FUN_0c689664(0x1c);
  if ((int)((uint)*(byte *)(unaff_r7 + 9) << 0x1f) < 0) {
    unaff_r9 = (int *)unaff_r7[10];
    uVar9 = unaff_r7[0xb];
    if (unaff_r9 < (int *)0xb) {
      *(char *)(unaff_r8 + 4) = (char)((int)unaff_r9 << 1);
      pcVar8 = (char *)((int)unaff_r8 + 0x11);
    }
    else {
      unaff_r7[5] = uVar9;
      if ((int *)0xffffffef < unaff_r9) {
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
      unaff_r7[7] = (uint)(unaff_r9 + 4) & 0xfffffff0;
      pcVar8 = (char *)FUN_0c689664((uint)(unaff_r9 + 4) & 0xfffffff0);
      uVar9 = unaff_r7[5];
      unaff_r8[4] = unaff_r7[7] | 1;
      unaff_r8[5] = (int)unaff_r9;
      unaff_r8[6] = (int)pcVar8;
    }
    func_0x0c4c7d80(pcVar8,uVar9,(char *)((int)unaff_r9 + 1));
  }
  else {
    iVar4 = unaff_r7[10];
    iVar12 = unaff_r7[0xb];
    unaff_r8[4] = unaff_r7[9];
    unaff_r8[5] = iVar4;
    unaff_r8[6] = iVar12;
  }
  unaff_r8[2] = (int)unaff_r4;
  *unaff_r8 = 0;
  unaff_r8[1] = 0;
  *unaff_r6 = (int)unaff_r8;
  if (*(int *)unaff_r11[8] != 0) {
    unaff_r11[8] = *(int *)unaff_r11[8];
  }
  param_3 = (int *)*unaff_r6;
  param_1 = (int *)unaff_r11[9];
  unaff_r4 = (int *)0x1;
  *(bool *)(param_3 + 3) = param_1 == param_3;
  goto LAB_0c81542c;
}


