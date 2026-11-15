// get_key @ 0xc7e303a  (FUN_0c3a2658)

int * get_key(undefined4 param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  int *piVar5;
  byte *pbVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  undefined1 uVar19;
  int *piVar20;
  int *piVar21;
  int *unaff_r4;
  int *piVar22;
  uint unaff_r5;
  uint unaff_r6;
  uint uVar23;
  uint *puVar24;
  int *piVar25;
  undefined1 *puVar26;
  int unaff_r7;
  byte *unaff_r8;
  uint *unaff_r9;
  int *unaff_r10;
  undefined1 *puVar27;
  uint unaff_r11;
  char cVar28;
  bool bVar29;
  undefined8 uVar30;
  int *piStack_44;
  undefined1 auStack_40 [4];
  undefined1 *puStack_3c;
  int *piStack_38;
  int iStack_34;
  int *piStack_2c;
  uint uStack_28;
  uint *puStack_24;
  
LAB_0c7e303c:
  uVar23 = unaff_r6;
  if (unaff_r11 <= unaff_r6) {
    uVar23 = unaff_r11;
  }
  iVar3 = func_0x0c130b48(unaff_r5,param_2,uVar23);
  if (iVar3 == 0) {
    if (unaff_r6 <= unaff_r11) goto LAB_0c7e3052;
LAB_0c7e30fc:
    piVar5 = (int *)*unaff_r4;
    unaff_r10 = unaff_r4;
    if (piVar5 == (int *)0x0) goto LAB_0c7e326c;
  }
  else {
    if (iVar3 < 0) goto LAB_0c7e30fc;
LAB_0c7e3052:
    if ((int)((uint)*unaff_r8 << 0x1f) < 0) {
      uVar23 = *(uint *)(unaff_r8 + 4);
      pbVar4 = *(byte **)(unaff_r8 + 8);
    }
    else {
      uVar23 = (uint)(*unaff_r8 >> 1);
      pbVar4 = unaff_r8 + 1;
    }
    uVar13 = unaff_r11;
    if (uVar23 <= unaff_r11) {
      uVar13 = uVar23;
    }
    iVar3 = func_0x0c130b48(pbVar4,unaff_r5,uVar13);
    if (iVar3 == 0) {
      if (unaff_r11 <= uVar23) {
LAB_0c7e307a:
        uVar23 = *(uint *)(unaff_r7 + 4);
        iVar3 = *(int *)(unaff_r7 + 8);
        if (*unaff_r10 == 0) goto LAB_0c7e3160;
        puVar24 = (uint *)(*unaff_r10 + 0x10);
        goto LAB_0c7e308a;
      }
    }
    else if (-1 < iVar3) goto LAB_0c7e307a;
    piVar5 = (int *)unaff_r4[1];
    if (piVar5 == (int *)0x0) {
      uVar23 = *(uint *)(unaff_r7 + 4);
      iVar3 = *(int *)(unaff_r7 + 8);
      unaff_r10 = unaff_r4 + 1;
      goto LAB_0c7e3160;
    }
    unaff_r10 = unaff_r4 + 1;
  }
  unaff_r8 = (byte *)(piVar5 + 4);
  if ((int)((uint)*(byte *)(piVar5 + 4) << 0x1f) < 0) {
    unaff_r6 = piVar5[5];
    param_2 = piVar5[6];
  }
  else {
    param_2 = (int)piVar5 + 0x11;
    unaff_r6 = (uint)(*(byte *)(piVar5 + 4) >> 1);
  }
  unaff_r4 = piVar5;
  if (*(int *)(unaff_r7 + 0x14) == 0) {
    unaff_r5 = *(uint *)(unaff_r7 + 0xc);
    unaff_r11 = *(uint *)(unaff_r7 + 0x10);
  }
  else {
    unaff_r11 = unaff_r9[1];
    unaff_r5 = unaff_r9[2];
  }
  goto LAB_0c7e303c;
LAB_0c7e326c:
  uVar23 = *(uint *)(unaff_r7 + 4);
  iVar3 = *(int *)(unaff_r7 + 8);
LAB_0c7e3160:
  piVar7 = (int *)func_0x0c689664(0x20);
  puVar24 = (uint *)(piVar7 + 4);
  piVar5 = piVar7;
  if (puVar24 != (uint *)0x0) {
    if ((int)((uint)(byte)*unaff_r9 << 0x1f) < 0) {
      uVar14 = unaff_r9[1];
      uVar13 = unaff_r9[2];
      if (uVar14 < 0xb) {
        *(char *)puVar24 = (char)(uVar14 << 1);
        iVar11 = (int)piVar7 + 0x11;
      }
      else {
        if (0xffffffef < uVar14) {
          uVar30 = func_0x0c12bcb8();
          iVar3 = (int)((ulonglong)uVar30 >> 0x20);
          piVar5 = (int *)uVar30;
          *(short *)(unaff_r7 + 0x24) = (short)uVar30;
          *(short *)(iVar3 + 0x26) = (short)unaff_r4;
          if (iVar3 == 0) {
            return piVar5;
          }
          piVar10 = (int *)piVar5[0x51];
          uVar13 = *(uint *)(iVar3 + 4);
          piVar20 = piVar5 + 0x51;
          piVar7 = piVar20;
          piVar22 = piVar10;
          piStack_2c = unaff_r4;
          uStack_28 = uVar23;
          puStack_24 = puVar24;
          if (piVar10 == (int *)0x0) {
LAB_0c7e3364:
            piVar22 = (int *)func_0x0c85475c(3,0x2cc98504,0x2cc984f4,0x10b,piVar5[1],uVar13);
          }
          else {
            do {
              if ((uint)piVar22[4] < uVar13) {
                piVar21 = (int *)piVar22[1];
              }
              else {
                piVar21 = (int *)*piVar22;
                piVar7 = piVar22;
              }
              piVar22 = piVar21;
            } while (piVar21 != (int *)0x0);
            if ((piVar20 == piVar7) ||
               (piVar22 = piVar20, piVar21 = piVar10, uVar13 < (uint)piVar7[4])) goto LAB_0c7e3364;
            do {
              if ((uint)piVar21[4] < uVar13) {
                piVar7 = (int *)piVar21[1];
              }
              else {
                piVar7 = (int *)*piVar21;
                piVar22 = piVar21;
              }
              piVar21 = piVar7;
            } while (piVar7 != (int *)0x0);
            if ((piVar20 != piVar22) && ((uint)piVar22[4] <= uVar13)) {
              piVar20 = piVar22;
              piVar21 = (int *)piVar22[1];
              if ((int *)piVar22[1] == (int *)0x0) {
                do {
                  piVar12 = (int *)piVar20[2];
                  bVar29 = piVar20 != (int *)*piVar12;
                  piVar20 = piVar12;
                } while (bVar29);
              }
              else {
                do {
                  piVar12 = piVar21;
                  piVar21 = (int *)*piVar12;
                } while ((int *)*piVar12 != (int *)0x0);
              }
              if ((int *)piVar5[0x50] == piVar22) {
                piVar5[0x50] = (int)piVar12;
              }
              piVar5[0x52] = piVar5[0x52] + -1;
              piVar21 = (int *)*piVar22;
              piVar20 = piVar22;
              if (piVar21 == (int *)0x0) {
LAB_0c7e348e:
                piVar21 = (int *)piVar20[1];
                if (piVar21 != (int *)0x0) goto LAB_0c7e3492;
              }
              else {
                piVar12 = (int *)piVar22[1];
                if ((int *)piVar22[1] != (int *)0x0) {
                  do {
                    piVar21 = (int *)*piVar12;
                    piVar20 = piVar12;
                    piVar12 = piVar21;
                  } while (piVar21 != (int *)0x0);
                  goto LAB_0c7e348e;
                }
LAB_0c7e3492:
                piVar21[2] = piVar20[2];
              }
              puVar9 = (undefined4 *)piVar20[2];
              piVar12 = piVar10;
              if (piVar20 == (int *)*puVar9) {
                *puVar9 = piVar21;
                if (piVar10 == piVar20) {
                  cVar28 = (char)piVar10[3];
                  piVar12 = piVar21;
                  if (piVar10 != piVar22) goto LAB_0c7e34b0;
                }
                else {
                  piVar7 = *(int **)(piVar20[2] + 4);
                  cVar28 = (char)piVar20[3];
                  if (piVar20 == piVar22) goto joined_r0x0c7e3682;
LAB_0c7e34b0:
                  piVar25 = (int *)piVar22[2];
                  piVar20[2] = (int)piVar25;
                  piVar10 = (int *)*piVar25;
                  if (piVar10 == piVar22) {
                    *piVar25 = (int)piVar20;
                  }
                  if (piVar10 != piVar22) {
                    piVar25[1] = (int)piVar20;
                  }
                  iVar11 = *piVar22;
                  *piVar20 = iVar11;
                  *(int **)(iVar11 + 8) = piVar20;
                  iVar11 = piVar22[1];
                  piVar20[1] = iVar11;
                  if (iVar11 != 0) {
                    *(int **)(iVar11 + 8) = piVar20;
                  }
                  *(char *)(piVar20 + 3) = (char)piVar22[3];
                  piVar10 = piVar20;
                  if (piVar22 == piVar12) goto joined_r0x0c7e3682;
                }
                if ((cVar28 != '\0') && (piVar12 != (int *)0x0)) goto LAB_0c7e3688;
              }
              else {
                puVar9[1] = piVar21;
                piVar7 = *(int **)piVar20[2];
                cVar28 = (char)piVar20[3];
                if (piVar20 != piVar22) goto LAB_0c7e34b0;
joined_r0x0c7e3682:
                piVar12 = piVar10;
                if (cVar28 != '\0') {
LAB_0c7e3688:
                  if (piVar21 == (int *)0x0) {
LAB_0c7e372e:
                    piVar10 = (int *)piVar7[2];
                    cVar28 = (char)piVar7[3];
                    if (piVar7 == (int *)*piVar10) goto LAB_0c7e37b2;
                    while( true ) {
                      if (cVar28 == '\0') {
                        *(undefined1 *)(piVar7 + 3) = 1;
                        *(undefined1 *)(piVar10 + 3) = 0;
                        iVar15 = piVar7[2];
                        piVar10 = *(int **)(iVar15 + 4);
                        iVar11 = *piVar10;
                        *(int *)(iVar15 + 4) = iVar11;
                        if (iVar11 != 0) {
                          *(int *)(iVar11 + 8) = iVar15;
                        }
                        piVar20 = *(int **)(iVar15 + 8);
                        piVar10[2] = (int)piVar20;
                        iVar11 = *piVar20;
                        if (iVar15 == iVar11) {
                          *piVar20 = (int)piVar10;
                        }
                        if (iVar15 != iVar11) {
                          piVar20[1] = (int)piVar10;
                        }
                        *piVar10 = iVar15;
                        *(int **)(iVar15 + 8) = piVar10;
                        if ((int *)*piVar7 == piVar12) {
                          piVar12 = piVar7;
                        }
                        piVar7 = (int *)((int *)*piVar7)[1];
                      }
                      iVar11 = *piVar7;
                      if ((iVar11 != 0) && (*(char *)(iVar11 + 0xc) == '\0')) break;
                      iVar15 = piVar7[1];
                      if ((iVar15 != 0) && (*(char *)(iVar15 + 0xc) == '\0')) {
LAB_0c7e3992:
                        if (*(char *)(iVar15 + 0xc) != '\0') goto LAB_0c7e393e;
                        goto LAB_0c7e3962;
                      }
                      piVar10 = (int *)piVar7[2];
                      *(undefined1 *)(piVar7 + 3) = 0;
                      if ((piVar10 == piVar12) || ((char)piVar10[3] == '\0')) {
LAB_0c7e3816:
                        *(undefined1 *)(piVar10 + 3) = 1;
                        goto LAB_0c7e34e2;
                      }
                      while( true ) {
                        piVar7 = *(int **)piVar10[2];
                        if (piVar10 != piVar7) goto LAB_0c7e372e;
                        piVar7 = (int *)((undefined4 *)piVar10[2])[1];
                        piVar10 = (int *)piVar7[2];
                        cVar28 = (char)piVar7[3];
                        if (piVar7 != (int *)*piVar10) break;
LAB_0c7e37b2:
                        if (cVar28 == '\0') {
                          *(undefined1 *)(piVar7 + 3) = 1;
                          *(undefined1 *)(piVar10 + 3) = 0;
                          piVar10 = (int *)piVar7[2];
                          iVar15 = *piVar10;
                          iVar11 = *(int *)(iVar15 + 4);
                          *piVar10 = iVar11;
                          if (iVar11 != 0) {
                            *(int **)(iVar11 + 8) = piVar10;
                          }
                          piVar21 = (int *)piVar10[2];
                          *(int **)(iVar15 + 8) = piVar21;
                          piVar20 = (int *)*piVar21;
                          if (piVar10 == piVar20) {
                            *piVar21 = iVar15;
                          }
                          if (piVar10 != piVar20) {
                            piVar21[1] = iVar15;
                          }
                          *(int **)(iVar15 + 4) = piVar10;
                          piVar10[2] = iVar15;
                          if (piVar12 == (int *)piVar7[1]) {
                            piVar12 = piVar7;
                          }
                          piVar7 = *(int **)piVar7[1];
                        }
                        iVar11 = *piVar7;
                        if ((iVar11 != 0) && (*(char *)(iVar11 + 0xc) == '\0')) {
LAB_0c7e39c8:
                          *(undefined1 *)(piVar7 + 3) = *(undefined1 *)(piVar7[2] + 0xc);
                          *(undefined1 *)(piVar7[2] + 0xc) = 1;
                          *(undefined1 *)(*piVar7 + 0xc) = 1;
                          piVar7 = (int *)piVar7[2];
                          iVar15 = *piVar7;
                          iVar11 = *(int *)(iVar15 + 4);
                          *piVar7 = iVar11;
                          if (iVar11 != 0) {
                            *(int **)(iVar11 + 8) = piVar7;
                          }
                          piVar10 = (int *)piVar7[2];
                          *(int **)(iVar15 + 8) = piVar10;
                          piVar20 = (int *)*piVar10;
                          if (piVar7 == piVar20) {
                            *piVar10 = iVar15;
                          }
                          if (piVar7 != piVar20) {
                            piVar10[1] = iVar15;
                          }
                          *(int **)(iVar15 + 4) = piVar7;
                          piVar7[2] = iVar15;
                          goto LAB_0c7e34e2;
                        }
                        iVar15 = piVar7[1];
                        if ((iVar15 != 0) && (*(char *)(iVar15 + 0xc) == '\0')) {
                          if ((iVar11 == 0) || (*(char *)(iVar11 + 0xc) != '\0')) {
                            *(undefined1 *)(iVar15 + 0xc) = 1;
                            piVar10 = (int *)piVar7[1];
                            *(undefined1 *)(piVar7 + 3) = 0;
                            iVar11 = *piVar10;
                            piVar7[1] = iVar11;
                            if (iVar11 != 0) {
                              *(int **)(iVar11 + 8) = piVar7;
                            }
                            puVar9 = (undefined4 *)piVar7[2];
                            piVar10[2] = (int)puVar9;
                            piVar20 = (int *)*puVar9;
                            if (piVar7 == piVar20) {
                              *puVar9 = piVar10;
                            }
                            if (piVar7 != piVar20) {
                              puVar9[1] = piVar10;
                            }
                            *piVar10 = (int)piVar7;
                            piVar7[2] = (int)piVar10;
                            piVar7 = piVar10;
                          }
                          goto LAB_0c7e39c8;
                        }
                        piVar10 = (int *)piVar7[2];
                        *(undefined1 *)(piVar7 + 3) = 0;
                        if (((char)piVar10[3] == '\0') || (piVar10 == piVar12)) goto LAB_0c7e3816;
                      }
                    }
                    iVar15 = piVar7[1];
                    if (iVar15 != 0) goto LAB_0c7e3992;
LAB_0c7e393e:
                    *(undefined1 *)(iVar11 + 0xc) = 1;
                    piVar10 = (int *)*piVar7;
                    *(undefined1 *)(piVar7 + 3) = 0;
                    iVar11 = piVar10[1];
                    *piVar7 = iVar11;
                    if (iVar11 != 0) {
                      *(int **)(iVar11 + 8) = piVar7;
                    }
                    puVar9 = (undefined4 *)piVar7[2];
                    piVar10[2] = (int)puVar9;
                    piVar20 = (int *)*puVar9;
                    if (piVar7 == piVar20) {
                      *puVar9 = piVar10;
                    }
                    if (piVar7 != piVar20) {
                      puVar9[1] = piVar10;
                    }
                    piVar10[1] = (int)piVar7;
                    piVar7[2] = (int)piVar10;
                    piVar7 = piVar10;
LAB_0c7e3962:
                    *(undefined1 *)(piVar7 + 3) = *(undefined1 *)(piVar7[2] + 0xc);
                    *(undefined1 *)(piVar7[2] + 0xc) = 1;
                    *(undefined1 *)(piVar7[1] + 0xc) = 1;
                    iVar15 = piVar7[2];
                    piVar7 = *(int **)(iVar15 + 4);
                    iVar11 = *piVar7;
                    *(int *)(iVar15 + 4) = iVar11;
                    if (iVar11 != 0) {
                      *(int *)(iVar11 + 8) = iVar15;
                    }
                    piVar10 = *(int **)(iVar15 + 8);
                    piVar7[2] = (int)piVar10;
                    iVar11 = *piVar10;
                    if (iVar15 == iVar11) {
                      *piVar10 = (int)piVar7;
                    }
                    if (iVar15 != iVar11) {
                      piVar10[1] = (int)piVar7;
                    }
                    *piVar7 = iVar15;
                    *(int **)(iVar15 + 8) = piVar7;
                  }
                  else {
                    *(undefined1 *)(piVar21 + 3) = 1;
                  }
                }
              }
LAB_0c7e34e2:
              piVar22 = (int *)func_0x0c688864(piVar22,0x18);
            }
          }
          piVar7 = (int *)piVar5[0x53];
          piVar10 = piVar5 + 0x54;
          if (piVar10 == piVar7) {
            return piVar22;
          }
          while( true ) {
            if ((int)((uint)*(byte *)(piVar7 + 4) << 0x1f) < 0) {
              puVar27 = (undefined1 *)piVar7[5];
              iVar11 = piVar7[6];
              if (puVar27 < (undefined1 *)0xb) {
                auStack_40[0] = (char)((int)puVar27 << 1);
                piVar22 = (int *)(auStack_40 + 1);
              }
              else {
                if ((undefined1 *)0xffffffef < puVar27) {
                  uVar30 = func_0x0c12bcb8();
                  uVar23 = (uint)((ulonglong)uVar30 >> 0x20);
                  piVar5 = *(int **)((int)uVar30 + 0x144);
                  if (piVar5 != (int *)0x0) {
                    piVar22 = (int *)((int)uVar30 + 0x144);
                    piVar7 = piVar22;
                    do {
                      if ((uint)piVar5[4] < uVar23) {
                        piVar10 = (int *)piVar5[1];
                      }
                      else {
                        piVar10 = (int *)*piVar5;
                        piVar7 = piVar5;
                      }
                      piVar5 = piVar10;
                    } while (piVar10 != (int *)0x0);
                    piVar5 = (int *)0x0;
                    if ((piVar22 != piVar7) && ((uint)piVar7[4] <= uVar23)) {
                      piVar5 = (int *)piVar7[5];
                    }
                  }
                  return piVar5;
                }
                piVar22 = (int *)func_0x0c689664((uint)(puVar27 + 0x10) & 0xfffffff0);
                auStack_40 = (undefined1  [4])((uint)(puVar27 + 0x10) & 0xfffffff0 | 1);
                puStack_3c = puVar27;
                piStack_38 = piVar22;
              }
              piVar22 = (int *)func_0x0c4c7d80(piVar22,iVar11,puVar27 + 1);
            }
            else {
              piVar22 = (int *)piVar7[4];
              puStack_3c = (undefined1 *)piVar7[5];
              piStack_38 = (int *)piVar7[6];
              auStack_40 = (undefined1  [4])piVar22;
            }
            piVar20 = piStack_38;
            puVar27 = puStack_3c;
            iStack_34 = piVar7[7];
            uVar23 = (uint)auStack_40 & 1;
            if (iVar3 == iStack_34) break;
            if (((uint)auStack_40 & 1) != 0) {
              piVar22 = (int *)func_0x0c688864(piStack_38,(uint)auStack_40 & 0xfffffffe);
            }
            piVar20 = (int *)piVar7[1];
            if ((int *)piVar7[1] == (int *)0x0) {
              do {
                piVar20 = (int *)piVar7[2];
                bVar29 = piVar7 == (int *)*piVar20;
                piVar7 = piVar20;
                if (bVar29) break;
                piVar7 = (int *)piVar20[2];
              } while (piVar20 != (int *)*piVar7);
            }
            else {
              do {
                piVar7 = piVar20;
                piVar20 = (int *)*piVar7;
              } while (piVar20 != (int *)0x0);
            }
            if (piVar10 == piVar7) {
              return piVar22;
            }
          }
          piVar7 = (int *)piVar5[0x54];
          if (piVar7 == (int *)0x0) goto joined_r0x0c7e3696;
          bVar29 = ((uint)auStack_40 & 1) != 0;
          puVar26 = auStack_40;
          if (bVar29) {
            puVar26 = puStack_3c;
          }
          puVar17 = (undefined1 *)((uint)auStack_40 >> 1 & 0x7f);
          piVar22 = (int *)(auStack_40 + 1);
          piVar21 = piVar7;
          piVar12 = piVar10;
          if (bVar29) {
            puVar17 = puVar26;
            piVar22 = piStack_38;
          }
          do {
            while( true ) {
              piVar25 = piVar21;
              if ((int)((uint)*(byte *)(piVar25 + 4) << 0x1f) < 0) {
                puVar26 = (undefined1 *)piVar25[5];
                iVar3 = piVar25[6];
              }
              else {
                puVar26 = (undefined1 *)(uint)(*(byte *)(piVar25 + 4) >> 1);
                iVar3 = (int)piVar25 + 0x11;
              }
              puVar18 = puVar17;
              if (puVar26 <= puVar17) {
                puVar18 = puVar26;
              }
              iVar3 = func_0x0c130b48(iVar3,piVar22,puVar18);
              if (iVar3 == 0) break;
              if (iVar3 < 0) goto LAB_0c7e3674;
LAB_0c7e3554:
              piVar21 = (int *)*piVar25;
              piVar12 = piVar25;
              if (piVar21 == (int *)0x0) goto LAB_0c7e355c;
            }
            if (puVar17 <= puVar26) goto LAB_0c7e3554;
LAB_0c7e3674:
            piVar21 = (int *)piVar25[1];
          } while (piVar21 != (int *)0x0);
LAB_0c7e355c:
          piVar22 = piVar20;
          if (piVar10 == piVar12) goto joined_r0x0c7e3696;
          if ((*(byte *)(piVar12 + 4) & 1) == 0) {
            puVar26 = (undefined1 *)(uint)(*(byte *)(piVar12 + 4) >> 1);
            iVar3 = (int)piVar12 + 0x11;
          }
          else {
            puVar26 = (undefined1 *)piVar12[5];
            iVar3 = piVar12[6];
          }
          if (uVar23 == 0) {
            puVar27 = puVar17;
            piVar20 = (int *)(auStack_40 + 1);
          }
          puVar17 = puVar27;
          if (puVar26 <= puVar27) {
            puVar17 = puVar26;
          }
          piVar22 = (int *)func_0x0c130b48(piVar20,iVar3,puVar17);
          if (piVar22 == (int *)0x0) {
            if (puVar27 < puVar26) goto joined_r0x0c7e3696;
          }
          else if ((int)piVar22 < 0) goto joined_r0x0c7e3696;
          piVar22 = piVar12;
          piVar10 = (int *)piVar12[1];
          if ((int *)piVar12[1] == (int *)0x0) {
            do {
              piVar20 = (int *)piVar22[2];
              bVar29 = piVar22 != (int *)*piVar20;
              piVar22 = piVar20;
            } while (bVar29);
          }
          else {
            do {
              piVar20 = piVar10;
              piVar10 = (int *)*piVar20;
            } while ((int *)*piVar20 != (int *)0x0);
          }
          if ((int *)piVar5[0x53] == piVar12) {
            piVar5[0x53] = (int)piVar20;
          }
          piVar5[0x55] = piVar5[0x55] + -1;
          piVar22 = (int *)*piVar12;
          piVar5 = piVar12;
          if (piVar22 == (int *)0x0) {
LAB_0c7e35ee:
            piVar22 = (int *)piVar5[1];
            if (piVar22 != (int *)0x0) goto LAB_0c7e35f2;
          }
          else {
            piVar10 = (int *)piVar12[1];
            if ((int *)piVar12[1] != (int *)0x0) {
              do {
                piVar22 = (int *)*piVar10;
                piVar5 = piVar10;
                piVar10 = piVar22;
              } while (piVar22 != (int *)0x0);
              goto LAB_0c7e35ee;
            }
LAB_0c7e35f2:
            piVar22[2] = piVar5[2];
          }
          puVar9 = (undefined4 *)piVar5[2];
          piStack_44 = piVar7;
          if ((int *)*puVar9 == piVar5) {
            *puVar9 = piVar22;
            if (piVar7 == piVar5) {
              cVar28 = (char)piVar7[3];
              piStack_44 = piVar22;
              if (piVar12 != piVar7) goto LAB_0c7e3610;
            }
            else {
              piVar21 = *(int **)(piVar5[2] + 4);
              cVar28 = (char)piVar5[3];
              if (piVar12 == piVar5) goto joined_r0x0c7e36a0;
LAB_0c7e3610:
              puVar9 = (undefined4 *)piVar12[2];
              piVar5[2] = (int)puVar9;
              piVar7 = (int *)*puVar9;
              if (piVar7 == piVar12) {
                *puVar9 = piVar5;
              }
              if (piVar7 != piVar12) {
                puVar9[1] = piVar5;
              }
              iVar3 = *piVar12;
              *piVar5 = iVar3;
              *(int **)(iVar3 + 8) = piVar5;
              iVar3 = piVar12[1];
              piVar5[1] = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar5;
              }
              *(char *)(piVar5 + 3) = (char)piVar12[3];
              piVar7 = piVar5;
              if (piVar12 == piStack_44) goto joined_r0x0c7e36a0;
            }
            if ((cVar28 != '\0') && (piStack_44 != (int *)0x0)) goto LAB_0c7e36a4;
          }
          else {
            puVar9[1] = piVar22;
            piVar21 = *(int **)piVar5[2];
            cVar28 = (char)piVar5[3];
            if (piVar12 != piVar5) goto LAB_0c7e3610;
joined_r0x0c7e36a0:
            piStack_44 = piVar7;
            if (cVar28 != '\0') {
LAB_0c7e36a4:
              if (piVar22 == (int *)0x0) {
LAB_0c7e3834:
                puVar9 = (undefined4 *)piVar21[2];
                cVar28 = (char)piVar21[3];
                if (piVar21 == (int *)*puVar9) goto LAB_0c7e38ba;
                while( true ) {
                  if (cVar28 == '\0') {
                    *(undefined1 *)(piVar21 + 3) = 1;
                    *(undefined1 *)(puVar9 + 3) = 0;
                    iVar11 = piVar21[2];
                    piVar5 = *(int **)(iVar11 + 4);
                    iVar3 = *piVar5;
                    *(int *)(iVar11 + 4) = iVar3;
                    if (iVar3 != 0) {
                      *(int *)(iVar3 + 8) = iVar11;
                    }
                    piVar7 = *(int **)(iVar11 + 8);
                    piVar5[2] = (int)piVar7;
                    iVar3 = *piVar7;
                    if (iVar11 == iVar3) {
                      *piVar7 = (int)piVar5;
                    }
                    if (iVar11 != iVar3) {
                      piVar7[1] = (int)piVar5;
                    }
                    *piVar5 = iVar11;
                    *(int **)(iVar11 + 8) = piVar5;
                    if ((int *)*piVar21 == piStack_44) {
                      piStack_44 = piVar21;
                    }
                    piVar21 = (int *)((int *)*piVar21)[1];
                  }
                  iVar3 = *piVar21;
                  if ((iVar3 != 0) && (*(char *)(iVar3 + 0xc) == '\0')) break;
                  iVar11 = piVar21[1];
                  if ((iVar11 != 0) && (*(char *)(iVar11 + 0xc) == '\0')) {
LAB_0c7e3a5e:
                    if (*(char *)(iVar11 + 0xc) != '\0') goto LAB_0c7e3a0a;
                    goto LAB_0c7e3a2e;
                  }
                  piVar5 = (int *)piVar21[2];
                  *(undefined1 *)(piVar21 + 3) = 0;
                  if ((piVar5 == piStack_44) || ((char)piVar5[3] == '\0')) {
LAB_0c7e3920:
                    *(undefined1 *)(piVar5 + 3) = 1;
                    goto LAB_0c7e3648;
                  }
                  while( true ) {
                    piVar21 = *(int **)piVar5[2];
                    if (piVar5 != piVar21) goto LAB_0c7e3834;
                    piVar21 = (int *)((undefined4 *)piVar5[2])[1];
                    puVar9 = (undefined4 *)piVar21[2];
                    cVar28 = (char)piVar21[3];
                    if (piVar21 != (int *)*puVar9) break;
LAB_0c7e38ba:
                    if (cVar28 == '\0') {
                      *(undefined1 *)(piVar21 + 3) = 1;
                      *(undefined1 *)(puVar9 + 3) = 0;
                      piVar5 = (int *)piVar21[2];
                      iVar11 = *piVar5;
                      iVar3 = *(int *)(iVar11 + 4);
                      *piVar5 = iVar3;
                      if (iVar3 != 0) {
                        *(int **)(iVar3 + 8) = piVar5;
                      }
                      piVar7 = (int *)piVar5[2];
                      *(int **)(iVar11 + 8) = piVar7;
                      piVar22 = (int *)*piVar7;
                      if (piVar5 == piVar22) {
                        *piVar7 = iVar11;
                      }
                      if (piVar5 != piVar22) {
                        piVar7[1] = iVar11;
                      }
                      *(int **)(iVar11 + 4) = piVar5;
                      piVar5[2] = iVar11;
                      if (piStack_44 == (int *)piVar21[1]) {
                        piStack_44 = piVar21;
                      }
                      piVar21 = *(int **)piVar21[1];
                    }
                    iVar3 = *piVar21;
                    if ((iVar3 != 0) && (*(char *)(iVar3 + 0xc) == '\0')) {
LAB_0c7e3a94:
                      *(undefined1 *)(piVar21 + 3) = *(undefined1 *)(piVar21[2] + 0xc);
                      *(undefined1 *)(piVar21[2] + 0xc) = 1;
                      *(undefined1 *)(*piVar21 + 0xc) = 1;
                      piVar5 = (int *)piVar21[2];
                      iVar11 = *piVar5;
                      iVar3 = *(int *)(iVar11 + 4);
                      *piVar5 = iVar3;
                      if (iVar3 != 0) {
                        *(int **)(iVar3 + 8) = piVar5;
                      }
                      piVar7 = (int *)piVar5[2];
                      *(int **)(iVar11 + 8) = piVar7;
                      piVar22 = (int *)*piVar7;
                      if (piVar5 == piVar22) {
                        *piVar7 = iVar11;
                      }
                      if (piVar5 != piVar22) {
                        piVar7[1] = iVar11;
                      }
                      *(int **)(iVar11 + 4) = piVar5;
                      piVar5[2] = iVar11;
                      goto LAB_0c7e3648;
                    }
                    iVar11 = piVar21[1];
                    if ((iVar11 != 0) && (*(char *)(iVar11 + 0xc) == '\0')) {
                      if ((iVar3 == 0) || (*(char *)(iVar3 + 0xc) != '\0')) {
                        *(undefined1 *)(iVar11 + 0xc) = 1;
                        piVar5 = (int *)piVar21[1];
                        *(undefined1 *)(piVar21 + 3) = 0;
                        iVar3 = *piVar5;
                        piVar21[1] = iVar3;
                        if (iVar3 != 0) {
                          *(int **)(iVar3 + 8) = piVar21;
                        }
                        puVar9 = (undefined4 *)piVar21[2];
                        piVar5[2] = (int)puVar9;
                        piVar7 = (int *)*puVar9;
                        if (piVar21 == piVar7) {
                          *puVar9 = piVar5;
                        }
                        if (piVar21 != piVar7) {
                          puVar9[1] = piVar5;
                        }
                        *piVar5 = (int)piVar21;
                        piVar21[2] = (int)piVar5;
                        piVar21 = piVar5;
                      }
                      goto LAB_0c7e3a94;
                    }
                    piVar5 = (int *)piVar21[2];
                    *(undefined1 *)(piVar21 + 3) = 0;
                    if (((char)piVar5[3] == '\0') || (piVar5 == piStack_44)) goto LAB_0c7e3920;
                  }
                }
                iVar11 = piVar21[1];
                if (iVar11 != 0) goto LAB_0c7e3a5e;
LAB_0c7e3a0a:
                *(undefined1 *)(iVar3 + 0xc) = 1;
                piVar5 = (int *)*piVar21;
                *(undefined1 *)(piVar21 + 3) = 0;
                iVar3 = piVar5[1];
                *piVar21 = iVar3;
                if (iVar3 != 0) {
                  *(int **)(iVar3 + 8) = piVar21;
                }
                puVar9 = (undefined4 *)piVar21[2];
                piVar5[2] = (int)puVar9;
                piVar7 = (int *)*puVar9;
                if (piVar21 == piVar7) {
                  *puVar9 = piVar5;
                }
                if (piVar21 != piVar7) {
                  puVar9[1] = piVar5;
                }
                piVar5[1] = (int)piVar21;
                piVar21[2] = (int)piVar5;
                piVar21 = piVar5;
LAB_0c7e3a2e:
                *(undefined1 *)(piVar21 + 3) = *(undefined1 *)(piVar21[2] + 0xc);
                *(undefined1 *)(piVar21[2] + 0xc) = 1;
                *(undefined1 *)(piVar21[1] + 0xc) = 1;
                iVar11 = piVar21[2];
                piVar5 = *(int **)(iVar11 + 4);
                iVar3 = *piVar5;
                *(int *)(iVar11 + 4) = iVar3;
                if (iVar3 != 0) {
                  *(int *)(iVar3 + 8) = iVar11;
                }
                piVar7 = *(int **)(iVar11 + 8);
                piVar5[2] = (int)piVar7;
                iVar3 = *piVar7;
                if (iVar11 == iVar3) {
                  *piVar7 = (int)piVar5;
                }
                if (iVar11 != iVar3) {
                  piVar7[1] = (int)piVar5;
                }
                *piVar5 = iVar11;
                *(int **)(iVar11 + 8) = piVar5;
              }
              else {
                *(undefined1 *)(piVar22 + 3) = 1;
              }
            }
          }
LAB_0c7e3648:
          if ((int)((uint)(byte)piVar12[4] << 0x1f) < 0) {
            func_0x0c688864(piVar12[6],piVar12[4] & 0xfffffffe);
          }
          piVar22 = (int *)func_0x0c688864(piVar12,0x20);
joined_r0x0c7e3696:
          if (uVar23 == 0) {
            return piVar22;
          }
          piVar5 = (int *)func_0x0c688864(piStack_38,(uint)auStack_40 & 0xfffffffe);
          return piVar5;
        }
        uVar16 = uVar14 + 0x10 & 0xfffffff0;
        *(int **)(unaff_r7 + 0xc) = piVar7;
        *(uint *)(unaff_r7 + 0x10) = uVar13;
        *(uint *)(unaff_r7 + 0x14) = uVar16;
        iVar11 = func_0x0c689664(uVar16);
        piVar5 = *(int **)(unaff_r7 + 0xc);
        uVar13 = *(uint *)(unaff_r7 + 0x10);
        uVar16 = *(uint *)(unaff_r7 + 0x14);
        piVar7[6] = iVar11;
        *puVar24 = uVar16 | 1;
        piVar7[5] = uVar14;
      }
      *(int **)(unaff_r7 + 0x14) = piVar5;
      func_0x0c4c7d80(iVar11,uVar13,uVar14 + 1);
      piVar5 = *(int **)(unaff_r7 + 0x14);
    }
    else {
      uVar13 = unaff_r9[1];
      uVar14 = unaff_r9[2];
      *puVar24 = *unaff_r9;
      piVar7[5] = uVar13;
      piVar7[6] = uVar14;
    }
    piVar7[7] = 0;
  }
  piVar5[2] = (int)unaff_r4;
  *piVar5 = 0;
  piVar5[1] = 0;
  *unaff_r10 = (int)piVar5;
  piVar7 = piVar5;
  if (**(int **)(iVar3 + 0x14c) != 0) {
    *(int *)(iVar3 + 0x14c) = **(int **)(iVar3 + 0x14c);
    piVar7 = (int *)*unaff_r10;
  }
  piVar22 = *(int **)(iVar3 + 0x150);
  bVar29 = piVar22 == piVar7;
  if (bVar29) {
    piVar5 = (int *)0x1;
  }
  uVar19 = SUB41(piVar5,0);
  if (!bVar29) {
    uVar19 = 0;
  }
  *(undefined1 *)(piVar7 + 3) = uVar19;
  if (!bVar29) {
    do {
      piVar5 = (int *)piVar7[2];
      if ((char)piVar5[3] != '\0') break;
      piVar20 = (int *)piVar5[2];
      piVar10 = (int *)*piVar20;
      if (piVar5 == piVar10) {
        piVar10 = (int *)piVar20[1];
        if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
          if ((int *)*piVar5 != piVar7) {
            piVar7 = (int *)piVar5[1];
            iVar11 = *piVar7;
            piVar5[1] = iVar11;
            if (iVar11 != 0) {
              *(int **)(iVar11 + 8) = piVar5;
              piVar20 = (int *)piVar5[2];
            }
            piVar7[2] = (int)piVar20;
            piVar22 = (int *)*piVar20;
            if (piVar5 == piVar22) {
              *piVar20 = (int)piVar7;
            }
            if (piVar5 != piVar22) {
              piVar20[1] = (int)piVar7;
            }
            *piVar7 = (int)piVar5;
            piVar5[2] = (int)piVar7;
            piVar20 = (int *)piVar7[2];
            piVar5 = piVar7;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          iVar15 = *piVar20;
          *(undefined1 *)(piVar20 + 3) = 0;
          iVar11 = *(int *)(iVar15 + 4);
          *piVar20 = iVar11;
          if (iVar11 != 0) {
            *(int **)(iVar11 + 8) = piVar20;
          }
          piVar5 = (int *)piVar20[2];
          *(int **)(iVar15 + 8) = piVar5;
          piVar7 = (int *)*piVar5;
          if (piVar7 == piVar20) {
            *piVar5 = iVar15;
          }
          if (piVar7 != piVar20) {
            piVar5[1] = iVar15;
          }
          *(int **)(iVar15 + 4) = piVar20;
          piVar20[2] = iVar15;
          break;
        }
      }
      else if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
        if ((int *)*piVar5 == piVar7) {
          iVar11 = piVar7[1];
          *piVar5 = iVar11;
          if (iVar11 != 0) {
            *(int **)(iVar11 + 8) = piVar5;
            piVar20 = (int *)piVar5[2];
          }
          piVar7[2] = (int)piVar20;
          piVar22 = (int *)*piVar20;
          if (piVar5 == piVar22) {
            *piVar20 = (int)piVar7;
          }
          if (piVar5 != piVar22) {
            piVar20[1] = (int)piVar7;
          }
          piVar7[1] = (int)piVar5;
          piVar5[2] = (int)piVar7;
          piVar20 = (int *)piVar7[2];
          piVar5 = piVar7;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        piVar5 = (int *)piVar20[1];
        *(undefined1 *)(piVar20 + 3) = 0;
        iVar11 = *piVar5;
        piVar20[1] = iVar11;
        if (iVar11 != 0) {
          *(int **)(iVar11 + 8) = piVar20;
        }
        puVar9 = (undefined4 *)piVar20[2];
        piVar5[2] = (int)puVar9;
        piVar7 = (int *)*puVar9;
        if (piVar7 == piVar20) {
          *puVar9 = piVar5;
        }
        if (piVar7 != piVar20) {
          puVar9[1] = piVar5;
        }
        *piVar5 = (int)piVar20;
        piVar20[2] = (int)piVar5;
        break;
      }
      *(undefined1 *)(piVar5 + 3) = 1;
      *(bool *)(piVar20 + 3) = piVar22 == piVar20;
      *(undefined1 *)(piVar10 + 3) = 1;
      piVar7 = piVar20;
    } while (piVar22 != piVar20);
  }
  *(int *)(iVar3 + 0x154) = *(int *)(iVar3 + 0x154) + 1;
LAB_0c7e308a:
  puVar24[3] = uVar23;
  bVar1 = *(byte *)(uVar23 + 0x48);
  bVar2 = (byte)*unaff_r9;
  if ((bVar1 & 1) == 0) {
    uVar13 = (uint)(bVar1 >> 1);
    if ((int)((uint)bVar2 << 0x1f) < 0) goto LAB_0c7e3140;
    if (uVar13 != bVar2 >> 1) goto LAB_0c7e30a8;
    pbVar4 = (byte *)((int)unaff_r9 + 1);
LAB_0c7e3120:
    if (uVar13 != 0) {
      pbVar6 = (byte *)(uVar23 + 0x48);
      pbVar4 = pbVar4 + -1;
      do {
        pbVar6 = pbVar6 + 1;
        pbVar4 = pbVar4 + 1;
        if (*pbVar6 != *pbVar4) goto LAB_0c7e30a8;
      } while (uVar23 + (uVar13 - (int)pbVar6) + 0x48 != 0);
    }
    goto LAB_0c7e30b0;
  }
  uVar13 = *(uint *)(uVar23 + 0x4c);
  if ((int)((uint)bVar2 << 0x1f) < 0) {
LAB_0c7e3140:
    if (unaff_r9[1] == uVar13) {
      pbVar4 = (byte *)unaff_r9[2];
      if ((bVar1 & 1) == 0) goto LAB_0c7e3120;
      uVar8 = *(undefined4 *)(uVar23 + 0x50);
      goto LAB_0c7e3154;
    }
  }
  else if (uVar13 == bVar2 >> 1) {
    uVar8 = *(undefined4 *)(uVar23 + 0x50);
    pbVar4 = (byte *)((int)unaff_r9 + 1);
LAB_0c7e3154:
    iVar3 = func_0x0c130b48(uVar8,pbVar4);
    if (iVar3 == 0) goto LAB_0c7e30b0;
  }
LAB_0c7e30a8:
  *(uint *)(uVar23 + 0x2c) = *(uint *)(uVar23 + 0x2c) | 0x1000;
LAB_0c7e30b0:
  func_0x0c15daf8(uVar23 + 0x48);
  piVar5 = (int *)func_0x0c85475c(1,0x2cc984cc,0x2cc984b8,0x100);
  return piVar5;
}


