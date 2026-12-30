// FUN_0c3adcb0 @ 0xc3adcb0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0c3adcb0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined1 uVar12;
  uint uVar13;
  int *piVar14;
  undefined4 *puVar15;
  int *piVar16;
  undefined4 *unaff_r4;
  int iVar17;
  int *unaff_r6;
  int unaff_r8;
  undefined4 *puVar18;
  int *piVar19;
  int iVar20;
  undefined4 *puVar21;
  int *piVar22;
  undefined4 *puVar23;
  undefined4 uVar24;
  bool bVar25;
  longlong lVar26;
  int aiStack_c8 [4];
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined1 auStack_9c [104];
  int *piStack_34;
  undefined4 *puStack_30;
  int *piStack_2c;
  uint *puStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  
  piVar7 = (int *)0x4;
  if (param_3 != (undefined4 *)0x0) {
    piVar7 = param_3 + 1;
    *param_3 = 0x1c;
    unaff_r6 = (int *)unaff_r4[0x16];
    unaff_r4[0x15] = piVar7;
    piVar19 = piVar7;
    if (unaff_r6 <= piVar7) goto LAB_0c3adcc4;
LAB_0c3ad6a2:
    piVar9 = piVar7 + 1;
    *piVar7 = 0x2e;
    piVar7 = (int *)unaff_r4[0x16];
    unaff_r4[0x15] = piVar9;
    if (piVar7 <= piVar9) goto LAB_0c3ad934;
LAB_0c3ad6b6:
    piVar22 = piVar9 + 1;
LAB_0c3ad6b8:
    *piVar9 = 0x28;
LAB_0c3ad6bc:
    unaff_r4[0x15] = piVar22;
LAB_0c3ad6be:
    puVar3 = (undefined4 *)FUN_0c689664(0x70);
    if (puVar3 != (undefined4 *)0x0) {
      FUN_0c3a8454();
      puVar3[0xc] = 0;
      puVar3[0xd] = 0;
      puVar3[9] = 0;
      puVar3[10] = 0;
      puVar3[0xe] = 0;
      puVar3[0xf] = 0;
      puVar3[0x12] = 0;
      puVar3[0x13] = 0;
      puVar3[0x18] = 0;
      puVar3[0x19] = 0;
      puVar3[0x1a] = 0;
      puVar3[0x1b] = 0;
      puVar3[0x14] = 0;
      puVar3[0x15] = 0;
      *puVar3 = 0x2cd13330;
      puVar3[8] = 0;
      puVar3[0xb] = 0;
      *(undefined2 *)(puVar3 + 0x10) = 0;
      *(undefined4 *)((int)puVar3 + 0x57) = 0;
    }
    unaff_r6 = unaff_r4 + 0x18;
    piVar19 = (int *)*unaff_r6;
    piVar9 = unaff_r6;
    piVar7 = unaff_r6;
    if (piVar19 != (int *)0x0) {
      uVar13 = piVar19[4];
      do {
        piVar9 = piVar19;
        if (uVar13 < 0x2ccdb8c1) {
          if (0x2ccdb8bf < uVar13) {
            if (*piVar7 != 0) {
              piVar19 = (int *)(*piVar7 + 0x10);
              goto LAB_0c3ade5a;
            }
            break;
          }
          piVar4 = (int *)piVar19[1];
          piVar7 = piVar19 + 1;
        }
        else {
          piVar4 = (int *)*piVar19;
          piVar7 = piVar19;
        }
        if (piVar4 == (int *)0x0) break;
        uVar13 = piVar4[4];
        piVar19 = piVar4;
      } while( true );
    }
    piVar4 = (int *)FUN_0c689664(0x18);
    piVar19 = piVar4 + 4;
    if (piVar19 != (int *)0x0) {
      piVar4[4] = 0x2ccdb8c0;
      piVar4[5] = 0;
    }
    piVar4[2] = (int)piVar9;
    *piVar4 = 0;
    piVar4[1] = 0;
    *piVar7 = (int)piVar4;
    iVar17 = *(int *)unaff_r4[0x17];
    if (iVar17 != 0) {
      unaff_r4[0x17] = iVar17;
      piVar4 = (int *)*piVar7;
    }
    piVar7 = (int *)unaff_r4[0x18];
    bVar25 = piVar7 == piVar4;
    if (bVar25) {
      iVar17 = 1;
    }
    uVar12 = (undefined1)iVar17;
    if (!bVar25) {
      uVar12 = 0;
    }
    *(undefined1 *)(piVar4 + 3) = uVar12;
    if (!bVar25) {
      do {
        piVar9 = (int *)piVar4[2];
        if ((char)piVar9[3] != '\0') break;
        piVar14 = (int *)piVar9[2];
        piVar22 = (int *)*piVar14;
        if (piVar9 == piVar22) {
          piVar22 = (int *)piVar14[1];
          if ((piVar22 == (int *)0x0) || ((char)piVar22[3] != '\0')) {
            if ((int *)*piVar9 != piVar4) {
              piVar7 = (int *)piVar9[1];
              iVar17 = *piVar7;
              piVar9[1] = iVar17;
              if (iVar17 != 0) {
                *(int **)(iVar17 + 8) = piVar9;
                piVar14 = (int *)piVar9[2];
              }
              piVar7[2] = (int)piVar14;
              piVar4 = (int *)*piVar14;
              if (piVar9 == piVar4) {
                *piVar14 = (int)piVar7;
              }
              if (piVar9 != piVar4) {
                piVar14[1] = (int)piVar7;
              }
              *piVar7 = (int)piVar9;
              piVar9[2] = (int)piVar7;
              piVar14 = (int *)piVar7[2];
              piVar9 = piVar7;
            }
            *(undefined1 *)(piVar9 + 3) = 1;
            iVar17 = *piVar14;
            *(undefined1 *)(piVar14 + 3) = 0;
            iVar20 = *(int *)(iVar17 + 4);
            *piVar14 = iVar20;
            if (iVar20 != 0) {
              *(int **)(iVar20 + 8) = piVar14;
            }
            piVar9 = (int *)piVar14[2];
            *(int **)(iVar17 + 8) = piVar9;
            piVar7 = (int *)*piVar9;
            if (piVar7 == piVar14) {
              *piVar9 = iVar17;
            }
            if (piVar7 != piVar14) {
              piVar9[1] = iVar17;
            }
            *(int **)(iVar17 + 4) = piVar14;
            piVar14[2] = iVar17;
            break;
          }
        }
        else if ((piVar22 == (int *)0x0) || ((char)piVar22[3] != '\0')) {
          if ((int *)*piVar9 == piVar4) {
            iVar17 = piVar4[1];
            *piVar9 = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar9;
              piVar14 = (int *)piVar9[2];
            }
            piVar4[2] = (int)piVar14;
            piVar7 = (int *)*piVar14;
            if (piVar9 == piVar7) {
              *piVar14 = (int)piVar4;
            }
            if (piVar9 != piVar7) {
              piVar14[1] = (int)piVar4;
            }
            piVar4[1] = (int)piVar9;
            piVar9[2] = (int)piVar4;
            piVar14 = (int *)piVar4[2];
            piVar9 = piVar4;
          }
          *(undefined1 *)(piVar9 + 3) = 1;
          piVar7 = (int *)piVar14[1];
          *(undefined1 *)(piVar14 + 3) = 0;
          iVar17 = *piVar7;
          piVar14[1] = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar14;
          }
          puVar21 = (undefined4 *)piVar14[2];
          piVar7[2] = (int)puVar21;
          piVar9 = (int *)*puVar21;
          if (piVar9 == piVar14) {
            *puVar21 = piVar7;
          }
          if (piVar9 != piVar14) {
            puVar21[1] = piVar7;
          }
          *piVar7 = (int)piVar14;
          piVar14[2] = (int)piVar7;
          break;
        }
        *(undefined1 *)(piVar9 + 3) = 1;
        *(bool *)(piVar14 + 3) = piVar7 == piVar14;
        *(undefined1 *)(piVar22 + 3) = 1;
        piVar4 = piVar14;
      } while (piVar7 != piVar14);
    }
    unaff_r4[0x19] = unaff_r4[0x19] + 1;
LAB_0c3ade5a:
    piVar19[1] = (int)puVar3;
    puVar3 = (undefined4 *)FUN_0c689664(0x54);
    if (puVar3 != (undefined4 *)0x0) {
      FUN_0c3a8454();
      puVar3[9] = 0;
      puVar3[0xf] = 0;
      puVar3[10] = 0;
      puVar3[0xb] = 0;
      puVar3[0xc] = 0;
      puVar3[0xd] = 0;
      puVar3[0x10] = 0;
      puVar3[0x11] = 0;
      puVar3[0x13] = 0;
      puVar3[0x14] = 0;
      *puVar3 = 0x2cd13288;
      puVar3[8] = 0;
      puVar3[0xe] = 0;
      puVar3[0x12] = 0x7fffffff;
    }
    piVar19 = (int *)unaff_r4[0x18];
    piVar9 = unaff_r6;
    piVar7 = unaff_r6;
    if (piVar19 != (int *)0x0) {
      uVar13 = piVar19[4];
      do {
        piVar9 = piVar19;
        if (uVar13 < 0x2cd1137d) {
          if (0x2cd1137b < uVar13) {
            if (*piVar7 != 0) {
              piVar19 = (int *)(*piVar7 + 0x10);
              goto LAB_0c3adfd0;
            }
            break;
          }
          piVar4 = (int *)piVar19[1];
          piVar7 = piVar19 + 1;
        }
        else {
          piVar4 = (int *)*piVar19;
          piVar7 = piVar19;
        }
        if (piVar4 == (int *)0x0) break;
        uVar13 = piVar4[4];
        piVar19 = piVar4;
      } while( true );
    }
    piVar4 = (int *)FUN_0c689664(0x18);
    piVar19 = piVar4 + 4;
    if (piVar19 != (int *)0x0) {
      piVar4[4] = 0x2cd1137c;
      piVar4[5] = 0;
    }
    piVar4[2] = (int)piVar9;
    *piVar4 = 0;
    piVar4[1] = 0;
    *piVar7 = (int)piVar4;
    iVar17 = *(int *)unaff_r4[0x17];
    if (iVar17 != 0) {
      unaff_r4[0x17] = iVar17;
      piVar4 = (int *)*piVar7;
    }
    piVar7 = (int *)unaff_r4[0x18];
    bVar25 = piVar7 == piVar4;
    if (bVar25) {
      iVar17 = 1;
    }
    uVar12 = (undefined1)iVar17;
    if (!bVar25) {
      uVar12 = 0;
    }
    *(undefined1 *)(piVar4 + 3) = uVar12;
    if (!bVar25) {
      do {
        piVar9 = (int *)piVar4[2];
        if ((char)piVar9[3] != '\0') break;
        piVar14 = (int *)piVar9[2];
        piVar22 = (int *)*piVar14;
        if (piVar9 == piVar22) {
          piVar22 = (int *)piVar14[1];
          if ((piVar22 == (int *)0x0) || ((char)piVar22[3] != '\0')) {
            if ((int *)*piVar9 != piVar4) {
              piVar7 = (int *)piVar9[1];
              iVar17 = *piVar7;
              piVar9[1] = iVar17;
              if (iVar17 != 0) {
                *(int **)(iVar17 + 8) = piVar9;
                piVar14 = (int *)piVar9[2];
              }
              piVar7[2] = (int)piVar14;
              piVar4 = (int *)*piVar14;
              if (piVar9 == piVar4) {
                *piVar14 = (int)piVar7;
              }
              if (piVar9 != piVar4) {
                piVar14[1] = (int)piVar7;
              }
              *piVar7 = (int)piVar9;
              piVar9[2] = (int)piVar7;
              piVar14 = (int *)piVar7[2];
              piVar9 = piVar7;
            }
            *(undefined1 *)(piVar9 + 3) = 1;
            iVar17 = *piVar14;
            *(undefined1 *)(piVar14 + 3) = 0;
            iVar20 = *(int *)(iVar17 + 4);
            *piVar14 = iVar20;
            if (iVar20 != 0) {
              *(int **)(iVar20 + 8) = piVar14;
            }
            piVar9 = (int *)piVar14[2];
            *(int **)(iVar17 + 8) = piVar9;
            piVar7 = (int *)*piVar9;
            if (piVar7 == piVar14) {
              *piVar9 = iVar17;
            }
            if (piVar7 != piVar14) {
              piVar9[1] = iVar17;
            }
            *(int **)(iVar17 + 4) = piVar14;
            piVar14[2] = iVar17;
            break;
          }
        }
        else if ((piVar22 == (int *)0x0) || ((char)piVar22[3] != '\0')) {
          if ((int *)*piVar9 == piVar4) {
            iVar17 = piVar4[1];
            *piVar9 = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar9;
              piVar14 = (int *)piVar9[2];
            }
            piVar4[2] = (int)piVar14;
            piVar7 = (int *)*piVar14;
            if (piVar9 == piVar7) {
              *piVar14 = (int)piVar4;
            }
            if (piVar9 != piVar7) {
              piVar14[1] = (int)piVar4;
            }
            piVar4[1] = (int)piVar9;
            piVar9[2] = (int)piVar4;
            piVar14 = (int *)piVar4[2];
            piVar9 = piVar4;
          }
          *(undefined1 *)(piVar9 + 3) = 1;
          piVar7 = (int *)piVar14[1];
          *(undefined1 *)(piVar14 + 3) = 0;
          iVar17 = *piVar7;
          piVar14[1] = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar14;
          }
          puVar21 = (undefined4 *)piVar14[2];
          piVar7[2] = (int)puVar21;
          piVar9 = (int *)*puVar21;
          if (piVar9 == piVar14) {
            *puVar21 = piVar7;
          }
          if (piVar9 != piVar14) {
            puVar21[1] = piVar7;
          }
          *piVar7 = (int)piVar14;
          piVar14[2] = (int)piVar7;
          break;
        }
        *(undefined1 *)(piVar9 + 3) = 1;
        *(bool *)(piVar14 + 3) = piVar7 == piVar14;
        *(undefined1 *)(piVar22 + 3) = 1;
        piVar4 = piVar14;
      } while (piVar7 != piVar14);
    }
    unaff_r4[0x19] = unaff_r4[0x19] + 1;
LAB_0c3adfd0:
    piVar19[1] = (int)puVar3;
    puVar3 = (undefined4 *)FUN_0c689664(0x24);
    if (puVar3 != (undefined4 *)0x0) {
      FUN_0c3a8454();
      puVar3[8] = 0;
      *puVar3 = 0x2cd132c0;
      *(undefined1 *)(puVar3 + 6) = 0;
    }
    piVar19 = (int *)unaff_r4[0x18];
    piVar9 = unaff_r6;
    piVar7 = unaff_r6;
    if (piVar19 != (int *)0x0) {
      uVar13 = piVar19[4];
      do {
        piVar9 = piVar19;
        if (uVar13 < 0x2cd11385) {
          if (0x2cd11383 < uVar13) {
            if (*piVar7 != 0) {
              piVar19 = (int *)(*piVar7 + 0x10);
              goto LAB_0c3ae112;
            }
            break;
          }
          piVar4 = (int *)piVar19[1];
          piVar7 = piVar19 + 1;
        }
        else {
          piVar4 = (int *)*piVar19;
          piVar7 = piVar19;
        }
        if (piVar4 == (int *)0x0) break;
        uVar13 = piVar4[4];
        piVar19 = piVar4;
      } while( true );
    }
    piVar4 = (int *)FUN_0c689664(0x18);
    piVar19 = piVar4 + 4;
    if (piVar19 != (int *)0x0) {
      piVar4[4] = 0x2cd11384;
      piVar4[5] = 0;
    }
    piVar4[2] = (int)piVar9;
    *piVar4 = 0;
    piVar4[1] = 0;
    *piVar7 = (int)piVar4;
    iVar17 = *(int *)unaff_r4[0x17];
    if (iVar17 != 0) {
      unaff_r4[0x17] = iVar17;
      piVar4 = (int *)*piVar7;
    }
    piVar7 = (int *)unaff_r4[0x18];
    bVar25 = piVar7 == piVar4;
    if (bVar25) {
      iVar17 = 1;
    }
    uVar12 = (undefined1)iVar17;
    if (!bVar25) {
      uVar12 = 0;
    }
    *(undefined1 *)(piVar4 + 3) = uVar12;
    if (!bVar25) {
      do {
        piVar9 = (int *)piVar4[2];
        if ((char)piVar9[3] != '\0') break;
        piVar14 = (int *)piVar9[2];
        piVar22 = (int *)*piVar14;
        if (piVar9 == piVar22) {
          piVar22 = (int *)piVar14[1];
          if ((piVar22 == (int *)0x0) || ((char)piVar22[3] != '\0')) {
            if ((int *)*piVar9 != piVar4) {
              piVar7 = (int *)piVar9[1];
              iVar17 = *piVar7;
              piVar9[1] = iVar17;
              if (iVar17 != 0) {
                *(int **)(iVar17 + 8) = piVar9;
                piVar14 = (int *)piVar9[2];
              }
              piVar7[2] = (int)piVar14;
              piVar4 = (int *)*piVar14;
              if (piVar9 == piVar4) {
                *piVar14 = (int)piVar7;
              }
              if (piVar9 != piVar4) {
                piVar14[1] = (int)piVar7;
              }
              *piVar7 = (int)piVar9;
              piVar9[2] = (int)piVar7;
              piVar14 = (int *)piVar7[2];
              piVar9 = piVar7;
            }
            *(undefined1 *)(piVar9 + 3) = 1;
            iVar17 = *piVar14;
            *(undefined1 *)(piVar14 + 3) = 0;
            iVar20 = *(int *)(iVar17 + 4);
            *piVar14 = iVar20;
            if (iVar20 != 0) {
              *(int **)(iVar20 + 8) = piVar14;
            }
            piVar9 = (int *)piVar14[2];
            *(int **)(iVar17 + 8) = piVar9;
            piVar7 = (int *)*piVar9;
            if (piVar7 == piVar14) {
              *piVar9 = iVar17;
            }
            if (piVar7 != piVar14) {
              piVar9[1] = iVar17;
            }
            *(int **)(iVar17 + 4) = piVar14;
            piVar14[2] = iVar17;
            break;
          }
        }
        else if ((piVar22 == (int *)0x0) || ((char)piVar22[3] != '\0')) {
          if ((int *)*piVar9 == piVar4) {
            iVar17 = piVar4[1];
            *piVar9 = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar9;
              piVar14 = (int *)piVar9[2];
            }
            piVar4[2] = (int)piVar14;
            piVar7 = (int *)*piVar14;
            if (piVar9 == piVar7) {
              *piVar14 = (int)piVar4;
            }
            if (piVar9 != piVar7) {
              piVar14[1] = (int)piVar4;
            }
            piVar4[1] = (int)piVar9;
            piVar9[2] = (int)piVar4;
            piVar14 = (int *)piVar4[2];
            piVar9 = piVar4;
          }
          *(undefined1 *)(piVar9 + 3) = 1;
          piVar7 = (int *)piVar14[1];
          *(undefined1 *)(piVar14 + 3) = 0;
          iVar17 = *piVar7;
          piVar14[1] = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar14;
          }
          puVar21 = (undefined4 *)piVar14[2];
          piVar7[2] = (int)puVar21;
          piVar9 = (int *)*puVar21;
          if (piVar9 == piVar14) {
            *puVar21 = piVar7;
          }
          if (piVar9 != piVar14) {
            puVar21[1] = piVar7;
          }
          *piVar7 = (int)piVar14;
          piVar14[2] = (int)piVar7;
          break;
        }
        *(undefined1 *)(piVar9 + 3) = 1;
        *(bool *)(piVar14 + 3) = piVar7 == piVar14;
        *(undefined1 *)(piVar22 + 3) = 1;
        piVar4 = piVar14;
      } while (piVar7 != piVar14);
    }
    unaff_r4[0x19] = unaff_r4[0x19] + 1;
LAB_0c3ae112:
    piVar19[1] = (int)puVar3;
    puVar3 = (undefined4 *)FUN_0c689664(0x38);
    if (puVar3 != (undefined4 *)0x0) {
      FUN_0c3a8454();
      puVar3[8] = 0;
      puVar3[9] = 0;
      puVar3[10] = 0;
      puVar3[0xb] = 0;
      puVar3[0xc] = 0;
      puVar3[0xd] = 0;
      *puVar3 = 0x2cd13368;
    }
    piVar19 = (int *)unaff_r4[0x18];
    piVar9 = unaff_r6;
    piVar7 = unaff_r6;
    if (piVar19 != (int *)0x0) {
      uVar13 = piVar19[4];
      do {
        piVar9 = piVar19;
        if (uVar13 < 0x2cd1139d) {
          if (0x2cd1139b < uVar13) {
            if (*piVar7 != 0) {
              piVar19 = (int *)(*piVar7 + 0x10);
              goto LAB_0c3ae270;
            }
            break;
          }
          piVar4 = (int *)piVar19[1];
          piVar7 = piVar19 + 1;
        }
        else {
          piVar4 = (int *)*piVar19;
          piVar7 = piVar19;
        }
        if (piVar4 == (int *)0x0) break;
        uVar13 = piVar4[4];
        piVar19 = piVar4;
      } while( true );
    }
    piVar4 = (int *)FUN_0c689664(0x18);
    piVar19 = piVar4 + 4;
    if (piVar19 != (int *)0x0) {
      piVar4[4] = 0x2cd1139c;
      piVar4[5] = 0;
    }
    piVar4[2] = (int)piVar9;
    *piVar4 = 0;
    piVar4[1] = 0;
    *piVar7 = (int)piVar4;
    iVar17 = *(int *)unaff_r4[0x17];
    if (iVar17 != 0) {
      unaff_r4[0x17] = iVar17;
      piVar4 = (int *)*piVar7;
    }
    piVar7 = (int *)unaff_r4[0x18];
    bVar25 = piVar7 == piVar4;
    if (bVar25) {
      iVar17 = 1;
    }
    uVar12 = (undefined1)iVar17;
    if (!bVar25) {
      uVar12 = 0;
    }
    *(undefined1 *)(piVar4 + 3) = uVar12;
    if (!bVar25) {
      do {
        piVar9 = (int *)piVar4[2];
        if ((char)piVar9[3] != '\0') break;
        piVar14 = (int *)piVar9[2];
        piVar22 = (int *)*piVar14;
        if (piVar9 == piVar22) {
          piVar22 = (int *)piVar14[1];
          if ((piVar22 == (int *)0x0) || ((char)piVar22[3] != '\0')) {
            if ((int *)*piVar9 != piVar4) {
              piVar7 = (int *)piVar9[1];
              iVar17 = *piVar7;
              piVar9[1] = iVar17;
              if (iVar17 != 0) {
                *(int **)(iVar17 + 8) = piVar9;
                piVar14 = (int *)piVar9[2];
              }
              piVar7[2] = (int)piVar14;
              piVar4 = (int *)*piVar14;
              if (piVar9 == piVar4) {
                *piVar14 = (int)piVar7;
              }
              if (piVar9 != piVar4) {
                piVar14[1] = (int)piVar7;
              }
              *piVar7 = (int)piVar9;
              piVar9[2] = (int)piVar7;
              piVar14 = (int *)piVar7[2];
              piVar9 = piVar7;
            }
            *(undefined1 *)(piVar9 + 3) = 1;
            iVar17 = *piVar14;
            *(undefined1 *)(piVar14 + 3) = 0;
            iVar20 = *(int *)(iVar17 + 4);
            *piVar14 = iVar20;
            if (iVar20 != 0) {
              *(int **)(iVar20 + 8) = piVar14;
            }
            piVar9 = (int *)piVar14[2];
            *(int **)(iVar17 + 8) = piVar9;
            piVar7 = (int *)*piVar9;
            if (piVar7 == piVar14) {
              *piVar9 = iVar17;
            }
            if (piVar7 != piVar14) {
              piVar9[1] = iVar17;
            }
            *(int **)(iVar17 + 4) = piVar14;
            piVar14[2] = iVar17;
            break;
          }
        }
        else if ((piVar22 == (int *)0x0) || ((char)piVar22[3] != '\0')) {
          if ((int *)*piVar9 == piVar4) {
            iVar17 = piVar4[1];
            *piVar9 = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar9;
              piVar14 = (int *)piVar9[2];
            }
            piVar4[2] = (int)piVar14;
            piVar7 = (int *)*piVar14;
            if (piVar9 == piVar7) {
              *piVar14 = (int)piVar4;
            }
            if (piVar9 != piVar7) {
              piVar14[1] = (int)piVar4;
            }
            piVar4[1] = (int)piVar9;
            piVar9[2] = (int)piVar4;
            piVar14 = (int *)piVar4[2];
            piVar9 = piVar4;
          }
          *(undefined1 *)(piVar9 + 3) = 1;
          piVar7 = (int *)piVar14[1];
          *(undefined1 *)(piVar14 + 3) = 0;
          iVar17 = *piVar7;
          piVar14[1] = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar14;
          }
          puVar21 = (undefined4 *)piVar14[2];
          piVar7[2] = (int)puVar21;
          piVar9 = (int *)*puVar21;
          if (piVar9 == piVar14) {
            *puVar21 = piVar7;
          }
          if (piVar9 != piVar14) {
            puVar21[1] = piVar7;
          }
          *piVar7 = (int)piVar14;
          piVar14[2] = (int)piVar7;
          break;
        }
        *(undefined1 *)(piVar9 + 3) = 1;
        *(bool *)(piVar14 + 3) = piVar7 == piVar14;
        *(undefined1 *)(piVar22 + 3) = 1;
        piVar4 = piVar14;
      } while (piVar7 != piVar14);
    }
    unaff_r4[0x19] = unaff_r4[0x19] + 1;
LAB_0c3ae270:
    piVar19[1] = (int)puVar3;
    puVar3 = (undefined4 *)FUN_0c689664(0x20);
    if (puVar3 != (undefined4 *)0x0) {
      FUN_0c3a8454();
      *(undefined1 *)(puVar3 + 6) = 0;
      *puVar3 = 0x2cd13250;
    }
    piVar19 = (int *)unaff_r4[0x18];
    piVar9 = unaff_r6;
    piVar7 = unaff_r6;
    if (piVar19 != (int *)0x0) {
      uVar13 = piVar19[4];
      do {
        piVar9 = piVar19;
        if (uVar13 < 0x2cd112f5) {
          if (0x2cd112f3 < uVar13) {
            if (*piVar7 != 0) {
              *(undefined4 **)(*piVar7 + 0x14) = puVar3;
              uVar1 = *(ushort *)(unaff_r8 + 8);
              goto joined_r0x0c3ae440;
            }
            break;
          }
          piVar4 = (int *)piVar19[1];
          piVar7 = piVar19 + 1;
        }
        else {
          piVar4 = (int *)*piVar19;
          piVar7 = piVar19;
        }
        if (piVar4 == (int *)0x0) break;
        uVar13 = piVar4[4];
        piVar19 = piVar4;
      } while( true );
    }
    piVar19 = (int *)FUN_0c689664(0x18);
    if (piVar19 != (int *)0xfffffff0) {
      piVar19[4] = 0x2cd112f4;
      piVar19[5] = 0;
    }
    piVar19[2] = (int)piVar9;
    *piVar19 = 0;
    piVar19[1] = 0;
    *piVar7 = (int)piVar19;
    iVar17 = *(int *)unaff_r4[0x17];
    piVar9 = piVar19;
    if (iVar17 != 0) {
      unaff_r4[0x17] = iVar17;
      piVar9 = (int *)*piVar7;
    }
    piVar7 = (int *)unaff_r4[0x18];
    bVar25 = piVar7 == piVar9;
    if (bVar25) {
      iVar17 = 1;
    }
    uVar12 = (undefined1)iVar17;
    if (!bVar25) {
      uVar12 = 0;
    }
    *(undefined1 *)(piVar9 + 3) = uVar12;
    if (!bVar25) {
      do {
        piVar4 = (int *)piVar9[2];
        if ((char)piVar4[3] != '\0') break;
        piVar14 = (int *)piVar4[2];
        piVar22 = (int *)*piVar14;
        if (piVar4 == piVar22) {
          piVar22 = (int *)piVar14[1];
          if ((piVar22 == (int *)0x0) || ((char)piVar22[3] != '\0')) {
            if (piVar9 != (int *)*piVar4) {
              piVar7 = (int *)piVar4[1];
              iVar17 = *piVar7;
              piVar4[1] = iVar17;
              if (iVar17 != 0) {
                *(int **)(iVar17 + 8) = piVar4;
                piVar14 = (int *)piVar4[2];
              }
              piVar7[2] = (int)piVar14;
              piVar9 = (int *)*piVar14;
              if (piVar4 == piVar9) {
                *piVar14 = (int)piVar7;
              }
              if (piVar4 != piVar9) {
                piVar14[1] = (int)piVar7;
              }
              *piVar7 = (int)piVar4;
              piVar4[2] = (int)piVar7;
              piVar14 = (int *)piVar7[2];
              piVar4 = piVar7;
            }
            *(undefined1 *)(piVar4 + 3) = 1;
            iVar17 = *piVar14;
            *(undefined1 *)(piVar14 + 3) = 0;
            iVar20 = *(int *)(iVar17 + 4);
            *piVar14 = iVar20;
            if (iVar20 != 0) {
              *(int **)(iVar20 + 8) = piVar14;
            }
            piVar7 = (int *)piVar14[2];
            *(int **)(iVar17 + 8) = piVar7;
            piVar9 = (int *)*piVar7;
            if (piVar9 == piVar14) {
              *piVar7 = iVar17;
            }
            if (piVar9 != piVar14) {
              piVar7[1] = iVar17;
            }
            *(int **)(iVar17 + 4) = piVar14;
            piVar14[2] = iVar17;
            break;
          }
        }
        else if ((piVar22 == (int *)0x0) || ((char)piVar22[3] != '\0')) {
          piVar7 = (int *)*piVar4;
          if (piVar9 == piVar7) {
            iVar17 = piVar7[1];
            *piVar4 = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar4;
              piVar14 = (int *)piVar4[2];
            }
            piVar7[2] = (int)piVar14;
            piVar9 = (int *)*piVar14;
            if (piVar4 == piVar9) {
              *piVar14 = (int)piVar7;
            }
            if (piVar4 != piVar9) {
              piVar14[1] = (int)piVar7;
            }
            piVar7[1] = (int)piVar4;
            piVar4[2] = (int)piVar7;
            piVar14 = (int *)piVar7[2];
            piVar4 = piVar7;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          piVar7 = (int *)piVar14[1];
          *(undefined1 *)(piVar14 + 3) = 0;
          iVar17 = *piVar7;
          piVar14[1] = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar14;
          }
          puVar21 = (undefined4 *)piVar14[2];
          piVar7[2] = (int)puVar21;
          piVar9 = (int *)*puVar21;
          if (piVar9 == piVar14) {
            *puVar21 = piVar7;
          }
          if (piVar9 != piVar14) {
            puVar21[1] = piVar7;
          }
          *piVar7 = (int)piVar14;
          piVar14[2] = (int)piVar7;
          break;
        }
        *(undefined1 *)(piVar4 + 3) = 1;
        *(bool *)(piVar14 + 3) = piVar7 == piVar14;
        *(undefined1 *)(piVar22 + 3) = 1;
        piVar9 = piVar14;
      } while (piVar7 != piVar14);
    }
    unaff_r4[0x19] = unaff_r4[0x19] + 1;
    piVar19[5] = (int)puVar3;
    uVar1 = *(ushort *)(unaff_r8 + 8);
joined_r0x0c3ae440:
    if ((uVar1 != 0xb) && (1 < uVar1 - 0xd)) goto LAB_0c3ae448;
    puVar21 = (undefined4 *)unaff_r4[0x15];
    puVar3 = (undefined4 *)unaff_r4[0x16];
    if (puVar21 < puVar3) {
      if (puVar21 != (undefined4 *)0x0) {
        *puVar21 = 0x16;
      }
      unaff_r4[0x15] = puVar21 + 1;
    }
    else {
      puVar6 = (undefined4 *)unaff_r4[0x14];
      iVar17 = (int)puVar21 - (int)puVar6;
      uVar13 = (iVar17 >> 2) + 1;
      if (0x3fffffff < uVar13) goto LAB_0c3aebf2;
      uVar8 = (int)puVar3 - (int)puVar6 >> 2;
      if ((uint)((int)puVar3 - (int)puVar6) < 0x7ffffff9) {
        if (uVar8 * 2 < uVar13) {
          iVar20 = iVar17 + 4;
          goto LAB_0c3ae4d6;
        }
        if ((uVar8 & 0x7fffffff) != 0) {
          iVar20 = uVar8 << 3;
          goto LAB_0c3ae4d6;
        }
        iVar5 = 0;
        iVar20 = 0;
      }
      else {
        iVar20 = -4;
LAB_0c3ae4d6:
        iVar5 = FUN_0c689664(iVar20);
        puVar21 = (undefined4 *)unaff_r4[0x15];
        puVar6 = (undefined4 *)unaff_r4[0x14];
        puVar3 = (undefined4 *)unaff_r4[0x16];
        iVar20 = iVar5 + iVar20;
      }
      puVar23 = (undefined4 *)(iVar5 + iVar17);
      if (puVar23 != (undefined4 *)0x0) {
        uVar8 = 0x16;
      }
      if (puVar23 != (undefined4 *)0x0) {
        *(uint *)(iVar5 + iVar17) = uVar8;
      }
      puVar18 = puVar23 + 1;
      puVar10 = puVar23;
      puVar2 = puVar21;
      if (puVar21 != puVar6) {
        do {
          puVar15 = puVar2;
          puVar2 = puVar15 + -1;
          puVar10[-1] = *puVar2;
          puVar10 = puVar10 + -1;
        } while (puVar6 != puVar2);
        puVar23 = (undefined4 *)((int)puVar23 + ~((int)puVar21 - (int)puVar15 & 0xfffffffcU ^ 3));
      }
      unaff_r4[0x14] = puVar23;
      unaff_r4[0x15] = puVar18;
      unaff_r4[0x16] = iVar20;
      if (puVar6 != (undefined4 *)0x0) {
        FUN_0c688864(puVar6,(int)puVar3 - (int)puVar6);
      }
    }
    puVar3 = (undefined4 *)FUN_0c689664(0x2c);
    if (puVar3 != (undefined4 *)0x0) {
      FUN_0c3a8454();
      puVar3[8] = 0;
      puVar3[9] = 0;
      *puVar3 = 0x2cd132f8;
      puVar3[10] = 0;
    }
    piVar19 = (int *)unaff_r4[0x18];
    piVar9 = unaff_r6;
    piVar7 = unaff_r6;
    if (piVar19 != (int *)0x0) {
      uVar13 = piVar19[4];
      do {
        piVar9 = piVar19;
        if (uVar13 < 0x2cd11315) {
          if (0x2cd11313 < uVar13) {
            if (*piVar7 != 0) {
              piVar19 = (int *)(*piVar7 + 0x10);
              goto LAB_0c3ae864;
            }
            break;
          }
          piVar4 = (int *)piVar19[1];
          piVar7 = piVar19 + 1;
        }
        else {
          piVar4 = (int *)*piVar19;
          piVar7 = piVar19;
        }
        if (piVar4 == (int *)0x0) break;
        uVar13 = piVar4[4];
        piVar19 = piVar4;
      } while( true );
    }
    piVar4 = (int *)FUN_0c689664(0x18);
    piVar19 = piVar4 + 4;
    if (piVar19 != (int *)0x0) {
      piVar4[4] = 0x2cd11314;
      piVar4[5] = 0;
    }
    piVar4[2] = (int)piVar9;
    *piVar4 = 0;
    piVar4[1] = 0;
    *piVar7 = (int)piVar4;
    iVar17 = *(int *)unaff_r4[0x17];
    if (iVar17 != 0) {
      unaff_r4[0x17] = iVar17;
      piVar4 = (int *)*piVar7;
    }
    piVar7 = (int *)unaff_r4[0x18];
    bVar25 = piVar7 == piVar4;
    if (bVar25) {
      iVar17 = 1;
    }
    uVar12 = (undefined1)iVar17;
    if (!bVar25) {
      uVar12 = 0;
    }
    *(undefined1 *)(piVar4 + 3) = uVar12;
    if (!bVar25) {
      do {
        piVar9 = (int *)piVar4[2];
        if ((char)piVar9[3] != '\0') break;
        piVar14 = (int *)piVar9[2];
        piVar22 = (int *)*piVar14;
        if (piVar9 == piVar22) {
          piVar22 = (int *)piVar14[1];
          if ((piVar22 == (int *)0x0) || ((char)piVar22[3] != '\0')) {
            if ((int *)*piVar9 != piVar4) {
              piVar7 = (int *)piVar9[1];
              iVar17 = *piVar7;
              piVar9[1] = iVar17;
              if (iVar17 != 0) {
                *(int **)(iVar17 + 8) = piVar9;
                piVar14 = (int *)piVar9[2];
              }
              piVar7[2] = (int)piVar14;
              piVar4 = (int *)*piVar14;
              if (piVar9 == piVar4) {
                *piVar14 = (int)piVar7;
              }
              if (piVar9 != piVar4) {
                piVar14[1] = (int)piVar7;
              }
              *piVar7 = (int)piVar9;
              piVar9[2] = (int)piVar7;
              piVar14 = (int *)piVar7[2];
              piVar9 = piVar7;
            }
            *(undefined1 *)(piVar9 + 3) = 1;
            iVar20 = *piVar14;
            *(undefined1 *)(piVar14 + 3) = 0;
            iVar17 = *(int *)(iVar20 + 4);
            *piVar14 = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar14;
            }
            piVar7 = (int *)piVar14[2];
            *(int **)(iVar20 + 8) = piVar7;
            piVar9 = (int *)*piVar7;
            if (piVar9 == piVar14) {
              *piVar7 = iVar20;
            }
            if (piVar9 != piVar14) {
              piVar7[1] = iVar20;
            }
            *(int **)(iVar20 + 4) = piVar14;
            piVar14[2] = iVar20;
            break;
          }
        }
        else if ((piVar22 == (int *)0x0) || ((char)piVar22[3] != '\0')) {
          if ((int *)*piVar9 == piVar4) {
            iVar17 = piVar4[1];
            *piVar9 = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar9;
              piVar14 = (int *)piVar9[2];
            }
            piVar4[2] = (int)piVar14;
            piVar7 = (int *)*piVar14;
            if (piVar9 == piVar7) {
              *piVar14 = (int)piVar4;
            }
            if (piVar9 != piVar7) {
              piVar14[1] = (int)piVar4;
            }
            piVar4[1] = (int)piVar9;
            piVar9[2] = (int)piVar4;
            piVar14 = (int *)piVar4[2];
            piVar9 = piVar4;
          }
          *(undefined1 *)(piVar9 + 3) = 1;
          piVar7 = (int *)piVar14[1];
          *(undefined1 *)(piVar14 + 3) = 0;
          iVar17 = *piVar7;
          piVar14[1] = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar14;
          }
          puVar21 = (undefined4 *)piVar14[2];
          piVar7[2] = (int)puVar21;
          piVar9 = (int *)*puVar21;
          if (piVar9 == piVar14) {
            *puVar21 = piVar7;
          }
          if (piVar9 != piVar14) {
            puVar21[1] = piVar7;
          }
          *piVar7 = (int)piVar14;
          piVar14[2] = (int)piVar7;
          break;
        }
        *(undefined1 *)(piVar9 + 3) = 1;
        *(bool *)(piVar14 + 3) = piVar7 == piVar14;
        *(undefined1 *)(piVar22 + 3) = 1;
        piVar4 = piVar14;
      } while (piVar7 != piVar14);
    }
    unaff_r4[0x19] = unaff_r4[0x19] + 1;
LAB_0c3ae864:
    piVar19[1] = (int)puVar3;
LAB_0c3ae448:
    puVar3 = (undefined4 *)FUN_0c689664(0x2c);
    if (puVar3 != (undefined4 *)0x0) {
      FUN_0c3a8454();
      puVar3[9] = 0;
      *puVar3 = 0x2cd134f0;
      puVar3[10] = 0;
      *(undefined1 *)(puVar3 + 8) = 1;
      *(undefined1 *)(puVar3 + 6) = 0;
    }
    piVar19 = (int *)unaff_r4[0x18];
    piVar7 = unaff_r6;
    if (piVar19 != (int *)0x0) {
      uVar13 = piVar19[4];
      unaff_r6 = piVar19;
      do {
        if (uVar13 < 0x2cd4644d) {
          if (0x2cd4644b < uVar13) {
            if (*piVar7 != 0) {
              *(undefined4 **)(*piVar7 + 0x14) = puVar3;
              return unaff_r4;
            }
            break;
          }
          piVar19 = (int *)unaff_r6[1];
          piVar7 = unaff_r6 + 1;
        }
        else {
          piVar19 = (int *)*unaff_r6;
          piVar7 = unaff_r6;
        }
        if (piVar19 == (int *)0x0) break;
        uVar13 = piVar19[4];
        unaff_r6 = piVar19;
      } while( true );
    }
    piVar19 = (int *)FUN_0c689664(0x18);
    if (piVar19 != (int *)0xfffffff0) {
      piVar19[4] = 0x2cd4644c;
      piVar19[5] = 0;
    }
    piVar19[2] = (int)unaff_r6;
    *piVar19 = 0;
    piVar19[1] = 0;
    *piVar7 = (int)piVar19;
    iVar17 = *(int *)unaff_r4[0x17];
    piVar9 = piVar19;
    if (iVar17 != 0) {
      unaff_r4[0x17] = iVar17;
      piVar9 = (int *)*piVar7;
    }
    piVar7 = (int *)unaff_r4[0x18];
    bVar25 = piVar7 == piVar9;
    if (bVar25) {
      iVar17 = 1;
    }
    uVar12 = (undefined1)iVar17;
    if (!bVar25) {
      uVar12 = 0;
    }
    *(undefined1 *)(piVar9 + 3) = uVar12;
    if (!bVar25) {
      do {
        piVar4 = (int *)piVar9[2];
        if ((char)piVar4[3] != '\0') break;
        piVar14 = (int *)piVar4[2];
        piVar22 = (int *)*piVar14;
        if (piVar4 == piVar22) {
          iVar17 = piVar14[1];
          if ((iVar17 == 0) || (*(char *)(iVar17 + 0xc) != '\0')) {
            if ((int *)*piVar4 != piVar9) {
              piVar7 = (int *)piVar4[1];
              iVar17 = *piVar7;
              piVar4[1] = iVar17;
              if (iVar17 != 0) {
                *(int **)(iVar17 + 8) = piVar4;
                piVar14 = (int *)piVar4[2];
              }
              piVar7[2] = (int)piVar14;
              piVar9 = (int *)*piVar14;
              if (piVar4 == piVar9) {
                *piVar14 = (int)piVar7;
              }
              if (piVar4 != piVar9) {
                piVar14[1] = (int)piVar7;
              }
              *piVar7 = (int)piVar4;
              piVar4[2] = (int)piVar7;
              piVar14 = (int *)piVar7[2];
              piVar4 = piVar7;
            }
            *(undefined1 *)(piVar4 + 3) = 1;
            iVar20 = *piVar14;
            *(undefined1 *)(piVar14 + 3) = 0;
            iVar17 = *(int *)(iVar20 + 4);
            *piVar14 = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar14;
            }
            piVar9 = (int *)piVar14[2];
            *(int **)(iVar20 + 8) = piVar9;
            piVar7 = (int *)*piVar9;
            if (piVar7 == piVar14) {
              *piVar9 = iVar20;
            }
            if (piVar7 != piVar14) {
              piVar9[1] = iVar20;
            }
            *(int **)(iVar20 + 4) = piVar14;
            piVar14[2] = iVar20;
            break;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          *(bool *)(piVar14 + 3) = piVar7 == piVar14;
          *(undefined1 *)(iVar17 + 0xc) = 1;
        }
        else {
          if ((piVar22 == (int *)0x0) || ((char)piVar22[3] != '\0')) {
            if ((int *)*piVar4 == piVar9) {
              iVar17 = piVar9[1];
              *piVar4 = iVar17;
              if (iVar17 != 0) {
                *(int **)(iVar17 + 8) = piVar4;
                piVar14 = (int *)piVar4[2];
              }
              piVar9[2] = (int)piVar14;
              piVar7 = (int *)*piVar14;
              if (piVar4 == piVar7) {
                *piVar14 = (int)piVar9;
              }
              if (piVar4 != piVar7) {
                piVar14[1] = (int)piVar9;
              }
              piVar9[1] = (int)piVar4;
              piVar4[2] = (int)piVar9;
              piVar14 = (int *)piVar9[2];
              piVar4 = piVar9;
            }
            *(undefined1 *)(piVar4 + 3) = 1;
            piVar7 = (int *)piVar14[1];
            *(undefined1 *)(piVar14 + 3) = 0;
            iVar17 = *piVar7;
            piVar14[1] = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar14;
            }
            puVar21 = (undefined4 *)piVar14[2];
            piVar7[2] = (int)puVar21;
            piVar9 = (int *)*puVar21;
            if (piVar9 == piVar14) {
              *puVar21 = piVar7;
            }
            if (piVar9 != piVar14) {
              puVar21[1] = piVar7;
            }
            *piVar7 = (int)piVar14;
            piVar14[2] = (int)piVar7;
            break;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          *(bool *)(piVar14 + 3) = piVar7 == piVar14;
          *(undefined1 *)(piVar22 + 3) = 1;
        }
        piVar9 = piVar14;
      } while (piVar7 != piVar14);
    }
    unaff_r4[0x19] = unaff_r4[0x19] + 1;
    piVar19[5] = (int)puVar3;
    return unaff_r4;
  }
  unaff_r4[0x15] = 4;
  piVar19 = (int *)0x4;
  if ((int *)0x4 < unaff_r6) goto LAB_0c3ad6a2;
LAB_0c3adcc4:
  piVar4 = (int *)unaff_r4[0x14];
  iVar17 = (int)piVar19 - (int)piVar4;
  uVar13 = (iVar17 >> 2) + 1;
  if (uVar13 < 0x40000000) {
    uVar8 = (int)unaff_r6 - (int)piVar4 >> 2;
    if ((uint)((int)unaff_r6 - (int)piVar4) < 0x7ffffff9) {
      if (uVar8 * 2 < uVar13) {
        iVar20 = iVar17 + 4;
        goto LAB_0c3adcf6;
      }
      if ((uVar8 & 0x7fffffff) != 0) {
        iVar20 = uVar8 << 3;
        goto LAB_0c3adcf6;
      }
      piVar7 = (int *)0x0;
      iVar5 = 0;
    }
    else {
      iVar20 = -4;
LAB_0c3adcf6:
      iVar5 = FUN_0c689664(iVar20);
      piVar19 = (int *)unaff_r4[0x15];
      piVar4 = (int *)unaff_r4[0x14];
      unaff_r6 = (int *)unaff_r4[0x16];
      piVar7 = (int *)(iVar5 + iVar20);
    }
    piVar22 = (int *)(iVar5 + iVar17);
    if (piVar22 != (int *)0x0) {
      uVar8 = 0x2e;
    }
    if (piVar22 != (int *)0x0) {
      *(uint *)(iVar5 + iVar17) = uVar8;
    }
    piVar9 = piVar22 + 1;
    piVar16 = piVar22;
    piVar14 = piVar19;
    if (piVar19 != piVar4) {
      do {
        piVar11 = piVar14;
        piVar14 = piVar11 + -1;
        piVar16[-1] = *piVar14;
        piVar16 = piVar16 + -1;
      } while (piVar4 != piVar14);
      piVar16 = (int *)(~((int)piVar19 - (int)piVar11 & 0xfffffffcU ^ 3) + (int)piVar22);
    }
    unaff_r4[0x14] = piVar16;
    unaff_r4[0x15] = piVar9;
    unaff_r4[0x16] = piVar7;
    if (piVar4 == (int *)0x0) {
      if (piVar9 < piVar7) {
        piVar22 = piVar22 + 2;
        goto LAB_0c3ad6b8;
      }
    }
    else {
      FUN_0c688864(piVar4,(int)unaff_r6 - (int)piVar4);
      piVar9 = (int *)unaff_r4[0x15];
      piVar7 = (int *)unaff_r4[0x16];
      if (piVar9 < piVar7) {
        piVar22 = (int *)0x4;
        if (piVar9 != (int *)0x0) goto LAB_0c3ad6b6;
        goto LAB_0c3ad6bc;
      }
    }
LAB_0c3ad934:
    piVar19 = (int *)unaff_r4[0x14];
    iVar17 = (int)piVar9 - (int)piVar19;
    uVar13 = (iVar17 >> 2) + 1;
    if (uVar13 < 0x40000000) {
      uVar8 = (int)piVar7 - (int)piVar19 >> 2;
      if ((uint)((int)piVar7 - (int)piVar19) < 0x7ffffff9) {
        if (uVar8 * 2 < uVar13) {
          uVar8 = iVar17 + 4;
          goto LAB_0c3ae72e;
        }
        if ((uVar8 & 0x7fffffff) != 0) {
          uVar8 = uVar8 << 3;
          goto LAB_0c3ae72e;
        }
        iVar20 = 0;
        iVar5 = 0;
      }
      else {
        uVar8 = 0xfffffffc;
LAB_0c3ae72e:
        iVar20 = FUN_0c689664(uVar8);
        piVar9 = (int *)unaff_r4[0x15];
        piVar19 = (int *)unaff_r4[0x14];
        piVar7 = (int *)unaff_r4[0x16];
        iVar5 = iVar20 + uVar8;
      }
      piVar4 = (int *)(iVar20 + iVar17);
      if (piVar4 != (int *)0x0) {
        uVar8 = 0x28;
      }
      if (piVar4 != (int *)0x0) {
        *(uint *)(iVar20 + iVar17) = uVar8;
      }
      piVar16 = piVar4 + 1;
      piVar22 = piVar9;
      piVar14 = piVar4;
      if (piVar9 != piVar19) {
        do {
          piVar22 = piVar22 + -1;
          piVar14[-1] = *piVar22;
          piVar14 = piVar14 + -1;
        } while (piVar22 != piVar19);
        piVar4 = (int *)((int)piVar4 + ~((int)piVar9 + (-4 - (int)piVar19) & 0xfffffffcU ^ 3));
      }
      unaff_r4[0x14] = piVar4;
      unaff_r4[0x15] = piVar16;
      unaff_r4[0x16] = iVar5;
      if (piVar19 != (int *)0x0) {
        FUN_0c688864(piVar19,(int)piVar7 - (int)piVar19);
      }
      goto LAB_0c3ad6be;
    }
  }
LAB_0c3aebf2:
  puVar3 = (undefined4 *)heapcheck();
  uStack_20 = uVar13;
  FUN_0c3a40a8();
  puVar3[0x192] = 0;
  *puVar3 = 0x2cd135f0;
  puVar3[400] = 0xffffffff;
  *(undefined1 *)(puVar3 + 0x191) = 1;
  puVar3[0x193] = puVar3;
  FUN_0c36f824(0x2cb79498);
  piVar7 = (int *)puVar3[0x15];
  piVar19 = (int *)puVar3[0x16];
  if (piVar19 <= piVar7) {
    piVar9 = (int *)puVar3[0x14];
    piVar4 = (int *)((int)piVar7 - (int)piVar9);
    uVar13 = ((int)piVar4 >> 2) + 1;
    if (0x3fffffff < uVar13) goto LAB_0c3afa5e;
    uVar8 = (int)piVar19 - (int)piVar9 >> 2;
    if ((uint)((int)piVar19 - (int)piVar9) < 0x7ffffff9) {
      if (uVar8 * 2 < uVar13) {
        unaff_r6 = piVar4 + 1;
        goto LAB_0c3af73e;
      }
      if ((uVar8 & 0x7fffffff) != 0) {
        unaff_r6 = (int *)(uVar8 << 3);
        goto LAB_0c3af73e;
      }
      lVar26 = (ulonglong)uVar8 << 0x20;
      unaff_r6 = (int *)0x0;
      piVar22 = (int *)0x0;
    }
    else {
      unaff_r6 = (int *)0xfffffffc;
LAB_0c3af73e:
      lVar26 = FUN_0c689664(unaff_r6);
      piVar7 = (int *)puVar3[0x15];
      piVar9 = (int *)puVar3[0x14];
      piVar19 = (int *)puVar3[0x16];
      piVar22 = (int *)((int)lVar26 + (int)unaff_r6);
    }
    uVar24 = (undefined4)((ulonglong)lVar26 >> 0x20);
    piVar14 = (int *)((int)lVar26 + (int)piVar4);
    if (piVar14 != (int *)0x0) {
      uVar24 = 2;
    }
    if (piVar14 != (int *)0x0) {
      *(undefined4 *)((int)lVar26 + (int)piVar4) = uVar24;
    }
    piVar4 = piVar14 + 1;
    piVar16 = piVar7;
    piVar11 = piVar14;
    if (piVar7 != piVar9) {
      do {
        piVar16 = piVar16 + -1;
        unaff_r6 = piVar11 + -1;
        *unaff_r6 = *piVar16;
        piVar11 = unaff_r6;
      } while (piVar16 != piVar9);
      piVar11 = (int *)(~((int)piVar7 + (-4 - (int)piVar9) & 0xfffffffcU ^ 3) + (int)piVar14);
    }
    puVar3[0x14] = piVar11;
    puVar3[0x15] = piVar4;
    puVar3[0x16] = piVar22;
    if (piVar9 == (int *)0x0) {
      if (piVar4 < piVar22) {
        piVar7 = piVar14 + 2;
        goto LAB_0c3aec44;
      }
    }
    else {
      FUN_0c688864(piVar9,(int)piVar19 - (int)piVar9);
      piVar4 = (int *)puVar3[0x15];
      piVar22 = (int *)puVar3[0x16];
      if (piVar4 < piVar22) {
        piVar7 = (int *)0x4;
        if (piVar4 != (int *)0x0) {
          piVar7 = piVar4 + 1;
          goto LAB_0c3aec44;
        }
        goto LAB_0c3aec4c;
      }
    }
LAB_0c3aed02:
    piVar19 = (int *)puVar3[0x14];
    unaff_r6 = (int *)((int)piVar4 - (int)piVar19);
    uVar13 = ((int)unaff_r6 >> 2) + 1;
    if (0x3fffffff < uVar13) goto LAB_0c3afa5e;
    uVar8 = (int)piVar22 - (int)piVar19 >> 2;
    if ((uint)((int)piVar22 - (int)piVar19) < 0x7ffffff9) {
      if (uVar8 * 2 < uVar13) {
        piVar9 = unaff_r6 + 1;
        goto LAB_0c3af70c;
      }
      if ((uVar8 & 0x7fffffff) != 0) {
        piVar9 = (int *)(uVar8 << 3);
        goto LAB_0c3af70c;
      }
      iVar17 = 0;
      piVar9 = (int *)0x0;
    }
    else {
      piVar9 = (int *)0xfffffffc;
LAB_0c3af70c:
      iVar17 = FUN_0c689664(piVar9);
      piVar4 = (int *)puVar3[0x15];
      piVar19 = (int *)puVar3[0x14];
      piVar22 = (int *)puVar3[0x16];
      piVar9 = (int *)(iVar17 + (int)piVar9);
    }
    piVar14 = (int *)(iVar17 + (int)unaff_r6);
    if (piVar14 != (int *)0x0) {
      uVar8 = 7;
    }
    if (piVar14 != (int *)0x0) {
      *(uint *)(iVar17 + (int)unaff_r6) = uVar8;
    }
    piVar7 = piVar14 + 1;
    piVar11 = piVar14;
    piVar16 = piVar4;
    if (piVar4 != piVar19) {
      do {
        piVar16 = piVar16 + -1;
        unaff_r6 = piVar11 + -1;
        *unaff_r6 = *piVar16;
        piVar11 = unaff_r6;
      } while (piVar16 != piVar19);
      piVar11 = (int *)(~((int)piVar4 + (-4 - (int)piVar19) & 0xfffffffcU ^ 3) + (int)piVar14);
    }
    puVar3[0x14] = piVar11;
    puVar3[0x15] = piVar7;
    puVar3[0x16] = piVar9;
    if (piVar19 == (int *)0x0) {
      if (piVar9 <= piVar7) goto LAB_0c3aeee2;
      piVar4 = piVar14 + 2;
      goto LAB_0c3aec56;
    }
    FUN_0c688864(piVar19,(int)piVar22 - (int)piVar19);
    piVar7 = (int *)puVar3[0x15];
    piVar19 = (int *)puVar3[0x16];
    piVar9 = piVar19;
    if (piVar7 < piVar19) {
      piVar4 = (int *)0x4;
      if (piVar7 != (int *)0x0) goto LAB_0c3aec54;
      puVar3[0x15] = 4;
      if (piVar19 < (int *)0x5) goto LAB_0c3aed9e;
      goto LAB_0c3aec66;
    }
LAB_0c3aeee2:
    piVar22 = (int *)puVar3[0x14];
    piVar4 = (int *)((int)piVar7 - (int)piVar22);
    uVar13 = ((int)piVar4 >> 2) + 1;
    if (0x3fffffff < uVar13) goto LAB_0c3afa5e;
    uVar8 = (int)piVar9 - (int)piVar22 >> 2;
    if ((uint)((int)piVar9 - (int)piVar22) < 0x7ffffff9) {
      if (uVar8 * 2 < uVar13) {
        unaff_r6 = piVar4 + 1;
        goto LAB_0c3aef12;
      }
      if ((uVar8 & 0x7fffffff) != 0) {
        unaff_r6 = (int *)(uVar8 << 3);
        goto LAB_0c3aef12;
      }
      lVar26 = (ulonglong)uVar8 << 0x20;
      unaff_r6 = (int *)0x0;
      piVar19 = (int *)0x0;
    }
    else {
      unaff_r6 = (int *)0xfffffffc;
LAB_0c3aef12:
      lVar26 = FUN_0c689664(unaff_r6);
      piVar7 = (int *)puVar3[0x15];
      piVar22 = (int *)puVar3[0x14];
      piVar9 = (int *)puVar3[0x16];
      piVar19 = (int *)((int)lVar26 + (int)unaff_r6);
    }
    uVar24 = (undefined4)((ulonglong)lVar26 >> 0x20);
    piVar14 = (int *)((int)lVar26 + (int)piVar4);
    if (piVar14 != (int *)0x0) {
      uVar24 = 0x1c;
    }
    if (piVar14 != (int *)0x0) {
      *(undefined4 *)((int)lVar26 + (int)piVar4) = uVar24;
    }
    piVar4 = piVar14 + 1;
    piVar16 = piVar7;
    piVar11 = piVar14;
    if (piVar7 != piVar22) {
      do {
        piVar16 = piVar16 + -1;
        unaff_r6 = piVar11 + -1;
        *unaff_r6 = *piVar16;
        piVar11 = unaff_r6;
      } while (piVar16 != piVar22);
      piVar11 = (int *)(~((int)piVar7 + (-4 - (int)piVar22) & 0xfffffffcU ^ 3) + (int)piVar14);
    }
    puVar3[0x14] = piVar11;
    puVar3[0x15] = piVar4;
    puVar3[0x16] = piVar19;
    if (piVar22 == (int *)0x0) {
      if (piVar19 <= piVar4) goto LAB_0c3aed9e;
      piVar14 = piVar14 + 2;
      goto LAB_0c3aec68;
    }
    FUN_0c688864(piVar22,(int)piVar9 - (int)piVar22);
    piVar4 = (int *)puVar3[0x15];
    piVar19 = (int *)puVar3[0x16];
    if (piVar19 <= piVar4) goto LAB_0c3aed9e;
    piVar14 = (int *)0x4;
    if (piVar4 != (int *)0x0) goto LAB_0c3aec66;
    puVar3[0x15] = 4;
    if ((int *)0x4 < piVar19) goto LAB_0c3aec78;
    goto LAB_0c3aef8a;
  }
  piVar4 = piVar7 + 1;
  piVar22 = piVar19;
  if (piVar7 != (int *)0x0) {
    *piVar7 = 2;
    piVar22 = (int *)puVar3[0x16];
  }
  puVar3[0x15] = piVar4;
  if (piVar22 <= piVar4) goto LAB_0c3aed02;
  piVar7 = piVar7 + 2;
LAB_0c3aec44:
  *piVar4 = 7;
  piVar22 = (int *)puVar3[0x16];
LAB_0c3aec4c:
  puVar3[0x15] = piVar7;
  piVar9 = piVar22;
  if (piVar22 <= piVar7) goto LAB_0c3aeee2;
LAB_0c3aec54:
  piVar4 = piVar7 + 1;
LAB_0c3aec56:
  *piVar7 = 0x1c;
  piVar19 = (int *)puVar3[0x16];
  puVar3[0x15] = piVar4;
  if (piVar4 < piVar19) {
LAB_0c3aec66:
    piVar14 = piVar4 + 1;
LAB_0c3aec68:
    *piVar4 = 0x2c;
    puVar3[0x15] = piVar14;
    piVar19 = (int *)puVar3[0x16];
    if ((int *)puVar3[0x16] <= piVar14) goto LAB_0c3aef8a;
LAB_0c3aec78:
    piVar22 = piVar14 + 1;
LAB_0c3aec7a:
    *piVar14 = 0x28;
LAB_0c3aec7e:
    puVar3[0x15] = piVar22;
    goto LAB_0c3aec80;
  }
LAB_0c3aed9e:
  piVar7 = (int *)puVar3[0x14];
  unaff_r6 = (int *)((int)piVar4 - (int)piVar7);
  uVar13 = ((int)unaff_r6 >> 2) + 1;
  if (0x3fffffff < uVar13) goto LAB_0c3afa5e;
  uVar8 = (int)piVar19 - (int)piVar7 >> 2;
  if ((uint)((int)piVar19 - (int)piVar7) < 0x7ffffff9) {
    if (uVar8 * 2 < uVar13) {
      piVar9 = unaff_r6 + 1;
      goto LAB_0c3af75a;
    }
    if ((uVar8 & 0x7fffffff) != 0) {
      piVar9 = (int *)(uVar8 << 3);
      goto LAB_0c3af75a;
    }
    iVar17 = 0;
    piVar9 = (int *)0x0;
  }
  else {
    piVar9 = (int *)0xfffffffc;
LAB_0c3af75a:
    iVar17 = FUN_0c689664(piVar9);
    piVar4 = (int *)puVar3[0x15];
    piVar7 = (int *)puVar3[0x14];
    piVar19 = (int *)puVar3[0x16];
    piVar9 = (int *)(iVar17 + (int)piVar9);
  }
  piVar22 = (int *)(iVar17 + (int)unaff_r6);
  if (piVar22 != (int *)0x0) {
    uVar8 = 0x2c;
  }
  if (piVar22 != (int *)0x0) {
    *(uint *)(iVar17 + (int)unaff_r6) = uVar8;
  }
  piVar14 = piVar22 + 1;
  piVar11 = piVar22;
  piVar16 = piVar4;
  if (piVar4 != piVar7) {
    do {
      piVar16 = piVar16 + -1;
      unaff_r6 = piVar11 + -1;
      *unaff_r6 = *piVar16;
      piVar11 = unaff_r6;
    } while (piVar16 != piVar7);
    piVar11 = (int *)(~((int)piVar4 + (-4 - (int)piVar7) & 0xfffffffcU ^ 3) + (int)piVar22);
  }
  puVar3[0x14] = piVar11;
  puVar3[0x15] = piVar14;
  puVar3[0x16] = piVar9;
  if (piVar7 == (int *)0x0) {
    piVar19 = piVar9;
    if (piVar14 < piVar9) {
      piVar22 = piVar22 + 2;
      goto LAB_0c3aec7a;
    }
  }
  else {
    FUN_0c688864(piVar7,(int)piVar19 - (int)piVar7);
    piVar14 = (int *)puVar3[0x15];
    piVar19 = (int *)puVar3[0x16];
    if (piVar14 < (int *)puVar3[0x16]) {
      piVar22 = (int *)0x4;
      if (piVar14 != (int *)0x0) goto LAB_0c3aec78;
      goto LAB_0c3aec7e;
    }
  }
LAB_0c3aef8a:
  piVar7 = (int *)puVar3[0x14];
  piVar4 = (int *)((int)piVar14 - (int)piVar7);
  uVar13 = ((int)piVar4 >> 2) + 1;
  if (0x3fffffff < uVar13) {
LAB_0c3afa5e:
    uVar24 = 0xc3afa63;
    piVar7 = (int *)heapcheck();
    uStack_b8 = uRam2cb79498;
    uStack_b4 = uRam2cb7949c;
    uStack_b0 = uRam2cb794a0;
    uStack_ac = uRam2cb794a4;
    uStack_a8 = uRam2cb794a8;
    uStack_a4 = uRam2cb794ac;
    uStack_a0 = uRam2cb794b0;
    piStack_34 = piVar4;
    puStack_30 = puVar3;
    piStack_2c = unaff_r6;
    puStack_28 = &uStack_20;
    uStack_24 = uVar24;
    func_0x0c4c8980(auStack_9c,0,100);
    FUN_0c36f824(&uStack_b8);
    iVar17 = func_0x0c4c85b0(&uStack_b8);
    aiStack_c8[0] = 0;
    aiStack_c8[1] = 0;
    aiStack_c8[2] = 0;
    aiStack_c8[3] = 0;
    FUN_0c141fe0(0,aiStack_c8);
    piVar7[2] = aiStack_c8[0];
    *(int *)(piVar7[3] + 0xc4) = aiStack_c8[0];
    FUN_0c12a8bc((int)&uStack_b8 + iVar17,0x80 - iVar17,0x2cb794b4);
    FUN_0c130d20(6,0x2cb79574,0x2cb794c0,&uStack_b8);
    iVar17 = FUN_0c110a98(&uStack_b8,0x16,0x1b6);
    *piVar7 = iVar17;
    if (iVar17 < 0) {
      puVar3 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb7958c,0x2cb794c0,*puVar3);
      return (undefined4 *)0x0;
    }
    *(undefined1 *)(piVar7 + 1) = 0;
    return (undefined4 *)0x1;
  }
  uVar8 = (int)piVar19 - (int)piVar7 >> 2;
  if ((uint)((int)piVar19 - (int)piVar7) < 0x7ffffff9) {
    if (uVar8 * 2 < uVar13) {
      piVar9 = piVar4 + 1;
      goto LAB_0c3af726;
    }
    if ((uVar8 & 0x7fffffff) != 0) {
      piVar9 = (int *)(uVar8 << 3);
      goto LAB_0c3af726;
    }
    iVar17 = 0;
    piVar9 = (int *)0x0;
    iVar20 = 0;
  }
  else {
    piVar9 = (int *)0xfffffffc;
LAB_0c3af726:
    iVar17 = FUN_0c689664(piVar9);
    piVar14 = (int *)puVar3[0x15];
    piVar7 = (int *)puVar3[0x14];
    piVar19 = (int *)puVar3[0x16];
    iVar20 = iVar17 + (int)piVar9;
  }
  piVar22 = (int *)(iVar17 + (int)piVar4);
  if (piVar22 != (int *)0x0) {
    piVar9 = (int *)0x28;
  }
  if (piVar22 != (int *)0x0) {
    *(int **)(iVar17 + (int)piVar4) = piVar9;
  }
  piVar16 = piVar22 + 1;
  piVar9 = piVar14;
  piVar4 = piVar22;
  if (piVar14 != piVar7) {
    do {
      piVar9 = piVar9 + -1;
      piVar4[-1] = *piVar9;
      piVar4 = piVar4 + -1;
    } while (piVar9 != piVar7);
    piVar22 = (int *)((int)piVar22 + ~((int)piVar14 + (-4 - (int)piVar7) & 0xfffffffcU ^ 3));
  }
  puVar3[0x14] = piVar22;
  puVar3[0x15] = piVar16;
  puVar3[0x16] = iVar20;
  if (piVar7 != (int *)0x0) {
    FUN_0c688864(piVar7,(int)piVar19 - (int)piVar7);
  }
LAB_0c3aec80:
  puVar21 = (undefined4 *)FUN_0c689664(0x70);
  if (puVar21 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar21,puVar3);
    puVar21[0xc] = 0;
    puVar21[0xd] = 0;
    puVar21[8] = 0;
    puVar21[9] = 0;
    puVar21[10] = 0;
    puVar21[0xb] = 0;
    puVar21[0xe] = 0;
    puVar21[0xf] = 0;
    puVar21[0x12] = 0;
    puVar21[0x13] = 0;
    puVar21[0x18] = 0;
    puVar21[0x19] = 0;
    puVar21[0x1a] = 0;
    puVar21[0x1b] = 0;
    puVar21[0x14] = 0;
    puVar21[0x15] = 0;
    *puVar21 = 0x2cd13330;
    *(undefined2 *)(puVar21 + 0x10) = 0;
    *(undefined4 *)((int)puVar21 + 0x57) = 0;
  }
  piVar7 = puVar3 + 0x18;
  piVar19 = (int *)*piVar7;
  piVar9 = piVar7;
  piVar4 = piVar7;
  if (piVar19 != (int *)0x0) {
    bVar25 = _FUN_0c3aeed8 <= (uint)piVar19[4];
    if (!bVar25 || piVar19[4] == _FUN_0c3aeed8) goto LAB_0c3aecec;
    while (piVar22 = (int *)*piVar19, piVar9 = piVar19, piVar4 = piVar19, piVar22 != (int *)0x0) {
      while (bVar25 = _FUN_0c3aeed8 <= (uint)piVar22[4], piVar19 = piVar22,
            (uint)piVar22[4] <= _FUN_0c3aeed8) {
LAB_0c3aecec:
        piVar9 = piVar19;
        if (bVar25) {
          if (*piVar4 == 0) goto LAB_0c3af00e;
          piVar19 = (int *)(*piVar4 + 0x10);
          goto LAB_0c3af0f8;
        }
        piVar22 = (int *)piVar19[1];
        piVar4 = piVar19 + 1;
        if (piVar22 == (int *)0x0) goto LAB_0c3af00e;
      }
    }
  }
LAB_0c3af00e:
  piVar22 = (int *)FUN_0c689664(0x18);
  piVar19 = piVar22 + 4;
  if (piVar19 != (int *)0x0) {
    piVar22[4] = 0x2ccdb8c0;
    piVar22[5] = 0;
  }
  piVar22[2] = (int)piVar9;
  *piVar22 = 0;
  piVar22[1] = 0;
  *piVar4 = (int)piVar22;
  iVar17 = *(int *)puVar3[0x17];
  if (iVar17 != 0) {
    puVar3[0x17] = iVar17;
    piVar22 = (int *)*piVar4;
  }
  piVar9 = (int *)puVar3[0x18];
  bVar25 = piVar9 == piVar22;
  if (bVar25) {
    iVar17 = 1;
  }
  uVar12 = (undefined1)iVar17;
  if (!bVar25) {
    uVar12 = 0;
  }
  *(undefined1 *)(piVar22 + 3) = uVar12;
  if (!bVar25) {
    do {
      piVar4 = (int *)piVar22[2];
      if ((char)piVar4[3] != '\0') break;
      piVar16 = (int *)piVar4[2];
      piVar14 = (int *)*piVar16;
      if (piVar4 == piVar14) {
        piVar14 = (int *)piVar16[1];
        if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
          if ((int *)*piVar4 != piVar22) {
            piVar9 = (int *)piVar4[1];
            iVar17 = *piVar9;
            piVar4[1] = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar4;
              piVar16 = (int *)piVar4[2];
            }
            piVar9[2] = (int)piVar16;
            piVar22 = (int *)*piVar16;
            if (piVar4 == piVar22) {
              *piVar16 = (int)piVar9;
            }
            if (piVar4 != piVar22) {
              piVar16[1] = (int)piVar9;
            }
            *piVar9 = (int)piVar4;
            piVar4[2] = (int)piVar9;
            piVar16 = (int *)piVar9[2];
            piVar4 = piVar9;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          iVar20 = *piVar16;
          *(undefined1 *)(piVar16 + 3) = 0;
          iVar17 = *(int *)(iVar20 + 4);
          *piVar16 = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar16;
          }
          piVar9 = (int *)piVar16[2];
          *(int **)(iVar20 + 8) = piVar9;
          piVar4 = (int *)*piVar9;
          if (piVar4 == piVar16) {
            *piVar9 = iVar20;
          }
          if (piVar4 != piVar16) {
            piVar9[1] = iVar20;
          }
          *(int **)(iVar20 + 4) = piVar16;
          piVar16[2] = iVar20;
          break;
        }
      }
      else if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
        if ((int *)*piVar4 == piVar22) {
          iVar17 = piVar22[1];
          *piVar4 = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar4;
            piVar16 = (int *)piVar4[2];
          }
          piVar22[2] = (int)piVar16;
          piVar9 = (int *)*piVar16;
          if (piVar4 == piVar9) {
            *piVar16 = (int)piVar22;
          }
          if (piVar4 != piVar9) {
            piVar16[1] = (int)piVar22;
          }
          piVar22[1] = (int)piVar4;
          piVar4[2] = (int)piVar22;
          piVar16 = (int *)piVar22[2];
          piVar4 = piVar22;
        }
        *(undefined1 *)(piVar4 + 3) = 1;
        piVar9 = (int *)piVar16[1];
        *(undefined1 *)(piVar16 + 3) = 0;
        iVar17 = *piVar9;
        piVar16[1] = iVar17;
        if (iVar17 != 0) {
          *(int **)(iVar17 + 8) = piVar16;
        }
        puVar6 = (undefined4 *)piVar16[2];
        piVar9[2] = (int)puVar6;
        piVar4 = (int *)*puVar6;
        if (piVar4 == piVar16) {
          *puVar6 = piVar9;
        }
        if (piVar4 != piVar16) {
          puVar6[1] = piVar9;
        }
        *piVar9 = (int)piVar16;
        piVar16[2] = (int)piVar9;
        break;
      }
      *(undefined1 *)(piVar4 + 3) = 1;
      *(bool *)(piVar16 + 3) = piVar9 == piVar16;
      *(undefined1 *)(piVar14 + 3) = 1;
      piVar22 = piVar16;
    } while (piVar9 != piVar16);
  }
  puVar3[0x19] = puVar3[0x19] + 1;
LAB_0c3af0f8:
  piVar19[1] = (int)puVar21;
  puVar21 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar21 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar21,puVar3);
    *puVar21 = 0x2cd133a0;
  }
  piVar9 = (int *)puVar3[0x18];
  piVar4 = piVar7;
  piVar19 = piVar7;
  if (piVar9 != (int *)0x0) {
    uVar13 = piVar9[4];
    do {
      piVar4 = piVar9;
      if (uVar13 < 0x2cd113b5) {
        if (0x2cd113b3 < uVar13) {
          if (*piVar19 != 0) {
            piVar9 = (int *)(*piVar19 + 0x10);
            goto LAB_0c3af22a;
          }
          break;
        }
        piVar22 = (int *)piVar9[1];
        piVar19 = piVar9 + 1;
      }
      else {
        piVar22 = (int *)*piVar9;
        piVar19 = piVar9;
      }
      if (piVar22 == (int *)0x0) break;
      uVar13 = piVar22[4];
      piVar9 = piVar22;
    } while( true );
  }
  piVar22 = (int *)FUN_0c689664(0x18);
  piVar9 = piVar22 + 4;
  if (piVar9 != (int *)0x0) {
    piVar22[4] = 0x2cd113b4;
    piVar22[5] = 0;
  }
  piVar22[2] = (int)piVar4;
  *piVar22 = 0;
  piVar22[1] = 0;
  *piVar19 = (int)piVar22;
  iVar17 = *(int *)puVar3[0x17];
  if (iVar17 != 0) {
    puVar3[0x17] = iVar17;
    piVar22 = (int *)*piVar19;
  }
  piVar19 = (int *)puVar3[0x18];
  bVar25 = piVar19 == piVar22;
  if (bVar25) {
    iVar17 = 1;
  }
  uVar12 = (undefined1)iVar17;
  if (!bVar25) {
    uVar12 = 0;
  }
  *(undefined1 *)(piVar22 + 3) = uVar12;
  if (!bVar25) {
    do {
      piVar4 = (int *)piVar22[2];
      if ((char)piVar4[3] != '\0') break;
      piVar16 = (int *)piVar4[2];
      piVar14 = (int *)*piVar16;
      if (piVar4 == piVar14) {
        piVar14 = (int *)piVar16[1];
        if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
          if ((int *)*piVar4 != piVar22) {
            piVar19 = (int *)piVar4[1];
            iVar17 = *piVar19;
            piVar4[1] = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar4;
              piVar16 = (int *)piVar4[2];
            }
            piVar19[2] = (int)piVar16;
            piVar22 = (int *)*piVar16;
            if (piVar4 == piVar22) {
              *piVar16 = (int)piVar19;
            }
            if (piVar4 != piVar22) {
              piVar16[1] = (int)piVar19;
            }
            *piVar19 = (int)piVar4;
            piVar4[2] = (int)piVar19;
            piVar16 = (int *)piVar19[2];
            piVar4 = piVar19;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          iVar20 = *piVar16;
          *(undefined1 *)(piVar16 + 3) = 0;
          iVar17 = *(int *)(iVar20 + 4);
          *piVar16 = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar16;
          }
          piVar19 = (int *)piVar16[2];
          *(int **)(iVar20 + 8) = piVar19;
          piVar4 = (int *)*piVar19;
          if (piVar4 == piVar16) {
            *piVar19 = iVar20;
          }
          if (piVar4 != piVar16) {
            piVar19[1] = iVar20;
          }
          *(int **)(iVar20 + 4) = piVar16;
          piVar16[2] = iVar20;
          break;
        }
      }
      else if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
        if ((int *)*piVar4 == piVar22) {
          iVar17 = piVar22[1];
          *piVar4 = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar4;
            piVar16 = (int *)piVar4[2];
          }
          piVar22[2] = (int)piVar16;
          piVar19 = (int *)*piVar16;
          if (piVar4 == piVar19) {
            *piVar16 = (int)piVar22;
          }
          if (piVar4 != piVar19) {
            piVar16[1] = (int)piVar22;
          }
          piVar22[1] = (int)piVar4;
          piVar4[2] = (int)piVar22;
          piVar16 = (int *)piVar22[2];
          piVar4 = piVar22;
        }
        *(undefined1 *)(piVar4 + 3) = 1;
        piVar19 = (int *)piVar16[1];
        *(undefined1 *)(piVar16 + 3) = 0;
        iVar17 = *piVar19;
        piVar16[1] = iVar17;
        if (iVar17 != 0) {
          *(int **)(iVar17 + 8) = piVar16;
        }
        puVar6 = (undefined4 *)piVar16[2];
        piVar19[2] = (int)puVar6;
        piVar4 = (int *)*puVar6;
        if (piVar4 == piVar16) {
          *puVar6 = piVar19;
        }
        if (piVar4 != piVar16) {
          puVar6[1] = piVar19;
        }
        *piVar19 = (int)piVar16;
        piVar16[2] = (int)piVar19;
        break;
      }
      *(undefined1 *)(piVar4 + 3) = 1;
      *(bool *)(piVar16 + 3) = piVar19 == piVar16;
      *(undefined1 *)(piVar14 + 3) = 1;
      piVar22 = piVar16;
    } while (piVar19 != piVar16);
  }
  puVar3[0x19] = puVar3[0x19] + 1;
LAB_0c3af22a:
  piVar9[1] = (int)puVar21;
  puVar21 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar21 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar21,puVar3);
    *puVar21 = 0x2cd133d8;
  }
  piVar9 = (int *)puVar3[0x18];
  piVar4 = piVar7;
  piVar19 = piVar7;
  if (piVar9 != (int *)0x0) {
    uVar13 = piVar9[4];
    do {
      piVar4 = piVar9;
      if (uVar13 < 0x2cd113bd) {
        if (0x2cd113bb < uVar13) {
          if (*piVar19 != 0) {
            piVar9 = (int *)(*piVar19 + 0x10);
            goto LAB_0c3af376;
          }
          break;
        }
        piVar22 = (int *)piVar9[1];
        piVar19 = piVar9 + 1;
      }
      else {
        piVar22 = (int *)*piVar9;
        piVar19 = piVar9;
      }
      if (piVar22 == (int *)0x0) break;
      uVar13 = piVar22[4];
      piVar9 = piVar22;
    } while( true );
  }
  piVar22 = (int *)FUN_0c689664(0x18);
  piVar9 = piVar22 + 4;
  if (piVar9 != (int *)0x0) {
    piVar22[4] = 0x2cd113bc;
    piVar22[5] = 0;
  }
  piVar22[2] = (int)piVar4;
  *piVar22 = 0;
  piVar22[1] = 0;
  *piVar19 = (int)piVar22;
  iVar17 = *(int *)puVar3[0x17];
  if (iVar17 != 0) {
    puVar3[0x17] = iVar17;
    piVar22 = (int *)*piVar19;
  }
  piVar19 = (int *)puVar3[0x18];
  bVar25 = piVar19 == piVar22;
  if (bVar25) {
    iVar17 = 1;
  }
  uVar12 = (undefined1)iVar17;
  if (!bVar25) {
    uVar12 = 0;
  }
  *(undefined1 *)(piVar22 + 3) = uVar12;
  if (!bVar25) {
    do {
      piVar4 = (int *)piVar22[2];
      if ((char)piVar4[3] != '\0') break;
      piVar16 = (int *)piVar4[2];
      piVar14 = (int *)*piVar16;
      if (piVar4 == piVar14) {
        piVar14 = (int *)piVar16[1];
        if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
          if (piVar22 != (int *)*piVar4) {
            piVar19 = (int *)piVar4[1];
            iVar17 = *piVar19;
            piVar4[1] = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar4;
              piVar16 = (int *)piVar4[2];
            }
            piVar19[2] = (int)piVar16;
            piVar22 = (int *)*piVar16;
            if (piVar4 == piVar22) {
              *piVar16 = (int)piVar19;
            }
            if (piVar4 != piVar22) {
              piVar16[1] = (int)piVar19;
            }
            *piVar19 = (int)piVar4;
            piVar4[2] = (int)piVar19;
            piVar16 = (int *)piVar19[2];
            piVar4 = piVar19;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          iVar20 = *piVar16;
          *(undefined1 *)(piVar16 + 3) = 0;
          iVar17 = *(int *)(iVar20 + 4);
          *piVar16 = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar16;
          }
          piVar19 = (int *)piVar16[2];
          *(int **)(iVar20 + 8) = piVar19;
          piVar4 = (int *)*piVar19;
          if (piVar4 == piVar16) {
            *piVar19 = iVar20;
          }
          if (piVar4 != piVar16) {
            piVar19[1] = iVar20;
          }
          *(int **)(iVar20 + 4) = piVar16;
          piVar16[2] = iVar20;
          break;
        }
      }
      else if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
        piVar19 = (int *)*piVar4;
        if (piVar22 == piVar19) {
          iVar17 = piVar19[1];
          *piVar4 = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar4;
            piVar16 = (int *)piVar4[2];
          }
          piVar19[2] = (int)piVar16;
          piVar22 = (int *)*piVar16;
          if (piVar4 == piVar22) {
            *piVar16 = (int)piVar19;
          }
          if (piVar4 != piVar22) {
            piVar16[1] = (int)piVar19;
          }
          piVar19[1] = (int)piVar4;
          piVar4[2] = (int)piVar19;
          piVar16 = (int *)piVar19[2];
          piVar4 = piVar19;
        }
        *(undefined1 *)(piVar4 + 3) = 1;
        piVar19 = (int *)piVar16[1];
        *(undefined1 *)(piVar16 + 3) = 0;
        iVar17 = *piVar19;
        piVar16[1] = iVar17;
        if (iVar17 != 0) {
          *(int **)(iVar17 + 8) = piVar16;
        }
        puVar6 = (undefined4 *)piVar16[2];
        piVar19[2] = (int)puVar6;
        piVar4 = (int *)*puVar6;
        if (piVar4 == piVar16) {
          *puVar6 = piVar19;
        }
        if (piVar4 != piVar16) {
          puVar6[1] = piVar19;
        }
        *piVar19 = (int)piVar16;
        piVar16[2] = (int)piVar19;
        break;
      }
      *(undefined1 *)(piVar4 + 3) = 1;
      *(bool *)(piVar16 + 3) = piVar19 == piVar16;
      *(undefined1 *)(piVar14 + 3) = 1;
      piVar22 = piVar16;
    } while (piVar19 != piVar16);
  }
  puVar3[0x19] = puVar3[0x19] + 1;
LAB_0c3af376:
  piVar9[1] = (int)puVar21;
  puVar21 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar21 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar21,puVar3);
    *(undefined1 *)(puVar21 + 6) = 0;
    *puVar21 = 0x2cd13410;
  }
  piVar9 = (int *)puVar3[0x18];
  piVar4 = piVar7;
  piVar19 = piVar7;
  if (piVar9 != (int *)0x0) {
    uVar13 = piVar9[4];
    do {
      piVar4 = piVar9;
      if (uVar13 < 0x2cd113c5) {
        if (0x2cd113c3 < uVar13) {
          if (*piVar19 != 0) {
            piVar9 = (int *)(*piVar19 + 0x10);
            goto LAB_0c3af4ae;
          }
          break;
        }
        piVar22 = (int *)piVar9[1];
        piVar19 = piVar9 + 1;
      }
      else {
        piVar22 = (int *)*piVar9;
        piVar19 = piVar9;
      }
      if (piVar22 == (int *)0x0) break;
      uVar13 = piVar22[4];
      piVar9 = piVar22;
    } while( true );
  }
  piVar22 = (int *)FUN_0c689664(0x18);
  piVar9 = piVar22 + 4;
  if (piVar9 != (int *)0x0) {
    piVar22[4] = 0x2cd113c4;
    piVar22[5] = 0;
  }
  piVar22[2] = (int)piVar4;
  *piVar22 = 0;
  piVar22[1] = 0;
  *piVar19 = (int)piVar22;
  iVar17 = *(int *)puVar3[0x17];
  if (iVar17 != 0) {
    puVar3[0x17] = iVar17;
    piVar22 = (int *)*piVar19;
  }
  piVar19 = (int *)puVar3[0x18];
  bVar25 = piVar19 == piVar22;
  if (bVar25) {
    iVar17 = 1;
  }
  uVar12 = (undefined1)iVar17;
  if (!bVar25) {
    uVar12 = 0;
  }
  *(undefined1 *)(piVar22 + 3) = uVar12;
  if (!bVar25) {
    do {
      piVar4 = (int *)piVar22[2];
      if ((char)piVar4[3] != '\0') break;
      piVar16 = (int *)piVar4[2];
      piVar14 = (int *)*piVar16;
      if (piVar4 == piVar14) {
        piVar14 = (int *)piVar16[1];
        if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
          if ((int *)*piVar4 != piVar22) {
            piVar19 = (int *)piVar4[1];
            iVar17 = *piVar19;
            piVar4[1] = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar4;
              piVar16 = (int *)piVar4[2];
            }
            piVar19[2] = (int)piVar16;
            piVar22 = (int *)*piVar16;
            if (piVar4 == piVar22) {
              *piVar16 = (int)piVar19;
            }
            if (piVar4 != piVar22) {
              piVar16[1] = (int)piVar19;
            }
            *piVar19 = (int)piVar4;
            piVar4[2] = (int)piVar19;
            piVar16 = (int *)piVar19[2];
            piVar4 = piVar19;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          iVar20 = *piVar16;
          *(undefined1 *)(piVar16 + 3) = 0;
          iVar17 = *(int *)(iVar20 + 4);
          *piVar16 = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar16;
          }
          piVar19 = (int *)piVar16[2];
          *(int **)(iVar20 + 8) = piVar19;
          piVar4 = (int *)*piVar19;
          if (piVar4 == piVar16) {
            *piVar19 = iVar20;
          }
          if (piVar4 != piVar16) {
            piVar19[1] = iVar20;
          }
          *(int **)(iVar20 + 4) = piVar16;
          piVar16[2] = iVar20;
          break;
        }
      }
      else if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
        if ((int *)*piVar4 == piVar22) {
          iVar17 = piVar22[1];
          *piVar4 = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar4;
            piVar16 = (int *)piVar4[2];
          }
          piVar22[2] = (int)piVar16;
          piVar19 = (int *)*piVar16;
          if (piVar4 == piVar19) {
            *piVar16 = (int)piVar22;
          }
          if (piVar4 != piVar19) {
            piVar16[1] = (int)piVar22;
          }
          piVar22[1] = (int)piVar4;
          piVar4[2] = (int)piVar22;
          piVar16 = (int *)piVar22[2];
          piVar4 = piVar22;
        }
        *(undefined1 *)(piVar4 + 3) = 1;
        piVar19 = (int *)piVar16[1];
        *(undefined1 *)(piVar16 + 3) = 0;
        iVar17 = *piVar19;
        piVar16[1] = iVar17;
        if (iVar17 != 0) {
          *(int **)(iVar17 + 8) = piVar16;
        }
        puVar6 = (undefined4 *)piVar16[2];
        piVar19[2] = (int)puVar6;
        piVar4 = (int *)*puVar6;
        if (piVar4 == piVar16) {
          *puVar6 = piVar19;
        }
        if (piVar4 != piVar16) {
          puVar6[1] = piVar19;
        }
        *piVar19 = (int)piVar16;
        piVar16[2] = (int)piVar19;
        break;
      }
      *(undefined1 *)(piVar4 + 3) = 1;
      *(bool *)(piVar16 + 3) = piVar19 == piVar16;
      *(undefined1 *)(piVar14 + 3) = 1;
      piVar22 = piVar16;
    } while (piVar19 != piVar16);
  }
  puVar3[0x19] = puVar3[0x19] + 1;
LAB_0c3af4ae:
  piVar9[1] = (int)puVar21;
  puVar21 = (undefined4 *)FUN_0c689664(0x2c);
  if (puVar21 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar21,puVar3);
    puVar21[9] = 0;
    *puVar21 = 0x2cd134f0;
    puVar21[10] = 0;
    *(undefined1 *)(puVar21 + 8) = 1;
    *(undefined1 *)(puVar21 + 6) = 0;
  }
  piVar9 = (int *)puVar3[0x18];
  piVar4 = piVar7;
  piVar19 = piVar7;
  if (piVar9 != (int *)0x0) {
    uVar13 = piVar9[4];
    do {
      piVar4 = piVar9;
      if (uVar13 < 0x2cd4644d) {
        if (0x2cd4644b < uVar13) {
          if (*piVar19 != 0) {
            piVar9 = (int *)(*piVar19 + 0x10);
            goto LAB_0c3af60e;
          }
          break;
        }
        piVar22 = (int *)piVar9[1];
        piVar19 = piVar9 + 1;
      }
      else {
        piVar22 = (int *)*piVar9;
        piVar19 = piVar9;
      }
      if (piVar22 == (int *)0x0) break;
      uVar13 = piVar22[4];
      piVar9 = piVar22;
    } while( true );
  }
  piVar22 = (int *)FUN_0c689664(0x18);
  piVar9 = piVar22 + 4;
  if (piVar9 != (int *)0x0) {
    piVar22[4] = 0x2cd4644c;
    piVar22[5] = 0;
  }
  piVar22[2] = (int)piVar4;
  *piVar22 = 0;
  piVar22[1] = 0;
  *piVar19 = (int)piVar22;
  iVar17 = *(int *)puVar3[0x17];
  if (iVar17 != 0) {
    puVar3[0x17] = iVar17;
    piVar22 = (int *)*piVar19;
  }
  piVar19 = (int *)puVar3[0x18];
  bVar25 = piVar19 == piVar22;
  if (bVar25) {
    iVar17 = 1;
  }
  uVar12 = (undefined1)iVar17;
  if (!bVar25) {
    uVar12 = 0;
  }
  *(undefined1 *)(piVar22 + 3) = uVar12;
  if (!bVar25) {
    do {
      piVar4 = (int *)piVar22[2];
      if ((char)piVar4[3] != '\0') break;
      piVar16 = (int *)piVar4[2];
      piVar14 = (int *)*piVar16;
      if (piVar4 == piVar14) {
        piVar14 = (int *)piVar16[1];
        if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
          if ((int *)*piVar4 != piVar22) {
            piVar19 = (int *)piVar4[1];
            iVar17 = *piVar19;
            piVar4[1] = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar4;
              piVar16 = (int *)piVar4[2];
            }
            piVar19[2] = (int)piVar16;
            piVar22 = (int *)*piVar16;
            if (piVar4 == piVar22) {
              *piVar16 = (int)piVar19;
            }
            if (piVar4 != piVar22) {
              piVar16[1] = (int)piVar19;
            }
            *piVar19 = (int)piVar4;
            piVar4[2] = (int)piVar19;
            piVar16 = (int *)piVar19[2];
            piVar4 = piVar19;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          iVar20 = *piVar16;
          *(undefined1 *)(piVar16 + 3) = 0;
          iVar17 = *(int *)(iVar20 + 4);
          *piVar16 = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar16;
          }
          piVar19 = (int *)piVar16[2];
          *(int **)(iVar20 + 8) = piVar19;
          piVar4 = (int *)*piVar19;
          if (piVar4 == piVar16) {
            *piVar19 = iVar20;
          }
          if (piVar4 != piVar16) {
            piVar19[1] = iVar20;
          }
          *(int **)(iVar20 + 4) = piVar16;
          piVar16[2] = iVar20;
          break;
        }
      }
      else if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
        if ((int *)*piVar4 == piVar22) {
          iVar17 = piVar22[1];
          *piVar4 = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar4;
            piVar16 = (int *)piVar4[2];
          }
          piVar22[2] = (int)piVar16;
          piVar19 = (int *)*piVar16;
          if (piVar4 == piVar19) {
            *piVar16 = (int)piVar22;
          }
          if (piVar4 != piVar19) {
            piVar16[1] = (int)piVar22;
          }
          piVar22[1] = (int)piVar4;
          piVar4[2] = (int)piVar22;
          piVar16 = (int *)piVar22[2];
          piVar4 = piVar22;
        }
        *(undefined1 *)(piVar4 + 3) = 1;
        piVar19 = (int *)piVar16[1];
        *(undefined1 *)(piVar16 + 3) = 0;
        iVar17 = *piVar19;
        piVar16[1] = iVar17;
        if (iVar17 != 0) {
          *(int **)(iVar17 + 8) = piVar16;
        }
        puVar6 = (undefined4 *)piVar16[2];
        piVar19[2] = (int)puVar6;
        piVar4 = (int *)*puVar6;
        if (piVar4 == piVar16) {
          *puVar6 = piVar19;
        }
        if (piVar4 != piVar16) {
          puVar6[1] = piVar19;
        }
        *piVar19 = (int)piVar16;
        piVar16[2] = (int)piVar19;
        break;
      }
      *(undefined1 *)(piVar4 + 3) = 1;
      *(bool *)(piVar16 + 3) = piVar19 == piVar16;
      *(undefined1 *)(piVar14 + 3) = 1;
      piVar22 = piVar16;
    } while (piVar19 != piVar16);
  }
  puVar3[0x19] = puVar3[0x19] + 1;
LAB_0c3af60e:
  piVar9[1] = (int)puVar21;
  puVar21 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar21 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar21,puVar3);
    *(undefined1 *)(puVar21 + 6) = 0;
    *puVar21 = 0x2cd13250;
  }
  piVar9 = (int *)puVar3[0x18];
  piVar19 = piVar7;
  if (piVar9 != (int *)0x0) {
    uVar13 = piVar9[4];
    piVar7 = piVar9;
    do {
      if (uVar13 < 0x2cd112f5) {
        if (0x2cd112f3 < uVar13) {
          if (*piVar19 != 0) {
            *(undefined4 **)(*piVar19 + 0x14) = puVar21;
            return puVar3;
          }
          break;
        }
        piVar9 = (int *)piVar7[1];
        piVar19 = piVar7 + 1;
      }
      else {
        piVar9 = (int *)*piVar7;
        piVar19 = piVar7;
      }
      if (piVar9 == (int *)0x0) break;
      uVar13 = piVar9[4];
      piVar7 = piVar9;
    } while( true );
  }
  piVar9 = (int *)FUN_0c689664(0x18);
  if (piVar9 != (int *)0xfffffff0) {
    piVar9[4] = 0x2cd112f4;
    piVar9[5] = 0;
  }
  piVar9[2] = (int)piVar7;
  *piVar9 = 0;
  piVar9[1] = 0;
  *piVar19 = (int)piVar9;
  iVar17 = *(int *)puVar3[0x17];
  piVar7 = piVar9;
  if (iVar17 != 0) {
    puVar3[0x17] = iVar17;
    piVar7 = (int *)*piVar19;
  }
  piVar19 = (int *)puVar3[0x18];
  bVar25 = piVar19 == piVar7;
  if (bVar25) {
    iVar17 = 1;
  }
  uVar12 = (undefined1)iVar17;
  if (!bVar25) {
    uVar12 = 0;
  }
  *(undefined1 *)(piVar7 + 3) = uVar12;
  if (!bVar25) {
    do {
      piVar4 = (int *)piVar7[2];
      if ((char)piVar4[3] != '\0') break;
      piVar14 = (int *)piVar4[2];
      piVar22 = (int *)*piVar14;
      if (piVar4 == piVar22) {
        iVar17 = piVar14[1];
        if ((iVar17 == 0) || (*(char *)(iVar17 + 0xc) != '\0')) {
          if ((int *)*piVar4 != piVar7) {
            piVar7 = (int *)piVar4[1];
            iVar17 = *piVar7;
            piVar4[1] = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar4;
              piVar14 = (int *)piVar4[2];
            }
            piVar7[2] = (int)piVar14;
            piVar19 = (int *)*piVar14;
            if (piVar4 == piVar19) {
              *piVar14 = (int)piVar7;
            }
            if (piVar4 != piVar19) {
              piVar14[1] = (int)piVar7;
            }
            *piVar7 = (int)piVar4;
            piVar4[2] = (int)piVar7;
            piVar14 = (int *)piVar7[2];
            piVar4 = piVar7;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          iVar20 = *piVar14;
          *(undefined1 *)(piVar14 + 3) = 0;
          iVar17 = *(int *)(iVar20 + 4);
          *piVar14 = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar14;
          }
          piVar19 = (int *)piVar14[2];
          *(int **)(iVar20 + 8) = piVar19;
          piVar7 = (int *)*piVar19;
          if (piVar7 == piVar14) {
            *piVar19 = iVar20;
          }
          if (piVar7 != piVar14) {
            piVar19[1] = iVar20;
          }
          *(int **)(iVar20 + 4) = piVar14;
          piVar14[2] = iVar20;
          break;
        }
        *(undefined1 *)(piVar4 + 3) = 1;
        *(bool *)(piVar14 + 3) = piVar19 == piVar14;
        *(undefined1 *)(iVar17 + 0xc) = 1;
      }
      else {
        if ((piVar22 == (int *)0x0) || ((char)piVar22[3] != '\0')) {
          if ((int *)*piVar4 == piVar7) {
            iVar17 = piVar7[1];
            *piVar4 = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar4;
              piVar14 = (int *)piVar4[2];
            }
            piVar7[2] = (int)piVar14;
            piVar19 = (int *)*piVar14;
            if (piVar4 == piVar19) {
              *piVar14 = (int)piVar7;
            }
            if (piVar4 != piVar19) {
              piVar14[1] = (int)piVar7;
            }
            piVar7[1] = (int)piVar4;
            piVar4[2] = (int)piVar7;
            piVar14 = (int *)piVar7[2];
            piVar4 = piVar7;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          piVar7 = (int *)piVar14[1];
          *(undefined1 *)(piVar14 + 3) = 0;
          iVar17 = *piVar7;
          piVar14[1] = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar14;
          }
          puVar6 = (undefined4 *)piVar14[2];
          piVar7[2] = (int)puVar6;
          piVar19 = (int *)*puVar6;
          if (piVar19 == piVar14) {
            *puVar6 = piVar7;
          }
          if (piVar19 != piVar14) {
            puVar6[1] = piVar7;
          }
          *piVar7 = (int)piVar14;
          piVar14[2] = (int)piVar7;
          break;
        }
        *(undefined1 *)(piVar4 + 3) = 1;
        *(bool *)(piVar14 + 3) = piVar19 == piVar14;
        *(undefined1 *)(piVar22 + 3) = 1;
      }
      piVar7 = piVar14;
    } while (piVar19 != piVar14);
  }
  puVar3[0x19] = puVar3[0x19] + 1;
  piVar9[5] = (int)puVar21;
  return puVar3;
}


