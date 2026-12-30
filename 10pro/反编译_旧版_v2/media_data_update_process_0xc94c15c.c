// media_data_update_process @ 0xc94c15c  (FUN_0c3a2658)

void media_data_update_process(void)

{
  byte *pbVar1;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  byte *pbVar7;
  int *piVar8;
  int iVar9;
  undefined1 uVar10;
  int *piVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  undefined4 *puVar15;
  uint uVar16;
  int *piVar17;
  int *piVar18;
  int *unaff_r5;
  uint uVar19;
  undefined4 unaff_r7;
  uint uVar20;
  uint unaff_r8;
  uint uVar21;
  byte *pbVar22;
  undefined4 *in_r12;
  bool bVar23;
  bool bVar24;
  undefined8 uVar25;
  int in_stack_00000000;
  undefined1 auStack_38 [4];
  uint uStack_34;
  int *piStack_30;
  int iStack_2c;
  byte *pbStack_28;
  byte *pbStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  byte *pbVar2;
  
  piVar11 = piRam2013d9a0;
  uVar20 = uRam2013d99c;
  puVar15 = (undefined4 *)0x2013d998;
  if ((int)(uRam2013d998 << 0x1f) < 0) {
    if (uRam2013d99c < 0xb) {
      auStack_38[0] = (char)(uRam2013d99c << 1);
      piVar5 = (int *)(auStack_38 + 1);
    }
    else {
      bVar24 = 0xffffffee < uRam2013d99c;
      bVar23 = uRam2013d99c == 0xffffffef;
      if (0xffffffef < uRam2013d99c) {
        uVar25 = func_0x0c12bcb8();
        if (bVar24 && !bVar23) {
          func_0x0c15cef4(0x2013d998,0x2ccab694,4);
          func_0x0c68871c(0x2013d998,0xc21cead,0x200c8944);
          return;
        }
        do {
          *(undefined4 *)uVar25 = in_r12;
          uVar19 = (uint)((ulonglong)uVar25 >> 0x20);
          in_r12 = puVar15;
LAB_0c94c128:
          puVar15 = in_r12;
          uVar6 = uVar19;
          in_r12 = (undefined4 *)*puVar15;
          if (in_r12 == (undefined4 *)0x0) {
            uVar19 = unaff_r5[1];
            iVar3 = *unaff_r5;
            if ((uVar19 - 1 & uVar19) == 0) {
              uVar20 = uVar20 & uVar19 - 1;
LAB_0c94bdf2:
              piStack_30 = (int *)(uVar20 << 2);
            }
            else {
              if (uVar20 < uVar19) goto LAB_0c94bdf2;
              piStack_30 = (int *)((uVar20 - uVar19 * (uVar20 / uVar19)) * 4);
            }
            piVar5 = *(int **)(iVar3 + (int)piStack_30);
            if (piVar5 == (int *)0x0) {
              iVar9 = unaff_r5[2];
              unaff_r5[2] = (int)piVar11;
              *piVar11 = iVar9;
              *(int **)(iVar3 + (int)piStack_30) = unaff_r5 + 2;
              if (*piVar11 != 0) {
                uVar20 = *(uint *)(*piVar11 + 4);
                if ((uVar19 & uVar19 - 1) == 0) {
                  uVar20 = uVar20 & uVar19 - 1;
                }
                else if (uVar19 <= uVar20) {
                  uVar20 = uVar20 - uVar19 * (uVar20 / uVar19);
                }
                *(int **)(*unaff_r5 + uVar20 * 4) = piVar11;
              }
            }
            else {
              *piVar11 = *piVar5;
              *piVar5 = (int)piVar11;
            }
            unaff_r5[3] = unaff_r5[3] + 1;
            if (in_stack_00000000 != 0) {
              func_0x0c94b12c();
            }
            if ((int)unaff_r5 << 0x1f < 0) {
              func_0x0c688864(unaff_r7,(uint)unaff_r5 & 0xfffffffe);
            }
            if (iStack_18 != 0) {
              func_0x0c94b12c();
            }
            uVar20 = unaff_r5[1];
            if ((*pbStack_24 & 1) == 0) {
              pbVar22 = pbStack_24 + 1;
              uVar19 = (uint)(*pbStack_24 >> 1);
            }
            else {
              uVar19 = *(uint *)(pbStack_24 + 4);
              pbVar22 = *(byte **)(pbStack_24 + 8);
            }
            pbVar2 = pbVar22;
            uVar6 = uVar19;
            uVar16 = uVar19;
            if (3 < uVar19) {
              do {
                pbVar1 = pbVar2 + 4;
                uVar6 = uVar6 * 0x5bd1e995 ^
                        (*(int *)pbVar2 * 0x5bd1e995 ^ (uint)(*(int *)pbVar2 * 0x5bd1e995) >> 0x18)
                        * 0x5bd1e995;
                pbVar2 = pbVar1;
              } while (pbVar1 != pbVar22 + (uVar19 - 4 & 0xfffffffc) + 4);
              pbVar2 = pbVar22 + (uVar19 - 4 & 0xfffffffc) + 4;
              uVar16 = uVar19 & 3;
            }
            if (uVar16 == 2) {
              uVar6 = uVar6 ^ (uint)pbVar2[1] << 8;
LAB_0c94b86a:
              uVar6 = (*pbVar2 ^ uVar6) * 0x5bd1e995;
            }
            else {
              if (uVar16 == 3) {
                uVar6 = uVar6 ^ (uint)pbVar2[2] << 0x10 ^ (uint)pbVar2[1] << 8;
                goto LAB_0c94b86a;
              }
              if (uVar16 == 1) goto LAB_0c94b86a;
            }
            if (uVar20 == 0) {
              return;
            }
            uVar16 = (uVar6 ^ uVar6 >> 0xd) * 0x5bd1e995;
            uVar6 = uVar20 - 1;
            pbStack_24 = (byte *)(uVar6 & uVar20);
            uVar16 = uVar16 ^ uVar16 >> 0xf;
            if (pbStack_24 == (byte *)0x0) {
              uVar21 = uVar16 & uVar6;
            }
            else {
              uVar21 = uVar16;
              if (uVar20 <= uVar16) {
                uVar21 = uVar16 - uVar20 * (uVar16 / uVar20);
              }
            }
            piVar11 = *(int **)(*unaff_r5 + uVar21 * 4);
            if (piVar11 == (int *)0x0) {
              return;
            }
            piVar11 = (int *)*piVar11;
            do {
              if (piVar11 == (int *)0x0) {
                return;
              }
              uVar12 = piVar11[1];
              if (uVar16 == uVar12) {
LAB_0c94b8d6:
                uVar12 = (uint)*(byte *)(piVar11 + 2);
                pbVar2 = (byte *)(piVar11 + 2);
                if ((int)(uVar12 << 0x1f) < 0) goto LAB_0c94b8e2;
LAB_0c94ba62:
                if (uVar19 == uVar12 >> 1) {
                  if (uVar19 != 0) {
                    pbVar7 = pbVar22 + -1;
                    pbVar1 = pbVar2;
                    do {
                      pbVar1 = pbVar1 + 1;
                      pbVar7 = pbVar7 + 1;
                      if (*pbVar1 != *pbVar7) goto LAB_0c94b8fa;
                    } while (pbVar2 + ((uVar12 >> 1) - (int)pbVar1) != (byte *)0x0);
                  }
                  goto LAB_0c94ba8e;
                }
              }
              else {
                if (pbStack_24 != (byte *)0x0) {
                  do {
                    if (uVar20 <= uVar12) {
                      uVar12 = uVar12 - uVar20 * (uVar12 / uVar20);
                    }
                    if (uVar21 != uVar12) {
                      return;
                    }
                    piVar11 = (int *)*piVar11;
                    if (piVar11 == (int *)0x0) {
                      return;
                    }
                    uVar12 = piVar11[1];
                  } while (uVar16 != uVar12);
                  goto LAB_0c94b8d6;
                }
                do {
                  if (uVar21 != (uVar12 & uVar6)) {
                    return;
                  }
                  piVar11 = (int *)*piVar11;
                  if (piVar11 == (int *)0x0) {
                    return;
                  }
                  uVar12 = piVar11[1];
                } while (uVar12 != uVar16);
                uVar12 = (uint)*(byte *)(piVar11 + 2);
                pbVar2 = (byte *)(piVar11 + 2);
                if (-1 < (int)(uVar12 << 0x1f)) goto LAB_0c94ba62;
LAB_0c94b8e2:
                if ((*(uint *)(pbVar2 + 4) == uVar19) &&
                   (pbStack_28 = pbVar22,
                   iVar3 = func_0x0c130b48(*(undefined4 *)(pbVar2 + 8),pbVar22,uVar19),
                   pbVar22 = pbStack_28, iVar3 == 0)) {
LAB_0c94ba8e:
                  piVar5 = *(int **)(iStack_2c + 8);
                  if (piVar5 == (int *)0x0) {
                    return;
                  }
                  piVar11 = piVar11 + 6;
                  do {
                    piVar17 = *(int **)(pbVar2 + 0x10);
                    piVar8 = piVar11;
                    piVar18 = piVar11;
                    if (piVar17 == (int *)0x0) {
LAB_0c94bad0:
                      piVar17 = (int *)func_0x0c689664(0x14);
                      iVar3 = piVar5[2];
                      *piVar17 = 0;
                      piVar17[1] = 0;
                      piVar17[4] = iVar3;
                      piVar17[2] = (int)piVar8;
                      *piVar18 = (int)piVar17;
                      iVar3 = **(int **)(pbVar2 + 0xc);
                      if (iVar3 != 0) {
                        *(int *)(pbVar2 + 0xc) = iVar3;
                        piVar17 = (int *)*piVar18;
                      }
                      piVar18 = *(int **)(pbVar2 + 0x10);
                      bVar23 = piVar18 == piVar17;
                      if (bVar23) {
                        iVar3 = 1;
                      }
                      uVar10 = (undefined1)iVar3;
                      if (!bVar23) {
                        uVar10 = 0;
                      }
                      *(undefined1 *)(piVar17 + 3) = uVar10;
                      if (!bVar23) {
                        while (piVar8 = (int *)piVar17[2], (char)piVar8[3] == '\0') {
                          piVar14 = (int *)piVar8[2];
                          piVar13 = (int *)*piVar14;
                          if (piVar8 == piVar13) {
                            piVar13 = (int *)piVar14[1];
                            if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
                              if ((int *)*piVar8 != piVar17) {
                                piVar18 = (int *)piVar8[1];
                                iVar3 = *piVar18;
                                piVar8[1] = iVar3;
                                if (iVar3 != 0) {
                                  *(int **)(iVar3 + 8) = piVar8;
                                  piVar14 = (int *)piVar8[2];
                                }
                                piVar18[2] = (int)piVar14;
                                piVar17 = (int *)*piVar14;
                                if (piVar8 == piVar17) {
                                  *piVar14 = (int)piVar18;
                                }
                                if (piVar8 != piVar17) {
                                  piVar14[1] = (int)piVar18;
                                }
                                *piVar18 = (int)piVar8;
                                piVar8[2] = (int)piVar18;
                                piVar14 = (int *)piVar18[2];
                                piVar8 = piVar18;
                              }
                              *(undefined1 *)(piVar8 + 3) = 1;
                              iVar9 = *piVar14;
                              *(undefined1 *)(piVar14 + 3) = 0;
                              iVar3 = *(int *)(iVar9 + 4);
                              *piVar14 = iVar3;
                              if (iVar3 != 0) {
                                *(int **)(iVar3 + 8) = piVar14;
                              }
                              piVar17 = (int *)piVar14[2];
                              *(int **)(iVar9 + 8) = piVar17;
                              piVar18 = (int *)*piVar17;
                              if (piVar18 == piVar14) {
                                *piVar17 = iVar9;
                              }
                              if (piVar18 != piVar14) {
                                piVar17[1] = iVar9;
                              }
                              *(int **)(iVar9 + 4) = piVar14;
                              piVar14[2] = iVar9;
                              break;
                            }
                          }
                          else if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
                            if ((int *)*piVar8 == piVar17) {
                              iVar3 = piVar17[1];
                              *piVar8 = iVar3;
                              if (iVar3 != 0) {
                                *(int **)(iVar3 + 8) = piVar8;
                                piVar14 = (int *)piVar8[2];
                              }
                              piVar17[2] = (int)piVar14;
                              piVar18 = (int *)*piVar14;
                              if (piVar8 == piVar18) {
                                *piVar14 = (int)piVar17;
                              }
                              if (piVar8 != piVar18) {
                                piVar14[1] = (int)piVar17;
                              }
                              piVar17[1] = (int)piVar8;
                              piVar8[2] = (int)piVar17;
                              piVar14 = (int *)piVar17[2];
                              piVar8 = piVar17;
                            }
                            *(undefined1 *)(piVar8 + 3) = 1;
                            piVar18 = (int *)piVar14[1];
                            *(undefined1 *)(piVar14 + 3) = 0;
                            iVar3 = *piVar18;
                            piVar14[1] = iVar3;
                            if (iVar3 != 0) {
                              *(int **)(iVar3 + 8) = piVar14;
                            }
                            puVar15 = (undefined4 *)piVar14[2];
                            piVar18[2] = (int)puVar15;
                            piVar17 = (int *)*puVar15;
                            if (piVar17 == piVar14) {
                              *puVar15 = piVar18;
                            }
                            if (piVar17 != piVar14) {
                              puVar15[1] = piVar18;
                            }
                            *piVar18 = (int)piVar14;
                            piVar14[2] = (int)piVar18;
                            *(int *)(pbVar2 + 0x14) = *(int *)(pbVar2 + 0x14) + 1;
                            goto LAB_0c94bbac;
                          }
                          *(undefined1 *)(piVar8 + 3) = 1;
                          *(bool *)(piVar14 + 3) = piVar18 == piVar14;
                          *(undefined1 *)(piVar13 + 3) = 1;
                          piVar17 = piVar14;
                          if (piVar18 == piVar14) break;
                        }
                      }
                      *(int *)(pbVar2 + 0x14) = *(int *)(pbVar2 + 0x14) + 1;
                    }
                    else {
                      iVar3 = piVar17[4];
                      while (piVar8 = piVar17, piVar5[2] < iVar3) {
                        piVar13 = (int *)*piVar17;
                        piVar18 = piVar17;
                        if (piVar13 == (int *)0x0) goto LAB_0c94bad0;
LAB_0c94babc:
                        piVar17 = piVar13;
                        iVar3 = piVar13[4];
                      }
                      if (iVar3 < piVar5[2]) {
                        piVar13 = (int *)piVar17[1];
                        piVar18 = piVar17 + 1;
                        if (piVar13 != (int *)0x0) goto LAB_0c94babc;
                        goto LAB_0c94bad0;
                      }
                      if (*piVar18 == 0) goto LAB_0c94bad0;
                    }
LAB_0c94bbac:
                    piVar5 = (int *)*piVar5;
                    if (piVar5 == (int *)0x0) {
                      return;
                    }
                  } while( true );
                }
              }
LAB_0c94b8fa:
              piVar11 = (int *)*piVar11;
            } while( true );
          }
          uVar19 = in_r12[1] & unaff_r8;
          if (uVar19 == uVar6) goto LAB_0c94c128;
          if (*(int *)(*unaff_r5 + uVar19 * 4) == 0) {
            *(undefined4 **)(*unaff_r5 + uVar19 * 4) = puVar15;
            goto LAB_0c94c128;
          }
          *puVar15 = *in_r12;
          *in_r12 = **(undefined4 **)(*unaff_r5 + uVar19 * 4);
          uVar25 = CONCAT44(uVar6,*(undefined4 *)(*unaff_r5 + uVar19 * 4));
        } while( true );
      }
      uVar19 = uRam2013d99c + 0x10 & 0xfffffff0;
      piVar5 = (int *)func_0x0c689664(uVar19);
      auStack_38 = (undefined1  [4])(uVar19 | 1);
      uStack_34 = uVar20;
      piStack_30 = piVar5;
    }
    func_0x0ca00680(piVar5,piVar11,uVar20 + 1);
  }
  else {
    auStack_38 = (undefined1  [4])uRam2013d998;
    uStack_34 = uRam2013d99c;
    piStack_30 = piRam2013d9a0;
  }
  iStack_2c = 0;
  pbStack_28 = (byte *)0x0;
  pbStack_24 = (byte *)0x0;
  uStack_20 = 0;
  uStack_1c = 0x3f800000;
  uVar4 = func_0x0c8cb898();
  func_0x0c94b598(auStack_38,&iStack_2c,uVar4);
  if ((int)auStack_38 << 0x1f < 0) {
    func_0x0c688864(piStack_30,(uint)auStack_38 & 0xfffffffe);
    return;
  }
  return;
}


