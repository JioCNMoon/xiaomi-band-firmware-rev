// FUN_0c3a4950 @ 0xc3a4950  (thumb)

void FUN_0c3a4950(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined1 uVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  undefined4 *puVar15;
  int *piVar16;
  int *piVar17;
  undefined4 *puVar18;
  char cVar19;
  uint uVar20;
  undefined4 *puVar21;
  int iVar22;
  undefined4 *puVar23;
  undefined4 uVar24;
  bool bVar25;
  uint *puVar26;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  puVar26 = &uStack_30;
  func_0x0c4c8db0(param_1 + 0x2f0,param_2,200);
  uStack_30 = 0;
  iStack_2c = 0;
  iStack_28 = 0;
  uStack_24 = 0;
  FUN_0c141fe0(1,puVar26);
  *(uint *)(param_1 + 0x3b8) = uStack_30;
  uStack_30 = 0;
  iStack_2c = 0;
  iStack_28 = 0;
  uStack_24 = 0;
  FUN_0c141fe0(0,puVar26);
  uVar20 = uStack_30;
  iVar22 = iStack_2c +
           ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
            (uint)(uStack_30 * 0x20 < uStack_30)) * 0x200 | uStack_30 * 0x1f >> 0x17) +
           (uint)CARRY4(uStack_30 * 0x3e00,uStack_30);
  uVar11 = iStack_28 / 1000;
  *(uint *)(param_1 + 0x30) = uStack_30 * 1000000 + uVar11;
  *(uint *)(param_1 + 0x34) =
       iStack_2c +
       (((iVar22 * 0x40 | uStack_30 * 0x3e01 >> 0x1a) - iVar22) -
       (uint)(uStack_30 * 0xf8040 < uStack_30 * 0x3e01)) +
       (uint)CARRY4(uStack_30 * 999999,uStack_30) +
       ((int)uVar11 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000000,uVar11);
  FUN_0c130d20(6,0x2cb78f00,0x2cb78308,*(undefined1 *)(param_2 + 0x11),
               *(undefined1 *)(param_1 + 0x638));
  if (*(char *)(param_2 + 0x11) == '\0') {
    piVar16 = (int *)(param_1 + 0x60);
    piVar10 = (int *)*piVar16;
    piVar17 = piVar16;
    piVar9 = piVar10;
    if (piVar10 != (int *)0x0) {
      do {
        if ((uint)piVar9[4] < 0x2ccdb8d0) {
          piVar5 = (int *)piVar9[1];
        }
        else {
          piVar5 = (int *)*piVar9;
          piVar17 = piVar9;
        }
        piVar9 = piVar5;
      } while (piVar5 != (int *)0x0);
      if ((piVar17 != piVar16) && ((uint)piVar17[4] < 0x2ccdb8d1)) {
        uVar11 = piVar10[4];
        piVar17 = piVar16;
        piVar9 = piVar10;
joined_r0x0c3a4bce:
        piVar5 = piVar16;
        if (0x2ccdb8d0 < uVar11) {
          piVar12 = (int *)*piVar9;
          piVar17 = piVar9;
joined_r0x0c3a4bf0:
          if (piVar12 == (int *)0x0) goto LAB_0c3a4bf2;
          uVar11 = piVar12[4];
          piVar9 = piVar12;
          goto joined_r0x0c3a4bce;
        }
        if (uVar11 < 0x2ccdb8d0) {
          piVar12 = (int *)piVar9[1];
          piVar17 = piVar9 + 1;
          goto joined_r0x0c3a4bf0;
        }
        if (*piVar17 != 0) {
          piVar17 = *(int **)(*piVar17 + 0x14);
          if (piVar17 != (int *)0x0) goto LAB_0c3a525a;
          goto LAB_0c3a5264;
        }
LAB_0c3a4bf2:
        piVar10 = (int *)FUN_0c689664(0x18);
        if (piVar10 != (int *)0xfffffff0) {
          piVar10[4] = 0x2ccdb8d0;
          piVar10[5] = 0;
        }
        piVar10[2] = (int)piVar9;
        *piVar10 = 0;
        piVar10[1] = 0;
        *piVar17 = (int)piVar10;
        iVar22 = **(int **)(param_1 + 0x5c);
        piVar9 = piVar10;
        if (iVar22 != 0) {
          *(int *)(param_1 + 0x5c) = iVar22;
          piVar9 = (int *)*piVar17;
        }
        piVar17 = *(int **)(param_1 + 0x60);
        bVar25 = piVar17 == piVar9;
        if (bVar25) {
          iVar22 = 1;
        }
        uVar8 = (undefined1)iVar22;
        if (!bVar25) {
          uVar8 = 0;
        }
        *(undefined1 *)(piVar9 + 3) = uVar8;
        if (!bVar25) {
          do {
            piVar12 = (int *)piVar9[2];
            if ((char)piVar12[3] != '\0') break;
            piVar13 = (int *)piVar12[2];
            piVar14 = (int *)*piVar13;
            if (piVar12 == piVar14) {
              piVar14 = (int *)piVar13[1];
              if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
                if ((int *)*piVar12 != piVar9) {
                  piVar17 = (int *)piVar12[1];
                  iVar22 = *piVar17;
                  piVar12[1] = iVar22;
                  if (iVar22 != 0) {
                    *(int **)(iVar22 + 8) = piVar12;
                    piVar13 = (int *)piVar12[2];
                  }
                  piVar17[2] = (int)piVar13;
                  piVar9 = (int *)*piVar13;
                  if (piVar12 == piVar9) {
                    *piVar13 = (int)piVar17;
                  }
                  if (piVar12 != piVar9) {
                    piVar13[1] = (int)piVar17;
                  }
                  *piVar17 = (int)piVar12;
                  piVar12[2] = (int)piVar17;
                  piVar13 = (int *)piVar17[2];
                  piVar12 = piVar17;
                }
                *(undefined1 *)(piVar12 + 3) = 1;
                iVar7 = *piVar13;
                *(undefined1 *)(piVar13 + 3) = 0;
                iVar22 = *(int *)(iVar7 + 4);
                *piVar13 = iVar22;
                if (iVar22 != 0) {
                  *(int **)(iVar22 + 8) = piVar13;
                }
                piVar17 = (int *)piVar13[2];
                *(int **)(iVar7 + 8) = piVar17;
                piVar9 = (int *)*piVar17;
                if (piVar9 == piVar13) {
                  *piVar17 = iVar7;
                }
                if (piVar9 != piVar13) {
                  piVar17[1] = iVar7;
                }
                *(int **)(iVar7 + 4) = piVar13;
                piVar13[2] = iVar7;
                break;
              }
            }
            else if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
              if ((int *)*piVar12 == piVar9) {
                iVar22 = piVar9[1];
                *piVar12 = iVar22;
                if (iVar22 != 0) {
                  *(int **)(iVar22 + 8) = piVar12;
                  piVar13 = (int *)piVar12[2];
                }
                piVar9[2] = (int)piVar13;
                piVar17 = (int *)*piVar13;
                if (piVar12 == piVar17) {
                  *piVar13 = (int)piVar9;
                }
                if (piVar12 != piVar17) {
                  piVar13[1] = (int)piVar9;
                }
                piVar9[1] = (int)piVar12;
                piVar12[2] = (int)piVar9;
                piVar13 = (int *)piVar9[2];
                piVar12 = piVar9;
              }
              *(undefined1 *)(piVar12 + 3) = 1;
              piVar17 = (int *)piVar13[1];
              *(undefined1 *)(piVar13 + 3) = 0;
              iVar22 = *piVar17;
              piVar13[1] = iVar22;
              if (iVar22 != 0) {
                *(int **)(iVar22 + 8) = piVar13;
              }
              puVar4 = (undefined4 *)piVar13[2];
              piVar17[2] = (int)puVar4;
              piVar9 = (int *)*puVar4;
              if (piVar13 == piVar9) {
                *puVar4 = piVar17;
              }
              if (piVar13 != piVar9) {
                puVar4[1] = piVar17;
              }
              *piVar17 = (int)piVar13;
              piVar13[2] = (int)piVar17;
              break;
            }
            *(undefined1 *)(piVar12 + 3) = 1;
            *(bool *)(piVar13 + 3) = piVar17 == piVar13;
            *(undefined1 *)(piVar14 + 3) = 1;
            piVar9 = piVar13;
          } while (piVar17 != piVar13);
        }
        piVar17 = (int *)piVar10[5];
        *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + 1;
        if (piVar17 != (int *)0x0) {
LAB_0c3a525a:
          (**(code **)(*piVar17 + 4))();
        }
        piVar10 = *(int **)(param_1 + 0x60);
        piVar17 = piVar16;
        if (piVar10 != (int *)0x0) {
LAB_0c3a5264:
          uVar11 = piVar10[4];
          do {
            piVar17 = piVar10;
            if (uVar11 < 0x2ccdb8d1) {
              if (0x2ccdb8cf < uVar11) {
                if (*piVar5 != 0) {
                  piVar10 = (int *)(*piVar5 + 0x10);
                  goto LAB_0c3a4d04;
                }
                break;
              }
              piVar9 = (int *)piVar10[1];
              piVar5 = piVar10 + 1;
            }
            else {
              piVar9 = (int *)*piVar10;
              piVar5 = piVar10;
            }
            if (piVar9 == (int *)0x0) break;
            uVar11 = piVar9[4];
            piVar10 = piVar9;
          } while( true );
        }
        piVar9 = (int *)FUN_0c689664(0x18);
        piVar10 = piVar9 + 4;
        if (piVar10 != (int *)0x0) {
          piVar9[4] = 0x2ccdb8d0;
          piVar9[5] = 0;
        }
        piVar9[2] = (int)piVar17;
        *piVar9 = 0;
        piVar9[1] = 0;
        *piVar5 = (int)piVar9;
        iVar22 = **(int **)(param_1 + 0x5c);
        if (iVar22 != 0) {
          *(int *)(param_1 + 0x5c) = iVar22;
          piVar9 = (int *)*piVar5;
        }
        piVar17 = *(int **)(param_1 + 0x60);
        bVar25 = piVar17 == piVar9;
        if (bVar25) {
          iVar22 = 1;
        }
        uVar8 = (undefined1)iVar22;
        if (!bVar25) {
          uVar8 = 0;
        }
        *(undefined1 *)(piVar9 + 3) = uVar8;
        if (!bVar25) {
          do {
            piVar5 = (int *)piVar9[2];
            if ((char)piVar5[3] != '\0') break;
            piVar14 = (int *)piVar5[2];
            piVar12 = (int *)*piVar14;
            if (piVar5 == piVar12) {
              piVar12 = (int *)piVar14[1];
              if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
                if (piVar9 != (int *)*piVar5) {
                  piVar17 = (int *)piVar5[1];
                  iVar22 = *piVar17;
                  piVar5[1] = iVar22;
                  if (iVar22 != 0) {
                    *(int **)(iVar22 + 8) = piVar5;
                    piVar14 = (int *)piVar5[2];
                  }
                  piVar17[2] = (int)piVar14;
                  piVar9 = (int *)*piVar14;
                  if (piVar5 == piVar9) {
                    *piVar14 = (int)piVar17;
                  }
                  if (piVar5 != piVar9) {
                    piVar14[1] = (int)piVar17;
                  }
                  *piVar17 = (int)piVar5;
                  piVar5[2] = (int)piVar17;
                  piVar14 = (int *)piVar17[2];
                  piVar5 = piVar17;
                }
                *(undefined1 *)(piVar5 + 3) = 1;
                iVar7 = *piVar14;
                *(undefined1 *)(piVar14 + 3) = 0;
                iVar22 = *(int *)(iVar7 + 4);
                *piVar14 = iVar22;
                if (iVar22 != 0) {
                  *(int **)(iVar22 + 8) = piVar14;
                }
                piVar17 = (int *)piVar14[2];
                *(int **)(iVar7 + 8) = piVar17;
                piVar9 = (int *)*piVar17;
                if (piVar9 == piVar14) {
                  *piVar17 = iVar7;
                }
                if (piVar9 != piVar14) {
                  piVar17[1] = iVar7;
                }
                *(int **)(iVar7 + 4) = piVar14;
                piVar14[2] = iVar7;
                break;
              }
            }
            else if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
              piVar17 = (int *)*piVar5;
              if (piVar9 == piVar17) {
                iVar22 = piVar17[1];
                *piVar5 = iVar22;
                if (iVar22 != 0) {
                  *(int **)(iVar22 + 8) = piVar5;
                  piVar14 = (int *)piVar5[2];
                }
                piVar17[2] = (int)piVar14;
                piVar9 = (int *)*piVar14;
                if (piVar5 == piVar9) {
                  *piVar14 = (int)piVar17;
                }
                if (piVar5 != piVar9) {
                  piVar14[1] = (int)piVar17;
                }
                piVar17[1] = (int)piVar5;
                piVar5[2] = (int)piVar17;
                piVar14 = (int *)piVar17[2];
                piVar5 = piVar17;
              }
              *(undefined1 *)(piVar5 + 3) = 1;
              piVar17 = (int *)piVar14[1];
              *(undefined1 *)(piVar14 + 3) = 0;
              iVar22 = *piVar17;
              piVar14[1] = iVar22;
              if (iVar22 != 0) {
                *(int **)(iVar22 + 8) = piVar14;
              }
              puVar4 = (undefined4 *)piVar14[2];
              piVar17[2] = (int)puVar4;
              piVar9 = (int *)*puVar4;
              if (piVar9 == piVar14) {
                *puVar4 = piVar17;
              }
              if (piVar9 != piVar14) {
                puVar4[1] = piVar17;
              }
              *piVar17 = (int)piVar14;
              piVar14[2] = (int)piVar17;
              break;
            }
            *(undefined1 *)(piVar5 + 3) = 1;
            *(bool *)(piVar14 + 3) = piVar17 == piVar14;
            *(undefined1 *)(piVar12 + 3) = 1;
            piVar9 = piVar14;
          } while (piVar17 != piVar14);
        }
        *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + 1;
LAB_0c3a4d04:
        piVar10[1] = 0;
        piVar9 = *(int **)(param_1 + 0x60);
        piVar17 = piVar16;
        piVar10 = piVar9;
        if (piVar9 != (int *)0x0) {
          do {
            if ((uint)piVar10[4] < 0x2ccdb8d0) {
              piVar5 = (int *)piVar10[1];
            }
            else {
              piVar5 = (int *)*piVar10;
              piVar17 = piVar10;
            }
            piVar10 = piVar5;
          } while (piVar5 != (int *)0x0);
          if ((piVar16 != piVar17) && ((uint)piVar17[4] < 0x2ccdb8d1)) {
            piVar10 = piVar17;
            piVar12 = (int *)piVar17[1];
            if ((int *)piVar17[1] == (int *)0x0) {
              do {
                piVar14 = (int *)piVar10[2];
                bVar25 = piVar10 != (int *)*piVar14;
                piVar10 = piVar14;
              } while (bVar25);
            }
            else {
              do {
                piVar14 = piVar12;
                piVar12 = (int *)*piVar14;
              } while ((int *)*piVar14 != (int *)0x0);
            }
            if (piVar17 == *(int **)(param_1 + 0x5c)) {
              *(int **)(param_1 + 0x5c) = piVar14;
            }
            *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + -1;
            piVar12 = (int *)*piVar17;
            piVar10 = piVar17;
            if (piVar12 == (int *)0x0) {
LAB_0c3a4d6c:
              piVar12 = (int *)piVar10[1];
              if (piVar12 != (int *)0x0) goto LAB_0c3a4d76;
            }
            else {
              piVar14 = (int *)piVar17[1];
              if ((int *)piVar17[1] != (int *)0x0) {
                do {
                  piVar12 = (int *)*piVar14;
                  piVar10 = piVar14;
                  piVar14 = piVar12;
                } while (piVar12 != (int *)0x0);
                goto LAB_0c3a4d6c;
              }
LAB_0c3a4d76:
              piVar12[2] = piVar10[2];
            }
            puVar4 = (undefined4 *)piVar10[2];
            piVar14 = piVar9;
            if ((int *)*puVar4 == piVar10) {
              *puVar4 = piVar12;
              if (piVar9 == piVar10) {
                cVar19 = (char)piVar9[3];
                piVar14 = piVar12;
                if (piVar17 != piVar9) goto LAB_0c3a4d98;
              }
              else {
                piVar5 = *(int **)(piVar10[2] + 4);
                cVar19 = (char)piVar10[3];
                if (piVar17 == piVar10) goto joined_r0x0c3a537c;
LAB_0c3a4d98:
                puVar4 = (undefined4 *)piVar17[2];
                piVar10[2] = (int)puVar4;
                piVar9 = (int *)*puVar4;
                if (piVar17 == piVar9) {
                  *puVar4 = piVar10;
                }
                if (piVar17 != piVar9) {
                  puVar4[1] = piVar10;
                }
                iVar22 = *piVar17;
                *piVar10 = iVar22;
                *(int **)(iVar22 + 8) = piVar10;
                iVar22 = piVar17[1];
                piVar10[1] = iVar22;
                if (iVar22 != 0) {
                  *(int **)(iVar22 + 8) = piVar10;
                }
                *(char *)(piVar10 + 3) = (char)piVar17[3];
                piVar9 = piVar10;
                if (piVar17 == piVar14) goto joined_r0x0c3a537c;
              }
              if ((cVar19 != '\0') && (piVar14 != (int *)0x0)) goto LAB_0c3a5382;
            }
            else {
              puVar4[1] = piVar12;
              piVar5 = *(int **)piVar10[2];
              cVar19 = (char)piVar10[3];
              if (piVar17 != piVar10) goto LAB_0c3a4d98;
joined_r0x0c3a537c:
              piVar14 = piVar9;
              if (cVar19 != '\0') {
LAB_0c3a5382:
                if (piVar12 == (int *)0x0) {
LAB_0c3a55ac:
                  puVar4 = (undefined4 *)piVar5[2];
                  cVar19 = (char)piVar5[3];
                  if (piVar5 == (int *)*puVar4) goto LAB_0c3a5634;
                  while( true ) {
                    if (cVar19 == '\0') {
                      *(undefined1 *)(piVar5 + 3) = 1;
                      *(undefined1 *)(puVar4 + 3) = 0;
                      iVar22 = piVar5[2];
                      piVar10 = *(int **)(iVar22 + 4);
                      iVar7 = *piVar10;
                      *(int *)(iVar22 + 4) = iVar7;
                      if (iVar7 != 0) {
                        *(int *)(iVar7 + 8) = iVar22;
                      }
                      piVar9 = *(int **)(iVar22 + 8);
                      piVar10[2] = (int)piVar9;
                      if (iVar22 == *piVar9) {
                        *piVar9 = (int)piVar10;
                      }
                      else {
                        piVar9[1] = (int)piVar10;
                      }
                      *piVar10 = iVar22;
                      *(int **)(iVar22 + 8) = piVar10;
                      if ((int *)*piVar5 == piVar14) {
                        piVar14 = piVar5;
                      }
                      piVar5 = (int *)((int *)*piVar5)[1];
                    }
                    iVar22 = *piVar5;
                    if ((iVar22 != 0) && (*(char *)(iVar22 + 0xc) == '\0')) break;
                    iVar7 = piVar5[1];
                    if ((iVar7 != 0) && (*(char *)(iVar7 + 0xc) == '\0')) {
LAB_0c3a57d0:
                      piVar10 = piVar5;
                      if (*(char *)(iVar7 + 0xc) != '\0') goto LAB_0c3a57d4;
                      goto LAB_0c3a57fa;
                    }
                    piVar10 = (int *)piVar5[2];
                    *(undefined1 *)(piVar5 + 3) = 0;
                    if ((piVar10 == piVar14) || ((char)piVar10[3] == '\0')) {
LAB_0c3a569c:
                      *(undefined1 *)(piVar10 + 3) = 1;
                      goto LAB_0c3a4dcc;
                    }
                    while( true ) {
                      piVar5 = *(int **)piVar10[2];
                      if (piVar10 != piVar5) goto LAB_0c3a55ac;
                      piVar5 = (int *)((undefined4 *)piVar10[2])[1];
                      puVar4 = (undefined4 *)piVar5[2];
                      cVar19 = (char)piVar5[3];
                      if (piVar5 != (int *)*puVar4) break;
LAB_0c3a5634:
                      if (cVar19 == '\0') {
                        *(undefined1 *)(piVar5 + 3) = 1;
                        *(undefined1 *)(puVar4 + 3) = 0;
                        piVar10 = (int *)piVar5[2];
                        iVar7 = *piVar10;
                        iVar22 = *(int *)(iVar7 + 4);
                        *piVar10 = iVar22;
                        if (iVar22 != 0) {
                          *(int **)(iVar22 + 8) = piVar10;
                        }
                        piVar9 = (int *)piVar10[2];
                        *(int **)(iVar7 + 8) = piVar9;
                        piVar12 = (int *)*piVar9;
                        if (piVar10 == piVar12) {
                          *piVar9 = iVar7;
                        }
                        if (piVar10 != piVar12) {
                          piVar9[1] = iVar7;
                        }
                        *(int **)(iVar7 + 4) = piVar10;
                        piVar10[2] = iVar7;
                        if (piVar14 == (int *)piVar5[1]) {
                          piVar14 = piVar5;
                        }
                        piVar5 = *(int **)piVar5[1];
                      }
                      iVar22 = *piVar5;
                      if ((iVar22 != 0) && (*(char *)(iVar22 + 0xc) == '\0')) {
LAB_0c3a598c:
                        *(undefined1 *)(piVar5 + 3) = *(undefined1 *)(piVar5[2] + 0xc);
                        *(undefined1 *)(piVar5[2] + 0xc) = 1;
                        *(undefined1 *)(*piVar5 + 0xc) = 1;
                        piVar10 = (int *)piVar5[2];
                        iVar7 = *piVar10;
                        iVar22 = *(int *)(iVar7 + 4);
                        *piVar10 = iVar22;
                        if (iVar22 != 0) {
                          *(int **)(iVar22 + 8) = piVar10;
                        }
                        piVar9 = (int *)piVar10[2];
                        *(int **)(iVar7 + 8) = piVar9;
                        piVar5 = (int *)*piVar9;
                        if (piVar10 == piVar5) {
                          *piVar9 = iVar7;
                        }
                        if (piVar10 != piVar5) {
                          piVar9[1] = iVar7;
                        }
                        *(int **)(iVar7 + 4) = piVar10;
                        piVar10[2] = iVar7;
                        goto LAB_0c3a4dcc;
                      }
                      iVar7 = piVar5[1];
                      if ((iVar7 != 0) && (*(char *)(iVar7 + 0xc) == '\0')) {
                        if ((iVar22 == 0) || (*(char *)(iVar22 + 0xc) != '\0')) {
                          *(undefined1 *)(iVar7 + 0xc) = 1;
                          piVar10 = (int *)piVar5[1];
                          *(undefined1 *)(piVar5 + 3) = 0;
                          iVar22 = *piVar10;
                          piVar5[1] = iVar22;
                          if (iVar22 != 0) {
                            *(int **)(iVar22 + 8) = piVar5;
                          }
                          puVar4 = (undefined4 *)piVar5[2];
                          piVar10[2] = (int)puVar4;
                          piVar9 = (int *)*puVar4;
                          if (piVar5 == piVar9) {
                            *puVar4 = piVar10;
                          }
                          if (piVar5 != piVar9) {
                            puVar4[1] = piVar10;
                          }
                          *piVar10 = (int)piVar5;
                          piVar5[2] = (int)piVar10;
                          piVar5 = piVar10;
                        }
                        goto LAB_0c3a598c;
                      }
                      piVar10 = (int *)piVar5[2];
                      *(undefined1 *)(piVar5 + 3) = 0;
                      if (((char)piVar10[3] == '\0') || (piVar10 == piVar14)) goto LAB_0c3a569c;
                    }
                  }
                  iVar7 = piVar5[1];
                  if (iVar7 != 0) goto LAB_0c3a57d0;
LAB_0c3a57d4:
                  *(undefined1 *)(iVar22 + 0xc) = 1;
                  piVar10 = (int *)*piVar5;
                  *(undefined1 *)(piVar5 + 3) = 0;
                  iVar22 = piVar10[1];
                  *piVar5 = iVar22;
                  if (iVar22 != 0) {
                    *(int **)(iVar22 + 8) = piVar5;
                  }
                  puVar4 = (undefined4 *)piVar5[2];
                  piVar10[2] = (int)puVar4;
                  piVar9 = (int *)*puVar4;
                  if (piVar5 == piVar9) {
                    *puVar4 = piVar10;
                  }
                  if (piVar5 != piVar9) {
                    puVar4[1] = piVar10;
                  }
                  piVar10[1] = (int)piVar5;
                  piVar5[2] = (int)piVar10;
LAB_0c3a57fa:
                  *(undefined1 *)(piVar10 + 3) = *(undefined1 *)(piVar10[2] + 0xc);
                  *(undefined1 *)(piVar10[2] + 0xc) = 1;
                  *(undefined1 *)(piVar10[1] + 0xc) = 1;
                  iVar7 = piVar10[2];
                  piVar10 = *(int **)(iVar7 + 4);
                  iVar22 = *piVar10;
                  *(int *)(iVar7 + 4) = iVar22;
                  if (iVar22 != 0) {
                    *(int *)(iVar22 + 8) = iVar7;
                  }
                  piVar9 = *(int **)(iVar7 + 8);
                  piVar10[2] = (int)piVar9;
                  iVar22 = *piVar9;
                  if (iVar7 == iVar22) {
                    *piVar9 = (int)piVar10;
                  }
                  if (iVar7 != iVar22) {
                    piVar9[1] = (int)piVar10;
                  }
                  *piVar10 = iVar7;
                  *(int **)(iVar7 + 8) = piVar10;
                }
                else {
                  *(undefined1 *)(piVar12 + 3) = 1;
                }
              }
            }
LAB_0c3a4dcc:
            FUN_0c688864(piVar17,0x18);
          }
        }
      }
    }
    piVar17 = *(int **)(param_1 + 0x50);
    do {
      piVar10 = piVar17;
      if (piVar10 == *(int **)(param_1 + 0x54)) {
        piVar17 = *(int **)(param_1 + 0x60);
        goto joined_r0x0c3a4de2;
      }
      piVar17 = piVar10 + 1;
    } while (*piVar10 != 0x22);
    iVar22 = (int)*(int **)(param_1 + 0x54) - (int)piVar17;
    if (iVar22 != 0) {
      piVar10 = (int *)func_0x0c4c7d80(piVar10,piVar17,iVar22);
    }
    piVar17 = *(int **)(param_1 + 0x60);
    *(int *)(param_1 + 0x54) = (int)piVar10 + iVar22;
joined_r0x0c3a4de2:
    piVar10 = piVar16;
    piVar9 = piVar17;
    if (piVar17 == (int *)0x0) {
      return;
    }
    do {
      if ((uint)piVar9[4] < 0x2cd112cc) {
        piVar5 = (int *)piVar9[1];
      }
      else {
        piVar5 = (int *)*piVar9;
        piVar10 = piVar9;
      }
      piVar9 = piVar5;
    } while (piVar5 != (int *)0x0);
    if (piVar10 == piVar16) {
      return;
    }
    if (0x2cd112cc < (uint)piVar10[4]) {
      return;
    }
    uVar11 = piVar17[4];
    piVar10 = piVar16;
    piVar9 = piVar17;
joined_r0x0c3a4e14:
    piVar5 = piVar16;
    if (0x2cd112cc < uVar11) {
      piVar12 = (int *)*piVar9;
      piVar10 = piVar9;
joined_r0x0c3a4e1c:
      if (piVar12 == (int *)0x0) goto LAB_0c3a4e38;
      uVar11 = piVar12[4];
      piVar9 = piVar12;
      goto joined_r0x0c3a4e14;
    }
    if (uVar11 < 0x2cd112cc) {
      piVar12 = (int *)piVar9[1];
      piVar10 = piVar9 + 1;
      goto joined_r0x0c3a4e1c;
    }
    if (*piVar10 != 0) {
      piVar10 = *(int **)(*piVar10 + 0x14);
      if (piVar10 != (int *)0x0) goto LAB_0c3a512a;
      goto LAB_0c3a5134;
    }
LAB_0c3a4e38:
    piVar17 = (int *)FUN_0c689664(0x18);
    if (piVar17 != (int *)0xfffffff0) {
      piVar17[4] = 0x2cd112cc;
      piVar17[5] = 0;
    }
    piVar17[2] = (int)piVar9;
    *piVar17 = 0;
    piVar17[1] = 0;
    *piVar10 = (int)piVar17;
    iVar22 = **(int **)(param_1 + 0x5c);
    piVar9 = piVar17;
    if (iVar22 != 0) {
      *(int *)(param_1 + 0x5c) = iVar22;
      piVar9 = (int *)*piVar10;
    }
    piVar10 = *(int **)(param_1 + 0x60);
    bVar25 = piVar10 == piVar9;
    if (bVar25) {
      iVar22 = 1;
    }
    uVar8 = (undefined1)iVar22;
    if (!bVar25) {
      uVar8 = 0;
    }
    *(undefined1 *)(piVar9 + 3) = uVar8;
    if (!bVar25) {
      do {
        piVar12 = (int *)piVar9[2];
        if ((char)piVar12[3] != '\0') break;
        piVar13 = (int *)piVar12[2];
        piVar14 = (int *)*piVar13;
        if (piVar12 == piVar14) {
          piVar14 = (int *)piVar13[1];
          if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
            if (piVar9 != (int *)*piVar12) {
              piVar10 = (int *)piVar12[1];
              iVar22 = *piVar10;
              piVar12[1] = iVar22;
              if (iVar22 != 0) {
                *(int **)(iVar22 + 8) = piVar12;
                piVar13 = (int *)piVar12[2];
              }
              piVar10[2] = (int)piVar13;
              piVar9 = (int *)*piVar13;
              if (piVar12 == piVar9) {
                *piVar13 = (int)piVar10;
              }
              if (piVar12 != piVar9) {
                piVar13[1] = (int)piVar10;
              }
              *piVar10 = (int)piVar12;
              piVar12[2] = (int)piVar10;
              piVar13 = (int *)piVar10[2];
              piVar12 = piVar10;
            }
            *(undefined1 *)(piVar12 + 3) = 1;
            iVar7 = *piVar13;
            *(undefined1 *)(piVar13 + 3) = 0;
            iVar22 = *(int *)(iVar7 + 4);
            *piVar13 = iVar22;
            if (iVar22 != 0) {
              *(int **)(iVar22 + 8) = piVar13;
            }
            piVar10 = (int *)piVar13[2];
            *(int **)(iVar7 + 8) = piVar10;
            piVar9 = (int *)*piVar10;
            if (piVar9 == piVar13) {
              *piVar10 = iVar7;
            }
            if (piVar9 != piVar13) {
              piVar10[1] = iVar7;
            }
            *(int **)(iVar7 + 4) = piVar13;
            piVar13[2] = iVar7;
            break;
          }
        }
        else if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
          piVar10 = (int *)*piVar12;
          if (piVar9 == piVar10) {
            iVar22 = piVar10[1];
            *piVar12 = iVar22;
            if (iVar22 != 0) {
              *(int **)(iVar22 + 8) = piVar12;
              piVar13 = (int *)piVar12[2];
            }
            piVar10[2] = (int)piVar13;
            piVar9 = (int *)*piVar13;
            if (piVar12 == piVar9) {
              *piVar13 = (int)piVar10;
            }
            if (piVar12 != piVar9) {
              piVar13[1] = (int)piVar10;
            }
            piVar10[1] = (int)piVar12;
            piVar12[2] = (int)piVar10;
            piVar13 = (int *)piVar10[2];
            piVar12 = piVar10;
          }
          *(undefined1 *)(piVar12 + 3) = 1;
          piVar10 = (int *)piVar13[1];
          *(undefined1 *)(piVar13 + 3) = 0;
          iVar22 = *piVar10;
          piVar13[1] = iVar22;
          if (iVar22 != 0) {
            *(int **)(iVar22 + 8) = piVar13;
          }
          puVar4 = (undefined4 *)piVar13[2];
          piVar10[2] = (int)puVar4;
          piVar9 = (int *)*puVar4;
          if (piVar9 == piVar13) {
            *puVar4 = piVar10;
          }
          if (piVar9 != piVar13) {
            puVar4[1] = piVar10;
          }
          *piVar10 = (int)piVar13;
          piVar13[2] = (int)piVar10;
          break;
        }
        *(undefined1 *)(piVar12 + 3) = 1;
        *(bool *)(piVar13 + 3) = piVar10 == piVar13;
        *(undefined1 *)(piVar14 + 3) = 1;
        piVar9 = piVar13;
      } while (piVar10 != piVar13);
    }
    piVar10 = (int *)piVar17[5];
    *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + 1;
    if (piVar10 != (int *)0x0) {
LAB_0c3a512a:
      (**(code **)(*piVar10 + 4))();
    }
    piVar17 = *(int **)(param_1 + 0x60);
    piVar10 = piVar16;
    if (piVar17 != (int *)0x0) {
LAB_0c3a5134:
      uVar11 = piVar17[4];
      do {
        piVar10 = piVar17;
        if (uVar11 < 0x2cd112cd) {
          if (0x2cd112cb < uVar11) {
            if (*piVar5 != 0) {
              piVar17 = (int *)(*piVar5 + 0x10);
              goto LAB_0c3a53d2;
            }
            break;
          }
          piVar9 = (int *)piVar17[1];
          piVar5 = piVar17 + 1;
        }
        else {
          piVar9 = (int *)*piVar17;
          piVar5 = piVar17;
        }
        if (piVar9 == (int *)0x0) break;
        uVar11 = piVar9[4];
        piVar17 = piVar9;
      } while( true );
    }
    piVar9 = (int *)FUN_0c689664(0x18);
    piVar17 = piVar9 + 4;
    if (piVar17 != (int *)0x0) {
      piVar9[4] = 0x2cd112cc;
      piVar9[5] = 0;
    }
    piVar9[2] = (int)piVar10;
    *piVar9 = 0;
    piVar9[1] = 0;
    *piVar5 = (int)piVar9;
    iVar22 = **(int **)(param_1 + 0x5c);
    if (iVar22 != 0) {
      *(int *)(param_1 + 0x5c) = iVar22;
      piVar9 = (int *)*piVar5;
    }
    piVar10 = *(int **)(param_1 + 0x60);
    bVar25 = piVar10 == piVar9;
    if (bVar25) {
      iVar22 = 1;
    }
    uVar8 = (undefined1)iVar22;
    if (!bVar25) {
      uVar8 = 0;
    }
    *(undefined1 *)(piVar9 + 3) = uVar8;
    if (!bVar25) {
      do {
        piVar5 = (int *)piVar9[2];
        if ((char)piVar5[3] != '\0') break;
        piVar14 = (int *)piVar5[2];
        piVar12 = (int *)*piVar14;
        if (piVar5 == piVar12) {
          piVar12 = (int *)piVar14[1];
          if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
            if (piVar9 != (int *)*piVar5) {
              piVar10 = (int *)piVar5[1];
              iVar22 = *piVar10;
              piVar5[1] = iVar22;
              if (iVar22 != 0) {
                *(int **)(iVar22 + 8) = piVar5;
                piVar14 = (int *)piVar5[2];
              }
              piVar10[2] = (int)piVar14;
              piVar9 = (int *)*piVar14;
              if (piVar5 == piVar9) {
                *piVar14 = (int)piVar10;
              }
              if (piVar5 != piVar9) {
                piVar14[1] = (int)piVar10;
              }
              *piVar10 = (int)piVar5;
              piVar5[2] = (int)piVar10;
              piVar14 = (int *)piVar10[2];
              piVar5 = piVar10;
            }
            *(undefined1 *)(piVar5 + 3) = 1;
            iVar7 = *piVar14;
            *(undefined1 *)(piVar14 + 3) = 0;
            iVar22 = *(int *)(iVar7 + 4);
            *piVar14 = iVar22;
            if (iVar22 != 0) {
              *(int **)(iVar22 + 8) = piVar14;
            }
            piVar10 = (int *)piVar14[2];
            *(int **)(iVar7 + 8) = piVar10;
            piVar9 = (int *)*piVar10;
            if (piVar9 == piVar14) {
              *piVar10 = iVar7;
            }
            if (piVar9 != piVar14) {
              piVar10[1] = iVar7;
            }
            *(int **)(iVar7 + 4) = piVar14;
            piVar14[2] = iVar7;
            break;
          }
        }
        else if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
          piVar10 = (int *)*piVar5;
          if (piVar9 == piVar10) {
            iVar22 = piVar10[1];
            *piVar5 = iVar22;
            if (iVar22 != 0) {
              *(int **)(iVar22 + 8) = piVar5;
              piVar14 = (int *)piVar5[2];
            }
            piVar10[2] = (int)piVar14;
            piVar9 = (int *)*piVar14;
            if (piVar5 == piVar9) {
              *piVar14 = (int)piVar10;
            }
            if (piVar5 != piVar9) {
              piVar14[1] = (int)piVar10;
            }
            piVar10[1] = (int)piVar5;
            piVar5[2] = (int)piVar10;
            piVar14 = (int *)piVar10[2];
            piVar5 = piVar10;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          piVar10 = (int *)piVar14[1];
          *(undefined1 *)(piVar14 + 3) = 0;
          iVar22 = *piVar10;
          piVar14[1] = iVar22;
          if (iVar22 != 0) {
            *(int **)(iVar22 + 8) = piVar14;
          }
          puVar4 = (undefined4 *)piVar14[2];
          piVar10[2] = (int)puVar4;
          piVar9 = (int *)*puVar4;
          if (piVar9 == piVar14) {
            *puVar4 = piVar10;
          }
          if (piVar9 != piVar14) {
            puVar4[1] = piVar10;
          }
          *piVar10 = (int)piVar14;
          piVar14[2] = (int)piVar10;
          break;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        *(bool *)(piVar14 + 3) = piVar10 == piVar14;
        *(undefined1 *)(piVar12 + 3) = 1;
        piVar9 = piVar14;
      } while (piVar10 != piVar14);
    }
    *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + 1;
LAB_0c3a53d2:
    piVar17[1] = 0;
    piVar9 = *(int **)(param_1 + 0x60);
    piVar17 = piVar16;
    piVar10 = piVar9;
    if (piVar9 == (int *)0x0) {
      return;
    }
    do {
      if ((uint)piVar10[4] < 0x2cd112cc) {
        piVar5 = (int *)piVar10[1];
      }
      else {
        piVar5 = (int *)*piVar10;
        piVar17 = piVar10;
      }
      piVar10 = piVar5;
    } while (piVar5 != (int *)0x0);
    if (piVar17 == piVar16) {
      return;
    }
    if (0x2cd112cc < (uint)piVar17[4]) {
      return;
    }
    piVar16 = piVar17;
    piVar10 = (int *)piVar17[1];
    if ((int *)piVar17[1] == (int *)0x0) {
      do {
        piVar12 = (int *)piVar16[2];
        bVar25 = piVar16 != (int *)*piVar12;
        piVar16 = piVar12;
      } while (bVar25);
    }
    else {
      do {
        piVar12 = piVar10;
        piVar10 = (int *)*piVar12;
      } while ((int *)*piVar12 != (int *)0x0);
    }
    if (piVar17 == *(int **)(param_1 + 0x5c)) {
      *(int **)(param_1 + 0x5c) = piVar12;
    }
    *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + -1;
    piVar10 = (int *)*piVar17;
    piVar16 = piVar17;
    if (piVar10 == (int *)0x0) {
LAB_0c3a5432:
      piVar10 = (int *)piVar16[1];
      if (piVar10 != (int *)0x0) goto LAB_0c3a5436;
    }
    else {
      piVar12 = (int *)piVar17[1];
      if ((int *)piVar17[1] != (int *)0x0) {
        do {
          piVar10 = (int *)*piVar12;
          piVar16 = piVar12;
          piVar12 = piVar10;
        } while (piVar10 != (int *)0x0);
        goto LAB_0c3a5432;
      }
LAB_0c3a5436:
      piVar10[2] = piVar16[2];
    }
    puVar4 = (undefined4 *)piVar16[2];
    piVar12 = piVar9;
    if (piVar16 == (int *)*puVar4) {
      *puVar4 = piVar10;
      if (piVar9 == piVar16) {
        cVar19 = (char)piVar9[3];
        piVar12 = piVar10;
        if (piVar17 != piVar9) goto LAB_0c3a5450;
      }
      else {
        cVar19 = (char)piVar16[3];
        piVar5 = *(int **)(piVar16[2] + 4);
        if (piVar17 == piVar16) goto joined_r0x0c3a548e;
LAB_0c3a5450:
        puVar4 = (undefined4 *)piVar17[2];
        piVar16[2] = (int)puVar4;
        piVar9 = (int *)*puVar4;
        if (piVar17 == piVar9) {
          *puVar4 = piVar16;
        }
        if (piVar17 != piVar9) {
          puVar4[1] = piVar16;
        }
        iVar22 = *piVar17;
        *piVar16 = iVar22;
        *(int **)(iVar22 + 8) = piVar16;
        iVar22 = piVar17[1];
        piVar16[1] = iVar22;
        if (iVar22 != 0) {
          *(int **)(iVar22 + 8) = piVar16;
        }
        *(char *)(piVar16 + 3) = (char)piVar17[3];
        piVar9 = piVar16;
        if (piVar17 == piVar12) goto joined_r0x0c3a548e;
      }
      if ((cVar19 == '\0') || (piVar12 == (int *)0x0)) goto LAB_0c3a547c;
    }
    else {
      puVar4[1] = piVar10;
      cVar19 = (char)piVar16[3];
      piVar5 = *(int **)piVar16[2];
      if (piVar17 != piVar16) goto LAB_0c3a5450;
joined_r0x0c3a548e:
      piVar12 = piVar9;
      if (cVar19 == '\0') goto LAB_0c3a547c;
    }
    if (piVar10 == (int *)0x0) {
LAB_0c3a54d6:
      puVar4 = (undefined4 *)piVar5[2];
      cVar19 = (char)piVar5[3];
      if (piVar5 == (int *)*puVar4) goto LAB_0c3a554c;
      while( true ) {
        if (cVar19 == '\0') {
          *(undefined1 *)(piVar5 + 3) = 1;
          *(undefined1 *)(puVar4 + 3) = 0;
          iVar22 = piVar5[2];
          piVar16 = *(int **)(iVar22 + 4);
          iVar7 = *piVar16;
          *(int *)(iVar22 + 4) = iVar7;
          if (iVar7 != 0) {
            *(int *)(iVar7 + 8) = iVar22;
          }
          piVar10 = *(int **)(iVar22 + 8);
          piVar16[2] = (int)piVar10;
          iVar7 = *piVar10;
          if (iVar22 == iVar7) {
            *piVar10 = (int)piVar16;
          }
          if (iVar22 != iVar7) {
            piVar10[1] = (int)piVar16;
          }
          *piVar16 = iVar22;
          *(int **)(iVar22 + 8) = piVar16;
          if ((int *)*piVar5 == piVar12) {
            piVar12 = piVar5;
          }
          piVar5 = (int *)((int *)*piVar5)[1];
        }
        iVar22 = *piVar5;
        if ((iVar22 != 0) && (*(char *)(iVar22 + 0xc) == '\0')) break;
        iVar7 = piVar5[1];
        if ((iVar7 != 0) && (*(char *)(iVar7 + 0xc) == '\0')) {
LAB_0c3a588e:
          piVar16 = piVar5;
          if (*(char *)(iVar7 + 0xc) != '\0') goto LAB_0c3a5892;
          goto LAB_0c3a58b8;
        }
        piVar16 = (int *)piVar5[2];
        *(undefined1 *)(piVar5 + 3) = 0;
        if ((piVar16 == piVar12) || ((char)piVar16[3] == '\0')) {
LAB_0c3a55a2:
          *(undefined1 *)(piVar16 + 3) = 1;
          goto LAB_0c3a547c;
        }
        while( true ) {
          piVar5 = *(int **)piVar16[2];
          if (piVar16 != piVar5) goto LAB_0c3a54d6;
          piVar5 = (int *)((undefined4 *)piVar16[2])[1];
          puVar4 = (undefined4 *)piVar5[2];
          cVar19 = (char)piVar5[3];
          if (piVar5 != (int *)*puVar4) break;
LAB_0c3a554c:
          if (cVar19 == '\0') {
            *(undefined1 *)(piVar5 + 3) = 1;
            *(undefined1 *)(puVar4 + 3) = 0;
            piVar16 = (int *)piVar5[2];
            iVar7 = *piVar16;
            iVar22 = *(int *)(iVar7 + 4);
            *piVar16 = iVar22;
            if (iVar22 != 0) {
              *(int **)(iVar22 + 8) = piVar16;
            }
            piVar10 = (int *)piVar16[2];
            *(int **)(iVar7 + 8) = piVar10;
            piVar9 = (int *)*piVar10;
            if (piVar16 == piVar9) {
              *piVar10 = iVar7;
            }
            if (piVar16 != piVar9) {
              piVar10[1] = iVar7;
            }
            *(int **)(iVar7 + 4) = piVar16;
            piVar16[2] = iVar7;
            if (piVar12 == (int *)piVar5[1]) {
              piVar12 = piVar5;
            }
            piVar5 = *(int **)piVar5[1];
          }
          iVar22 = *piVar5;
          if ((iVar22 != 0) && (*(char *)(iVar22 + 0xc) == '\0')) {
LAB_0c3a59e6:
            *(undefined1 *)(piVar5 + 3) = *(undefined1 *)(piVar5[2] + 0xc);
            *(undefined1 *)(piVar5[2] + 0xc) = 1;
            *(undefined1 *)(*piVar5 + 0xc) = 1;
            piVar16 = (int *)piVar5[2];
            iVar7 = *piVar16;
            iVar22 = *(int *)(iVar7 + 4);
            *piVar16 = iVar22;
            if (iVar22 != 0) {
              *(int **)(iVar22 + 8) = piVar16;
            }
            piVar10 = (int *)piVar16[2];
            *(int **)(iVar7 + 8) = piVar10;
            piVar9 = (int *)*piVar10;
            if (piVar16 == piVar9) {
              *piVar10 = iVar7;
            }
            if (piVar16 != piVar9) {
              piVar10[1] = iVar7;
            }
            *(int **)(iVar7 + 4) = piVar16;
            piVar16[2] = iVar7;
            goto LAB_0c3a547c;
          }
          iVar7 = piVar5[1];
          if ((iVar7 != 0) && (*(char *)(iVar7 + 0xc) == '\0')) {
            if ((iVar22 == 0) || (*(char *)(iVar22 + 0xc) != '\0')) {
              *(undefined1 *)(iVar7 + 0xc) = 1;
              piVar16 = (int *)piVar5[1];
              *(undefined1 *)(piVar5 + 3) = 0;
              iVar22 = *piVar16;
              piVar5[1] = iVar22;
              if (iVar22 != 0) {
                *(int **)(iVar22 + 8) = piVar5;
              }
              puVar4 = (undefined4 *)piVar5[2];
              piVar16[2] = (int)puVar4;
              piVar10 = (int *)*puVar4;
              if (piVar5 == piVar10) {
                *puVar4 = piVar16;
              }
              if (piVar5 != piVar10) {
                puVar4[1] = piVar16;
              }
              *piVar16 = (int)piVar5;
              piVar5[2] = (int)piVar16;
              piVar5 = piVar16;
            }
            goto LAB_0c3a59e6;
          }
          piVar16 = (int *)piVar5[2];
          *(undefined1 *)(piVar5 + 3) = 0;
          if (((char)piVar16[3] == '\0') || (piVar16 == piVar12)) goto LAB_0c3a55a2;
        }
      }
      iVar7 = piVar5[1];
      if (iVar7 != 0) goto LAB_0c3a588e;
LAB_0c3a5892:
      *(undefined1 *)(iVar22 + 0xc) = 1;
      piVar16 = (int *)*piVar5;
      *(undefined1 *)(piVar5 + 3) = 0;
      iVar22 = piVar16[1];
      *piVar5 = iVar22;
      if (iVar22 != 0) {
        *(int **)(iVar22 + 8) = piVar5;
      }
      puVar4 = (undefined4 *)piVar5[2];
      piVar16[2] = (int)puVar4;
      piVar10 = (int *)*puVar4;
      if (piVar5 == piVar10) {
        *puVar4 = piVar16;
      }
      if (piVar5 != piVar10) {
        puVar4[1] = piVar16;
      }
      piVar16[1] = (int)piVar5;
      piVar5[2] = (int)piVar16;
LAB_0c3a58b8:
      *(undefined1 *)(piVar16 + 3) = *(undefined1 *)(piVar16[2] + 0xc);
      *(undefined1 *)(piVar16[2] + 0xc) = 1;
      *(undefined1 *)(piVar16[1] + 0xc) = 1;
      iVar7 = piVar16[2];
      piVar16 = *(int **)(iVar7 + 4);
      iVar22 = *piVar16;
      *(int *)(iVar7 + 4) = iVar22;
      if (iVar22 != 0) {
        *(int *)(iVar22 + 8) = iVar7;
      }
      piVar10 = *(int **)(iVar7 + 8);
      piVar16[2] = (int)piVar10;
      iVar22 = *piVar10;
      if (iVar7 == iVar22) {
        *piVar10 = (int)piVar16;
      }
      if (iVar7 != iVar22) {
        piVar10[1] = (int)piVar16;
      }
      *piVar16 = iVar7;
      *(int **)(iVar7 + 8) = piVar16;
    }
    else {
      *(undefined1 *)(piVar10 + 3) = 1;
    }
LAB_0c3a547c:
    FUN_0c688864(piVar17,0x18);
    return;
  }
  piVar16 = (int *)(param_1 + 0x60);
  if ((int *)*piVar16 == (int *)0x0) {
LAB_0c3a4f4a:
    puVar4 = (undefined4 *)FUN_0c689664(0x24);
    if (puVar4 != (undefined4 *)0x0) {
      FUN_0c3a8454(puVar4,param_1);
      *(undefined1 *)(puVar4 + 8) = 0;
      *puVar4 = 0x2cd131e0;
    }
    piVar10 = *(int **)(param_1 + 0x60);
    piVar9 = piVar16;
    piVar17 = piVar16;
    if (piVar10 != (int *)0x0) {
      uVar20 = 0x2ccdb8d0;
      uVar11 = piVar10[4];
      do {
        piVar9 = piVar10;
        if (uVar11 < 0x2ccdb8d1) {
          if (0x2ccdb8cf < uVar11) {
            if (*piVar17 != 0) {
              piVar10 = (int *)(*piVar17 + 0x10);
              goto LAB_0c3a5074;
            }
            break;
          }
          piVar5 = (int *)piVar10[1];
          piVar17 = piVar10 + 1;
        }
        else {
          piVar5 = (int *)*piVar10;
          piVar17 = piVar10;
        }
        if (piVar5 == (int *)0x0) break;
        uVar11 = piVar5[4];
        piVar10 = piVar5;
      } while( true );
    }
    piVar5 = (int *)FUN_0c689664(0x18);
    piVar10 = piVar5 + 4;
    if (piVar10 != (int *)0x0) {
      piVar5[4] = 0x2ccdb8d0;
      piVar5[5] = 0;
    }
    piVar5[2] = (int)piVar9;
    *piVar5 = 0;
    piVar5[1] = 0;
    *piVar17 = (int)piVar5;
    iVar22 = **(int **)(param_1 + 0x5c);
    if (iVar22 != 0) {
      *(int *)(param_1 + 0x5c) = iVar22;
      piVar5 = (int *)*piVar17;
    }
    piVar17 = *(int **)(param_1 + 0x60);
    bVar25 = piVar17 == piVar5;
    if (bVar25) {
      iVar22 = 1;
    }
    uVar8 = (undefined1)iVar22;
    if (!bVar25) {
      uVar8 = 0;
    }
    *(undefined1 *)(piVar5 + 3) = uVar8;
    if (!bVar25) {
      do {
        piVar9 = (int *)piVar5[2];
        if ((char)piVar9[3] != '\0') break;
        piVar14 = (int *)piVar9[2];
        piVar12 = (int *)*piVar14;
        if (piVar9 == piVar12) {
          piVar12 = (int *)piVar14[1];
          if ((piVar12 == (int *)0x0) || (uVar20 = (uint)*(byte *)(piVar12 + 3), uVar20 != 0)) {
            if ((int *)*piVar9 != piVar5) {
              piVar17 = (int *)piVar9[1];
              iVar22 = *piVar17;
              piVar9[1] = iVar22;
              if (iVar22 != 0) {
                *(int **)(iVar22 + 8) = piVar9;
                piVar14 = (int *)piVar9[2];
              }
              piVar17[2] = (int)piVar14;
              piVar5 = (int *)*piVar14;
              if (piVar9 == piVar5) {
                *piVar14 = (int)piVar17;
              }
              if (piVar9 != piVar5) {
                piVar14[1] = (int)piVar17;
              }
              *piVar17 = (int)piVar9;
              piVar9[2] = (int)piVar17;
              piVar9 = piVar17;
            }
            piVar17 = (int *)piVar9[2];
            *(undefined1 *)(piVar9 + 3) = 1;
            *(undefined1 *)(piVar17 + 3) = 0;
            iVar7 = *piVar17;
            iVar22 = *(int *)(iVar7 + 4);
            *piVar17 = iVar22;
            if (iVar22 != 0) {
              *(int **)(iVar22 + 8) = piVar17;
            }
            piVar9 = (int *)piVar17[2];
            *(int **)(iVar7 + 8) = piVar9;
            piVar5 = (int *)*piVar9;
            if (piVar17 == piVar5) {
              *piVar9 = iVar7;
            }
            if (piVar17 != piVar5) {
              piVar9[1] = iVar7;
            }
            *(int **)(iVar7 + 4) = piVar17;
            piVar17[2] = iVar7;
            break;
          }
        }
        else if ((piVar12 == (int *)0x0) || (uVar20 = (uint)*(byte *)(piVar12 + 3), uVar20 != 0)) {
          if ((int *)*piVar9 == piVar5) {
            iVar22 = piVar5[1];
            *piVar9 = iVar22;
            if (iVar22 != 0) {
              *(int **)(iVar22 + 8) = piVar9;
              piVar14 = (int *)piVar9[2];
            }
            piVar5[2] = (int)piVar14;
            piVar17 = (int *)*piVar14;
            if (piVar9 == piVar17) {
              *piVar14 = (int)piVar5;
            }
            if (piVar9 != piVar17) {
              piVar14[1] = (int)piVar5;
            }
            piVar5[1] = (int)piVar9;
            piVar9[2] = (int)piVar5;
            piVar14 = (int *)piVar5[2];
            piVar9 = piVar5;
          }
          *(undefined1 *)(piVar9 + 3) = 1;
          piVar17 = (int *)piVar14[1];
          *(undefined1 *)(piVar14 + 3) = 0;
          iVar22 = *piVar17;
          piVar14[1] = iVar22;
          if (iVar22 != 0) {
            *(int **)(iVar22 + 8) = piVar14;
          }
          puVar6 = (undefined4 *)piVar14[2];
          piVar17[2] = (int)puVar6;
          piVar9 = (int *)*puVar6;
          if (piVar9 == piVar14) {
            *puVar6 = piVar17;
          }
          if (piVar9 != piVar14) {
            puVar6[1] = piVar17;
          }
          *piVar17 = (int)piVar14;
          piVar14[2] = (int)piVar17;
          break;
        }
        *(undefined1 *)(piVar9 + 3) = 1;
        *(bool *)(piVar14 + 3) = piVar17 == piVar14;
        *(undefined1 *)(piVar12 + 3) = 1;
        piVar5 = piVar14;
      } while (piVar17 != piVar14);
    }
    *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + 1;
LAB_0c3a5074:
    piVar10[1] = (int)puVar4;
  }
  else {
    uVar20 = 0x2ccdb8d0;
    piVar17 = piVar16;
    piVar10 = (int *)*piVar16;
    do {
      if ((uint)piVar10[4] < 0x2ccdb8d0) {
        piVar9 = (int *)piVar10[1];
      }
      else {
        piVar9 = (int *)*piVar10;
        piVar17 = piVar10;
      }
      piVar10 = piVar9;
    } while (piVar9 != (int *)0x0);
    if ((piVar17 == piVar16) || (0x2ccdb8d0 < (uint)piVar17[4])) goto LAB_0c3a4f4a;
  }
  puVar6 = *(undefined4 **)(param_1 + 0x54);
  puVar4 = *(undefined4 **)(param_1 + 0x58);
  if (puVar6 < puVar4) {
    if (puVar6 != (undefined4 *)0x0) {
      *puVar6 = 0x22;
    }
    *(undefined4 **)(param_1 + 0x54) = puVar6 + 1;
    goto LAB_0c3a4a4a;
  }
  puVar2 = *(undefined4 **)(param_1 + 0x50);
  iVar22 = (int)puVar6 - (int)puVar2;
  uVar11 = (iVar22 >> 2) + 1;
  if (0x3fffffff < uVar11) {
    uVar24 = 0xc3a5a8f;
    iVar7 = heapcheck();
    if (*(char *)(iVar7 + 0x5e5) != '\0') {
      return;
    }
    *(undefined1 *)(iVar7 + 0x3bc) = 0;
    piVar17 = (int *)(iVar7 + 0x60);
    piVar9 = (int *)*piVar17;
    piVar10 = piVar17;
    if (piVar9 != (int *)0x0) {
      do {
        if ((uint)piVar9[4] < 0x2cd1134c) {
          piVar5 = (int *)piVar9[1];
        }
        else {
          piVar5 = (int *)*piVar9;
          piVar10 = piVar9;
        }
        piVar9 = piVar5;
      } while (piVar5 != (int *)0x0);
      if ((piVar17 != piVar10) && ((uint)piVar10[4] < 0x2cd1134d)) {
        return;
      }
    }
    puVar4 = (undefined4 *)FUN_0c689664(0xcc);
    if (puVar4 != (undefined4 *)0x0) {
      FUN_0c3a8454(puVar4,iVar7);
      *puVar4 = 0x2cd134b8;
      func_0x0c4c8980(puVar4 + 8,0,0x50,0x2cd134b8,param_1,piVar16,iVar22,puVar26,uVar20,uVar24);
      func_0x0c4c8980(puVar4 + 0x1c,0,0x50);
      puVar4[0x30] = 0;
      puVar4[0x31] = 0;
      puVar4[0x32] = 0;
    }
    piVar10 = *(int **)(iVar7 + 0x60);
    piVar16 = piVar17;
    if (piVar10 != (int *)0x0) {
      uVar11 = piVar10[4];
      piVar17 = piVar10;
      do {
        if (uVar11 < 0x2cd1134d) {
          if (0x2cd1134b < uVar11) {
            if (*piVar16 != 0) {
              piVar10 = (int *)(*piVar16 + 0x10);
              goto LAB_0c3a5bf8;
            }
            break;
          }
          piVar10 = (int *)piVar17[1];
          piVar16 = piVar17 + 1;
          if (piVar10 == (int *)0x0) {
            piVar16 = piVar17 + 1;
            break;
          }
        }
        else {
          piVar10 = (int *)*piVar17;
          piVar16 = piVar17;
          if (piVar10 == (int *)0x0) break;
        }
        uVar11 = piVar10[4];
        piVar17 = piVar10;
      } while( true );
    }
    piVar9 = (int *)FUN_0c689664(0x18);
    piVar10 = piVar9 + 4;
    if (piVar10 != (int *)0x0) {
      piVar9[4] = 0x2cd1134c;
      piVar9[5] = 0;
    }
    piVar9[2] = (int)piVar17;
    *piVar9 = 0;
    piVar9[1] = 0;
    *piVar16 = (int)piVar9;
    iVar22 = **(int **)(iVar7 + 0x5c);
    if (iVar22 != 0) {
      *(int *)(iVar7 + 0x5c) = iVar22;
      piVar9 = (int *)*piVar16;
    }
    piVar16 = *(int **)(iVar7 + 0x60);
    bVar25 = piVar16 == piVar9;
    if (bVar25) {
      iVar22 = 1;
    }
    uVar8 = (undefined1)iVar22;
    if (!bVar25) {
      uVar8 = 0;
    }
    *(undefined1 *)(piVar9 + 3) = uVar8;
    if (!bVar25) {
      do {
        piVar17 = (int *)piVar9[2];
        if ((char)piVar17[3] != '\0') break;
        piVar12 = (int *)piVar17[2];
        piVar5 = (int *)*piVar12;
        if (piVar17 == piVar5) {
          piVar5 = (int *)piVar12[1];
          if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
            if (piVar9 != (int *)*piVar17) {
              piVar16 = (int *)piVar17[1];
              iVar22 = *piVar16;
              piVar17[1] = iVar22;
              if (iVar22 != 0) {
                *(int **)(iVar22 + 8) = piVar17;
                piVar12 = (int *)piVar17[2];
              }
              piVar16[2] = (int)piVar12;
              piVar9 = (int *)*piVar12;
              if (piVar17 == piVar9) {
                *piVar12 = (int)piVar16;
              }
              if (piVar17 != piVar9) {
                piVar12[1] = (int)piVar16;
              }
              *piVar16 = (int)piVar17;
              piVar17[2] = (int)piVar16;
              piVar12 = (int *)piVar16[2];
              piVar17 = piVar16;
            }
            *(undefined1 *)(piVar17 + 3) = 1;
            iVar3 = *piVar12;
            *(undefined1 *)(piVar12 + 3) = 0;
            iVar22 = *(int *)(iVar3 + 4);
            *piVar12 = iVar22;
            if (iVar22 != 0) {
              *(int **)(iVar22 + 8) = piVar12;
            }
            piVar17 = (int *)piVar12[2];
            *(int **)(iVar3 + 8) = piVar17;
            piVar16 = (int *)*piVar17;
            if (piVar16 == piVar12) {
              *piVar17 = iVar3;
            }
            if (piVar16 != piVar12) {
              piVar17[1] = iVar3;
            }
            *(int **)(iVar3 + 4) = piVar12;
            piVar12[2] = iVar3;
            break;
          }
        }
        else if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
          piVar16 = (int *)*piVar17;
          if (piVar9 == piVar16) {
            iVar22 = piVar16[1];
            *piVar17 = iVar22;
            if (iVar22 != 0) {
              *(int **)(iVar22 + 8) = piVar17;
              piVar12 = (int *)piVar17[2];
            }
            piVar16[2] = (int)piVar12;
            piVar9 = (int *)*piVar12;
            if (piVar17 == piVar9) {
              *piVar12 = (int)piVar16;
            }
            if (piVar17 != piVar9) {
              piVar12[1] = (int)piVar16;
            }
            piVar16[1] = (int)piVar17;
            piVar17[2] = (int)piVar16;
            piVar12 = (int *)piVar16[2];
            piVar17 = piVar16;
          }
          *(undefined1 *)(piVar17 + 3) = 1;
          piVar16 = (int *)piVar12[1];
          *(undefined1 *)(piVar12 + 3) = 0;
          iVar22 = *piVar16;
          piVar12[1] = iVar22;
          if (iVar22 != 0) {
            *(int **)(iVar22 + 8) = piVar12;
          }
          puVar6 = (undefined4 *)piVar12[2];
          piVar16[2] = (int)puVar6;
          piVar17 = (int *)*puVar6;
          if (piVar17 == piVar12) {
            *puVar6 = piVar16;
          }
          if (piVar17 != piVar12) {
            puVar6[1] = piVar16;
          }
          *piVar16 = (int)piVar12;
          piVar12[2] = (int)piVar16;
          break;
        }
        *(undefined1 *)(piVar17 + 3) = 1;
        *(bool *)(piVar12 + 3) = piVar16 == piVar12;
        *(undefined1 *)(piVar5 + 3) = 1;
        piVar9 = piVar12;
      } while (piVar16 != piVar12);
    }
    *(int *)(iVar7 + 100) = *(int *)(iVar7 + 100) + 1;
LAB_0c3a5bf8:
    piVar10[1] = (int)puVar4;
    *(undefined1 *)(iVar7 + 0x5e5) = 1;
    return;
  }
  uVar20 = (int)puVar4 - (int)puVar2 >> 2;
  if ((uint)((int)puVar4 - (int)puVar2) < 0x7ffffff9) {
    if (uVar20 * 2 < uVar11) {
      iVar7 = iVar22 + 4;
      goto LAB_0c3a50aa;
    }
    if ((uVar20 & 0x7fffffff) != 0) {
      iVar7 = uVar20 << 3;
      goto LAB_0c3a50aa;
    }
    iVar3 = 0;
    iVar7 = 0;
  }
  else {
    iVar7 = -4;
LAB_0c3a50aa:
    iVar3 = FUN_0c689664(iVar7);
    puVar6 = *(undefined4 **)(param_1 + 0x54);
    puVar2 = *(undefined4 **)(param_1 + 0x50);
    puVar4 = *(undefined4 **)(param_1 + 0x58);
    iVar7 = iVar3 + iVar7;
  }
  puVar23 = (undefined4 *)(iVar3 + iVar22);
  if (puVar23 != (undefined4 *)0x0) {
    *(undefined4 *)(iVar3 + iVar22) = 0x22;
  }
  puVar21 = puVar23 + 1;
  puVar1 = puVar6;
  puVar18 = puVar23;
  if (puVar6 != puVar2) {
    do {
      puVar15 = puVar1;
      puVar1 = puVar15 + -1;
      puVar18[-1] = *puVar1;
      puVar18 = puVar18 + -1;
    } while (puVar2 != puVar1);
    puVar23 = (undefined4 *)((int)puVar23 + ~((int)puVar6 - (int)puVar15 & 0xfffffffcU ^ 3));
  }
  *(undefined4 **)(param_1 + 0x50) = puVar23;
  *(undefined4 **)(param_1 + 0x54) = puVar21;
  *(int *)(param_1 + 0x58) = iVar7;
  if (puVar2 != (undefined4 *)0x0) {
    FUN_0c688864(puVar2,(int)puVar4 - (int)puVar2);
  }
LAB_0c3a4a4a:
  piVar10 = *(int **)(param_1 + 0x60);
  piVar17 = piVar16;
  if (piVar10 != (int *)0x0) {
    do {
      if ((uint)piVar10[4] < 0x2cd112cc) {
        piVar9 = (int *)piVar10[1];
      }
      else {
        piVar9 = (int *)*piVar10;
        piVar17 = piVar10;
      }
      piVar10 = piVar9;
    } while (piVar9 != (int *)0x0);
    if ((piVar16 != piVar17) && ((uint)piVar17[4] < 0x2cd112cd)) {
      return;
    }
  }
  puVar4 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar4,param_1);
    *puVar4 = 0x2cd13218;
  }
  piVar17 = *(int **)(param_1 + 0x60);
  piVar10 = piVar16;
  if (piVar17 != (int *)0x0) {
    uVar11 = piVar17[4];
    do {
      piVar10 = piVar17;
      if (uVar11 < 0x2cd112cd) {
        if (0x2cd112cb < uVar11) {
          if (*piVar16 != 0) {
            piVar17 = (int *)(*piVar16 + 0x10);
            goto LAB_0c3a4b86;
          }
          break;
        }
        piVar9 = (int *)piVar17[1];
        piVar16 = piVar17 + 1;
      }
      else {
        piVar9 = (int *)*piVar17;
        piVar16 = piVar17;
      }
      if (piVar9 == (int *)0x0) break;
      uVar11 = piVar9[4];
      piVar17 = piVar9;
    } while( true );
  }
  piVar9 = (int *)FUN_0c689664(0x18);
  piVar17 = piVar9 + 4;
  if (piVar17 != (int *)0x0) {
    piVar9[4] = 0x2cd112cc;
    piVar9[5] = 0;
  }
  piVar9[2] = (int)piVar10;
  *piVar9 = 0;
  piVar9[1] = 0;
  *piVar16 = (int)piVar9;
  iVar22 = **(int **)(param_1 + 0x5c);
  if (iVar22 != 0) {
    *(int *)(param_1 + 0x5c) = iVar22;
    piVar9 = (int *)*piVar16;
  }
  piVar16 = *(int **)(param_1 + 0x60);
  bVar25 = piVar16 == piVar9;
  if (bVar25) {
    iVar22 = 1;
  }
  uVar8 = (undefined1)iVar22;
  if (!bVar25) {
    uVar8 = 0;
  }
  *(undefined1 *)(piVar9 + 3) = uVar8;
  if (!bVar25) {
    do {
      piVar10 = (int *)piVar9[2];
      if ((char)piVar10[3] != '\0') break;
      piVar12 = (int *)piVar10[2];
      piVar5 = (int *)*piVar12;
      if (piVar10 == piVar5) {
        piVar5 = (int *)piVar12[1];
        if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
          if ((int *)*piVar10 != piVar9) {
            piVar16 = (int *)piVar10[1];
            iVar22 = *piVar16;
            piVar10[1] = iVar22;
            if (iVar22 != 0) {
              *(int **)(iVar22 + 8) = piVar10;
              piVar12 = (int *)piVar10[2];
            }
            piVar16[2] = (int)piVar12;
            piVar9 = (int *)*piVar12;
            if (piVar10 == piVar9) {
              *piVar12 = (int)piVar16;
            }
            if (piVar10 != piVar9) {
              piVar12[1] = (int)piVar16;
            }
            *piVar16 = (int)piVar10;
            piVar10[2] = (int)piVar16;
            piVar10 = piVar16;
          }
          piVar16 = (int *)piVar10[2];
          *(undefined1 *)(piVar10 + 3) = 1;
          *(undefined1 *)(piVar16 + 3) = 0;
          iVar7 = *piVar16;
          iVar22 = *(int *)(iVar7 + 4);
          *piVar16 = iVar22;
          if (iVar22 != 0) {
            *(int **)(iVar22 + 8) = piVar16;
          }
          piVar9 = (int *)piVar16[2];
          *(int **)(iVar7 + 8) = piVar9;
          piVar10 = (int *)*piVar9;
          if (piVar16 == piVar10) {
            *piVar9 = iVar7;
          }
          if (piVar16 != piVar10) {
            piVar9[1] = iVar7;
          }
          *(int **)(iVar7 + 4) = piVar16;
          piVar16[2] = iVar7;
          break;
        }
      }
      else if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
        if ((int *)*piVar10 == piVar9) {
          iVar22 = piVar9[1];
          *piVar10 = iVar22;
          if (iVar22 != 0) {
            *(int **)(iVar22 + 8) = piVar10;
            piVar12 = (int *)piVar10[2];
          }
          piVar9[2] = (int)piVar12;
          piVar16 = (int *)*piVar12;
          if (piVar10 == piVar16) {
            *piVar12 = (int)piVar9;
          }
          if (piVar10 != piVar16) {
            piVar12[1] = (int)piVar9;
          }
          piVar9[1] = (int)piVar10;
          piVar10[2] = (int)piVar9;
          piVar12 = (int *)piVar9[2];
          piVar10 = piVar9;
        }
        *(undefined1 *)(piVar10 + 3) = 1;
        piVar16 = (int *)piVar12[1];
        *(undefined1 *)(piVar12 + 3) = 0;
        iVar22 = *piVar16;
        piVar12[1] = iVar22;
        if (iVar22 != 0) {
          *(int **)(iVar22 + 8) = piVar12;
        }
        puVar6 = (undefined4 *)piVar12[2];
        piVar16[2] = (int)puVar6;
        piVar10 = (int *)*puVar6;
        if (piVar10 == piVar12) {
          *puVar6 = piVar16;
        }
        if (piVar10 != piVar12) {
          puVar6[1] = piVar16;
        }
        *piVar16 = (int)piVar12;
        piVar12[2] = (int)piVar16;
        break;
      }
      *(undefined1 *)(piVar10 + 3) = 1;
      *(bool *)(piVar12 + 3) = piVar16 == piVar12;
      *(undefined1 *)(piVar5 + 3) = 1;
      piVar9 = piVar12;
    } while (piVar16 != piVar12);
  }
  *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + 1;
LAB_0c3a4b86:
  piVar17[1] = (int)puVar4;
  return;
}


