// FUN_0c8a0f18 @ 0xc8a0f18  (thumb)

void FUN_0c8a0f18(void)

{
  byte *pbVar1;
  undefined4 uVar3;
  uint uVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  undefined1 uVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  undefined4 *in_r3;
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
  
  unaff_r5[1] = unaff_r10;
  *in_r3 = 0;
  if (unaff_r10 == 1) {
    piVar16 = (int *)unaff_r5[2];
    if (piVar16 != (int *)0x0) {
      uVar22 = 0;
      uVar7 = piVar16[1];
LAB_0c8a0eb4:
      *(int **)(*unaff_r5 + (uVar7 & uVar22) * 4) = unaff_r5 + 2;
      uVar7 = uVar7 & uVar22;
      piVar8 = (int *)*piVar16;
      while (piVar19 = piVar8, piVar19 != (int *)0x0) {
        uVar4 = piVar19[1] & uVar22;
        if (uVar4 != uVar7) {
          if (*(int *)(*unaff_r5 + uVar4 * 4) == 0) {
            *(int **)(*unaff_r5 + uVar4 * 4) = piVar16;
          }
          else {
            *piVar16 = *piVar19;
            *piVar19 = **(undefined4 **)(*unaff_r5 + uVar4 * 4);
            **(int **)(*unaff_r5 + uVar4 * 4) = (int)piVar19;
            uVar4 = uVar7;
            piVar19 = piVar16;
          }
        }
        uVar7 = uVar4;
        piVar16 = piVar19;
        piVar8 = (int *)*piVar19;
      }
    }
  }
  else {
    iVar15 = 4;
    do {
      *(undefined4 *)(*unaff_r5 + iVar15) = 0;
      iVar15 = iVar15 + 4;
    } while (unaff_r8 != iVar15);
    piVar16 = (int *)unaff_r5[2];
    if (piVar16 != (int *)0x0) {
      uVar22 = unaff_r10 - 1;
      uVar7 = piVar16[1];
      if ((uVar22 & unaff_r10) == 0) goto LAB_0c8a0eb4;
      if (unaff_r10 <= uVar7) {
        uVar7 = uVar7 - unaff_r10 * (uVar7 / unaff_r10);
      }
      *(int **)(*unaff_r5 + uVar7 * 4) = unaff_r5 + 2;
      for (piVar8 = (int *)*piVar16; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
        uVar22 = piVar8[1];
        if (unaff_r10 <= uVar22) {
          uVar22 = uVar22 - unaff_r10 * (uVar22 / unaff_r10);
        }
        if (uVar22 != uVar7) {
          if (*(int *)(*unaff_r5 + uVar22 * 4) == 0) {
            *(int **)(*unaff_r5 + uVar22 * 4) = piVar16;
          }
          else {
            *piVar16 = *piVar8;
            *piVar8 = **(int **)(*unaff_r5 + uVar22 * 4);
            **(undefined4 **)(*unaff_r5 + uVar22 * 4) = piVar8;
            uVar22 = uVar7;
            piVar8 = piVar16;
          }
        }
        piVar16 = piVar8;
        uVar7 = uVar22;
      }
    }
  }
  uVar7 = unaff_r5[1];
  iVar15 = *unaff_r5;
  if ((uVar7 - 1 & uVar7) == 0) {
    unaff_r4 = unaff_r4 & uVar7 - 1;
LAB_0c8a0bbe:
    iVar14 = unaff_r4 << 2;
    *(int *)(unaff_r7 + 8) = iVar14;
  }
  else {
    if (unaff_r4 < uVar7) goto LAB_0c8a0bbe;
    iVar14 = (unaff_r4 - uVar7 * (unaff_r4 / uVar7)) * 4;
    *(int *)(unaff_r7 + 8) = iVar14;
  }
  piVar16 = *(int **)(iVar15 + iVar14);
  if (piVar16 == (int *)0x0) {
    iVar14 = unaff_r5[2];
    unaff_r5[2] = (int)unaff_r6;
    *unaff_r6 = iVar14;
    *(int **)(iVar15 + *(int *)(unaff_r7 + 8)) = unaff_r5 + 2;
    if (*unaff_r6 != 0) {
      uVar22 = *(uint *)(*unaff_r6 + 4);
      if ((uVar7 & uVar7 - 1) == 0) {
        uVar22 = uVar22 & uVar7 - 1;
      }
      else if (uVar7 <= uVar22) {
        uVar22 = uVar22 - uVar7 * (uVar22 / uVar7);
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
    FUN_0c89f688();
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x30),*(uint *)(unaff_r7 + 0x28) & 0xfffffffe);
  }
  if (*(int *)(unaff_r7 + 0x20) != 0) {
    FUN_0c89f688();
  }
  uVar7 = unaff_r5[1];
  if ((**(byte **)(unaff_r7 + 0x14) & 1) == 0) {
    pbVar21 = *(byte **)(unaff_r7 + 0x14) + 1;
    uVar22 = (uint)(**(byte **)(unaff_r7 + 0x14) >> 1);
    uVar4 = uVar22;
    pbVar5 = pbVar21;
    if (3 < uVar22) goto LAB_0c8a05f4;
LAB_0c8a07f0:
    uVar17 = uVar22;
    uVar4 = uVar22;
    pbVar5 = pbVar21;
    if (uVar22 != 2) goto LAB_0c8a062c;
LAB_0c8a07fc:
    uVar22 = uVar22 ^ (uint)pbVar21[1] << 8;
  }
  else {
    uVar22 = *(uint *)(*(int *)(unaff_r7 + 0x14) + 4);
    pbVar21 = *(byte **)(*(int *)(unaff_r7 + 0x14) + 8);
    uVar4 = uVar22;
    pbVar5 = pbVar21;
    if (uVar22 < 4) goto LAB_0c8a07f0;
LAB_0c8a05f4:
    pbVar21 = pbVar5 + (uVar4 - 4 & 0xfffffffc) + 4;
    pbVar2 = pbVar5;
    uVar22 = uVar4;
    do {
      pbVar1 = pbVar2 + 4;
      uVar22 = uVar22 * 0x5bd1e995 ^
               (*(int *)pbVar2 * 0x5bd1e995 ^ (uint)(*(int *)pbVar2 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar2 = pbVar1;
    } while (pbVar1 != pbVar21);
    uVar17 = uVar4 & 3;
    if ((uVar4 & 3) == 2) goto LAB_0c8a07fc;
LAB_0c8a062c:
    if (uVar17 == 3) {
      uVar22 = uVar22 ^ (uint)pbVar21[2] << 0x10 ^ (uint)pbVar21[1] << 8;
    }
    else if (uVar17 != 1) goto LAB_0c8a0640;
  }
  uVar22 = (*pbVar21 ^ uVar22) * 0x5bd1e995;
LAB_0c8a0640:
  if (uVar7 != 0) {
    uVar17 = (uVar22 ^ uVar22 >> 0xd) * 0x5bd1e995;
    uVar22 = uVar7 - 1;
    uVar17 = uVar17 ^ uVar17 >> 0xf;
    *(uint *)(unaff_r7 + 0x14) = uVar22 & uVar7;
    if ((uVar22 & uVar7) == 0) {
      uVar20 = uVar17 & uVar22;
    }
    else {
      uVar20 = uVar17;
      if (uVar7 <= uVar17) {
        uVar20 = uVar17 - uVar7 * (uVar17 / uVar7);
      }
    }
    piVar16 = *(int **)(*unaff_r5 + uVar20 * 4);
    if (piVar16 != (int *)0x0) {
      for (piVar16 = (int *)*piVar16; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
        uVar11 = piVar16[1];
        if (uVar17 == uVar11) {
LAB_0c8a06a2:
          uVar11 = (uint)*(byte *)(piVar16 + 2);
          pbVar21 = (byte *)(piVar16 + 2);
          if ((int)(uVar11 << 0x1f) < 0) goto LAB_0c8a06ae;
LAB_0c8a082e:
          if (uVar4 == uVar11 >> 1) {
            if (uVar4 == 0) goto LAB_0c8a085a;
            pbVar1 = pbVar5 + -1;
            pbVar2 = pbVar21;
            while( true ) {
              pbVar2 = pbVar2 + 1;
              pbVar1 = pbVar1 + 1;
              if (*pbVar2 != *pbVar1) break;
              if (pbVar21 + ((uVar11 >> 1) - (int)pbVar2) == (byte *)0x0) goto LAB_0c8a085a;
            }
          }
        }
        else {
          if (*(int *)(unaff_r7 + 0x14) != 0) {
            do {
              if (uVar7 <= uVar11) {
                uVar11 = uVar11 - uVar7 * (uVar11 / uVar7);
              }
              if (uVar20 != uVar11) {
                return;
              }
              piVar16 = (int *)*piVar16;
              if (piVar16 == (int *)0x0) {
                return;
              }
              uVar11 = piVar16[1];
            } while (uVar17 != uVar11);
            goto LAB_0c8a06a2;
          }
          do {
            if (uVar20 != (uVar11 & uVar22)) {
              return;
            }
            piVar16 = (int *)*piVar16;
            if (piVar16 == (int *)0x0) {
              return;
            }
            uVar11 = piVar16[1];
          } while (uVar11 != uVar17);
          uVar11 = (uint)*(byte *)(piVar16 + 2);
          pbVar21 = (byte *)(piVar16 + 2);
          if (-1 < (int)(uVar11 << 0x1f)) goto LAB_0c8a082e;
LAB_0c8a06ae:
          if (*(uint *)(pbVar21 + 4) == uVar4) {
            uVar3 = *(undefined4 *)(pbVar21 + 8);
            *(byte **)(unaff_r7 + 0x10) = pbVar5;
            iVar15 = FUN_0c130b48(uVar3,pbVar5,uVar4);
            pbVar5 = *(byte **)(unaff_r7 + 0x10);
            if (iVar15 == 0) {
LAB_0c8a085a:
              piVar8 = *(int **)(*(int *)(unaff_r7 + 0xc) + 8);
              if (piVar8 == (int *)0x0) {
                return;
              }
              piVar16 = piVar16 + 6;
              do {
                piVar18 = *(int **)(pbVar21 + 0x10);
                piVar9 = piVar16;
                piVar19 = piVar16;
                if (piVar18 != (int *)0x0) {
                  iVar15 = piVar18[4];
                  do {
                    piVar9 = piVar18;
                    if (piVar8[2] < iVar15) {
                      piVar12 = (int *)*piVar18;
                      piVar19 = piVar18;
                    }
                    else {
                      if (piVar8[2] <= iVar15) {
                        if (*piVar19 != 0) goto LAB_0c8a0978;
                        break;
                      }
                      piVar12 = (int *)piVar18[1];
                      piVar19 = piVar18 + 1;
                    }
                    if (piVar12 == (int *)0x0) break;
                    iVar15 = piVar12[4];
                    piVar18 = piVar12;
                  } while( true );
                }
                piVar18 = (int *)FUN_0c689664(0x14);
                iVar15 = piVar8[2];
                *piVar18 = 0;
                piVar18[1] = 0;
                piVar18[4] = iVar15;
                piVar18[2] = (int)piVar9;
                *piVar19 = (int)piVar18;
                iVar15 = **(int **)(pbVar21 + 0xc);
                if (iVar15 != 0) {
                  *(int *)(pbVar21 + 0xc) = iVar15;
                  piVar18 = (int *)*piVar19;
                }
                piVar19 = *(int **)(pbVar21 + 0x10);
                bVar23 = piVar19 == piVar18;
                if (bVar23) {
                  iVar15 = 1;
                }
                uVar10 = (undefined1)iVar15;
                if (!bVar23) {
                  uVar10 = 0;
                }
                *(undefined1 *)(piVar18 + 3) = uVar10;
                if (!bVar23) {
                  do {
                    piVar9 = (int *)piVar18[2];
                    if ((char)piVar9[3] != '\0') break;
                    piVar13 = (int *)piVar9[2];
                    piVar12 = (int *)*piVar13;
                    if (piVar9 == piVar12) {
                      piVar12 = (int *)piVar13[1];
                      if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
                        if ((int *)*piVar9 != piVar18) {
                          piVar19 = (int *)piVar9[1];
                          iVar15 = *piVar19;
                          piVar9[1] = iVar15;
                          if (iVar15 != 0) {
                            *(int **)(iVar15 + 8) = piVar9;
                            piVar13 = (int *)piVar9[2];
                          }
                          piVar19[2] = (int)piVar13;
                          piVar18 = (int *)*piVar13;
                          if (piVar9 == piVar18) {
                            *piVar13 = (int)piVar19;
                          }
                          if (piVar9 != piVar18) {
                            piVar13[1] = (int)piVar19;
                          }
                          *piVar19 = (int)piVar9;
                          piVar9[2] = (int)piVar19;
                          piVar13 = (int *)piVar19[2];
                          piVar9 = piVar19;
                        }
                        *(undefined1 *)(piVar9 + 3) = 1;
                        iVar14 = *piVar13;
                        *(undefined1 *)(piVar13 + 3) = 0;
                        iVar15 = *(int *)(iVar14 + 4);
                        *piVar13 = iVar15;
                        if (iVar15 != 0) {
                          *(int **)(iVar15 + 8) = piVar13;
                        }
                        piVar18 = (int *)piVar13[2];
                        *(int **)(iVar14 + 8) = piVar18;
                        piVar19 = (int *)*piVar18;
                        if (piVar19 == piVar13) {
                          *piVar18 = iVar14;
                        }
                        if (piVar19 != piVar13) {
                          piVar18[1] = iVar14;
                        }
                        *(int **)(iVar14 + 4) = piVar13;
                        piVar13[2] = iVar14;
                        break;
                      }
                    }
                    else if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
                      if ((int *)*piVar9 == piVar18) {
                        iVar15 = piVar18[1];
                        *piVar9 = iVar15;
                        if (iVar15 != 0) {
                          *(int **)(iVar15 + 8) = piVar9;
                          piVar13 = (int *)piVar9[2];
                        }
                        piVar18[2] = (int)piVar13;
                        piVar19 = (int *)*piVar13;
                        if (piVar9 == piVar19) {
                          *piVar13 = (int)piVar18;
                        }
                        if (piVar9 != piVar19) {
                          piVar13[1] = (int)piVar18;
                        }
                        piVar18[1] = (int)piVar9;
                        piVar9[2] = (int)piVar18;
                        piVar13 = (int *)piVar18[2];
                        piVar9 = piVar18;
                      }
                      *(undefined1 *)(piVar9 + 3) = 1;
                      piVar19 = (int *)piVar13[1];
                      *(undefined1 *)(piVar13 + 3) = 0;
                      iVar15 = *piVar19;
                      piVar13[1] = iVar15;
                      if (iVar15 != 0) {
                        *(int **)(iVar15 + 8) = piVar13;
                      }
                      puVar6 = (undefined4 *)piVar13[2];
                      piVar19[2] = (int)puVar6;
                      piVar18 = (int *)*puVar6;
                      if (piVar18 == piVar13) {
                        *puVar6 = piVar19;
                      }
                      if (piVar18 != piVar13) {
                        puVar6[1] = piVar19;
                      }
                      *piVar19 = (int)piVar13;
                      piVar13[2] = (int)piVar19;
                      *(int *)(pbVar21 + 0x14) = *(int *)(pbVar21 + 0x14) + 1;
                      goto LAB_0c8a0978;
                    }
                    *(undefined1 *)(piVar9 + 3) = 1;
                    *(bool *)(piVar13 + 3) = piVar19 == piVar13;
                    *(undefined1 *)(piVar12 + 3) = 1;
                    piVar18 = piVar13;
                  } while (piVar19 != piVar13);
                }
                *(int *)(pbVar21 + 0x14) = *(int *)(pbVar21 + 0x14) + 1;
LAB_0c8a0978:
                piVar8 = (int *)*piVar8;
                if (piVar8 == (int *)0x0) {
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


