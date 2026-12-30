// FUN_0c968660 @ 0xc968660  (thumb)

void FUN_0c968660(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 *param_4)

{
  byte *pbVar1;
  undefined4 uVar3;
  int iVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  undefined1 uVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  uint uVar15;
  int *piVar16;
  int *piVar17;
  uint unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  uint uVar18;
  uint unaff_r8;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  byte *pbVar22;
  undefined4 *in_r12;
  bool bVar23;
  byte *pbVar2;
  
  if (in_r12 != (undefined4 *)0x0) {
    do {
      uVar18 = in_r12[1] & unaff_r8;
      if (uVar18 != param_2) {
        if (*(int *)(*unaff_r5 + uVar18 * 4) == 0) {
          *(undefined4 **)(*unaff_r5 + uVar18 * 4) = param_4;
        }
        else {
          *param_4 = *in_r12;
          *in_r12 = **(undefined4 **)(*unaff_r5 + uVar18 * 4);
          **(undefined4 **)(*unaff_r5 + uVar18 * 4) = in_r12;
          uVar18 = param_2;
          in_r12 = param_4;
        }
      }
      puVar6 = (undefined4 *)*in_r12;
      param_2 = uVar18;
      param_4 = in_r12;
      in_r12 = puVar6;
    } while (puVar6 != (undefined4 *)0x0);
  }
  uVar18 = unaff_r5[1];
  iVar4 = *unaff_r5;
  if ((uVar18 - 1 & uVar18) == 0) {
    unaff_r4 = unaff_r4 & uVar18 - 1;
LAB_0c96835a:
    iVar14 = unaff_r4 << 2;
    *(int *)(unaff_r7 + 8) = iVar14;
  }
  else {
    if (unaff_r4 < uVar18) goto LAB_0c96835a;
    iVar14 = (unaff_r4 - uVar18 * (unaff_r4 / uVar18)) * 4;
    *(int *)(unaff_r7 + 8) = iVar14;
  }
  piVar10 = *(int **)(iVar4 + iVar14);
  if (piVar10 == (int *)0x0) {
    iVar14 = unaff_r5[2];
    unaff_r5[2] = (int)unaff_r6;
    *unaff_r6 = iVar14;
    *(int **)(iVar4 + *(int *)(unaff_r7 + 8)) = unaff_r5 + 2;
    if (*unaff_r6 != 0) {
      uVar19 = *(uint *)(*unaff_r6 + 4);
      if ((uVar18 & uVar18 - 1) == 0) {
        uVar19 = uVar19 & uVar18 - 1;
      }
      else if (uVar18 <= uVar19) {
        uVar19 = uVar19 - uVar18 * (uVar19 / uVar18);
      }
      *(int **)(*unaff_r5 + uVar19 * 4) = unaff_r6;
    }
  }
  else {
    *unaff_r6 = *piVar10;
    *piVar10 = (int)unaff_r6;
  }
  unaff_r5[3] = unaff_r5[3] + 1;
  if (*(int *)(unaff_r7 + 0x38) != 0) {
    FUN_0c96743c();
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x30),*(uint *)(unaff_r7 + 0x28) & 0xfffffffe);
  }
  if (*(int *)(unaff_r7 + 0x20) != 0) {
    FUN_0c96743c();
  }
  uVar18 = unaff_r5[1];
  if ((**(byte **)(unaff_r7 + 0x14) & 1) == 0) {
    pbVar22 = *(byte **)(unaff_r7 + 0x14) + 1;
    uVar19 = (uint)(**(byte **)(unaff_r7 + 0x14) >> 1);
    uVar20 = uVar19;
    pbVar5 = pbVar22;
    if (3 < uVar19) goto LAB_0c967d90;
LAB_0c967f8c:
    uVar15 = uVar19;
    uVar20 = uVar19;
    pbVar5 = pbVar22;
    if (uVar19 != 2) goto FUN_0c967dc8;
FUN_0c967f98:
    uVar19 = uVar19 ^ (uint)pbVar22[1] << 8;
  }
  else {
    uVar19 = *(uint *)(*(int *)(unaff_r7 + 0x14) + 4);
    pbVar22 = *(byte **)(*(int *)(unaff_r7 + 0x14) + 8);
    uVar20 = uVar19;
    pbVar5 = pbVar22;
    if (uVar19 < 4) goto LAB_0c967f8c;
LAB_0c967d90:
    pbVar22 = pbVar5 + (uVar20 - 4 & 0xfffffffc) + 4;
    pbVar2 = pbVar5;
    uVar19 = uVar20;
    do {
      pbVar1 = pbVar2 + 4;
      uVar19 = uVar19 * 0x5bd1e995 ^
               (*(int *)pbVar2 * 0x5bd1e995 ^ (uint)(*(int *)pbVar2 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar2 = pbVar1;
    } while (pbVar1 != pbVar22);
    uVar15 = uVar20 & 3;
    if ((uVar20 & 3) == 2) goto FUN_0c967f98;
FUN_0c967dc8:
    if (uVar15 == 3) {
      uVar19 = uVar19 ^ (uint)pbVar22[2] << 0x10 ^ (uint)pbVar22[1] << 8;
    }
    else if (uVar15 != 1) goto LAB_0c967ddc;
  }
  uVar19 = (*pbVar22 ^ uVar19) * 0x5bd1e995;
LAB_0c967ddc:
  if (uVar18 != 0) {
    uVar15 = (uVar19 ^ uVar19 >> 0xd) * 0x5bd1e995;
    uVar19 = uVar18 - 1;
    uVar15 = uVar15 ^ uVar15 >> 0xf;
    *(uint *)(unaff_r7 + 0x14) = uVar19 & uVar18;
    if ((uVar19 & uVar18) == 0) {
      uVar21 = uVar15 & uVar19;
    }
    else {
      uVar21 = uVar15;
      if (uVar18 <= uVar15) {
        uVar21 = uVar15 - uVar18 * (uVar15 / uVar18);
      }
    }
    piVar10 = *(int **)(*unaff_r5 + uVar21 * 4);
    if (piVar10 != (int *)0x0) {
      for (piVar10 = (int *)*piVar10; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
        uVar11 = piVar10[1];
        if (uVar15 == uVar11) {
LAB_0c967e3e:
          uVar11 = (uint)*(byte *)(piVar10 + 2);
          pbVar22 = (byte *)(piVar10 + 2);
          if ((int)(uVar11 << 0x1f) < 0) goto LAB_0c967e4a;
LAB_0c967fca:
          if (uVar20 == uVar11 >> 1) {
            if (uVar20 == 0) goto LAB_0c967ff6;
            pbVar1 = pbVar5 + -1;
            pbVar2 = pbVar22;
            while( true ) {
              pbVar2 = pbVar2 + 1;
              pbVar1 = pbVar1 + 1;
              if (*pbVar2 != *pbVar1) break;
              if (pbVar22 + ((uVar11 >> 1) - (int)pbVar2) == (byte *)0x0) goto LAB_0c967ff6;
            }
          }
        }
        else {
          if (*(int *)(unaff_r7 + 0x14) != 0) {
            do {
              if (uVar18 <= uVar11) {
                uVar11 = uVar11 - uVar18 * (uVar11 / uVar18);
              }
              if (uVar21 != uVar11) {
                return;
              }
              piVar10 = (int *)*piVar10;
              if (piVar10 == (int *)0x0) {
                return;
              }
              uVar11 = piVar10[1];
            } while (uVar15 != uVar11);
            goto LAB_0c967e3e;
          }
          do {
            if (uVar21 != (uVar11 & uVar19)) {
              return;
            }
            piVar10 = (int *)*piVar10;
            if (piVar10 == (int *)0x0) {
              return;
            }
            uVar11 = piVar10[1];
          } while (uVar11 != uVar15);
          uVar11 = (uint)*(byte *)(piVar10 + 2);
          pbVar22 = (byte *)(piVar10 + 2);
          if (-1 < (int)(uVar11 << 0x1f)) goto LAB_0c967fca;
LAB_0c967e4a:
          if (*(uint *)(pbVar22 + 4) == uVar20) {
            uVar3 = *(undefined4 *)(pbVar22 + 8);
            *(byte **)(unaff_r7 + 0x10) = pbVar5;
            iVar4 = FUN_0c130b48(uVar3,pbVar5,uVar20);
            pbVar5 = *(byte **)(unaff_r7 + 0x10);
            if (iVar4 == 0) {
LAB_0c967ff6:
              piVar7 = *(int **)(*(int *)(unaff_r7 + 0xc) + 8);
              if (piVar7 == (int *)0x0) {
                return;
              }
              piVar10 = piVar10 + 6;
              do {
                piVar16 = *(int **)(pbVar22 + 0x10);
                piVar8 = piVar10;
                piVar17 = piVar10;
                if (piVar16 != (int *)0x0) {
                  iVar4 = piVar16[4];
                  do {
                    piVar8 = piVar16;
                    if (piVar7[2] < iVar4) {
                      piVar12 = (int *)*piVar16;
                      piVar17 = piVar16;
                    }
                    else {
                      if (piVar7[2] <= iVar4) {
                        if (*piVar17 != 0) goto LAB_0c968114;
                        break;
                      }
                      piVar12 = (int *)piVar16[1];
                      piVar17 = piVar16 + 1;
                    }
                    if (piVar12 == (int *)0x0) break;
                    iVar4 = piVar12[4];
                    piVar16 = piVar12;
                  } while( true );
                }
                piVar16 = (int *)FUN_0c689664(0x14);
                iVar4 = piVar7[2];
                *piVar16 = 0;
                piVar16[1] = 0;
                piVar16[4] = iVar4;
                piVar16[2] = (int)piVar8;
                *piVar17 = (int)piVar16;
                iVar4 = **(int **)(pbVar22 + 0xc);
                if (iVar4 != 0) {
                  *(int *)(pbVar22 + 0xc) = iVar4;
                  piVar16 = (int *)*piVar17;
                }
                piVar17 = *(int **)(pbVar22 + 0x10);
                bVar23 = piVar17 == piVar16;
                if (bVar23) {
                  iVar4 = 1;
                }
                uVar9 = (undefined1)iVar4;
                if (!bVar23) {
                  uVar9 = 0;
                }
                *(undefined1 *)(piVar16 + 3) = uVar9;
                if (!bVar23) {
                  do {
                    piVar8 = (int *)piVar16[2];
                    if ((char)piVar8[3] != '\0') break;
                    piVar13 = (int *)piVar8[2];
                    piVar12 = (int *)*piVar13;
                    if (piVar8 == piVar12) {
                      piVar12 = (int *)piVar13[1];
                      if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
                        if ((int *)*piVar8 != piVar16) {
                          piVar17 = (int *)piVar8[1];
                          iVar4 = *piVar17;
                          piVar8[1] = iVar4;
                          if (iVar4 != 0) {
                            *(int **)(iVar4 + 8) = piVar8;
                            piVar13 = (int *)piVar8[2];
                          }
                          piVar17[2] = (int)piVar13;
                          piVar16 = (int *)*piVar13;
                          if (piVar8 == piVar16) {
                            *piVar13 = (int)piVar17;
                          }
                          if (piVar8 != piVar16) {
                            piVar13[1] = (int)piVar17;
                          }
                          *piVar17 = (int)piVar8;
                          piVar8[2] = (int)piVar17;
                          piVar13 = (int *)piVar17[2];
                          piVar8 = piVar17;
                        }
                        *(undefined1 *)(piVar8 + 3) = 1;
                        iVar14 = *piVar13;
                        *(undefined1 *)(piVar13 + 3) = 0;
                        iVar4 = *(int *)(iVar14 + 4);
                        *piVar13 = iVar4;
                        if (iVar4 != 0) {
                          *(int **)(iVar4 + 8) = piVar13;
                        }
                        piVar16 = (int *)piVar13[2];
                        *(int **)(iVar14 + 8) = piVar16;
                        piVar17 = (int *)*piVar16;
                        if (piVar17 == piVar13) {
                          *piVar16 = iVar14;
                        }
                        if (piVar17 != piVar13) {
                          piVar16[1] = iVar14;
                        }
                        *(int **)(iVar14 + 4) = piVar13;
                        piVar13[2] = iVar14;
                        break;
                      }
                    }
                    else if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
                      if ((int *)*piVar8 == piVar16) {
                        iVar4 = piVar16[1];
                        *piVar8 = iVar4;
                        if (iVar4 != 0) {
                          *(int **)(iVar4 + 8) = piVar8;
                          piVar13 = (int *)piVar8[2];
                        }
                        piVar16[2] = (int)piVar13;
                        piVar17 = (int *)*piVar13;
                        if (piVar8 == piVar17) {
                          *piVar13 = (int)piVar16;
                        }
                        if (piVar8 != piVar17) {
                          piVar13[1] = (int)piVar16;
                        }
                        piVar16[1] = (int)piVar8;
                        piVar8[2] = (int)piVar16;
                        piVar13 = (int *)piVar16[2];
                        piVar8 = piVar16;
                      }
                      *(undefined1 *)(piVar8 + 3) = 1;
                      piVar17 = (int *)piVar13[1];
                      *(undefined1 *)(piVar13 + 3) = 0;
                      iVar4 = *piVar17;
                      piVar13[1] = iVar4;
                      if (iVar4 != 0) {
                        *(int **)(iVar4 + 8) = piVar13;
                      }
                      puVar6 = (undefined4 *)piVar13[2];
                      piVar17[2] = (int)puVar6;
                      piVar16 = (int *)*puVar6;
                      if (piVar16 == piVar13) {
                        *puVar6 = piVar17;
                      }
                      if (piVar16 != piVar13) {
                        puVar6[1] = piVar17;
                      }
                      *piVar17 = (int)piVar13;
                      piVar13[2] = (int)piVar17;
                      *(int *)(pbVar22 + 0x14) = *(int *)(pbVar22 + 0x14) + 1;
                      goto LAB_0c968114;
                    }
                    *(undefined1 *)(piVar8 + 3) = 1;
                    *(bool *)(piVar13 + 3) = piVar17 == piVar13;
                    *(undefined1 *)(piVar12 + 3) = 1;
                    piVar16 = piVar13;
                  } while (piVar17 != piVar13);
                }
                *(int *)(pbVar22 + 0x14) = *(int *)(pbVar22 + 0x14) + 1;
LAB_0c968114:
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


