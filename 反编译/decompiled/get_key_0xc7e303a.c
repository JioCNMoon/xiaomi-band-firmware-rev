/* get_key @ 0xc7e303a */

int * get_key(int *param_1,uint *param_2,uint param_3)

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
  int *piVar23;
  uint uVar24;
  uint *puVar25;
  int *piVar26;
  undefined1 *puVar27;
  undefined1 *puVar28;
  char cVar29;
  char in_ZR;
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
  int *piStack_5c;
  uint *puStack_58;
  int *piStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  byte *pbStack_48;
  undefined1 auStack_40 [4];
  uint uStack_3c;
  int *piStack_38;
  byte *pbStack_34;
  uint uStack_30;
  byte *pbStack_2c;
  
  if (in_ZR != '\0') {
    return param_1;
  }
  piVar23 = param_1 + 0x54;
  piVar2 = piVar23;
  if ((int *)param_1[0x54] != (int *)0x0) {
    pbStack_34 = (byte *)((int)param_2 + 1);
    pbStack_2c = (byte *)((byte)*param_2 & 1);
    uStack_30 = ((uint)(byte)*param_2 << 0x18) >> 0x19;
    piVar6 = (int *)param_1[0x54];
    uStack_3c = param_3;
    piStack_38 = param_1;
code_r0x0c7e3072:
    do {
      piVar23 = piVar6;
      if ((int)((uint)*(byte *)(piVar23 + 4) << 0x1f) < 0) {
        uVar24 = piVar23[5];
        iVar8 = piVar23[6];
      }
      else {
        iVar8 = (int)piVar23 + 0x11;
        uVar24 = (uint)(*(byte *)(piVar23 + 4) >> 1);
      }
      pbVar10 = pbStack_34;
      uVar13 = uStack_30;
      if (pbStack_2c != (byte *)0x0) {
        pbVar10 = (byte *)param_2[2];
        uVar13 = param_2[1];
      }
      uVar12 = uVar24;
      if (uVar13 <= uVar24) {
        uVar12 = uVar13;
      }
      iVar8 = func_0x0c130b9c(pbVar10,iVar8,uVar12);
      if (iVar8 == 0) {
        if (uVar24 <= uVar13) {
code_r0x0c7e30a6:
          if ((int)((uint)*(byte *)(piVar23 + 4) << 0x1f) < 0) {
            uVar24 = piVar23[5];
            iVar8 = piVar23[6];
          }
          else {
            uVar24 = (uint)(*(byte *)(piVar23 + 4) >> 1);
            iVar8 = (int)piVar23 + 0x11;
          }
          uVar12 = uVar13;
          if (uVar24 <= uVar13) {
            uVar12 = uVar24;
          }
          iVar8 = func_0x0c130b9c(iVar8,pbVar10,uVar12);
          param_3 = uStack_3c;
          param_1 = piStack_38;
          if (iVar8 == 0) {
            if (uVar13 <= uVar24) {
code_r0x0c7e30ce:
              if (*piVar2 != 0) {
                puVar25 = (uint *)(*piVar2 + 0x10);
                goto code_r0x0c7e30de;
              }
              break;
            }
          }
          else if (-1 < iVar8) goto code_r0x0c7e30ce;
          if ((int *)piVar23[1] == (int *)0x0) {
            piVar2 = piVar23 + 1;
            break;
          }
          piVar6 = (int *)piVar23[1];
          piVar2 = piVar23 + 1;
          goto code_r0x0c7e3072;
        }
      }
      else if (-1 < iVar8) goto code_r0x0c7e30a6;
      piVar6 = (int *)*piVar23;
      param_3 = uStack_3c;
      param_1 = piStack_38;
      piVar2 = piVar23;
    } while ((int *)*piVar23 != (int *)0x0);
  }
  pbVar3 = (byte *)func_0x0c6896b8(0x20);
  puVar25 = (uint *)(pbVar3 + 0x10);
  pbVar10 = pbVar3;
  if (puVar25 != (uint *)0x0) {
    if ((int)((uint)(byte)*param_2 << 0x1f) < 0) {
      uVar13 = param_2[1];
      uVar24 = param_2[2];
      if (uVar13 < 0xb) {
        *(byte *)puVar25 = (byte)(uVar13 << 1);
        pbVar10 = pbVar3 + 0x11;
        pbStack_2c = pbVar3;
      }
      else {
        if (0xffffffef < uVar13) {
          uVar4 = 0xc7e3373;
          uVar31 = func_0x0c12bd0c();
          iVar8 = (int)((ulonglong)uVar31 >> 0x20);
          piVar6 = (int *)uVar31;
          *(short *)(iVar8 + 0x26) = (short)piVar23;
          if (iVar8 == 0) {
            return piVar6;
          }
          piVar22 = (int *)piVar6[0x51];
          uVar24 = *(uint *)(iVar8 + 4);
          piVar11 = piVar6 + 0x51;
          piVar7 = piVar11;
          piVar20 = piVar22;
          piStack_6c = piVar23;
          uStack_68 = param_3;
          puStack_64 = puVar25;
          puStack_60 = auStack_40;
          piStack_5c = param_1;
          puStack_58 = param_2;
          piStack_54 = piVar2;
          uStack_50 = uVar13;
          uStack_4c = uVar4;
          if (piVar22 == (int *)0x0) {
code_r0x0c7e33b8:
            piVar2 = (int *)func_0x0c8547b0(3,uRam0c7e3544,uRam0c7e3540,0x10b,piVar6[1],uVar24);
          }
          else {
            do {
              if ((uint)piVar20[4] < uVar24) {
                piVar2 = (int *)piVar20[1];
              }
              else {
                piVar2 = (int *)*piVar20;
                piVar7 = piVar20;
              }
              piVar20 = piVar2;
            } while (piVar2 != (int *)0x0);
            if ((piVar11 == piVar7) ||
               (piVar2 = piVar11, piVar23 = piVar22, uVar24 < (uint)piVar7[4]))
            goto code_r0x0c7e33b8;
            do {
              if ((uint)piVar23[4] < uVar24) {
                piVar7 = (int *)piVar23[1];
              }
              else {
                piVar7 = (int *)*piVar23;
                piVar2 = piVar23;
              }
              piVar23 = piVar7;
            } while (piVar7 != (int *)0x0);
            if ((piVar11 != piVar2) && ((uint)piVar2[4] <= uVar24)) {
              piVar23 = piVar2;
              piVar20 = (int *)piVar2[1];
              if ((int *)piVar2[1] == (int *)0x0) {
                do {
                  piVar11 = (int *)piVar23[2];
                  bVar30 = piVar23 != (int *)*piVar11;
                  piVar23 = piVar11;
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
              piVar23 = piVar2;
              if (piVar20 == (int *)0x0) {
code_r0x0c7e34e2:
                piVar20 = (int *)piVar23[1];
                if (piVar20 != (int *)0x0) goto code_r0x0c7e34e6;
              }
              else {
                piVar11 = (int *)piVar2[1];
                if ((int *)piVar2[1] != (int *)0x0) {
                  do {
                    piVar20 = (int *)*piVar11;
                    piVar23 = piVar11;
                    piVar11 = piVar20;
                  } while (piVar20 != (int *)0x0);
                  goto code_r0x0c7e34e2;
                }
code_r0x0c7e34e6:
                piVar20[2] = piVar23[2];
              }
              puVar5 = (undefined4 *)piVar23[2];
              piVar11 = piVar22;
              if (piVar23 == (int *)*puVar5) {
                *puVar5 = piVar20;
                if (piVar22 == piVar23) {
                  cVar29 = (char)piVar22[3];
                  piVar11 = piVar20;
                  if (piVar22 != piVar2) goto code_r0x0c7e3504;
                }
                else {
                  piVar7 = *(int **)(piVar23[2] + 4);
                  cVar29 = (char)piVar23[3];
                  if (piVar23 == piVar2) goto joined_r0x0c7e36d6;
code_r0x0c7e3504:
                  piVar26 = (int *)piVar2[2];
                  piVar23[2] = (int)piVar26;
                  piVar22 = (int *)*piVar26;
                  if (piVar22 == piVar2) {
                    *piVar26 = (int)piVar23;
                  }
                  if (piVar22 != piVar2) {
                    piVar26[1] = (int)piVar23;
                  }
                  iVar14 = *piVar2;
                  *piVar23 = iVar14;
                  *(int **)(iVar14 + 8) = piVar23;
                  iVar14 = piVar2[1];
                  piVar23[1] = iVar14;
                  if (iVar14 != 0) {
                    *(int **)(iVar14 + 8) = piVar23;
                  }
                  *(char *)(piVar23 + 3) = (char)piVar2[3];
                  piVar22 = piVar23;
                  if (piVar2 == piVar11) goto joined_r0x0c7e36d6;
                }
                if ((cVar29 != '\0') && (piVar11 != (int *)0x0)) goto code_r0x0c7e36dc;
              }
              else {
                puVar5[1] = piVar20;
                piVar7 = *(int **)piVar23[2];
                cVar29 = (char)piVar23[3];
                if (piVar23 != piVar2) goto code_r0x0c7e3504;
joined_r0x0c7e36d6:
                piVar11 = piVar22;
                if (cVar29 != '\0') {
code_r0x0c7e36dc:
                  if (piVar20 == (int *)0x0) {
code_r0x0c7e3782:
                    piVar23 = (int *)piVar7[2];
                    cVar29 = (char)piVar7[3];
                    if (piVar7 == (int *)*piVar23) goto code_r0x0c7e3806;
                    while( true ) {
                      if (cVar29 == '\0') {
                        *(undefined1 *)(piVar7 + 3) = 1;
                        *(undefined1 *)(piVar23 + 3) = 0;
                        iVar17 = piVar7[2];
                        piVar23 = *(int **)(iVar17 + 4);
                        iVar14 = *piVar23;
                        *(int *)(iVar17 + 4) = iVar14;
                        if (iVar14 != 0) {
                          *(int *)(iVar14 + 8) = iVar17;
                        }
                        piVar20 = *(int **)(iVar17 + 8);
                        piVar23[2] = (int)piVar20;
                        iVar14 = *piVar20;
                        if (iVar17 == iVar14) {
                          *piVar20 = (int)piVar23;
                        }
                        if (iVar17 != iVar14) {
                          piVar20[1] = (int)piVar23;
                        }
                        *piVar23 = iVar17;
                        *(int **)(iVar17 + 8) = piVar23;
                        if ((int *)*piVar7 == piVar11) {
                          piVar11 = piVar7;
                        }
                        piVar7 = (int *)((int *)*piVar7)[1];
                      }
                      iVar14 = *piVar7;
                      if ((iVar14 != 0) && (*(char *)(iVar14 + 0xc) == '\0')) break;
                      iVar17 = piVar7[1];
                      if ((iVar17 != 0) && (*(char *)(iVar17 + 0xc) == '\0')) {
code_r0x0c7e39e6:
                        if (*(char *)(iVar17 + 0xc) != '\0') goto code_r0x0c7e3992;
                        goto code_r0x0c7e39b6;
                      }
                      piVar23 = (int *)piVar7[2];
                      *(undefined1 *)(piVar7 + 3) = 0;
                      if ((piVar23 == piVar11) || ((char)piVar23[3] == '\0')) {
code_r0x0c7e386a:
                        *(undefined1 *)(piVar23 + 3) = 1;
                        goto code_r0x0c7e3536;
                      }
                      while( true ) {
                        piVar7 = *(int **)piVar23[2];
                        if (piVar23 != piVar7) goto code_r0x0c7e3782;
                        piVar7 = (int *)((undefined4 *)piVar23[2])[1];
                        piVar23 = (int *)piVar7[2];
                        cVar29 = (char)piVar7[3];
                        if (piVar7 != (int *)*piVar23) break;
code_r0x0c7e3806:
                        if (cVar29 == '\0') {
                          *(undefined1 *)(piVar7 + 3) = 1;
                          *(undefined1 *)(piVar23 + 3) = 0;
                          piVar23 = (int *)piVar7[2];
                          iVar17 = *piVar23;
                          iVar14 = *(int *)(iVar17 + 4);
                          *piVar23 = iVar14;
                          if (iVar14 != 0) {
                            *(int **)(iVar14 + 8) = piVar23;
                          }
                          piVar22 = (int *)piVar23[2];
                          *(int **)(iVar17 + 8) = piVar22;
                          piVar20 = (int *)*piVar22;
                          if (piVar23 == piVar20) {
                            *piVar22 = iVar17;
                          }
                          if (piVar23 != piVar20) {
                            piVar22[1] = iVar17;
                          }
                          *(int **)(iVar17 + 4) = piVar23;
                          piVar23[2] = iVar17;
                          if (piVar11 == (int *)piVar7[1]) {
                            piVar11 = piVar7;
                          }
                          piVar7 = *(int **)piVar7[1];
                        }
                        iVar14 = *piVar7;
                        if ((iVar14 != 0) && (*(char *)(iVar14 + 0xc) == '\0')) {
code_r0x0c7e3a1c:
                          *(undefined1 *)(piVar7 + 3) = *(undefined1 *)(piVar7[2] + 0xc);
                          *(undefined1 *)(piVar7[2] + 0xc) = 1;
                          *(undefined1 *)(*piVar7 + 0xc) = 1;
                          piVar23 = (int *)piVar7[2];
                          iVar17 = *piVar23;
                          iVar14 = *(int *)(iVar17 + 4);
                          *piVar23 = iVar14;
                          if (iVar14 != 0) {
                            *(int **)(iVar14 + 8) = piVar23;
                          }
                          piVar7 = (int *)piVar23[2];
                          *(int **)(iVar17 + 8) = piVar7;
                          piVar20 = (int *)*piVar7;
                          if (piVar23 == piVar20) {
                            *piVar7 = iVar17;
                          }
                          if (piVar23 != piVar20) {
                            piVar7[1] = iVar17;
                          }
                          *(int **)(iVar17 + 4) = piVar23;
                          piVar23[2] = iVar17;
                          goto code_r0x0c7e3536;
                        }
                        iVar17 = piVar7[1];
                        if ((iVar17 != 0) && (*(char *)(iVar17 + 0xc) == '\0')) {
                          if ((iVar14 == 0) || (*(char *)(iVar14 + 0xc) != '\0')) {
                            *(undefined1 *)(iVar17 + 0xc) = 1;
                            piVar23 = (int *)piVar7[1];
                            *(undefined1 *)(piVar7 + 3) = 0;
                            iVar14 = *piVar23;
                            piVar7[1] = iVar14;
                            if (iVar14 != 0) {
                              *(int **)(iVar14 + 8) = piVar7;
                            }
                            puVar5 = (undefined4 *)piVar7[2];
                            piVar23[2] = (int)puVar5;
                            piVar20 = (int *)*puVar5;
                            if (piVar7 == piVar20) {
                              *puVar5 = piVar23;
                            }
                            if (piVar7 != piVar20) {
                              puVar5[1] = piVar23;
                            }
                            *piVar23 = (int)piVar7;
                            piVar7[2] = (int)piVar23;
                            piVar7 = piVar23;
                          }
                          goto code_r0x0c7e3a1c;
                        }
                        piVar23 = (int *)piVar7[2];
                        *(undefined1 *)(piVar7 + 3) = 0;
                        if (((char)piVar23[3] == '\0') || (piVar23 == piVar11))
                        goto code_r0x0c7e386a;
                      }
                    }
                    iVar17 = piVar7[1];
                    if (iVar17 != 0) goto code_r0x0c7e39e6;
code_r0x0c7e3992:
                    *(undefined1 *)(iVar14 + 0xc) = 1;
                    piVar23 = (int *)*piVar7;
                    *(undefined1 *)(piVar7 + 3) = 0;
                    iVar14 = piVar23[1];
                    *piVar7 = iVar14;
                    if (iVar14 != 0) {
                      *(int **)(iVar14 + 8) = piVar7;
                    }
                    puVar5 = (undefined4 *)piVar7[2];
                    piVar23[2] = (int)puVar5;
                    piVar20 = (int *)*puVar5;
                    if (piVar7 == piVar20) {
                      *puVar5 = piVar23;
                    }
                    if (piVar7 != piVar20) {
                      puVar5[1] = piVar23;
                    }
                    piVar23[1] = (int)piVar7;
                    piVar7[2] = (int)piVar23;
                    piVar7 = piVar23;
code_r0x0c7e39b6:
                    *(undefined1 *)(piVar7 + 3) = *(undefined1 *)(piVar7[2] + 0xc);
                    *(undefined1 *)(piVar7[2] + 0xc) = 1;
                    *(undefined1 *)(piVar7[1] + 0xc) = 1;
                    iVar17 = piVar7[2];
                    piVar23 = *(int **)(iVar17 + 4);
                    iVar14 = *piVar23;
                    *(int *)(iVar17 + 4) = iVar14;
                    if (iVar14 != 0) {
                      *(int *)(iVar14 + 8) = iVar17;
                    }
                    piVar7 = *(int **)(iVar17 + 8);
                    piVar23[2] = (int)piVar7;
                    iVar14 = *piVar7;
                    if (iVar17 == iVar14) {
                      *piVar7 = (int)piVar23;
                    }
                    if (iVar17 != iVar14) {
                      piVar7[1] = (int)piVar23;
                    }
                    *piVar23 = iVar17;
                    *(int **)(iVar17 + 8) = piVar23;
                  }
                  else {
                    *(undefined1 *)(piVar20 + 3) = 1;
                  }
                }
              }
code_r0x0c7e3536:
              piVar2 = (int *)func_0x0c6888b8(piVar2,0x18);
            }
          }
          piVar23 = (int *)piVar6[0x53];
          piVar7 = piVar6 + 0x54;
          if (piVar7 == piVar23) {
            return piVar2;
          }
          while( true ) {
            if ((int)((uint)*(byte *)(piVar23 + 4) << 0x1f) < 0) {
              puVar28 = (undefined1 *)piVar23[5];
              iVar14 = piVar23[6];
              if (puVar28 < (undefined1 *)0xb) {
                auStack_80[0] = (char)((int)puVar28 << 1);
                piVar2 = (int *)(auStack_80 + 1);
              }
              else {
                if ((undefined1 *)0xffffffef < puVar28) {
                  uVar31 = func_0x0c12bd0c();
                  uVar24 = (uint)((ulonglong)uVar31 >> 0x20);
                  piVar2 = *(int **)((int)uVar31 + 0x144);
                  if (piVar2 != (int *)0x0) {
                    piVar6 = (int *)((int)uVar31 + 0x144);
                    piVar23 = piVar6;
                    do {
                      if ((uint)piVar2[4] < uVar24) {
                        piVar7 = (int *)piVar2[1];
                      }
                      else {
                        piVar7 = (int *)*piVar2;
                        piVar23 = piVar2;
                      }
                      piVar2 = piVar7;
                    } while (piVar7 != (int *)0x0);
                    piVar2 = (int *)0x0;
                    if ((piVar6 != piVar23) && ((uint)piVar23[4] <= uVar24)) {
                      piVar2 = (int *)piVar23[5];
                    }
                  }
                  return piVar2;
                }
                piVar2 = (int *)func_0x0c6896b8((uint)(puVar28 + 0x10) & 0xfffffff0);
                auStack_80 = (undefined1  [4])((uint)(puVar28 + 0x10) & 0xfffffff0 | 1);
                puStack_7c = puVar28;
                piStack_78 = piVar2;
              }
              piVar2 = (int *)func_0x0c4c7dd4(piVar2,iVar14,puVar28 + 1);
            }
            else {
              piVar2 = (int *)piVar23[4];
              puStack_7c = (undefined1 *)piVar23[5];
              piStack_78 = (int *)piVar23[6];
              auStack_80 = (undefined1  [4])piVar2;
            }
            piVar20 = piStack_78;
            puVar28 = puStack_7c;
            iStack_74 = piVar23[7];
            uVar24 = (uint)auStack_80 & 1;
            if (iVar8 == iStack_74) break;
            if (((uint)auStack_80 & 1) != 0) {
              piVar2 = (int *)func_0x0c6888b8(piStack_78,(uint)auStack_80 & 0xfffffffe);
            }
            piVar20 = (int *)piVar23[1];
            if ((int *)piVar23[1] == (int *)0x0) {
              do {
                piVar20 = (int *)piVar23[2];
                bVar30 = piVar23 == (int *)*piVar20;
                piVar23 = piVar20;
                if (bVar30) break;
                piVar23 = (int *)piVar20[2];
              } while (piVar20 != (int *)*piVar23);
            }
            else {
              do {
                piVar23 = piVar20;
                piVar20 = (int *)*piVar23;
              } while (piVar20 != (int *)0x0);
            }
            if (piVar7 == piVar23) {
              return piVar2;
            }
          }
          piVar23 = (int *)piVar6[0x54];
          if (piVar23 == (int *)0x0) goto joined_r0x0c7e36ea;
          bVar30 = ((uint)auStack_80 & 1) != 0;
          puVar27 = auStack_80;
          if (bVar30) {
            puVar27 = puStack_7c;
          }
          puVar15 = (undefined1 *)((uint)auStack_80 >> 1 & 0x7f);
          piVar2 = (int *)(auStack_80 + 1);
          piVar22 = piVar23;
          piVar11 = piVar7;
          if (bVar30) {
            puVar15 = puVar27;
            piVar2 = piStack_78;
          }
          do {
            while( true ) {
              piVar26 = piVar22;
              if ((int)((uint)*(byte *)(piVar26 + 4) << 0x1f) < 0) {
                puVar27 = (undefined1 *)piVar26[5];
                iVar8 = piVar26[6];
              }
              else {
                puVar27 = (undefined1 *)(uint)(*(byte *)(piVar26 + 4) >> 1);
                iVar8 = (int)piVar26 + 0x11;
              }
              puVar16 = puVar15;
              if (puVar27 <= puVar15) {
                puVar16 = puVar27;
              }
              iVar8 = func_0x0c130b9c(iVar8,piVar2,puVar16);
              if (iVar8 == 0) break;
              if (iVar8 < 0) goto code_r0x0c7e36c8;
code_r0x0c7e35a8:
              piVar22 = (int *)*piVar26;
              piVar11 = piVar26;
              if (piVar22 == (int *)0x0) goto code_r0x0c7e35b0;
            }
            if (puVar15 <= puVar27) goto code_r0x0c7e35a8;
code_r0x0c7e36c8:
            piVar22 = (int *)piVar26[1];
          } while (piVar22 != (int *)0x0);
code_r0x0c7e35b0:
          piVar2 = piVar20;
          if (piVar7 == piVar11) goto joined_r0x0c7e36ea;
          if ((*(byte *)(piVar11 + 4) & 1) == 0) {
            puVar27 = (undefined1 *)(uint)(*(byte *)(piVar11 + 4) >> 1);
            iVar8 = (int)piVar11 + 0x11;
          }
          else {
            puVar27 = (undefined1 *)piVar11[5];
            iVar8 = piVar11[6];
          }
          if (uVar24 == 0) {
            puVar28 = puVar15;
            piVar20 = (int *)(auStack_80 + 1);
          }
          puVar15 = puVar28;
          if (puVar27 <= puVar28) {
            puVar15 = puVar27;
          }
          piVar2 = (int *)func_0x0c130b9c(piVar20,iVar8,puVar15);
          if (piVar2 == (int *)0x0) {
            if (puVar28 < puVar27) goto joined_r0x0c7e36ea;
          }
          else if ((int)piVar2 < 0) goto joined_r0x0c7e36ea;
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
code_r0x0c7e3642:
            piVar6 = (int *)piVar2[1];
            if (piVar6 != (int *)0x0) goto code_r0x0c7e3646;
          }
          else {
            piVar7 = (int *)piVar11[1];
            if ((int *)piVar11[1] != (int *)0x0) {
              do {
                piVar6 = (int *)*piVar7;
                piVar2 = piVar7;
                piVar7 = piVar6;
              } while (piVar6 != (int *)0x0);
              goto code_r0x0c7e3642;
            }
code_r0x0c7e3646:
            piVar6[2] = piVar2[2];
          }
          puVar5 = (undefined4 *)piVar2[2];
          piStack_84 = piVar23;
          if ((int *)*puVar5 == piVar2) {
            *puVar5 = piVar6;
            if (piVar23 == piVar2) {
              cVar29 = (char)piVar23[3];
              piStack_84 = piVar6;
              if (piVar11 != piVar23) goto code_r0x0c7e3664;
            }
            else {
              piVar22 = *(int **)(piVar2[2] + 4);
              cVar29 = (char)piVar2[3];
              if (piVar11 == piVar2) goto joined_r0x0c7e36f4;
code_r0x0c7e3664:
              puVar5 = (undefined4 *)piVar11[2];
              piVar2[2] = (int)puVar5;
              piVar23 = (int *)*puVar5;
              if (piVar23 == piVar11) {
                *puVar5 = piVar2;
              }
              if (piVar23 != piVar11) {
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
              piVar23 = piVar2;
              if (piVar11 == piStack_84) goto joined_r0x0c7e36f4;
            }
            if ((cVar29 != '\0') && (piStack_84 != (int *)0x0)) goto code_r0x0c7e36f8;
          }
          else {
            puVar5[1] = piVar6;
            piVar22 = *(int **)piVar2[2];
            cVar29 = (char)piVar2[3];
            if (piVar11 != piVar2) goto code_r0x0c7e3664;
joined_r0x0c7e36f4:
            piStack_84 = piVar23;
            if (cVar29 != '\0') {
code_r0x0c7e36f8:
              if (piVar6 == (int *)0x0) {
code_r0x0c7e3888:
                puVar5 = (undefined4 *)piVar22[2];
                cVar29 = (char)piVar22[3];
                if (piVar22 == (int *)*puVar5) goto code_r0x0c7e390e;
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
                    piVar23 = *(int **)(iVar14 + 8);
                    piVar2[2] = (int)piVar23;
                    iVar8 = *piVar23;
                    if (iVar14 == iVar8) {
                      *piVar23 = (int)piVar2;
                    }
                    if (iVar14 != iVar8) {
                      piVar23[1] = (int)piVar2;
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
code_r0x0c7e3ab2:
                    if (*(char *)(iVar14 + 0xc) != '\0') goto code_r0x0c7e3a5e;
                    goto code_r0x0c7e3a82;
                  }
                  piVar2 = (int *)piVar22[2];
                  *(undefined1 *)(piVar22 + 3) = 0;
                  if ((piVar2 == piStack_84) || ((char)piVar2[3] == '\0')) {
code_r0x0c7e3974:
                    *(undefined1 *)(piVar2 + 3) = 1;
                    goto code_r0x0c7e369c;
                  }
                  while( true ) {
                    piVar22 = *(int **)piVar2[2];
                    if (piVar2 != piVar22) goto code_r0x0c7e3888;
                    piVar22 = (int *)((undefined4 *)piVar2[2])[1];
                    puVar5 = (undefined4 *)piVar22[2];
                    cVar29 = (char)piVar22[3];
                    if (piVar22 != (int *)*puVar5) break;
code_r0x0c7e390e:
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
                      piVar23 = (int *)piVar2[2];
                      *(int **)(iVar14 + 8) = piVar23;
                      piVar6 = (int *)*piVar23;
                      if (piVar2 == piVar6) {
                        *piVar23 = iVar14;
                      }
                      if (piVar2 != piVar6) {
                        piVar23[1] = iVar14;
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
code_r0x0c7e3ae8:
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
                      piVar23 = (int *)piVar2[2];
                      *(int **)(iVar14 + 8) = piVar23;
                      piVar6 = (int *)*piVar23;
                      if (piVar2 == piVar6) {
                        *piVar23 = iVar14;
                      }
                      if (piVar2 != piVar6) {
                        piVar23[1] = iVar14;
                      }
                      *(int **)(iVar14 + 4) = piVar2;
                      piVar2[2] = iVar14;
                      goto code_r0x0c7e369c;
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
                        piVar23 = (int *)*puVar5;
                        if (piVar22 == piVar23) {
                          *puVar5 = piVar2;
                        }
                        if (piVar22 != piVar23) {
                          puVar5[1] = piVar2;
                        }
                        *piVar2 = (int)piVar22;
                        piVar22[2] = (int)piVar2;
                        piVar22 = piVar2;
                      }
                      goto code_r0x0c7e3ae8;
                    }
                    piVar2 = (int *)piVar22[2];
                    *(undefined1 *)(piVar22 + 3) = 0;
                    if (((char)piVar2[3] == '\0') || (piVar2 == piStack_84)) goto code_r0x0c7e3974;
                  }
                }
                iVar14 = piVar22[1];
                if (iVar14 != 0) goto code_r0x0c7e3ab2;
code_r0x0c7e3a5e:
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
                piVar23 = (int *)*puVar5;
                if (piVar22 == piVar23) {
                  *puVar5 = piVar2;
                }
                if (piVar22 != piVar23) {
                  puVar5[1] = piVar2;
                }
                piVar2[1] = (int)piVar22;
                piVar22[2] = (int)piVar2;
                piVar22 = piVar2;
code_r0x0c7e3a82:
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
                piVar23 = *(int **)(iVar14 + 8);
                piVar2[2] = (int)piVar23;
                iVar8 = *piVar23;
                if (iVar14 == iVar8) {
                  *piVar23 = (int)piVar2;
                }
                if (iVar14 != iVar8) {
                  piVar23[1] = (int)piVar2;
                }
                *piVar2 = iVar14;
                *(int **)(iVar14 + 8) = piVar2;
              }
              else {
                *(undefined1 *)(piVar6 + 3) = 1;
              }
            }
          }
code_r0x0c7e369c:
          if ((int)((uint)(byte)piVar11[4] << 0x1f) < 0) {
            func_0x0c6888b8(piVar11[6],piVar11[4] & 0xfffffffe);
          }
          piVar2 = (int *)func_0x0c6888b8(piVar11,0x20);
joined_r0x0c7e36ea:
          if (uVar24 == 0) {
            return piVar2;
          }
          piVar2 = (int *)func_0x0c6888b8(piStack_78,(uint)auStack_80 & 0xfffffffe);
          return piVar2;
        }
        pbStack_2c = (byte *)(uVar13 + 0x10 & 0xfffffff0);
        pbStack_34 = pbVar3;
        uStack_30 = uVar24;
        pbVar10 = (byte *)func_0x0c6896b8(pbStack_2c);
        *(byte **)(pbVar3 + 0x18) = pbVar10;
        *puVar25 = (uint)pbStack_2c | 1;
        *(uint *)(pbVar3 + 0x14) = uVar13;
        uVar24 = uStack_30;
        pbStack_2c = pbStack_34;
      }
      func_0x0c4c7dd4(pbVar10,uVar24,uVar13 + 1);
      pbVar10 = pbStack_2c;
    }
    else {
      uVar24 = param_2[1];
      uVar13 = param_2[2];
      *puVar25 = *param_2;
      *(uint *)(pbVar3 + 0x14) = uVar24;
      *(uint *)(pbVar3 + 0x18) = uVar13;
    }
    pbVar3[0x1c] = 0;
    pbVar3[0x1d] = 0;
    pbVar3[0x1e] = 0;
    pbVar3[0x1f] = 0;
  }
  *(int **)(pbVar10 + 8) = piVar23;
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
  if (*(int *)param_1[0x53] != 0) {
    param_1[0x53] = *(int *)param_1[0x53];
    pbVar3 = (byte *)*piVar2;
  }
  pbVar21 = (byte *)param_1[0x54];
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
  param_1[0x55] = param_1[0x55] + 1;
code_r0x0c7e30de:
  puVar25[3] = param_3;
  bVar18 = *(byte *)(param_3 + 0x48);
  bVar1 = (byte)*param_2;
  if ((bVar18 & 1) == 0) {
    uVar24 = (uint)(bVar18 >> 1);
    if ((int)((uint)bVar1 << 0x1f) < 0) goto code_r0x0c7e3194;
    if (uVar24 != bVar1 >> 1) goto code_r0x0c7e30fc;
    pbVar10 = (byte *)((int)param_2 + 1);
code_r0x0c7e3174:
    if (uVar24 != 0) {
      pbVar3 = (byte *)(param_3 + 0x48);
      pbVar10 = pbVar10 + -1;
      do {
        pbVar3 = pbVar3 + 1;
        pbVar10 = pbVar10 + 1;
        if (*pbVar3 != *pbVar10) goto code_r0x0c7e30fc;
      } while (param_3 + (uVar24 - (int)pbVar3) + 0x48 != 0);
    }
    goto code_r0x0c7e3104;
  }
  uVar24 = *(uint *)(param_3 + 0x4c);
  if ((int)((uint)bVar1 << 0x1f) < 0) {
code_r0x0c7e3194:
    if (param_2[1] == uVar24) {
      pbVar10 = (byte *)param_2[2];
      if ((bVar18 & 1) == 0) goto code_r0x0c7e3174;
      uVar4 = *(undefined4 *)(param_3 + 0x50);
      goto code_r0x0c7e31a8;
    }
  }
  else if (uVar24 == bVar1 >> 1) {
    uVar4 = *(undefined4 *)(param_3 + 0x50);
    pbVar10 = (byte *)((int)param_2 + 1);
code_r0x0c7e31a8:
    iVar8 = func_0x0c130b9c(uVar4,pbVar10);
    if (iVar8 == 0) goto code_r0x0c7e3104;
  }
code_r0x0c7e30fc:
  *(uint *)(param_3 + 0x2c) = *(uint *)(param_3 + 0x2c) | 0x1000;
code_r0x0c7e3104:
  func_0x0c15db4c(param_3 + 0x48,param_2);
  if ((int)((uint)(byte)*param_2 << 0x1f) < 0) {
    pbStack_48 = (byte *)param_2[2];
  }
  else {
    pbStack_48 = (byte *)((int)param_2 + 1);
  }
  piVar2 = (int *)func_0x0c8547b0(1,uRam0c7e3378,uRam0c7e3374,0x100);
  return piVar2;
}

