/* media_volume_change_minus_cb @ 0xc94c1f4 */

void media_volume_change_minus_cb(void)

{
  byte *pbVar1;
  undefined4 uVar3;
  int iVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  uint uVar7;
  byte *pbVar8;
  int *piVar9;
  int iVar10;
  undefined1 uVar11;
  int *piVar12;
  uint uVar13;
  int *piVar14;
  int *piVar15;
  undefined4 *in_r3;
  uint uVar16;
  int *piVar17;
  int *piVar18;
  uint uVar19;
  int *unaff_r5;
  uint uVar20;
  int *piVar21;
  uint *unaff_r7;
  uint unaff_r8;
  uint uVar22;
  undefined4 *in_r12;
  bool bVar23;
  bool bVar24;
  undefined8 uVar25;
  byte *pbVar2;
  
  uVar19 = in_r3[1];
  piVar21 = (int *)in_r3[2];
  if (uVar19 < 0xb) {
    *(byte *)unaff_r7 = (byte)(uVar19 << 1);
    pbVar5 = (byte *)((int)unaff_r7 + 1);
  }
  else {
    bVar24 = 0xffffffee < uVar19;
    bVar23 = uVar19 == 0xffffffef;
    if (0xffffffef < uVar19) {
      uVar25 = func_0x0c12bd0c();
      uVar3 = uRam0c94c264;
      if (bVar24 && !bVar23) {
        func_0x0c15cf48(uRam0c94c264,uRam0c94c268,4);
        func_0x0c688770(uVar3,uRam0c94c270,uRam0c94c26c);
        return;
      }
      do {
        *(undefined4 *)uVar25 = in_r12;
        uVar20 = (uint)((ulonglong)uVar25 >> 0x20);
        in_r12 = in_r3;
code_r0x0c94c17c:
        in_r3 = in_r12;
        uVar7 = uVar20;
        in_r12 = (undefined4 *)*in_r3;
        if (in_r12 == (undefined4 *)0x0) {
          uVar20 = unaff_r5[1];
          iVar4 = *unaff_r5;
          if ((uVar20 - 1 & uVar20) == 0) {
            uVar19 = uVar19 & uVar20 - 1;
code_r0x0c94be46:
            uVar19 = uVar19 << 2;
            unaff_r7[2] = uVar19;
          }
          else {
            if (uVar19 < uVar20) goto code_r0x0c94be46;
            uVar19 = (uVar19 - uVar20 * (uVar19 / uVar20)) * 4;
            unaff_r7[2] = uVar19;
          }
          piVar12 = *(int **)(iVar4 + uVar19);
          if (piVar12 == (int *)0x0) {
            iVar10 = unaff_r5[2];
            unaff_r5[2] = (int)piVar21;
            *piVar21 = iVar10;
            *(int **)(iVar4 + unaff_r7[2]) = unaff_r5 + 2;
            if (*piVar21 != 0) {
              uVar19 = *(uint *)(*piVar21 + 4);
              if ((uVar20 & uVar20 - 1) == 0) {
                uVar19 = uVar19 & uVar20 - 1;
              }
              else if (uVar20 <= uVar19) {
                uVar19 = uVar19 - uVar20 * (uVar19 / uVar20);
              }
              *(int **)(*unaff_r5 + uVar19 * 4) = piVar21;
            }
          }
          else {
            *piVar21 = *piVar12;
            *piVar12 = (int)piVar21;
          }
          unaff_r5[3] = unaff_r5[3] + 1;
          if (unaff_r7[0xe] != 0) {
            func_0x0c94b180();
          }
          if ((int)((uint)(byte)unaff_r7[10] << 0x1f) < 0) {
            func_0x0c6888b8(unaff_r7[0xc],unaff_r7[10] & 0xfffffffe);
          }
          if (unaff_r7[8] != 0) {
            func_0x0c94b180();
          }
          uVar19 = unaff_r5[1];
          if ((*(byte *)unaff_r7[5] & 1) == 0) {
            pbVar5 = (byte *)unaff_r7[5] + 1;
            uVar20 = (uint)(*(byte *)unaff_r7[5] >> 1);
          }
          else {
            uVar20 = *(uint *)(unaff_r7[5] + 4);
            pbVar5 = *(byte **)(unaff_r7[5] + 8);
          }
          pbVar2 = pbVar5;
          uVar7 = uVar20;
          uVar16 = uVar20;
          if (3 < uVar20) {
            do {
              pbVar1 = pbVar2 + 4;
              uVar7 = iRam0c94b91c * uVar7 ^
                      iRam0c94b91c *
                      (iRam0c94b91c * *(int *)pbVar2 ^ (uint)(iRam0c94b91c * *(int *)pbVar2) >> 0x18
                      );
              pbVar2 = pbVar1;
            } while (pbVar1 != pbVar5 + (uVar20 - 4 & 0xfffffffc) + 4);
            pbVar2 = pbVar5 + (uVar20 - 4 & 0xfffffffc) + 4;
            uVar16 = uVar20 & 3;
          }
          if (uVar16 == 2) {
            uVar7 = uVar7 ^ (uint)pbVar2[1] << 8;
code_r0x0c94b8be:
            uVar7 = (*pbVar2 ^ uVar7) * iRam0c94b91c;
          }
          else {
            if (uVar16 == 3) {
              uVar7 = uVar7 ^ (uint)pbVar2[2] << 0x10 ^ (uint)pbVar2[1] << 8;
              goto code_r0x0c94b8be;
            }
            if (uVar16 == 1) goto code_r0x0c94b8be;
          }
          if (uVar19 == 0) {
            return;
          }
          uVar16 = (uVar7 ^ uVar7 >> 0xd) * iRam0c94b91c;
          uVar7 = uVar19 - 1;
          uVar16 = uVar16 ^ uVar16 >> 0xf;
          unaff_r7[5] = uVar7 & uVar19;
          if ((uVar7 & uVar19) == 0) {
            uVar22 = uVar16 & uVar7;
          }
          else {
            uVar22 = uVar16;
            if (uVar19 <= uVar16) {
              uVar22 = uVar16 - uVar19 * (uVar16 / uVar19);
            }
          }
          piVar21 = *(int **)(*unaff_r5 + uVar22 * 4);
          if (piVar21 == (int *)0x0) {
            return;
          }
          piVar21 = (int *)*piVar21;
          do {
            if (piVar21 == (int *)0x0) {
              return;
            }
            uVar13 = piVar21[1];
            if (uVar16 == uVar13) {
code_r0x0c94b92a:
              uVar13 = (uint)*(byte *)(piVar21 + 2);
              pbVar2 = (byte *)(piVar21 + 2);
              if ((int)(uVar13 << 0x1f) < 0) goto code_r0x0c94b936;
code_r0x0c94bab6:
              if (uVar20 == uVar13 >> 1) {
                if (uVar20 != 0) {
                  pbVar8 = pbVar5 + -1;
                  pbVar1 = pbVar2;
                  do {
                    pbVar1 = pbVar1 + 1;
                    pbVar8 = pbVar8 + 1;
                    if (*pbVar1 != *pbVar8) goto code_r0x0c94b94e;
                  } while (pbVar2 + ((uVar13 >> 1) - (int)pbVar1) != (byte *)0x0);
                }
                goto code_r0x0c94bae2;
              }
            }
            else {
              if (unaff_r7[5] != 0) {
                do {
                  if (uVar19 <= uVar13) {
                    uVar13 = uVar13 - uVar19 * (uVar13 / uVar19);
                  }
                  if (uVar22 != uVar13) {
                    return;
                  }
                  piVar21 = (int *)*piVar21;
                  if (piVar21 == (int *)0x0) {
                    return;
                  }
                  uVar13 = piVar21[1];
                } while (uVar16 != uVar13);
                goto code_r0x0c94b92a;
              }
              do {
                if (uVar22 != (uVar13 & uVar7)) {
                  return;
                }
                piVar21 = (int *)*piVar21;
                if (piVar21 == (int *)0x0) {
                  return;
                }
                uVar13 = piVar21[1];
              } while (uVar13 != uVar16);
              uVar13 = (uint)*(byte *)(piVar21 + 2);
              pbVar2 = (byte *)(piVar21 + 2);
              if (-1 < (int)(uVar13 << 0x1f)) goto code_r0x0c94bab6;
code_r0x0c94b936:
              if (*(uint *)(pbVar2 + 4) == uVar20) {
                uVar3 = *(undefined4 *)(pbVar2 + 8);
                unaff_r7[4] = (uint)pbVar5;
                iVar4 = func_0x0c130b9c(uVar3,pbVar5,uVar20);
                pbVar5 = (byte *)unaff_r7[4];
                if (iVar4 == 0) {
code_r0x0c94bae2:
                  piVar12 = *(int **)(unaff_r7[3] + 8);
                  if (piVar12 == (int *)0x0) {
                    return;
                  }
                  piVar21 = piVar21 + 6;
                  do {
                    piVar17 = *(int **)(pbVar2 + 0x10);
                    piVar9 = piVar21;
                    piVar18 = piVar21;
                    if (piVar17 == (int *)0x0) {
code_r0x0c94bb24:
                      piVar17 = (int *)func_0x0c6896b8(0x14);
                      iVar4 = piVar12[2];
                      *piVar17 = 0;
                      piVar17[1] = 0;
                      piVar17[4] = iVar4;
                      piVar17[2] = (int)piVar9;
                      *piVar18 = (int)piVar17;
                      iVar4 = **(int **)(pbVar2 + 0xc);
                      if (iVar4 != 0) {
                        *(int *)(pbVar2 + 0xc) = iVar4;
                        piVar17 = (int *)*piVar18;
                      }
                      piVar18 = *(int **)(pbVar2 + 0x10);
                      bVar23 = piVar18 == piVar17;
                      if (bVar23) {
                        iVar4 = 1;
                      }
                      uVar11 = (undefined1)iVar4;
                      if (!bVar23) {
                        uVar11 = 0;
                      }
                      *(undefined1 *)(piVar17 + 3) = uVar11;
                      if (!bVar23) {
                        while (piVar9 = (int *)piVar17[2], (char)piVar9[3] == '\0') {
                          piVar15 = (int *)piVar9[2];
                          piVar14 = (int *)*piVar15;
                          if (piVar9 == piVar14) {
                            piVar14 = (int *)piVar15[1];
                            if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
                              if ((int *)*piVar9 != piVar17) {
                                piVar18 = (int *)piVar9[1];
                                iVar4 = *piVar18;
                                piVar9[1] = iVar4;
                                if (iVar4 != 0) {
                                  *(int **)(iVar4 + 8) = piVar9;
                                  piVar15 = (int *)piVar9[2];
                                }
                                piVar18[2] = (int)piVar15;
                                piVar17 = (int *)*piVar15;
                                if (piVar9 == piVar17) {
                                  *piVar15 = (int)piVar18;
                                }
                                if (piVar9 != piVar17) {
                                  piVar15[1] = (int)piVar18;
                                }
                                *piVar18 = (int)piVar9;
                                piVar9[2] = (int)piVar18;
                                piVar15 = (int *)piVar18[2];
                                piVar9 = piVar18;
                              }
                              *(undefined1 *)(piVar9 + 3) = 1;
                              iVar10 = *piVar15;
                              *(undefined1 *)(piVar15 + 3) = 0;
                              iVar4 = *(int *)(iVar10 + 4);
                              *piVar15 = iVar4;
                              if (iVar4 != 0) {
                                *(int **)(iVar4 + 8) = piVar15;
                              }
                              piVar17 = (int *)piVar15[2];
                              *(int **)(iVar10 + 8) = piVar17;
                              piVar18 = (int *)*piVar17;
                              if (piVar18 == piVar15) {
                                *piVar17 = iVar10;
                              }
                              if (piVar18 != piVar15) {
                                piVar17[1] = iVar10;
                              }
                              *(int **)(iVar10 + 4) = piVar15;
                              piVar15[2] = iVar10;
                              break;
                            }
                          }
                          else if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
                            if ((int *)*piVar9 == piVar17) {
                              iVar4 = piVar17[1];
                              *piVar9 = iVar4;
                              if (iVar4 != 0) {
                                *(int **)(iVar4 + 8) = piVar9;
                                piVar15 = (int *)piVar9[2];
                              }
                              piVar17[2] = (int)piVar15;
                              piVar18 = (int *)*piVar15;
                              if (piVar9 == piVar18) {
                                *piVar15 = (int)piVar17;
                              }
                              if (piVar9 != piVar18) {
                                piVar15[1] = (int)piVar17;
                              }
                              piVar17[1] = (int)piVar9;
                              piVar9[2] = (int)piVar17;
                              piVar15 = (int *)piVar17[2];
                              piVar9 = piVar17;
                            }
                            *(undefined1 *)(piVar9 + 3) = 1;
                            piVar18 = (int *)piVar15[1];
                            *(undefined1 *)(piVar15 + 3) = 0;
                            iVar4 = *piVar18;
                            piVar15[1] = iVar4;
                            if (iVar4 != 0) {
                              *(int **)(iVar4 + 8) = piVar15;
                            }
                            puVar6 = (undefined4 *)piVar15[2];
                            piVar18[2] = (int)puVar6;
                            piVar17 = (int *)*puVar6;
                            if (piVar17 == piVar15) {
                              *puVar6 = piVar18;
                            }
                            if (piVar17 != piVar15) {
                              puVar6[1] = piVar18;
                            }
                            *piVar18 = (int)piVar15;
                            piVar15[2] = (int)piVar18;
                            *(int *)(pbVar2 + 0x14) = *(int *)(pbVar2 + 0x14) + 1;
                            goto code_r0x0c94bc00;
                          }
                          *(undefined1 *)(piVar9 + 3) = 1;
                          *(bool *)(piVar15 + 3) = piVar18 == piVar15;
                          *(undefined1 *)(piVar14 + 3) = 1;
                          piVar17 = piVar15;
                          if (piVar18 == piVar15) break;
                        }
                      }
                      *(int *)(pbVar2 + 0x14) = *(int *)(pbVar2 + 0x14) + 1;
                    }
                    else {
                      iVar4 = piVar17[4];
                      while (piVar9 = piVar17, piVar12[2] < iVar4) {
                        piVar14 = (int *)*piVar17;
                        piVar18 = piVar17;
                        if (piVar14 == (int *)0x0) goto code_r0x0c94bb24;
code_r0x0c94bb10:
                        piVar17 = piVar14;
                        iVar4 = piVar14[4];
                      }
                      if (iVar4 < piVar12[2]) {
                        piVar14 = (int *)piVar17[1];
                        piVar18 = piVar17 + 1;
                        if (piVar14 != (int *)0x0) goto code_r0x0c94bb10;
                        goto code_r0x0c94bb24;
                      }
                      if (*piVar18 == 0) goto code_r0x0c94bb24;
                    }
code_r0x0c94bc00:
                    piVar12 = (int *)*piVar12;
                    if (piVar12 == (int *)0x0) {
                      return;
                    }
                  } while( true );
                }
              }
            }
code_r0x0c94b94e:
            piVar21 = (int *)*piVar21;
          } while( true );
        }
        uVar20 = in_r12[1] & unaff_r8;
        if (uVar20 == uVar7) goto code_r0x0c94c17c;
        if (*(int *)(*unaff_r5 + uVar20 * 4) == 0) {
          *(undefined4 **)(*unaff_r5 + uVar20 * 4) = in_r3;
          goto code_r0x0c94c17c;
        }
        *in_r3 = *in_r12;
        *in_r12 = **(undefined4 **)(*unaff_r5 + uVar20 * 4);
        uVar25 = CONCAT44(uVar7,*(undefined4 *)(*unaff_r5 + uVar20 * 4));
      } while( true );
    }
    uVar20 = uVar19 + 0x10 & 0xfffffff0;
    pbVar5 = (byte *)func_0x0c6896b8(uVar20);
    *unaff_r7 = uVar20 | 1;
    unaff_r7[1] = uVar19;
    unaff_r7[2] = (uint)pbVar5;
  }
  func_0x0ca006d4(pbVar5,piVar21,uVar19 + 1);
  unaff_r7[3] = 0;
  unaff_r7[4] = 0;
  unaff_r7[5] = 0;
  unaff_r7[6] = 0;
  unaff_r7[7] = 0x3f800000;
  func_0x0c8cb8ec();
  func_0x0c94b5ec();
  if ((int)((uint)(byte)*unaff_r7 << 0x1f) < 0) {
    func_0x0c6888b8(unaff_r7[2],*unaff_r7 & 0xfffffffe);
    return;
  }
  return;
}

