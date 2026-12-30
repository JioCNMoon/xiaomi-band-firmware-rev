// FUN_0c7e2fea @ 0xc7e2fea  (thumb)

int * FUN_0c7e2fea(int param_1,uint *param_2,uint param_3)

{
  byte bVar1;
  int *piVar2;
  byte *pbVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  int iVar17;
  byte bVar18;
  byte *pbVar19;
  int *piVar20;
  byte *pbVar21;
  int *piVar22;
  uint uVar23;
  uint *puVar24;
  int *piVar25;
  undefined1 *puVar26;
  int *piVar27;
  undefined1 *puVar28;
  char cVar29;
  bool bVar30;
  undefined8 uVar31;
  int *piStack_84;
  undefined1 auStack_80 [4];
  undefined1 *puStack_7c;
  int *piStack_78;
  int iStack_74;
  int *piStack_6c;
  uint uStack_68;
  uint *puStack_64;
  undefined1 *puStack_60;
  int iStack_5c;
  uint *puStack_58;
  int *piStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  byte *pbStack_48;
  undefined1 auStack_40 [4];
  uint uStack_3c;
  int iStack_38;
  byte *pbStack_34;
  uint uStack_30;
  byte *pbStack_2c;
  
  piVar27 = (int *)(param_1 + 0x150);
  piVar2 = piVar27;
  if (*(int **)(param_1 + 0x150) != (int *)0x0) {
    pbStack_34 = (byte *)((int)param_2 + 1);
    pbStack_2c = (byte *)((byte)*param_2 & 1);
    uStack_30 = ((uint)(byte)*param_2 << 0x18) >> 0x19;
    piVar6 = *(int **)(param_1 + 0x150);
    uStack_3c = param_3;
    iStack_38 = param_1;
LAB_0c7e301e:
    do {
      piVar27 = piVar6;
      if ((int)((uint)*(byte *)(piVar27 + 4) << 0x1f) < 0) {
        uVar23 = piVar27[5];
        iVar8 = piVar27[6];
      }
      else {
        iVar8 = (int)piVar27 + 0x11;
        uVar23 = (uint)(*(byte *)(piVar27 + 4) >> 1);
      }
      pbVar10 = pbStack_34;
      uVar13 = uStack_30;
      if (pbStack_2c != (byte *)0x0) {
        pbVar10 = (byte *)param_2[2];
        uVar13 = param_2[1];
      }
      uVar12 = uVar23;
      if (uVar13 <= uVar23) {
        uVar12 = uVar13;
      }
      iVar8 = FUN_0c130b48(pbVar10,iVar8,uVar12);
      if (iVar8 == 0) {
        if (uVar23 <= uVar13) {
LAB_0c7e3052:
          if ((int)((uint)*(byte *)(piVar27 + 4) << 0x1f) < 0) {
            uVar23 = piVar27[5];
            iVar8 = piVar27[6];
          }
          else {
            uVar23 = (uint)(*(byte *)(piVar27 + 4) >> 1);
            iVar8 = (int)piVar27 + 0x11;
          }
          uVar12 = uVar13;
          if (uVar23 <= uVar13) {
            uVar12 = uVar23;
          }
          iVar8 = FUN_0c130b48(iVar8,pbVar10,uVar12);
          param_3 = uStack_3c;
          param_1 = iStack_38;
          if (iVar8 == 0) {
            if (uVar13 <= uVar23) {
LAB_0c7e307a:
              if (*piVar2 != 0) {
                puVar24 = (uint *)(*piVar2 + 0x10);
                goto LAB_0c7e308a;
              }
              break;
            }
          }
          else if (-1 < iVar8) goto LAB_0c7e307a;
          if ((int *)piVar27[1] == (int *)0x0) {
            piVar2 = piVar27 + 1;
            break;
          }
          piVar6 = (int *)piVar27[1];
          piVar2 = piVar27 + 1;
          goto LAB_0c7e301e;
        }
      }
      else if (-1 < iVar8) goto LAB_0c7e3052;
      piVar6 = (int *)*piVar27;
      param_3 = uStack_3c;
      param_1 = iStack_38;
      piVar2 = piVar27;
    } while ((int *)*piVar27 != (int *)0x0);
  }
  pbVar3 = (byte *)FUN_0c689664(0x20);
  puVar24 = (uint *)(pbVar3 + 0x10);
  pbVar10 = pbVar3;
  if (puVar24 != (uint *)0x0) {
    if ((int)((uint)(byte)*param_2 << 0x1f) < 0) {
      uVar13 = param_2[1];
      uVar23 = param_2[2];
      if (uVar13 < 0xb) {
        *(byte *)puVar24 = (byte)(uVar13 << 1);
        pbVar10 = pbVar3 + 0x11;
        pbStack_2c = pbVar3;
      }
      else {
        if (0xffffffef < uVar13) {
          uVar4 = 0xc7e331f;
          uVar31 = heapcheck();
          iVar8 = (int)((ulonglong)uVar31 >> 0x20);
          piVar6 = (int *)uVar31;
          *(short *)(iVar8 + 0x26) = (short)piVar27;
          if (iVar8 == 0) {
            return piVar6;
          }
          piVar22 = (int *)piVar6[0x51];
          uVar23 = *(uint *)(iVar8 + 4);
          piVar11 = piVar6 + 0x51;
          piVar7 = piVar11;
          piVar20 = piVar22;
          piStack_6c = piVar27;
          uStack_68 = param_3;
          puStack_64 = puVar24;
          puStack_60 = auStack_40;
          iStack_5c = param_1;
          puStack_58 = param_2;
          piStack_54 = piVar2;
          uStack_50 = uVar13;
          uStack_4c = uVar4;
          if (piVar22 == (int *)0x0) {
LAB_0c7e3364:
            piVar2 = (int *)FUN_0c85475c(3,0x2cc98504,0x2cc984f4,0x10b,piVar6[1],uVar23);
          }
          else {
            do {
              if ((uint)piVar20[4] < uVar23) {
                piVar2 = (int *)piVar20[1];
              }
              else {
                piVar2 = (int *)*piVar20;
                piVar7 = piVar20;
              }
              piVar20 = piVar2;
            } while (piVar2 != (int *)0x0);
            if ((piVar11 == piVar7) ||
               (piVar2 = piVar11, piVar27 = piVar22, uVar23 < (uint)piVar7[4])) goto LAB_0c7e3364;
            do {
              if ((uint)piVar27[4] < uVar23) {
                piVar7 = (int *)piVar27[1];
              }
              else {
                piVar7 = (int *)*piVar27;
                piVar2 = piVar27;
              }
              piVar27 = piVar7;
            } while (piVar7 != (int *)0x0);
            if ((piVar11 != piVar2) && ((uint)piVar2[4] <= uVar23)) {
              piVar27 = piVar2;
              piVar20 = (int *)piVar2[1];
              if ((int *)piVar2[1] == (int *)0x0) {
                do {
                  piVar11 = (int *)piVar27[2];
                  bVar30 = piVar27 != (int *)*piVar11;
                  piVar27 = piVar11;
                } while (bVar30);
              }
              else {
                do {
                  piVar11 = piVar20;
                  piVar20 = (int *)*piVar11;
                } while ((int *)*piVar11 != (int *)0x0);
              }
              if ((int *)piVar6[0x50] == piVar2) {
                piVar6[0x50] = (int)piVar11;
              }
              piVar6[0x52] = piVar6[0x52] + -1;
              piVar20 = (int *)*piVar2;
              piVar27 = piVar2;
              if (piVar20 == (int *)0x0) {
LAB_0c7e348e:
                piVar20 = (int *)piVar27[1];
                if (piVar20 != (int *)0x0) goto LAB_0c7e3492;
              }
              else {
                piVar11 = (int *)piVar2[1];
                if ((int *)piVar2[1] != (int *)0x0) {
                  do {
                    piVar20 = (int *)*piVar11;
                    piVar27 = piVar11;
                    piVar11 = piVar20;
                  } while (piVar20 != (int *)0x0);
                  goto LAB_0c7e348e;
                }
LAB_0c7e3492:
                piVar20[2] = piVar27[2];
              }
              puVar5 = (undefined4 *)piVar27[2];
              piVar11 = piVar22;
              if (piVar27 == (int *)*puVar5) {
                *puVar5 = piVar20;
                if (piVar22 == piVar27) {
                  cVar29 = (char)piVar22[3];
                  piVar11 = piVar20;
                  if (piVar22 != piVar2) goto LAB_0c7e34b0;
                }
                else {
                  piVar7 = *(int **)(piVar27[2] + 4);
                  cVar29 = (char)piVar27[3];
                  if (piVar27 == piVar2) goto joined_r0x0c7e3682;
LAB_0c7e34b0:
                  piVar25 = (int *)piVar2[2];
                  piVar27[2] = (int)piVar25;
                  piVar22 = (int *)*piVar25;
                  if (piVar22 == piVar2) {
                    *piVar25 = (int)piVar27;
                  }
                  if (piVar22 != piVar2) {
                    piVar25[1] = (int)piVar27;
                  }
                  iVar14 = *piVar2;
                  *piVar27 = iVar14;
                  *(int **)(iVar14 + 8) = piVar27;
                  iVar14 = piVar2[1];
                  piVar27[1] = iVar14;
                  if (iVar14 != 0) {
                    *(int **)(iVar14 + 8) = piVar27;
                  }
                  *(char *)(piVar27 + 3) = (char)piVar2[3];
                  piVar22 = piVar27;
                  if (piVar2 == piVar11) goto joined_r0x0c7e3682;
                }
                if ((cVar29 != '\0') && (piVar11 != (int *)0x0)) goto LAB_0c7e3688;
              }
              else {
                puVar5[1] = piVar20;
                piVar7 = *(int **)piVar27[2];
                cVar29 = (char)piVar27[3];
                if (piVar27 != piVar2) goto LAB_0c7e34b0;
joined_r0x0c7e3682:
                piVar11 = piVar22;
                if (cVar29 != '\0') {
LAB_0c7e3688:
                  if (piVar20 == (int *)0x0) {
LAB_0c7e372e:
                    piVar27 = (int *)piVar7[2];
                    cVar29 = (char)piVar7[3];
                    if (piVar7 == (int *)*piVar27) goto LAB_0c7e37b2;
                    while( true ) {
                      if (cVar29 == '\0') {
                        *(undefined1 *)(piVar7 + 3) = 1;
                        *(undefined1 *)(piVar27 + 3) = 0;
                        iVar17 = piVar7[2];
                        piVar27 = *(int **)(iVar17 + 4);
                        iVar14 = *piVar27;
                        *(int *)(iVar17 + 4) = iVar14;
                        if (iVar14 != 0) {
                          *(int *)(iVar14 + 8) = iVar17;
                        }
                        piVar20 = *(int **)(iVar17 + 8);
                        piVar27[2] = (int)piVar20;
                        iVar14 = *piVar20;
                        if (iVar17 == iVar14) {
                          *piVar20 = (int)piVar27;
                        }
                        if (iVar17 != iVar14) {
                          piVar20[1] = (int)piVar27;
                        }
                        *piVar27 = iVar17;
                        *(int **)(iVar17 + 8) = piVar27;
                        if ((int *)*piVar7 == piVar11) {
                          piVar11 = piVar7;
                        }
                        piVar7 = (int *)((int *)*piVar7)[1];
                      }
                      iVar14 = *piVar7;
                      if ((iVar14 != 0) && (*(char *)(iVar14 + 0xc) == '\0')) break;
                      iVar17 = piVar7[1];
                      if ((iVar17 != 0) && (*(char *)(iVar17 + 0xc) == '\0')) {
LAB_0c7e3992:
                        if (*(char *)(iVar17 + 0xc) != '\0') goto LAB_0c7e393e;
                        goto LAB_0c7e3962;
                      }
                      piVar27 = (int *)piVar7[2];
                      *(undefined1 *)(piVar7 + 3) = 0;
                      if ((piVar27 == piVar11) || ((char)piVar27[3] == '\0')) {
LAB_0c7e3816:
                        *(undefined1 *)(piVar27 + 3) = 1;
                        goto LAB_0c7e34e2;
                      }
                      while( true ) {
                        piVar7 = *(int **)piVar27[2];
                        if (piVar27 != piVar7) goto LAB_0c7e372e;
                        piVar7 = (int *)((undefined4 *)piVar27[2])[1];
                        piVar27 = (int *)piVar7[2];
                        cVar29 = (char)piVar7[3];
                        if (piVar7 != (int *)*piVar27) break;
LAB_0c7e37b2:
                        if (cVar29 == '\0') {
                          *(undefined1 *)(piVar7 + 3) = 1;
                          *(undefined1 *)(piVar27 + 3) = 0;
                          piVar27 = (int *)piVar7[2];
                          iVar17 = *piVar27;
                          iVar14 = *(int *)(iVar17 + 4);
                          *piVar27 = iVar14;
                          if (iVar14 != 0) {
                            *(int **)(iVar14 + 8) = piVar27;
                          }
                          piVar22 = (int *)piVar27[2];
                          *(int **)(iVar17 + 8) = piVar22;
                          piVar20 = (int *)*piVar22;
                          if (piVar27 == piVar20) {
                            *piVar22 = iVar17;
                          }
                          if (piVar27 != piVar20) {
                            piVar22[1] = iVar17;
                          }
                          *(int **)(iVar17 + 4) = piVar27;
                          piVar27[2] = iVar17;
                          if (piVar11 == (int *)piVar7[1]) {
                            piVar11 = piVar7;
                          }
                          piVar7 = *(int **)piVar7[1];
                        }
                        iVar14 = *piVar7;
                        if ((iVar14 != 0) && (*(char *)(iVar14 + 0xc) == '\0')) {
LAB_0c7e39c8:
                          *(undefined1 *)(piVar7 + 3) = *(undefined1 *)(piVar7[2] + 0xc);
                          *(undefined1 *)(piVar7[2] + 0xc) = 1;
                          *(undefined1 *)(*piVar7 + 0xc) = 1;
                          piVar27 = (int *)piVar7[2];
                          iVar17 = *piVar27;
                          iVar14 = *(int *)(iVar17 + 4);
                          *piVar27 = iVar14;
                          if (iVar14 != 0) {
                            *(int **)(iVar14 + 8) = piVar27;
                          }
                          piVar7 = (int *)piVar27[2];
                          *(int **)(iVar17 + 8) = piVar7;
                          piVar20 = (int *)*piVar7;
                          if (piVar27 == piVar20) {
                            *piVar7 = iVar17;
                          }
                          if (piVar27 != piVar20) {
                            piVar7[1] = iVar17;
                          }
                          *(int **)(iVar17 + 4) = piVar27;
                          piVar27[2] = iVar17;
                          goto LAB_0c7e34e2;
                        }
                        iVar17 = piVar7[1];
                        if ((iVar17 != 0) && (*(char *)(iVar17 + 0xc) == '\0')) {
                          if ((iVar14 == 0) || (*(char *)(iVar14 + 0xc) != '\0')) {
                            *(undefined1 *)(iVar17 + 0xc) = 1;
                            piVar27 = (int *)piVar7[1];
                            *(undefined1 *)(piVar7 + 3) = 0;
                            iVar14 = *piVar27;
                            piVar7[1] = iVar14;
                            if (iVar14 != 0) {
                              *(int **)(iVar14 + 8) = piVar7;
                            }
                            puVar5 = (undefined4 *)piVar7[2];
                            piVar27[2] = (int)puVar5;
                            piVar20 = (int *)*puVar5;
                            if (piVar7 == piVar20) {
                              *puVar5 = piVar27;
                            }
                            if (piVar7 != piVar20) {
                              puVar5[1] = piVar27;
                            }
                            *piVar27 = (int)piVar7;
                            piVar7[2] = (int)piVar27;
                            piVar7 = piVar27;
                          }
                          goto LAB_0c7e39c8;
                        }
                        piVar27 = (int *)piVar7[2];
                        *(undefined1 *)(piVar7 + 3) = 0;
                        if (((char)piVar27[3] == '\0') || (piVar27 == piVar11)) goto LAB_0c7e3816;
                      }
                    }
                    iVar17 = piVar7[1];
                    if (iVar17 != 0) goto LAB_0c7e3992;
LAB_0c7e393e:
                    *(undefined1 *)(iVar14 + 0xc) = 1;
                    piVar27 = (int *)*piVar7;
                    *(undefined1 *)(piVar7 + 3) = 0;
                    iVar14 = piVar27[1];
                    *piVar7 = iVar14;
                    if (iVar14 != 0) {
                      *(int **)(iVar14 + 8) = piVar7;
                    }
                    puVar5 = (undefined4 *)piVar7[2];
                    piVar27[2] = (int)puVar5;
                    piVar20 = (int *)*puVar5;
                    if (piVar7 == piVar20) {
                      *puVar5 = piVar27;
                    }
                    if (piVar7 != piVar20) {
                      puVar5[1] = piVar27;
                    }
                    piVar27[1] = (int)piVar7;
                    piVar7[2] = (int)piVar27;
                    piVar7 = piVar27;
LAB_0c7e3962:
                    *(undefined1 *)(piVar7 + 3) = *(undefined1 *)(piVar7[2] + 0xc);
                    *(undefined1 *)(piVar7[2] + 0xc) = 1;
                    *(undefined1 *)(piVar7[1] + 0xc) = 1;
                    iVar17 = piVar7[2];
                    piVar27 = *(int **)(iVar17 + 4);
                    iVar14 = *piVar27;
                    *(int *)(iVar17 + 4) = iVar14;
                    if (iVar14 != 0) {
                      *(int *)(iVar14 + 8) = iVar17;
                    }
                    piVar7 = *(int **)(iVar17 + 8);
                    piVar27[2] = (int)piVar7;
                    iVar14 = *piVar7;
                    if (iVar17 == iVar14) {
                      *piVar7 = (int)piVar27;
                    }
                    if (iVar17 != iVar14) {
                      piVar7[1] = (int)piVar27;
                    }
                    *piVar27 = iVar17;
                    *(int **)(iVar17 + 8) = piVar27;
                  }
                  else {
                    *(undefined1 *)(piVar20 + 3) = 1;
                  }
                }
              }
LAB_0c7e34e2:
              piVar2 = (int *)FUN_0c688864(piVar2,0x18);
            }
          }
          piVar27 = (int *)piVar6[0x53];
          piVar7 = piVar6 + 0x54;
          if (piVar7 == piVar27) {
            return piVar2;
          }
          while( true ) {
            if ((int)((uint)*(byte *)(piVar27 + 4) << 0x1f) < 0) {
              puVar28 = (undefined1 *)piVar27[5];
              iVar14 = piVar27[6];
              if (puVar28 < (undefined1 *)0xb) {
                auStack_80[0] = (char)((int)puVar28 << 1);
                piVar2 = (int *)(auStack_80 + 1);
              }
              else {
                if ((undefined1 *)0xffffffef < puVar28) {
                  uVar31 = heapcheck();
                  uVar23 = (uint)((ulonglong)uVar31 >> 0x20);
                  piVar2 = *(int **)((int)uVar31 + 0x144);
                  if (piVar2 != (int *)0x0) {
                    piVar6 = (int *)((int)uVar31 + 0x144);
                    piVar27 = piVar6;
                    do {
                      if ((uint)piVar2[4] < uVar23) {
                        piVar7 = (int *)piVar2[1];
                      }
                      else {
                        piVar7 = (int *)*piVar2;
                        piVar27 = piVar2;
                      }
                      piVar2 = piVar7;
                    } while (piVar7 != (int *)0x0);
                    piVar2 = (int *)0x0;
                    if ((piVar6 != piVar27) && ((uint)piVar27[4] <= uVar23)) {
                      piVar2 = (int *)piVar27[5];
                    }
                  }
                  return piVar2;
                }
                piVar2 = (int *)FUN_0c689664((uint)(puVar28 + 0x10) & 0xfffffff0);
                auStack_80 = (undefined1  [4])((uint)(puVar28 + 0x10) & 0xfffffff0 | 1);
                puStack_7c = puVar28;
                piStack_78 = piVar2;
              }
              piVar2 = (int *)func_0x0c4c7d80(piVar2,iVar14,puVar28 + 1);
            }
            else {
              piVar2 = (int *)piVar27[4];
              puStack_7c = (undefined1 *)piVar27[5];
              piStack_78 = (int *)piVar27[6];
              auStack_80 = (undefined1  [4])piVar2;
            }
            piVar20 = piStack_78;
            puVar28 = puStack_7c;
            iStack_74 = piVar27[7];
            uVar23 = (uint)auStack_80 & 1;
            if (iVar8 == iStack_74) break;
            if (((uint)auStack_80 & 1) != 0) {
              piVar2 = (int *)FUN_0c688864(piStack_78,(uint)auStack_80 & 0xfffffffe);
            }
            piVar20 = (int *)piVar27[1];
            if ((int *)piVar27[1] == (int *)0x0) {
              do {
                piVar20 = (int *)piVar27[2];
                bVar30 = piVar27 == (int *)*piVar20;
                piVar27 = piVar20;
                if (bVar30) break;
                piVar27 = (int *)piVar20[2];
              } while (piVar20 != (int *)*piVar27);
            }
            else {
              do {
                piVar27 = piVar20;
                piVar20 = (int *)*piVar27;
              } while (piVar20 != (int *)0x0);
            }
            if (piVar7 == piVar27) {
              return piVar2;
            }
          }
          piVar27 = (int *)piVar6[0x54];
          if (piVar27 == (int *)0x0) goto joined_r0x0c7e3696;
          bVar30 = ((uint)auStack_80 & 1) != 0;
          puVar26 = auStack_80;
          if (bVar30) {
            puVar26 = puStack_7c;
          }
          puVar15 = (undefined1 *)((uint)auStack_80 >> 1 & 0x7f);
          piVar2 = (int *)(auStack_80 + 1);
          piVar22 = piVar27;
          piVar11 = piVar7;
          if (bVar30) {
            puVar15 = puVar26;
            piVar2 = piStack_78;
          }
          do {
            while( true ) {
              piVar25 = piVar22;
              if ((int)((uint)*(byte *)(piVar25 + 4) << 0x1f) < 0) {
                puVar26 = (undefined1 *)piVar25[5];
                iVar8 = piVar25[6];
              }
              else {
                puVar26 = (undefined1 *)(uint)(*(byte *)(piVar25 + 4) >> 1);
                iVar8 = (int)piVar25 + 0x11;
              }
              puVar16 = puVar15;
              if (puVar26 <= puVar15) {
                puVar16 = puVar26;
              }
              iVar8 = FUN_0c130b48(iVar8,piVar2,puVar16);
              if (iVar8 == 0) break;
              if (iVar8 < 0) goto LAB_0c7e3674;
LAB_0c7e3554:
              piVar22 = (int *)*piVar25;
              piVar11 = piVar25;
              if (piVar22 == (int *)0x0) goto LAB_0c7e355c;
            }
            if (puVar15 <= puVar26) goto LAB_0c7e3554;
LAB_0c7e3674:
            piVar22 = (int *)piVar25[1];
          } while (piVar22 != (int *)0x0);
LAB_0c7e355c:
          piVar2 = piVar20;
          if (piVar7 == piVar11) goto joined_r0x0c7e3696;
          if ((*(byte *)(piVar11 + 4) & 1) == 0) {
            puVar26 = (undefined1 *)(uint)(*(byte *)(piVar11 + 4) >> 1);
            iVar8 = (int)piVar11 + 0x11;
          }
          else {
            puVar26 = (undefined1 *)piVar11[5];
            iVar8 = piVar11[6];
          }
          if (uVar23 == 0) {
            puVar28 = puVar15;
            piVar20 = (int *)(auStack_80 + 1);
          }
          puVar15 = puVar28;
          if (puVar26 <= puVar28) {
            puVar15 = puVar26;
          }
          piVar2 = (int *)FUN_0c130b48(piVar20,iVar8,puVar15);
          if (piVar2 == (int *)0x0) {
            if (puVar28 < puVar26) goto joined_r0x0c7e3696;
          }
          else if ((int)piVar2 < 0) goto joined_r0x0c7e3696;
          piVar2 = piVar11;
          piVar7 = (int *)piVar11[1];
          if ((int *)piVar11[1] == (int *)0x0) {
            do {
              piVar20 = (int *)piVar2[2];
              bVar30 = piVar2 != (int *)*piVar20;
              piVar2 = piVar20;
            } while (bVar30);
          }
          else {
            do {
              piVar20 = piVar7;
              piVar7 = (int *)*piVar20;
            } while ((int *)*piVar20 != (int *)0x0);
          }
          if ((int *)piVar6[0x53] == piVar11) {
            piVar6[0x53] = (int)piVar20;
          }
          piVar6[0x55] = piVar6[0x55] + -1;
          piVar6 = (int *)*piVar11;
          piVar2 = piVar11;
          if (piVar6 == (int *)0x0) {
LAB_0c7e35ee:
            piVar6 = (int *)piVar2[1];
            if (piVar6 != (int *)0x0) goto LAB_0c7e35f2;
          }
          else {
            piVar7 = (int *)piVar11[1];
            if ((int *)piVar11[1] != (int *)0x0) {
              do {
                piVar6 = (int *)*piVar7;
                piVar2 = piVar7;
                piVar7 = piVar6;
              } while (piVar6 != (int *)0x0);
              goto LAB_0c7e35ee;
            }
LAB_0c7e35f2:
            piVar6[2] = piVar2[2];
          }
          puVar5 = (undefined4 *)piVar2[2];
          piStack_84 = piVar27;
          if ((int *)*puVar5 == piVar2) {
            *puVar5 = piVar6;
            if (piVar27 == piVar2) {
              cVar29 = (char)piVar27[3];
              piStack_84 = piVar6;
              if (piVar11 != piVar27) goto LAB_0c7e3610;
            }
            else {
              piVar22 = *(int **)(piVar2[2] + 4);
              cVar29 = (char)piVar2[3];
              if (piVar11 == piVar2) goto joined_r0x0c7e36a0;
LAB_0c7e3610:
              puVar5 = (undefined4 *)piVar11[2];
              piVar2[2] = (int)puVar5;
              piVar27 = (int *)*puVar5;
              if (piVar27 == piVar11) {
                *puVar5 = piVar2;
              }
              if (piVar27 != piVar11) {
                puVar5[1] = piVar2;
              }
              iVar8 = *piVar11;
              *piVar2 = iVar8;
              *(int **)(iVar8 + 8) = piVar2;
              iVar8 = piVar11[1];
              piVar2[1] = iVar8;
              if (iVar8 != 0) {
                *(int **)(iVar8 + 8) = piVar2;
              }
              *(char *)(piVar2 + 3) = (char)piVar11[3];
              piVar27 = piVar2;
              if (piVar11 == piStack_84) goto joined_r0x0c7e36a0;
            }
            if ((cVar29 != '\0') && (piStack_84 != (int *)0x0)) goto LAB_0c7e36a4;
          }
          else {
            puVar5[1] = piVar6;
            piVar22 = *(int **)piVar2[2];
            cVar29 = (char)piVar2[3];
            if (piVar11 != piVar2) goto LAB_0c7e3610;
joined_r0x0c7e36a0:
            piStack_84 = piVar27;
            if (cVar29 != '\0') {
LAB_0c7e36a4:
              if (piVar6 == (int *)0x0) {
LAB_0c7e3834:
                puVar5 = (undefined4 *)piVar22[2];
                cVar29 = (char)piVar22[3];
                if (piVar22 == (int *)*puVar5) goto LAB_0c7e38ba;
                while( true ) {
                  if (cVar29 == '\0') {
                    *(undefined1 *)(piVar22 + 3) = 1;
                    *(undefined1 *)(puVar5 + 3) = 0;
                    iVar14 = piVar22[2];
                    piVar2 = *(int **)(iVar14 + 4);
                    iVar8 = *piVar2;
                    *(int *)(iVar14 + 4) = iVar8;
                    if (iVar8 != 0) {
                      *(int *)(iVar8 + 8) = iVar14;
                    }
                    piVar27 = *(int **)(iVar14 + 8);
                    piVar2[2] = (int)piVar27;
                    iVar8 = *piVar27;
                    if (iVar14 == iVar8) {
                      *piVar27 = (int)piVar2;
                    }
                    if (iVar14 != iVar8) {
                      piVar27[1] = (int)piVar2;
                    }
                    *piVar2 = iVar14;
                    *(int **)(iVar14 + 8) = piVar2;
                    if ((int *)*piVar22 == piStack_84) {
                      piStack_84 = piVar22;
                    }
                    piVar22 = (int *)((int *)*piVar22)[1];
                  }
                  iVar8 = *piVar22;
                  if ((iVar8 != 0) && (*(char *)(iVar8 + 0xc) == '\0')) break;
                  iVar14 = piVar22[1];
                  if ((iVar14 != 0) && (*(char *)(iVar14 + 0xc) == '\0')) {
LAB_0c7e3a5e:
                    if (*(char *)(iVar14 + 0xc) != '\0') goto LAB_0c7e3a0a;
                    goto LAB_0c7e3a2e;
                  }
                  piVar2 = (int *)piVar22[2];
                  *(undefined1 *)(piVar22 + 3) = 0;
                  if ((piVar2 == piStack_84) || ((char)piVar2[3] == '\0')) {
LAB_0c7e3920:
                    *(undefined1 *)(piVar2 + 3) = 1;
                    goto LAB_0c7e3648;
                  }
                  while( true ) {
                    piVar22 = *(int **)piVar2[2];
                    if (piVar2 != piVar22) goto LAB_0c7e3834;
                    piVar22 = (int *)((undefined4 *)piVar2[2])[1];
                    puVar5 = (undefined4 *)piVar22[2];
                    cVar29 = (char)piVar22[3];
                    if (piVar22 != (int *)*puVar5) break;
LAB_0c7e38ba:
                    if (cVar29 == '\0') {
                      *(undefined1 *)(piVar22 + 3) = 1;
                      *(undefined1 *)(puVar5 + 3) = 0;
                      piVar2 = (int *)piVar22[2];
                      iVar14 = *piVar2;
                      iVar8 = *(int *)(iVar14 + 4);
                      *piVar2 = iVar8;
                      if (iVar8 != 0) {
                        *(int **)(iVar8 + 8) = piVar2;
                      }
                      piVar27 = (int *)piVar2[2];
                      *(int **)(iVar14 + 8) = piVar27;
                      piVar6 = (int *)*piVar27;
                      if (piVar2 == piVar6) {
                        *piVar27 = iVar14;
                      }
                      if (piVar2 != piVar6) {
                        piVar27[1] = iVar14;
                      }
                      *(int **)(iVar14 + 4) = piVar2;
                      piVar2[2] = iVar14;
                      if (piStack_84 == (int *)piVar22[1]) {
                        piStack_84 = piVar22;
                      }
                      piVar22 = *(int **)piVar22[1];
                    }
                    iVar8 = *piVar22;
                    if ((iVar8 != 0) && (*(char *)(iVar8 + 0xc) == '\0')) {
LAB_0c7e3a94:
                      *(undefined1 *)(piVar22 + 3) = *(undefined1 *)(piVar22[2] + 0xc);
                      *(undefined1 *)(piVar22[2] + 0xc) = 1;
                      *(undefined1 *)(*piVar22 + 0xc) = 1;
                      piVar2 = (int *)piVar22[2];
                      iVar14 = *piVar2;
                      iVar8 = *(int *)(iVar14 + 4);
                      *piVar2 = iVar8;
                      if (iVar8 != 0) {
                        *(int **)(iVar8 + 8) = piVar2;
                      }
                      piVar27 = (int *)piVar2[2];
                      *(int **)(iVar14 + 8) = piVar27;
                      piVar6 = (int *)*piVar27;
                      if (piVar2 == piVar6) {
                        *piVar27 = iVar14;
                      }
                      if (piVar2 != piVar6) {
                        piVar27[1] = iVar14;
                      }
                      *(int **)(iVar14 + 4) = piVar2;
                      piVar2[2] = iVar14;
                      goto LAB_0c7e3648;
                    }
                    iVar14 = piVar22[1];
                    if ((iVar14 != 0) && (*(char *)(iVar14 + 0xc) == '\0')) {
                      if ((iVar8 == 0) || (*(char *)(iVar8 + 0xc) != '\0')) {
                        *(undefined1 *)(iVar14 + 0xc) = 1;
                        piVar2 = (int *)piVar22[1];
                        *(undefined1 *)(piVar22 + 3) = 0;
                        iVar8 = *piVar2;
                        piVar22[1] = iVar8;
                        if (iVar8 != 0) {
                          *(int **)(iVar8 + 8) = piVar22;
                        }
                        puVar5 = (undefined4 *)piVar22[2];
                        piVar2[2] = (int)puVar5;
                        piVar27 = (int *)*puVar5;
                        if (piVar22 == piVar27) {
                          *puVar5 = piVar2;
                        }
                        if (piVar22 != piVar27) {
                          puVar5[1] = piVar2;
                        }
                        *piVar2 = (int)piVar22;
                        piVar22[2] = (int)piVar2;
                        piVar22 = piVar2;
                      }
                      goto LAB_0c7e3a94;
                    }
                    piVar2 = (int *)piVar22[2];
                    *(undefined1 *)(piVar22 + 3) = 0;
                    if (((char)piVar2[3] == '\0') || (piVar2 == piStack_84)) goto LAB_0c7e3920;
                  }
                }
                iVar14 = piVar22[1];
                if (iVar14 != 0) goto LAB_0c7e3a5e;
LAB_0c7e3a0a:
                *(undefined1 *)(iVar8 + 0xc) = 1;
                piVar2 = (int *)*piVar22;
                *(undefined1 *)(piVar22 + 3) = 0;
                iVar8 = piVar2[1];
                *piVar22 = iVar8;
                if (iVar8 != 0) {
                  *(int **)(iVar8 + 8) = piVar22;
                }
                puVar5 = (undefined4 *)piVar22[2];
                piVar2[2] = (int)puVar5;
                piVar27 = (int *)*puVar5;
                if (piVar22 == piVar27) {
                  *puVar5 = piVar2;
                }
                if (piVar22 != piVar27) {
                  puVar5[1] = piVar2;
                }
                piVar2[1] = (int)piVar22;
                piVar22[2] = (int)piVar2;
                piVar22 = piVar2;
LAB_0c7e3a2e:
                *(undefined1 *)(piVar22 + 3) = *(undefined1 *)(piVar22[2] + 0xc);
                *(undefined1 *)(piVar22[2] + 0xc) = 1;
                *(undefined1 *)(piVar22[1] + 0xc) = 1;
                iVar14 = piVar22[2];
                piVar2 = *(int **)(iVar14 + 4);
                iVar8 = *piVar2;
                *(int *)(iVar14 + 4) = iVar8;
                if (iVar8 != 0) {
                  *(int *)(iVar8 + 8) = iVar14;
                }
                piVar27 = *(int **)(iVar14 + 8);
                piVar2[2] = (int)piVar27;
                iVar8 = *piVar27;
                if (iVar14 == iVar8) {
                  *piVar27 = (int)piVar2;
                }
                if (iVar14 != iVar8) {
                  piVar27[1] = (int)piVar2;
                }
                *piVar2 = iVar14;
                *(int **)(iVar14 + 8) = piVar2;
              }
              else {
                *(undefined1 *)(piVar6 + 3) = 1;
              }
            }
          }
LAB_0c7e3648:
          if ((int)((uint)(byte)piVar11[4] << 0x1f) < 0) {
            FUN_0c688864(piVar11[6],piVar11[4] & 0xfffffffe);
          }
          piVar2 = (int *)FUN_0c688864(piVar11,0x20);
joined_r0x0c7e3696:
          if (uVar23 == 0) {
            return piVar2;
          }
          piVar2 = (int *)FUN_0c688864(piStack_78,(uint)auStack_80 & 0xfffffffe);
          return piVar2;
        }
        pbStack_2c = (byte *)(uVar13 + 0x10 & 0xfffffff0);
        pbStack_34 = pbVar3;
        uStack_30 = uVar23;
        pbVar10 = (byte *)FUN_0c689664(pbStack_2c);
        *(byte **)(pbVar3 + 0x18) = pbVar10;
        *puVar24 = (uint)pbStack_2c | 1;
        *(uint *)(pbVar3 + 0x14) = uVar13;
        uVar23 = uStack_30;
        pbStack_2c = pbStack_34;
      }
      func_0x0c4c7d80(pbVar10,uVar23,uVar13 + 1);
      pbVar10 = pbStack_2c;
    }
    else {
      uVar23 = param_2[1];
      uVar13 = param_2[2];
      *puVar24 = *param_2;
      *(uint *)(pbVar3 + 0x14) = uVar23;
      *(uint *)(pbVar3 + 0x18) = uVar13;
    }
    pbVar3[0x1c] = 0;
    pbVar3[0x1d] = 0;
    pbVar3[0x1e] = 0;
    pbVar3[0x1f] = 0;
  }
  *(int **)(pbVar10 + 8) = piVar27;
  pbVar10[0] = 0;
  pbVar10[1] = 0;
  pbVar10[2] = 0;
  pbVar10[3] = 0;
  pbVar10[4] = 0;
  pbVar10[5] = 0;
  pbVar10[6] = 0;
  pbVar10[7] = 0;
  *piVar2 = (int)pbVar10;
  pbVar3 = pbVar10;
  if (**(int **)(param_1 + 0x14c) != 0) {
    *(int *)(param_1 + 0x14c) = **(int **)(param_1 + 0x14c);
    pbVar3 = (byte *)*piVar2;
  }
  pbVar21 = *(byte **)(param_1 + 0x150);
  bVar30 = pbVar21 == pbVar3;
  if (bVar30) {
    pbVar10 = (byte *)0x1;
  }
  bVar18 = (byte)pbVar10;
  if (!bVar30) {
    bVar18 = 0;
  }
  pbVar3[0xc] = bVar18;
  if (!bVar30) {
    do {
      pbVar10 = *(byte **)(pbVar3 + 8);
      if (pbVar10[0xc] != 0) break;
      pbVar19 = *(byte **)(pbVar10 + 8);
      pbVar9 = *(byte **)pbVar19;
      if (pbVar10 == pbVar9) {
        pbVar9 = *(byte **)(pbVar19 + 4);
        if ((pbVar9 == (byte *)0x0) || (pbVar9[0xc] != 0)) {
          if (*(byte **)pbVar10 != pbVar3) {
            pbVar3 = *(byte **)(pbVar10 + 4);
            iVar8 = *(int *)pbVar3;
            *(int *)(pbVar10 + 4) = iVar8;
            if (iVar8 != 0) {
              *(byte **)(iVar8 + 8) = pbVar10;
              pbVar19 = *(byte **)(pbVar10 + 8);
            }
            *(byte **)(pbVar3 + 8) = pbVar19;
            pbVar21 = *(byte **)pbVar19;
            if (pbVar10 == pbVar21) {
              *(byte **)pbVar19 = pbVar3;
            }
            if (pbVar10 != pbVar21) {
              *(byte **)(pbVar19 + 4) = pbVar3;
            }
            *(byte **)pbVar3 = pbVar10;
            *(byte **)(pbVar10 + 8) = pbVar3;
            pbVar19 = *(byte **)(pbVar3 + 8);
            pbVar10 = pbVar3;
          }
          pbVar10[0xc] = 1;
          iVar14 = *(int *)pbVar19;
          pbVar19[0xc] = 0;
          iVar8 = *(int *)(iVar14 + 4);
          *(int *)pbVar19 = iVar8;
          if (iVar8 != 0) {
            *(byte **)(iVar8 + 8) = pbVar19;
          }
          piVar2 = *(int **)(pbVar19 + 8);
          *(int **)(iVar14 + 8) = piVar2;
          pbVar10 = (byte *)*piVar2;
          if (pbVar10 == pbVar19) {
            *piVar2 = iVar14;
          }
          if (pbVar10 != pbVar19) {
            piVar2[1] = iVar14;
          }
          *(byte **)(iVar14 + 4) = pbVar19;
          *(int *)(pbVar19 + 8) = iVar14;
          break;
        }
      }
      else if ((pbVar9 == (byte *)0x0) || (pbVar9[0xc] != 0)) {
        if (*(byte **)pbVar10 == pbVar3) {
          iVar8 = *(int *)(pbVar3 + 4);
          *(int *)pbVar10 = iVar8;
          if (iVar8 != 0) {
            *(byte **)(iVar8 + 8) = pbVar10;
            pbVar19 = *(byte **)(pbVar10 + 8);
          }
          *(byte **)(pbVar3 + 8) = pbVar19;
          pbVar21 = *(byte **)pbVar19;
          if (pbVar10 == pbVar21) {
            *(byte **)pbVar19 = pbVar3;
          }
          if (pbVar10 != pbVar21) {
            *(byte **)(pbVar19 + 4) = pbVar3;
          }
          *(byte **)(pbVar3 + 4) = pbVar10;
          *(byte **)(pbVar10 + 8) = pbVar3;
          pbVar19 = *(byte **)(pbVar3 + 8);
          pbVar10 = pbVar3;
        }
        pbVar10[0xc] = 1;
        piVar2 = *(int **)(pbVar19 + 4);
        pbVar19[0xc] = 0;
        iVar8 = *piVar2;
        *(int *)(pbVar19 + 4) = iVar8;
        if (iVar8 != 0) {
          *(byte **)(iVar8 + 8) = pbVar19;
        }
        puVar5 = *(undefined4 **)(pbVar19 + 8);
        piVar2[2] = (int)puVar5;
        pbVar10 = (byte *)*puVar5;
        if (pbVar10 == pbVar19) {
          *puVar5 = piVar2;
        }
        if (pbVar10 != pbVar19) {
          puVar5[1] = piVar2;
        }
        *piVar2 = (int)pbVar19;
        *(int **)(pbVar19 + 8) = piVar2;
        break;
      }
      pbVar10[0xc] = 1;
      pbVar19[0xc] = pbVar21 == pbVar19;
      pbVar9[0xc] = 1;
      pbVar3 = pbVar19;
    } while (pbVar21 != pbVar19);
  }
  *(int *)(param_1 + 0x154) = *(int *)(param_1 + 0x154) + 1;
LAB_0c7e308a:
  puVar24[3] = param_3;
  bVar18 = *(byte *)(param_3 + 0x48);
  bVar1 = (byte)*param_2;
  if ((bVar18 & 1) == 0) {
    uVar23 = (uint)(bVar18 >> 1);
    if ((int)((uint)bVar1 << 0x1f) < 0) goto LAB_0c7e3140;
    if (uVar23 != bVar1 >> 1) goto LAB_0c7e30a8;
    pbVar10 = (byte *)((int)param_2 + 1);
LAB_0c7e3120:
    if (uVar23 != 0) {
      pbVar3 = (byte *)(param_3 + 0x48);
      pbVar10 = pbVar10 + -1;
      do {
        pbVar3 = pbVar3 + 1;
        pbVar10 = pbVar10 + 1;
        if (*pbVar3 != *pbVar10) goto LAB_0c7e30a8;
      } while (param_3 + (uVar23 - (int)pbVar3) + 0x48 != 0);
    }
    goto LAB_0c7e30b0;
  }
  uVar23 = *(uint *)(param_3 + 0x4c);
  if ((int)((uint)bVar1 << 0x1f) < 0) {
LAB_0c7e3140:
    if (param_2[1] == uVar23) {
      pbVar10 = (byte *)param_2[2];
      if ((bVar18 & 1) == 0) goto LAB_0c7e3120;
      uVar4 = *(undefined4 *)(param_3 + 0x50);
      goto LAB_0c7e3154;
    }
  }
  else if (uVar23 == bVar1 >> 1) {
    uVar4 = *(undefined4 *)(param_3 + 0x50);
    pbVar10 = (byte *)((int)param_2 + 1);
LAB_0c7e3154:
    iVar8 = FUN_0c130b48(uVar4,pbVar10);
    if (iVar8 == 0) goto LAB_0c7e30b0;
  }
LAB_0c7e30a8:
  *(uint *)(param_3 + 0x2c) = *(uint *)(param_3 + 0x2c) | 0x1000;
LAB_0c7e30b0:
  FUN_0c15daf8(param_3 + 0x48,param_2);
  if ((int)((uint)(byte)*param_2 << 0x1f) < 0) {
    pbStack_48 = (byte *)param_2[2];
  }
  else {
    pbStack_48 = (byte *)((int)param_2 + 1);
  }
  piVar2 = (int *)FUN_0c85475c(1,0x2cc984cc,0x2cc984b8,0x100);
  return piVar2;
}


