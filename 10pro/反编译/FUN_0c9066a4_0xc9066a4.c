// FUN_0c9066a4 @ 0xc9066a4  (thumb)

void FUN_0c9066a4(void)

{
  byte *pbVar1;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  undefined1 uVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  undefined4 *in_r3;
  int *piVar16;
  uint uVar17;
  int *piVar18;
  int *piVar19;
  uint unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint uVar20;
  uint unaff_r10;
  byte *pbVar21;
  uint uVar22;
  bool bVar23;
  byte *pbVar2;
  
  iVar4 = *unaff_r5;
  *unaff_r5 = (int)in_r3;
  if (iVar4 == 0) {
    unaff_r5[1] = unaff_r10;
  }
  else {
    FUN_0c688864(iVar4,unaff_r5[1] << 2);
    in_r3 = (undefined4 *)*unaff_r5;
    unaff_r5[1] = unaff_r10;
  }
  *in_r3 = 0;
  if (unaff_r10 == 1) {
    piVar16 = (int *)unaff_r5[2];
    if (piVar16 != (int *)0x0) {
      uVar22 = 0;
      uVar8 = piVar16[1];
LAB_0c906938:
      *(int **)(*unaff_r5 + (uVar8 & uVar22) * 4) = unaff_r5 + 2;
      uVar8 = uVar8 & uVar22;
      piVar9 = (int *)*piVar16;
      while (piVar19 = piVar9, piVar19 != (int *)0x0) {
        uVar5 = piVar19[1] & uVar22;
        if (uVar5 != uVar8) {
          if (*(int *)(*unaff_r5 + uVar5 * 4) == 0) {
            *(int **)(*unaff_r5 + uVar5 * 4) = piVar16;
          }
          else {
            *piVar16 = *piVar19;
            *piVar19 = **(undefined4 **)(*unaff_r5 + uVar5 * 4);
            **(int **)(*unaff_r5 + uVar5 * 4) = (int)piVar19;
            uVar5 = uVar8;
            piVar19 = piVar16;
          }
        }
        uVar8 = uVar5;
        piVar16 = piVar19;
        piVar9 = (int *)*piVar19;
      }
    }
  }
  else {
    iVar4 = 4;
    do {
      *(undefined4 *)(*unaff_r5 + iVar4) = 0;
      iVar4 = iVar4 + 4;
    } while (unaff_r8 != iVar4);
    piVar16 = (int *)unaff_r5[2];
    if (piVar16 != (int *)0x0) {
      uVar22 = unaff_r10 - 1;
      uVar8 = piVar16[1];
      if ((uVar22 & unaff_r10) == 0) goto LAB_0c906938;
      if (unaff_r10 <= uVar8) {
        uVar8 = uVar8 - unaff_r10 * (uVar8 / unaff_r10);
      }
      *(int **)(*unaff_r5 + uVar8 * 4) = unaff_r5 + 2;
      for (piVar9 = (int *)*piVar16; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
        uVar22 = piVar9[1];
        if (unaff_r10 <= uVar22) {
          uVar22 = uVar22 - unaff_r10 * (uVar22 / unaff_r10);
        }
        if (uVar22 != uVar8) {
          if (*(int *)(*unaff_r5 + uVar22 * 4) == 0) {
            *(int **)(*unaff_r5 + uVar22 * 4) = piVar16;
          }
          else {
            *piVar16 = *piVar9;
            *piVar9 = **(int **)(*unaff_r5 + uVar22 * 4);
            **(undefined4 **)(*unaff_r5 + uVar22 * 4) = piVar9;
            uVar22 = uVar8;
            piVar9 = piVar16;
          }
        }
        piVar16 = piVar9;
        uVar8 = uVar22;
      }
    }
  }
  uVar8 = unaff_r5[1];
  iVar4 = *unaff_r5;
  if ((uVar8 - 1 & uVar8) == 0) {
    unaff_r4 = unaff_r4 & uVar8 - 1;
LAB_0c906642:
    iVar15 = unaff_r4 << 2;
    *(int *)(unaff_r7 + 8) = iVar15;
  }
  else {
    if (unaff_r4 < uVar8) goto LAB_0c906642;
    iVar15 = (unaff_r4 - uVar8 * (unaff_r4 / uVar8)) * 4;
    *(int *)(unaff_r7 + 8) = iVar15;
  }
  piVar16 = *(int **)(iVar4 + iVar15);
  if (piVar16 == (int *)0x0) {
    iVar15 = unaff_r5[2];
    unaff_r5[2] = (int)unaff_r6;
    *unaff_r6 = iVar15;
    *(int **)(iVar4 + *(int *)(unaff_r7 + 8)) = unaff_r5 + 2;
    if (*unaff_r6 != 0) {
      uVar22 = *(uint *)(*unaff_r6 + 4);
      if ((uVar8 & uVar8 - 1) == 0) {
        uVar22 = uVar22 & uVar8 - 1;
      }
      else if (uVar8 <= uVar22) {
        uVar22 = uVar22 - uVar8 * (uVar22 / uVar8);
      }
      *(int **)(*unaff_r5 + uVar22 * 4) = unaff_r6;
    }
  }
  else {
    *unaff_r6 = *piVar16;
    *piVar16 = (int)unaff_r6;
  }
  unaff_r5[3] = unaff_r5[3] + 1;
  if (*(int *)(unaff_r7 + 0x38) != 0) {
    FUN_0c905074();
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x30),*(uint *)(unaff_r7 + 0x28) & 0xfffffffe);
  }
  if (*(int *)(unaff_r7 + 0x20) != 0) {
    FUN_0c905074();
  }
  uVar8 = unaff_r5[1];
  if ((**(byte **)(unaff_r7 + 0x14) & 1) == 0) {
    pbVar21 = *(byte **)(unaff_r7 + 0x14) + 1;
    uVar22 = (uint)(**(byte **)(unaff_r7 + 0x14) >> 1);
    uVar5 = uVar22;
    pbVar6 = pbVar21;
    if (3 < uVar22) goto LAB_0c906078;
LAB_0c906274:
    uVar17 = uVar22;
    uVar5 = uVar22;
    pbVar6 = pbVar21;
    if (uVar22 != 2) goto LAB_0c9060b0;
LAB_0c906280:
    uVar22 = uVar22 ^ (uint)pbVar21[1] << 8;
  }
  else {
    uVar22 = *(uint *)(*(int *)(unaff_r7 + 0x14) + 4);
    pbVar21 = *(byte **)(*(int *)(unaff_r7 + 0x14) + 8);
    uVar5 = uVar22;
    pbVar6 = pbVar21;
    if (uVar22 < 4) goto LAB_0c906274;
LAB_0c906078:
    pbVar21 = pbVar6 + (uVar5 - 4 & 0xfffffffc) + 4;
    pbVar2 = pbVar6;
    uVar22 = uVar5;
    do {
      pbVar1 = pbVar2 + 4;
      uVar22 = uVar22 * 0x5bd1e995 ^
               (*(int *)pbVar2 * 0x5bd1e995 ^ (uint)(*(int *)pbVar2 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar2 = pbVar1;
    } while (pbVar1 != pbVar21);
    uVar17 = uVar5 & 3;
    if ((uVar5 & 3) == 2) goto LAB_0c906280;
LAB_0c9060b0:
    if (uVar17 == 3) {
      uVar22 = uVar22 ^ (uint)pbVar21[2] << 0x10 ^ (uint)pbVar21[1] << 8;
    }
    else if (uVar17 != 1) goto LAB_0c9060c4;
  }
  uVar22 = (*pbVar21 ^ uVar22) * 0x5bd1e995;
LAB_0c9060c4:
  if (uVar8 != 0) {
    uVar17 = (uVar22 ^ uVar22 >> 0xd) * 0x5bd1e995;
    uVar22 = uVar8 - 1;
    uVar17 = uVar17 ^ uVar17 >> 0xf;
    *(uint *)(unaff_r7 + 0x14) = uVar22 & uVar8;
    if ((uVar22 & uVar8) == 0) {
      uVar20 = uVar17 & uVar22;
    }
    else {
      uVar20 = uVar17;
      if (uVar8 <= uVar17) {
        uVar20 = uVar17 - uVar8 * (uVar17 / uVar8);
      }
    }
    piVar16 = *(int **)(*unaff_r5 + uVar20 * 4);
    if (piVar16 != (int *)0x0) {
      for (piVar16 = (int *)*piVar16; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
        uVar12 = piVar16[1];
        if (uVar17 == uVar12) {
LAB_0c906126:
          uVar12 = (uint)*(byte *)(piVar16 + 2);
          pbVar21 = (byte *)(piVar16 + 2);
          if ((int)(uVar12 << 0x1f) < 0) goto LAB_0c906132;
LAB_0c9062b2:
          if (uVar5 == uVar12 >> 1) {
            if (uVar5 == 0) goto LAB_0c9062de;
            pbVar1 = pbVar6 + -1;
            pbVar2 = pbVar21;
            while( true ) {
              pbVar2 = pbVar2 + 1;
              pbVar1 = pbVar1 + 1;
              if (*pbVar2 != *pbVar1) break;
              if (pbVar21 + ((uVar12 >> 1) - (int)pbVar2) == (byte *)0x0) goto LAB_0c9062de;
            }
          }
        }
        else {
          if (*(int *)(unaff_r7 + 0x14) != 0) {
            do {
              if (uVar8 <= uVar12) {
                uVar12 = uVar12 - uVar8 * (uVar12 / uVar8);
              }
              if (uVar20 != uVar12) {
                return;
              }
              piVar16 = (int *)*piVar16;
              if (piVar16 == (int *)0x0) {
                return;
              }
              uVar12 = piVar16[1];
            } while (uVar17 != uVar12);
            goto LAB_0c906126;
          }
          do {
            if (uVar20 != (uVar12 & uVar22)) {
              return;
            }
            piVar16 = (int *)*piVar16;
            if (piVar16 == (int *)0x0) {
              return;
            }
            uVar12 = piVar16[1];
          } while (uVar12 != uVar17);
          uVar12 = (uint)*(byte *)(piVar16 + 2);
          pbVar21 = (byte *)(piVar16 + 2);
          if (-1 < (int)(uVar12 << 0x1f)) goto LAB_0c9062b2;
LAB_0c906132:
          if (*(uint *)(pbVar21 + 4) == uVar5) {
            uVar3 = *(undefined4 *)(pbVar21 + 8);
            *(byte **)(unaff_r7 + 0x10) = pbVar6;
            iVar4 = FUN_0c130b48(uVar3,pbVar6,uVar5);
            pbVar6 = *(byte **)(unaff_r7 + 0x10);
            if (iVar4 == 0) {
LAB_0c9062de:
              piVar9 = *(int **)(*(int *)(unaff_r7 + 0xc) + 8);
              if (piVar9 == (int *)0x0) {
                return;
              }
              piVar16 = piVar16 + 6;
              do {
                piVar18 = *(int **)(pbVar21 + 0x10);
                piVar10 = piVar16;
                piVar19 = piVar16;
                if (piVar18 != (int *)0x0) {
                  iVar4 = piVar18[4];
                  do {
                    piVar10 = piVar18;
                    if (piVar9[2] < iVar4) {
                      piVar13 = (int *)*piVar18;
                      piVar19 = piVar18;
                    }
                    else {
                      if (piVar9[2] <= iVar4) {
                        if (*piVar19 != 0) goto LAB_0c9063fc;
                        break;
                      }
                      piVar13 = (int *)piVar18[1];
                      piVar19 = piVar18 + 1;
                    }
                    if (piVar13 == (int *)0x0) break;
                    iVar4 = piVar13[4];
                    piVar18 = piVar13;
                  } while( true );
                }
                piVar18 = (int *)FUN_0c689664(0x14);
                iVar4 = piVar9[2];
                *piVar18 = 0;
                piVar18[1] = 0;
                piVar18[4] = iVar4;
                piVar18[2] = (int)piVar10;
                *piVar19 = (int)piVar18;
                iVar4 = **(int **)(pbVar21 + 0xc);
                if (iVar4 != 0) {
                  *(int *)(pbVar21 + 0xc) = iVar4;
                  piVar18 = (int *)*piVar19;
                }
                piVar19 = *(int **)(pbVar21 + 0x10);
                bVar23 = piVar19 == piVar18;
                if (bVar23) {
                  iVar4 = 1;
                }
                uVar11 = (undefined1)iVar4;
                if (!bVar23) {
                  uVar11 = 0;
                }
                *(undefined1 *)(piVar18 + 3) = uVar11;
                if (!bVar23) {
                  do {
                    piVar10 = (int *)piVar18[2];
                    if ((char)piVar10[3] != '\0') break;
                    piVar14 = (int *)piVar10[2];
                    piVar13 = (int *)*piVar14;
                    if (piVar10 == piVar13) {
                      piVar13 = (int *)piVar14[1];
                      if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
                        if ((int *)*piVar10 != piVar18) {
                          piVar19 = (int *)piVar10[1];
                          iVar4 = *piVar19;
                          piVar10[1] = iVar4;
                          if (iVar4 != 0) {
                            *(int **)(iVar4 + 8) = piVar10;
                            piVar14 = (int *)piVar10[2];
                          }
                          piVar19[2] = (int)piVar14;
                          piVar18 = (int *)*piVar14;
                          if (piVar10 == piVar18) {
                            *piVar14 = (int)piVar19;
                          }
                          if (piVar10 != piVar18) {
                            piVar14[1] = (int)piVar19;
                          }
                          *piVar19 = (int)piVar10;
                          piVar10[2] = (int)piVar19;
                          piVar14 = (int *)piVar19[2];
                          piVar10 = piVar19;
                        }
                        *(undefined1 *)(piVar10 + 3) = 1;
                        iVar15 = *piVar14;
                        *(undefined1 *)(piVar14 + 3) = 0;
                        iVar4 = *(int *)(iVar15 + 4);
                        *piVar14 = iVar4;
                        if (iVar4 != 0) {
                          *(int **)(iVar4 + 8) = piVar14;
                        }
                        piVar18 = (int *)piVar14[2];
                        *(int **)(iVar15 + 8) = piVar18;
                        piVar19 = (int *)*piVar18;
                        if (piVar19 == piVar14) {
                          *piVar18 = iVar15;
                        }
                        if (piVar19 != piVar14) {
                          piVar18[1] = iVar15;
                        }
                        *(int **)(iVar15 + 4) = piVar14;
                        piVar14[2] = iVar15;
                        break;
                      }
                    }
                    else if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
                      if ((int *)*piVar10 == piVar18) {
                        iVar4 = piVar18[1];
                        *piVar10 = iVar4;
                        if (iVar4 != 0) {
                          *(int **)(iVar4 + 8) = piVar10;
                          piVar14 = (int *)piVar10[2];
                        }
                        piVar18[2] = (int)piVar14;
                        piVar19 = (int *)*piVar14;
                        if (piVar10 == piVar19) {
                          *piVar14 = (int)piVar18;
                        }
                        if (piVar10 != piVar19) {
                          piVar14[1] = (int)piVar18;
                        }
                        piVar18[1] = (int)piVar10;
                        piVar10[2] = (int)piVar18;
                        piVar14 = (int *)piVar18[2];
                        piVar10 = piVar18;
                      }
                      *(undefined1 *)(piVar10 + 3) = 1;
                      piVar19 = (int *)piVar14[1];
                      *(undefined1 *)(piVar14 + 3) = 0;
                      iVar4 = *piVar19;
                      piVar14[1] = iVar4;
                      if (iVar4 != 0) {
                        *(int **)(iVar4 + 8) = piVar14;
                      }
                      puVar7 = (undefined4 *)piVar14[2];
                      piVar19[2] = (int)puVar7;
                      piVar18 = (int *)*puVar7;
                      if (piVar18 == piVar14) {
                        *puVar7 = piVar19;
                      }
                      if (piVar18 != piVar14) {
                        puVar7[1] = piVar19;
                      }
                      *piVar19 = (int)piVar14;
                      piVar14[2] = (int)piVar19;
                      *(int *)(pbVar21 + 0x14) = *(int *)(pbVar21 + 0x14) + 1;
                      goto LAB_0c9063fc;
                    }
                    *(undefined1 *)(piVar10 + 3) = 1;
                    *(bool *)(piVar14 + 3) = piVar19 == piVar14;
                    *(undefined1 *)(piVar13 + 3) = 1;
                    piVar18 = piVar14;
                  } while (piVar19 != piVar14);
                }
                *(int *)(pbVar21 + 0x14) = *(int *)(pbVar21 + 0x14) + 1;
LAB_0c9063fc:
                piVar9 = (int *)*piVar9;
                if (piVar9 == (int *)0x0) {
                  return;
                }
              } while( true );
            }
          }
        }
      }
    }
  }
  return;
}


