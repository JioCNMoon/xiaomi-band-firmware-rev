// FUN_0c895540 @ 0xc895540  (thumb)

void FUN_0c895540(void)

{
  byte *pbVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  byte *pbVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  undefined1 uVar10;
  int *piVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  byte *pbVar15;
  uint uVar16;
  int *piVar17;
  int *piVar18;
  int *unaff_r5;
  int unaff_r7;
  uint unaff_r8;
  uint uVar19;
  uint uVar20;
  byte *pbVar21;
  char in_ZR;
  bool bVar22;
  
  if (in_ZR == '\0') {
    uVar19 = *(uint *)(*(int *)(unaff_r7 + 0x14) + 4);
    pbVar21 = *(byte **)(*(int *)(unaff_r7 + 0x14) + 8);
    uVar5 = uVar19;
    pbVar15 = pbVar21;
    if (uVar19 < 4) goto LAB_0c895558;
LAB_0c89535c:
    pbVar15 = pbVar21 + (uVar19 - 4 & 0xfffffffc) + 4;
    pbVar1 = pbVar21;
    uVar5 = uVar19;
    do {
      pbVar6 = pbVar1 + 4;
      uVar5 = uVar5 * 0x5bd1e995 ^
              (*(int *)pbVar1 * 0x5bd1e995 ^ (uint)(*(int *)pbVar1 * 0x5bd1e995) >> 0x18) *
              0x5bd1e995;
      pbVar1 = pbVar6;
    } while (pbVar6 != pbVar15);
    uVar16 = uVar19 & 3;
    if (uVar16 == 2) goto LAB_0c895564;
LAB_0c895394:
    if (uVar16 == 3) {
      uVar5 = uVar5 ^ (uint)pbVar15[2] << 0x10 ^ (uint)pbVar15[1] << 8;
    }
    else if (uVar16 != 1) goto LAB_0c8953a8;
  }
  else {
    pbVar21 = *(byte **)(unaff_r7 + 0x14) + 1;
    uVar19 = (uint)(**(byte **)(unaff_r7 + 0x14) >> 1);
    uVar5 = uVar19;
    pbVar15 = pbVar21;
    if (3 < uVar19) goto LAB_0c89535c;
LAB_0c895558:
    uVar16 = uVar5;
    uVar19 = uVar5;
    pbVar21 = pbVar15;
    if (uVar5 != 2) goto LAB_0c895394;
LAB_0c895564:
    uVar5 = uVar5 ^ (uint)pbVar15[1] << 8;
  }
  uVar5 = (*pbVar15 ^ uVar5) * 0x5bd1e995;
LAB_0c8953a8:
  if (unaff_r8 != 0) {
    uVar16 = (uVar5 ^ uVar5 >> 0xd) * 0x5bd1e995;
    uVar5 = unaff_r8 - 1;
    uVar16 = uVar16 ^ uVar16 >> 0xf;
    *(uint *)(unaff_r7 + 0x14) = uVar5 & unaff_r8;
    if ((uVar5 & unaff_r8) == 0) {
      uVar20 = uVar16 & uVar5;
    }
    else {
      uVar20 = uVar16;
      if (unaff_r8 <= uVar16) {
        uVar20 = uVar16 - unaff_r8 * (uVar16 / unaff_r8);
      }
    }
    piVar11 = *(int **)(*unaff_r5 + uVar20 * 4);
    if (piVar11 != (int *)0x0) {
      for (piVar11 = (int *)*piVar11; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
        uVar12 = piVar11[1];
        if (uVar16 == uVar12) {
LAB_0c89540a:
          uVar12 = (uint)*(byte *)(piVar11 + 2);
          pbVar15 = (byte *)(piVar11 + 2);
          if ((int)(uVar12 << 0x1f) < 0) goto LAB_0c895416;
LAB_0c895596:
          if (uVar19 == uVar12 >> 1) {
            if (uVar19 == 0) goto LAB_0c8955c2;
            pbVar6 = pbVar21 + -1;
            pbVar1 = pbVar15;
            while( true ) {
              pbVar1 = pbVar1 + 1;
              pbVar6 = pbVar6 + 1;
              if (*pbVar1 != *pbVar6) break;
              if (pbVar15 + ((uVar12 >> 1) - (int)pbVar1) == (byte *)0x0) goto LAB_0c8955c2;
            }
          }
        }
        else {
          if (*(int *)(unaff_r7 + 0x14) != 0) {
            do {
              if (unaff_r8 <= uVar12) {
                uVar12 = uVar12 - unaff_r8 * (uVar12 / unaff_r8);
              }
              if (uVar20 != uVar12) {
                return;
              }
              piVar11 = (int *)*piVar11;
              if (piVar11 == (int *)0x0) {
                return;
              }
              uVar12 = piVar11[1];
            } while (uVar16 != uVar12);
            goto LAB_0c89540a;
          }
          do {
            if (uVar20 != (uVar12 & uVar5)) {
              return;
            }
            piVar11 = (int *)*piVar11;
            if (piVar11 == (int *)0x0) {
              return;
            }
            uVar12 = piVar11[1];
          } while (uVar12 != uVar16);
          uVar12 = (uint)*(byte *)(piVar11 + 2);
          pbVar15 = (byte *)(piVar11 + 2);
          if (-1 < (int)(uVar12 << 0x1f)) goto LAB_0c895596;
LAB_0c895416:
          if (*(uint *)(pbVar15 + 4) == uVar19) {
            uVar2 = *(undefined4 *)(pbVar15 + 8);
            *(byte **)(unaff_r7 + 0x10) = pbVar21;
            iVar3 = FUN_0c130b48(uVar2,pbVar21,uVar19);
            pbVar21 = *(byte **)(unaff_r7 + 0x10);
            if (iVar3 == 0) {
LAB_0c8955c2:
              piVar7 = *(int **)(*(int *)(unaff_r7 + 0xc) + 8);
              if (piVar7 == (int *)0x0) {
                return;
              }
              piVar11 = piVar11 + 6;
              do {
                piVar17 = *(int **)(pbVar15 + 0x10);
                piVar8 = piVar11;
                piVar18 = piVar11;
                if (piVar17 != (int *)0x0) {
                  iVar3 = piVar17[4];
                  do {
                    piVar8 = piVar17;
                    if (piVar7[2] < iVar3) {
                      piVar13 = (int *)*piVar17;
                      piVar18 = piVar17;
                    }
                    else {
                      if (piVar7[2] <= iVar3) {
                        if (*piVar18 != 0) goto LAB_0c8956e0;
                        break;
                      }
                      piVar13 = (int *)piVar17[1];
                      piVar18 = piVar17 + 1;
                    }
                    if (piVar13 == (int *)0x0) break;
                    iVar3 = piVar13[4];
                    piVar17 = piVar13;
                  } while( true );
                }
                piVar17 = (int *)FUN_0c689664(0x14);
                iVar3 = piVar7[2];
                *piVar17 = 0;
                piVar17[1] = 0;
                piVar17[4] = iVar3;
                piVar17[2] = (int)piVar8;
                *piVar18 = (int)piVar17;
                iVar3 = **(int **)(pbVar15 + 0xc);
                if (iVar3 != 0) {
                  *(int *)(pbVar15 + 0xc) = iVar3;
                  piVar17 = (int *)*piVar18;
                }
                piVar18 = *(int **)(pbVar15 + 0x10);
                bVar22 = piVar18 == piVar17;
                if (bVar22) {
                  iVar3 = 1;
                }
                uVar10 = (undefined1)iVar3;
                if (!bVar22) {
                  uVar10 = 0;
                }
                *(undefined1 *)(piVar17 + 3) = uVar10;
                if (!bVar22) {
                  do {
                    piVar8 = (int *)piVar17[2];
                    if ((char)piVar8[3] != '\0') break;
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
                      puVar4 = (undefined4 *)piVar14[2];
                      piVar18[2] = (int)puVar4;
                      piVar17 = (int *)*puVar4;
                      if (piVar17 == piVar14) {
                        *puVar4 = piVar18;
                      }
                      if (piVar17 != piVar14) {
                        puVar4[1] = piVar18;
                      }
                      *piVar18 = (int)piVar14;
                      piVar14[2] = (int)piVar18;
                      *(int *)(pbVar15 + 0x14) = *(int *)(pbVar15 + 0x14) + 1;
                      goto LAB_0c8956e0;
                    }
                    *(undefined1 *)(piVar8 + 3) = 1;
                    *(bool *)(piVar14 + 3) = piVar18 == piVar14;
                    *(undefined1 *)(piVar13 + 3) = 1;
                    piVar17 = piVar14;
                  } while (piVar18 != piVar14);
                }
                *(int *)(pbVar15 + 0x14) = *(int *)(pbVar15 + 0x14) + 1;
LAB_0c8956e0:
                piVar7 = (int *)*piVar7;
                if (piVar7 == (int *)0x0) {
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


