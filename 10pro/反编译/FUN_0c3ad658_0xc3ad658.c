// FUN_0c3ad658 @ 0xc3ad658  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0c3ad658(void)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  int *piVar12;
  undefined1 uVar13;
  undefined4 *in_r3;
  uint uVar14;
  int *piVar15;
  int *piVar16;
  int iVar17;
  int *piVar18;
  undefined4 *puVar19;
  int *piVar20;
  undefined4 *unaff_r4;
  int *piVar21;
  int *unaff_r6;
  int unaff_r8;
  undefined4 *puVar22;
  undefined4 *puVar23;
  undefined4 *puVar24;
  int *in_lr;
  undefined4 uVar25;
  bool bVar26;
  longlong lVar27;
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
  
  *in_r3 = 0x1f;
  piVar7 = (int *)unaff_r4[0x16];
  unaff_r4[0x15] = in_lr;
  if (in_lr < piVar7) {
    piVar4 = in_lr + 1;
    *in_lr = 0x27;
    unaff_r4[0x15] = piVar4;
    piVar21 = (int *)unaff_r4[0x16];
    if ((int *)unaff_r4[0x16] <= piVar4) goto LAB_0c3adc20;
LAB_0c3ad67e:
    piVar8 = piVar4 + 1;
LAB_0c3ad680:
    *piVar4 = 0x2c;
    piVar7 = (int *)unaff_r4[0x16];
    unaff_r4[0x15] = piVar8;
    if (piVar7 <= piVar8) goto LAB_0c3ad890;
LAB_0c3ad68e:
    piVar18 = piVar8 + 1;
LAB_0c3ad692:
    *piVar8 = 0x1c;
    unaff_r6 = (int *)unaff_r4[0x16];
    unaff_r4[0x15] = piVar18;
    piVar7 = unaff_r6;
    piVar21 = piVar18;
    if (unaff_r6 <= piVar18) goto LAB_0c3adcc4;
LAB_0c3ad6a2:
    piVar15 = piVar21 + 1;
    piVar4 = piVar7;
    piVar18 = piVar21;
LAB_0c3ad6a6:
    *piVar18 = 0x2e;
    piVar8 = (int *)unaff_r4[0x16];
    unaff_r4[0x15] = piVar15;
    if (piVar8 <= piVar15) goto LAB_0c3ad934;
LAB_0c3ad6b6:
    piVar21 = piVar15 + 1;
LAB_0c3ad6b8:
    *piVar15 = 0x28;
LAB_0c3ad6bc:
    unaff_r4[0x15] = piVar21;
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
    piVar21 = (int *)*unaff_r6;
    piVar4 = unaff_r6;
    piVar7 = unaff_r6;
    if (piVar21 != (int *)0x0) {
      uVar14 = piVar21[4];
      do {
        piVar4 = piVar21;
        if (uVar14 < 0x2ccdb8c1) {
          if (0x2ccdb8bf < uVar14) {
            if (*piVar7 != 0) {
              piVar21 = (int *)(*piVar7 + 0x10);
              goto LAB_0c3ade5a;
            }
            break;
          }
          piVar15 = (int *)piVar21[1];
          piVar7 = piVar21 + 1;
        }
        else {
          piVar15 = (int *)*piVar21;
          piVar7 = piVar21;
        }
        if (piVar15 == (int *)0x0) break;
        uVar14 = piVar15[4];
        piVar21 = piVar15;
      } while( true );
    }
    piVar15 = (int *)FUN_0c689664(0x18);
    piVar21 = piVar15 + 4;
    if (piVar21 != (int *)0x0) {
      piVar15[4] = 0x2ccdb8c0;
      piVar15[5] = 0;
    }
    piVar15[2] = (int)piVar4;
    *piVar15 = 0;
    piVar15[1] = 0;
    *piVar7 = (int)piVar15;
    iVar17 = *(int *)unaff_r4[0x17];
    if (iVar17 != 0) {
      unaff_r4[0x17] = iVar17;
      piVar15 = (int *)*piVar7;
    }
    piVar7 = (int *)unaff_r4[0x18];
    bVar26 = piVar7 == piVar15;
    if (bVar26) {
      iVar17 = 1;
    }
    uVar13 = (undefined1)iVar17;
    if (!bVar26) {
      uVar13 = 0;
    }
    *(undefined1 *)(piVar15 + 3) = uVar13;
    if (!bVar26) {
      do {
        piVar4 = (int *)piVar15[2];
        if ((char)piVar4[3] != '\0') break;
        piVar18 = (int *)piVar4[2];
        piVar8 = (int *)*piVar18;
        if (piVar4 == piVar8) {
          piVar8 = (int *)piVar18[1];
          if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
            if ((int *)*piVar4 != piVar15) {
              piVar7 = (int *)piVar4[1];
              iVar17 = *piVar7;
              piVar4[1] = iVar17;
              if (iVar17 != 0) {
                *(int **)(iVar17 + 8) = piVar4;
                piVar18 = (int *)piVar4[2];
              }
              piVar7[2] = (int)piVar18;
              piVar15 = (int *)*piVar18;
              if (piVar4 == piVar15) {
                *piVar18 = (int)piVar7;
              }
              if (piVar4 != piVar15) {
                piVar18[1] = (int)piVar7;
              }
              *piVar7 = (int)piVar4;
              piVar4[2] = (int)piVar7;
              piVar18 = (int *)piVar7[2];
              piVar4 = piVar7;
            }
            *(undefined1 *)(piVar4 + 3) = 1;
            iVar17 = *piVar18;
            *(undefined1 *)(piVar18 + 3) = 0;
            iVar9 = *(int *)(iVar17 + 4);
            *piVar18 = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar18;
            }
            piVar4 = (int *)piVar18[2];
            *(int **)(iVar17 + 8) = piVar4;
            piVar7 = (int *)*piVar4;
            if (piVar7 == piVar18) {
              *piVar4 = iVar17;
            }
            if (piVar7 != piVar18) {
              piVar4[1] = iVar17;
            }
            *(int **)(iVar17 + 4) = piVar18;
            piVar18[2] = iVar17;
            break;
          }
        }
        else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar4 == piVar15) {
            iVar17 = piVar15[1];
            *piVar4 = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar4;
              piVar18 = (int *)piVar4[2];
            }
            piVar15[2] = (int)piVar18;
            piVar7 = (int *)*piVar18;
            if (piVar4 == piVar7) {
              *piVar18 = (int)piVar15;
            }
            if (piVar4 != piVar7) {
              piVar18[1] = (int)piVar15;
            }
            piVar15[1] = (int)piVar4;
            piVar4[2] = (int)piVar15;
            piVar18 = (int *)piVar15[2];
            piVar4 = piVar15;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          piVar7 = (int *)piVar18[1];
          *(undefined1 *)(piVar18 + 3) = 0;
          iVar17 = *piVar7;
          piVar18[1] = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar18;
          }
          puVar23 = (undefined4 *)piVar18[2];
          piVar7[2] = (int)puVar23;
          piVar4 = (int *)*puVar23;
          if (piVar4 == piVar18) {
            *puVar23 = piVar7;
          }
          if (piVar4 != piVar18) {
            puVar23[1] = piVar7;
          }
          *piVar7 = (int)piVar18;
          piVar18[2] = (int)piVar7;
          break;
        }
        *(undefined1 *)(piVar4 + 3) = 1;
        *(bool *)(piVar18 + 3) = piVar7 == piVar18;
        *(undefined1 *)(piVar8 + 3) = 1;
        piVar15 = piVar18;
      } while (piVar7 != piVar18);
    }
    unaff_r4[0x19] = unaff_r4[0x19] + 1;
LAB_0c3ade5a:
    piVar21[1] = (int)puVar3;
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
    piVar21 = (int *)unaff_r4[0x18];
    piVar4 = unaff_r6;
    piVar7 = unaff_r6;
    if (piVar21 != (int *)0x0) {
      uVar14 = piVar21[4];
      do {
        piVar4 = piVar21;
        if (uVar14 < 0x2cd1137d) {
          if (0x2cd1137b < uVar14) {
            if (*piVar7 != 0) {
              piVar21 = (int *)(*piVar7 + 0x10);
              goto LAB_0c3adfd0;
            }
            break;
          }
          piVar15 = (int *)piVar21[1];
          piVar7 = piVar21 + 1;
        }
        else {
          piVar15 = (int *)*piVar21;
          piVar7 = piVar21;
        }
        if (piVar15 == (int *)0x0) break;
        uVar14 = piVar15[4];
        piVar21 = piVar15;
      } while( true );
    }
    piVar15 = (int *)FUN_0c689664(0x18);
    piVar21 = piVar15 + 4;
    if (piVar21 != (int *)0x0) {
      piVar15[4] = 0x2cd1137c;
      piVar15[5] = 0;
    }
    piVar15[2] = (int)piVar4;
    *piVar15 = 0;
    piVar15[1] = 0;
    *piVar7 = (int)piVar15;
    iVar17 = *(int *)unaff_r4[0x17];
    if (iVar17 != 0) {
      unaff_r4[0x17] = iVar17;
      piVar15 = (int *)*piVar7;
    }
    piVar7 = (int *)unaff_r4[0x18];
    bVar26 = piVar7 == piVar15;
    if (bVar26) {
      iVar17 = 1;
    }
    uVar13 = (undefined1)iVar17;
    if (!bVar26) {
      uVar13 = 0;
    }
    *(undefined1 *)(piVar15 + 3) = uVar13;
    if (!bVar26) {
      do {
        piVar4 = (int *)piVar15[2];
        if ((char)piVar4[3] != '\0') break;
        piVar18 = (int *)piVar4[2];
        piVar8 = (int *)*piVar18;
        if (piVar4 == piVar8) {
          piVar8 = (int *)piVar18[1];
          if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
            if ((int *)*piVar4 != piVar15) {
              piVar7 = (int *)piVar4[1];
              iVar17 = *piVar7;
              piVar4[1] = iVar17;
              if (iVar17 != 0) {
                *(int **)(iVar17 + 8) = piVar4;
                piVar18 = (int *)piVar4[2];
              }
              piVar7[2] = (int)piVar18;
              piVar15 = (int *)*piVar18;
              if (piVar4 == piVar15) {
                *piVar18 = (int)piVar7;
              }
              if (piVar4 != piVar15) {
                piVar18[1] = (int)piVar7;
              }
              *piVar7 = (int)piVar4;
              piVar4[2] = (int)piVar7;
              piVar18 = (int *)piVar7[2];
              piVar4 = piVar7;
            }
            *(undefined1 *)(piVar4 + 3) = 1;
            iVar17 = *piVar18;
            *(undefined1 *)(piVar18 + 3) = 0;
            iVar9 = *(int *)(iVar17 + 4);
            *piVar18 = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar18;
            }
            piVar4 = (int *)piVar18[2];
            *(int **)(iVar17 + 8) = piVar4;
            piVar7 = (int *)*piVar4;
            if (piVar7 == piVar18) {
              *piVar4 = iVar17;
            }
            if (piVar7 != piVar18) {
              piVar4[1] = iVar17;
            }
            *(int **)(iVar17 + 4) = piVar18;
            piVar18[2] = iVar17;
            break;
          }
        }
        else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar4 == piVar15) {
            iVar17 = piVar15[1];
            *piVar4 = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar4;
              piVar18 = (int *)piVar4[2];
            }
            piVar15[2] = (int)piVar18;
            piVar7 = (int *)*piVar18;
            if (piVar4 == piVar7) {
              *piVar18 = (int)piVar15;
            }
            if (piVar4 != piVar7) {
              piVar18[1] = (int)piVar15;
            }
            piVar15[1] = (int)piVar4;
            piVar4[2] = (int)piVar15;
            piVar18 = (int *)piVar15[2];
            piVar4 = piVar15;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          piVar7 = (int *)piVar18[1];
          *(undefined1 *)(piVar18 + 3) = 0;
          iVar17 = *piVar7;
          piVar18[1] = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar18;
          }
          puVar23 = (undefined4 *)piVar18[2];
          piVar7[2] = (int)puVar23;
          piVar4 = (int *)*puVar23;
          if (piVar4 == piVar18) {
            *puVar23 = piVar7;
          }
          if (piVar4 != piVar18) {
            puVar23[1] = piVar7;
          }
          *piVar7 = (int)piVar18;
          piVar18[2] = (int)piVar7;
          break;
        }
        *(undefined1 *)(piVar4 + 3) = 1;
        *(bool *)(piVar18 + 3) = piVar7 == piVar18;
        *(undefined1 *)(piVar8 + 3) = 1;
        piVar15 = piVar18;
      } while (piVar7 != piVar18);
    }
    unaff_r4[0x19] = unaff_r4[0x19] + 1;
LAB_0c3adfd0:
    piVar21[1] = (int)puVar3;
    puVar3 = (undefined4 *)FUN_0c689664(0x24);
    if (puVar3 != (undefined4 *)0x0) {
      FUN_0c3a8454();
      puVar3[8] = 0;
      *puVar3 = 0x2cd132c0;
      *(undefined1 *)(puVar3 + 6) = 0;
    }
    piVar21 = (int *)unaff_r4[0x18];
    piVar4 = unaff_r6;
    piVar7 = unaff_r6;
    if (piVar21 != (int *)0x0) {
      uVar14 = piVar21[4];
      do {
        piVar4 = piVar21;
        if (uVar14 < 0x2cd11385) {
          if (0x2cd11383 < uVar14) {
            if (*piVar7 != 0) {
              piVar21 = (int *)(*piVar7 + 0x10);
              goto LAB_0c3ae112;
            }
            break;
          }
          piVar15 = (int *)piVar21[1];
          piVar7 = piVar21 + 1;
        }
        else {
          piVar15 = (int *)*piVar21;
          piVar7 = piVar21;
        }
        if (piVar15 == (int *)0x0) break;
        uVar14 = piVar15[4];
        piVar21 = piVar15;
      } while( true );
    }
    piVar15 = (int *)FUN_0c689664(0x18);
    piVar21 = piVar15 + 4;
    if (piVar21 != (int *)0x0) {
      piVar15[4] = 0x2cd11384;
      piVar15[5] = 0;
    }
    piVar15[2] = (int)piVar4;
    *piVar15 = 0;
    piVar15[1] = 0;
    *piVar7 = (int)piVar15;
    iVar17 = *(int *)unaff_r4[0x17];
    if (iVar17 != 0) {
      unaff_r4[0x17] = iVar17;
      piVar15 = (int *)*piVar7;
    }
    piVar7 = (int *)unaff_r4[0x18];
    bVar26 = piVar7 == piVar15;
    if (bVar26) {
      iVar17 = 1;
    }
    uVar13 = (undefined1)iVar17;
    if (!bVar26) {
      uVar13 = 0;
    }
    *(undefined1 *)(piVar15 + 3) = uVar13;
    if (!bVar26) {
      do {
        piVar4 = (int *)piVar15[2];
        if ((char)piVar4[3] != '\0') break;
        piVar18 = (int *)piVar4[2];
        piVar8 = (int *)*piVar18;
        if (piVar4 == piVar8) {
          piVar8 = (int *)piVar18[1];
          if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
            if ((int *)*piVar4 != piVar15) {
              piVar7 = (int *)piVar4[1];
              iVar17 = *piVar7;
              piVar4[1] = iVar17;
              if (iVar17 != 0) {
                *(int **)(iVar17 + 8) = piVar4;
                piVar18 = (int *)piVar4[2];
              }
              piVar7[2] = (int)piVar18;
              piVar15 = (int *)*piVar18;
              if (piVar4 == piVar15) {
                *piVar18 = (int)piVar7;
              }
              if (piVar4 != piVar15) {
                piVar18[1] = (int)piVar7;
              }
              *piVar7 = (int)piVar4;
              piVar4[2] = (int)piVar7;
              piVar18 = (int *)piVar7[2];
              piVar4 = piVar7;
            }
            *(undefined1 *)(piVar4 + 3) = 1;
            iVar17 = *piVar18;
            *(undefined1 *)(piVar18 + 3) = 0;
            iVar9 = *(int *)(iVar17 + 4);
            *piVar18 = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar18;
            }
            piVar4 = (int *)piVar18[2];
            *(int **)(iVar17 + 8) = piVar4;
            piVar7 = (int *)*piVar4;
            if (piVar7 == piVar18) {
              *piVar4 = iVar17;
            }
            if (piVar7 != piVar18) {
              piVar4[1] = iVar17;
            }
            *(int **)(iVar17 + 4) = piVar18;
            piVar18[2] = iVar17;
            break;
          }
        }
        else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar4 == piVar15) {
            iVar17 = piVar15[1];
            *piVar4 = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar4;
              piVar18 = (int *)piVar4[2];
            }
            piVar15[2] = (int)piVar18;
            piVar7 = (int *)*piVar18;
            if (piVar4 == piVar7) {
              *piVar18 = (int)piVar15;
            }
            if (piVar4 != piVar7) {
              piVar18[1] = (int)piVar15;
            }
            piVar15[1] = (int)piVar4;
            piVar4[2] = (int)piVar15;
            piVar18 = (int *)piVar15[2];
            piVar4 = piVar15;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          piVar7 = (int *)piVar18[1];
          *(undefined1 *)(piVar18 + 3) = 0;
          iVar17 = *piVar7;
          piVar18[1] = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar18;
          }
          puVar23 = (undefined4 *)piVar18[2];
          piVar7[2] = (int)puVar23;
          piVar4 = (int *)*puVar23;
          if (piVar4 == piVar18) {
            *puVar23 = piVar7;
          }
          if (piVar4 != piVar18) {
            puVar23[1] = piVar7;
          }
          *piVar7 = (int)piVar18;
          piVar18[2] = (int)piVar7;
          break;
        }
        *(undefined1 *)(piVar4 + 3) = 1;
        *(bool *)(piVar18 + 3) = piVar7 == piVar18;
        *(undefined1 *)(piVar8 + 3) = 1;
        piVar15 = piVar18;
      } while (piVar7 != piVar18);
    }
    unaff_r4[0x19] = unaff_r4[0x19] + 1;
LAB_0c3ae112:
    piVar21[1] = (int)puVar3;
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
    piVar21 = (int *)unaff_r4[0x18];
    piVar4 = unaff_r6;
    piVar7 = unaff_r6;
    if (piVar21 != (int *)0x0) {
      uVar14 = piVar21[4];
      do {
        piVar4 = piVar21;
        if (uVar14 < 0x2cd1139d) {
          if (0x2cd1139b < uVar14) {
            if (*piVar7 != 0) {
              piVar21 = (int *)(*piVar7 + 0x10);
              goto LAB_0c3ae270;
            }
            break;
          }
          piVar15 = (int *)piVar21[1];
          piVar7 = piVar21 + 1;
        }
        else {
          piVar15 = (int *)*piVar21;
          piVar7 = piVar21;
        }
        if (piVar15 == (int *)0x0) break;
        uVar14 = piVar15[4];
        piVar21 = piVar15;
      } while( true );
    }
    piVar15 = (int *)FUN_0c689664(0x18);
    piVar21 = piVar15 + 4;
    if (piVar21 != (int *)0x0) {
      piVar15[4] = 0x2cd1139c;
      piVar15[5] = 0;
    }
    piVar15[2] = (int)piVar4;
    *piVar15 = 0;
    piVar15[1] = 0;
    *piVar7 = (int)piVar15;
    iVar17 = *(int *)unaff_r4[0x17];
    if (iVar17 != 0) {
      unaff_r4[0x17] = iVar17;
      piVar15 = (int *)*piVar7;
    }
    piVar7 = (int *)unaff_r4[0x18];
    bVar26 = piVar7 == piVar15;
    if (bVar26) {
      iVar17 = 1;
    }
    uVar13 = (undefined1)iVar17;
    if (!bVar26) {
      uVar13 = 0;
    }
    *(undefined1 *)(piVar15 + 3) = uVar13;
    if (!bVar26) {
      do {
        piVar4 = (int *)piVar15[2];
        if ((char)piVar4[3] != '\0') break;
        piVar18 = (int *)piVar4[2];
        piVar8 = (int *)*piVar18;
        if (piVar4 == piVar8) {
          piVar8 = (int *)piVar18[1];
          if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
            if ((int *)*piVar4 != piVar15) {
              piVar7 = (int *)piVar4[1];
              iVar17 = *piVar7;
              piVar4[1] = iVar17;
              if (iVar17 != 0) {
                *(int **)(iVar17 + 8) = piVar4;
                piVar18 = (int *)piVar4[2];
              }
              piVar7[2] = (int)piVar18;
              piVar15 = (int *)*piVar18;
              if (piVar4 == piVar15) {
                *piVar18 = (int)piVar7;
              }
              if (piVar4 != piVar15) {
                piVar18[1] = (int)piVar7;
              }
              *piVar7 = (int)piVar4;
              piVar4[2] = (int)piVar7;
              piVar18 = (int *)piVar7[2];
              piVar4 = piVar7;
            }
            *(undefined1 *)(piVar4 + 3) = 1;
            iVar17 = *piVar18;
            *(undefined1 *)(piVar18 + 3) = 0;
            iVar9 = *(int *)(iVar17 + 4);
            *piVar18 = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar18;
            }
            piVar4 = (int *)piVar18[2];
            *(int **)(iVar17 + 8) = piVar4;
            piVar7 = (int *)*piVar4;
            if (piVar7 == piVar18) {
              *piVar4 = iVar17;
            }
            if (piVar7 != piVar18) {
              piVar4[1] = iVar17;
            }
            *(int **)(iVar17 + 4) = piVar18;
            piVar18[2] = iVar17;
            break;
          }
        }
        else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar4 == piVar15) {
            iVar17 = piVar15[1];
            *piVar4 = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar4;
              piVar18 = (int *)piVar4[2];
            }
            piVar15[2] = (int)piVar18;
            piVar7 = (int *)*piVar18;
            if (piVar4 == piVar7) {
              *piVar18 = (int)piVar15;
            }
            if (piVar4 != piVar7) {
              piVar18[1] = (int)piVar15;
            }
            piVar15[1] = (int)piVar4;
            piVar4[2] = (int)piVar15;
            piVar18 = (int *)piVar15[2];
            piVar4 = piVar15;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          piVar7 = (int *)piVar18[1];
          *(undefined1 *)(piVar18 + 3) = 0;
          iVar17 = *piVar7;
          piVar18[1] = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar18;
          }
          puVar23 = (undefined4 *)piVar18[2];
          piVar7[2] = (int)puVar23;
          piVar4 = (int *)*puVar23;
          if (piVar4 == piVar18) {
            *puVar23 = piVar7;
          }
          if (piVar4 != piVar18) {
            puVar23[1] = piVar7;
          }
          *piVar7 = (int)piVar18;
          piVar18[2] = (int)piVar7;
          break;
        }
        *(undefined1 *)(piVar4 + 3) = 1;
        *(bool *)(piVar18 + 3) = piVar7 == piVar18;
        *(undefined1 *)(piVar8 + 3) = 1;
        piVar15 = piVar18;
      } while (piVar7 != piVar18);
    }
    unaff_r4[0x19] = unaff_r4[0x19] + 1;
LAB_0c3ae270:
    piVar21[1] = (int)puVar3;
    puVar3 = (undefined4 *)FUN_0c689664(0x20);
    if (puVar3 != (undefined4 *)0x0) {
      FUN_0c3a8454();
      *(undefined1 *)(puVar3 + 6) = 0;
      *puVar3 = 0x2cd13250;
    }
    piVar21 = (int *)unaff_r4[0x18];
    piVar4 = unaff_r6;
    piVar7 = unaff_r6;
    if (piVar21 != (int *)0x0) {
      uVar14 = piVar21[4];
      do {
        piVar4 = piVar21;
        if (uVar14 < 0x2cd112f5) {
          if (0x2cd112f3 < uVar14) {
            if (*piVar7 != 0) {
              *(undefined4 **)(*piVar7 + 0x14) = puVar3;
              uVar1 = *(ushort *)(unaff_r8 + 8);
              goto joined_r0x0c3ae440;
            }
            break;
          }
          piVar15 = (int *)piVar21[1];
          piVar7 = piVar21 + 1;
        }
        else {
          piVar15 = (int *)*piVar21;
          piVar7 = piVar21;
        }
        if (piVar15 == (int *)0x0) break;
        uVar14 = piVar15[4];
        piVar21 = piVar15;
      } while( true );
    }
    piVar21 = (int *)FUN_0c689664(0x18);
    if (piVar21 != (int *)0xfffffff0) {
      piVar21[4] = 0x2cd112f4;
      piVar21[5] = 0;
    }
    piVar21[2] = (int)piVar4;
    *piVar21 = 0;
    piVar21[1] = 0;
    *piVar7 = (int)piVar21;
    iVar17 = *(int *)unaff_r4[0x17];
    piVar4 = piVar21;
    if (iVar17 != 0) {
      unaff_r4[0x17] = iVar17;
      piVar4 = (int *)*piVar7;
    }
    piVar7 = (int *)unaff_r4[0x18];
    bVar26 = piVar7 == piVar4;
    if (bVar26) {
      iVar17 = 1;
    }
    uVar13 = (undefined1)iVar17;
    if (!bVar26) {
      uVar13 = 0;
    }
    *(undefined1 *)(piVar4 + 3) = uVar13;
    if (!bVar26) {
      do {
        piVar15 = (int *)piVar4[2];
        if ((char)piVar15[3] != '\0') break;
        piVar18 = (int *)piVar15[2];
        piVar8 = (int *)*piVar18;
        if (piVar15 == piVar8) {
          piVar8 = (int *)piVar18[1];
          if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
            if (piVar4 != (int *)*piVar15) {
              piVar7 = (int *)piVar15[1];
              iVar17 = *piVar7;
              piVar15[1] = iVar17;
              if (iVar17 != 0) {
                *(int **)(iVar17 + 8) = piVar15;
                piVar18 = (int *)piVar15[2];
              }
              piVar7[2] = (int)piVar18;
              piVar4 = (int *)*piVar18;
              if (piVar15 == piVar4) {
                *piVar18 = (int)piVar7;
              }
              if (piVar15 != piVar4) {
                piVar18[1] = (int)piVar7;
              }
              *piVar7 = (int)piVar15;
              piVar15[2] = (int)piVar7;
              piVar18 = (int *)piVar7[2];
              piVar15 = piVar7;
            }
            *(undefined1 *)(piVar15 + 3) = 1;
            iVar17 = *piVar18;
            *(undefined1 *)(piVar18 + 3) = 0;
            iVar9 = *(int *)(iVar17 + 4);
            *piVar18 = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar18;
            }
            piVar7 = (int *)piVar18[2];
            *(int **)(iVar17 + 8) = piVar7;
            piVar4 = (int *)*piVar7;
            if (piVar4 == piVar18) {
              *piVar7 = iVar17;
            }
            if (piVar4 != piVar18) {
              piVar7[1] = iVar17;
            }
            *(int **)(iVar17 + 4) = piVar18;
            piVar18[2] = iVar17;
            break;
          }
        }
        else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          piVar7 = (int *)*piVar15;
          if (piVar4 == piVar7) {
            iVar17 = piVar7[1];
            *piVar15 = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar15;
              piVar18 = (int *)piVar15[2];
            }
            piVar7[2] = (int)piVar18;
            piVar4 = (int *)*piVar18;
            if (piVar15 == piVar4) {
              *piVar18 = (int)piVar7;
            }
            if (piVar15 != piVar4) {
              piVar18[1] = (int)piVar7;
            }
            piVar7[1] = (int)piVar15;
            piVar15[2] = (int)piVar7;
            piVar18 = (int *)piVar7[2];
            piVar15 = piVar7;
          }
          *(undefined1 *)(piVar15 + 3) = 1;
          piVar7 = (int *)piVar18[1];
          *(undefined1 *)(piVar18 + 3) = 0;
          iVar17 = *piVar7;
          piVar18[1] = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar18;
          }
          puVar23 = (undefined4 *)piVar18[2];
          piVar7[2] = (int)puVar23;
          piVar4 = (int *)*puVar23;
          if (piVar4 == piVar18) {
            *puVar23 = piVar7;
          }
          if (piVar4 != piVar18) {
            puVar23[1] = piVar7;
          }
          *piVar7 = (int)piVar18;
          piVar18[2] = (int)piVar7;
          break;
        }
        *(undefined1 *)(piVar15 + 3) = 1;
        *(bool *)(piVar18 + 3) = piVar7 == piVar18;
        *(undefined1 *)(piVar8 + 3) = 1;
        piVar4 = piVar18;
      } while (piVar7 != piVar18);
    }
    unaff_r4[0x19] = unaff_r4[0x19] + 1;
    piVar21[5] = (int)puVar3;
    uVar1 = *(ushort *)(unaff_r8 + 8);
joined_r0x0c3ae440:
    if ((uVar1 != 0xb) && (1 < uVar1 - 0xd)) goto LAB_0c3ae448;
    puVar23 = (undefined4 *)unaff_r4[0x15];
    puVar3 = (undefined4 *)unaff_r4[0x16];
    if (puVar23 < puVar3) {
      if (puVar23 != (undefined4 *)0x0) {
        *puVar23 = 0x16;
      }
      unaff_r4[0x15] = puVar23 + 1;
    }
    else {
      puVar5 = (undefined4 *)unaff_r4[0x14];
      iVar17 = (int)puVar23 - (int)puVar5;
      uVar14 = (iVar17 >> 2) + 1;
      if (0x3fffffff < uVar14) goto LAB_0c3aebf2;
      uVar10 = (int)puVar3 - (int)puVar5 >> 2;
      if ((uint)((int)puVar3 - (int)puVar5) < 0x7ffffff9) {
        if (uVar10 * 2 < uVar14) {
          iVar9 = iVar17 + 4;
          goto LAB_0c3ae4d6;
        }
        if ((uVar10 & 0x7fffffff) != 0) {
          iVar9 = uVar10 << 3;
          goto LAB_0c3ae4d6;
        }
        iVar6 = 0;
        iVar9 = 0;
      }
      else {
        iVar9 = -4;
LAB_0c3ae4d6:
        iVar6 = FUN_0c689664(iVar9);
        puVar23 = (undefined4 *)unaff_r4[0x15];
        puVar5 = (undefined4 *)unaff_r4[0x14];
        puVar3 = (undefined4 *)unaff_r4[0x16];
        iVar9 = iVar6 + iVar9;
      }
      puVar24 = (undefined4 *)(iVar6 + iVar17);
      if (puVar24 != (undefined4 *)0x0) {
        uVar10 = 0x16;
      }
      if (puVar24 != (undefined4 *)0x0) {
        *(uint *)(iVar6 + iVar17) = uVar10;
      }
      puVar22 = puVar24 + 1;
      puVar11 = puVar24;
      puVar2 = puVar23;
      if (puVar23 != puVar5) {
        do {
          puVar19 = puVar2;
          puVar2 = puVar19 + -1;
          puVar11[-1] = *puVar2;
          puVar11 = puVar11 + -1;
        } while (puVar5 != puVar2);
        puVar24 = (undefined4 *)((int)puVar24 + ~((int)puVar23 - (int)puVar19 & 0xfffffffcU ^ 3));
      }
      unaff_r4[0x14] = puVar24;
      unaff_r4[0x15] = puVar22;
      unaff_r4[0x16] = iVar9;
      if (puVar5 != (undefined4 *)0x0) {
        FUN_0c688864(puVar5,(int)puVar3 - (int)puVar5);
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
    piVar21 = (int *)unaff_r4[0x18];
    piVar4 = unaff_r6;
    piVar7 = unaff_r6;
    if (piVar21 != (int *)0x0) {
      uVar14 = piVar21[4];
      do {
        piVar4 = piVar21;
        if (uVar14 < 0x2cd11315) {
          if (0x2cd11313 < uVar14) {
            if (*piVar7 != 0) {
              piVar21 = (int *)(*piVar7 + 0x10);
              goto LAB_0c3ae864;
            }
            break;
          }
          piVar15 = (int *)piVar21[1];
          piVar7 = piVar21 + 1;
        }
        else {
          piVar15 = (int *)*piVar21;
          piVar7 = piVar21;
        }
        if (piVar15 == (int *)0x0) break;
        uVar14 = piVar15[4];
        piVar21 = piVar15;
      } while( true );
    }
    piVar15 = (int *)FUN_0c689664(0x18);
    piVar21 = piVar15 + 4;
    if (piVar21 != (int *)0x0) {
      piVar15[4] = 0x2cd11314;
      piVar15[5] = 0;
    }
    piVar15[2] = (int)piVar4;
    *piVar15 = 0;
    piVar15[1] = 0;
    *piVar7 = (int)piVar15;
    iVar17 = *(int *)unaff_r4[0x17];
    if (iVar17 != 0) {
      unaff_r4[0x17] = iVar17;
      piVar15 = (int *)*piVar7;
    }
    piVar7 = (int *)unaff_r4[0x18];
    bVar26 = piVar7 == piVar15;
    if (bVar26) {
      iVar17 = 1;
    }
    uVar13 = (undefined1)iVar17;
    if (!bVar26) {
      uVar13 = 0;
    }
    *(undefined1 *)(piVar15 + 3) = uVar13;
    if (!bVar26) {
      do {
        piVar4 = (int *)piVar15[2];
        if ((char)piVar4[3] != '\0') break;
        piVar18 = (int *)piVar4[2];
        piVar8 = (int *)*piVar18;
        if (piVar4 == piVar8) {
          piVar8 = (int *)piVar18[1];
          if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
            if ((int *)*piVar4 != piVar15) {
              piVar7 = (int *)piVar4[1];
              iVar17 = *piVar7;
              piVar4[1] = iVar17;
              if (iVar17 != 0) {
                *(int **)(iVar17 + 8) = piVar4;
                piVar18 = (int *)piVar4[2];
              }
              piVar7[2] = (int)piVar18;
              piVar15 = (int *)*piVar18;
              if (piVar4 == piVar15) {
                *piVar18 = (int)piVar7;
              }
              if (piVar4 != piVar15) {
                piVar18[1] = (int)piVar7;
              }
              *piVar7 = (int)piVar4;
              piVar4[2] = (int)piVar7;
              piVar18 = (int *)piVar7[2];
              piVar4 = piVar7;
            }
            *(undefined1 *)(piVar4 + 3) = 1;
            iVar9 = *piVar18;
            *(undefined1 *)(piVar18 + 3) = 0;
            iVar17 = *(int *)(iVar9 + 4);
            *piVar18 = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar18;
            }
            piVar7 = (int *)piVar18[2];
            *(int **)(iVar9 + 8) = piVar7;
            piVar4 = (int *)*piVar7;
            if (piVar4 == piVar18) {
              *piVar7 = iVar9;
            }
            if (piVar4 != piVar18) {
              piVar7[1] = iVar9;
            }
            *(int **)(iVar9 + 4) = piVar18;
            piVar18[2] = iVar9;
            break;
          }
        }
        else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar4 == piVar15) {
            iVar17 = piVar15[1];
            *piVar4 = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar4;
              piVar18 = (int *)piVar4[2];
            }
            piVar15[2] = (int)piVar18;
            piVar7 = (int *)*piVar18;
            if (piVar4 == piVar7) {
              *piVar18 = (int)piVar15;
            }
            if (piVar4 != piVar7) {
              piVar18[1] = (int)piVar15;
            }
            piVar15[1] = (int)piVar4;
            piVar4[2] = (int)piVar15;
            piVar18 = (int *)piVar15[2];
            piVar4 = piVar15;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          piVar7 = (int *)piVar18[1];
          *(undefined1 *)(piVar18 + 3) = 0;
          iVar17 = *piVar7;
          piVar18[1] = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar18;
          }
          puVar23 = (undefined4 *)piVar18[2];
          piVar7[2] = (int)puVar23;
          piVar4 = (int *)*puVar23;
          if (piVar4 == piVar18) {
            *puVar23 = piVar7;
          }
          if (piVar4 != piVar18) {
            puVar23[1] = piVar7;
          }
          *piVar7 = (int)piVar18;
          piVar18[2] = (int)piVar7;
          break;
        }
        *(undefined1 *)(piVar4 + 3) = 1;
        *(bool *)(piVar18 + 3) = piVar7 == piVar18;
        *(undefined1 *)(piVar8 + 3) = 1;
        piVar15 = piVar18;
      } while (piVar7 != piVar18);
    }
    unaff_r4[0x19] = unaff_r4[0x19] + 1;
LAB_0c3ae864:
    piVar21[1] = (int)puVar3;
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
    piVar21 = (int *)unaff_r4[0x18];
    piVar7 = unaff_r6;
    if (piVar21 != (int *)0x0) {
      uVar14 = piVar21[4];
      unaff_r6 = piVar21;
      do {
        if (uVar14 < 0x2cd4644d) {
          if (0x2cd4644b < uVar14) {
            if (*piVar7 != 0) {
              *(undefined4 **)(*piVar7 + 0x14) = puVar3;
              return unaff_r4;
            }
            break;
          }
          piVar21 = (int *)unaff_r6[1];
          piVar7 = unaff_r6 + 1;
        }
        else {
          piVar21 = (int *)*unaff_r6;
          piVar7 = unaff_r6;
        }
        if (piVar21 == (int *)0x0) break;
        uVar14 = piVar21[4];
        unaff_r6 = piVar21;
      } while( true );
    }
    piVar21 = (int *)FUN_0c689664(0x18);
    if (piVar21 != (int *)0xfffffff0) {
      piVar21[4] = 0x2cd4644c;
      piVar21[5] = 0;
    }
    piVar21[2] = (int)unaff_r6;
    *piVar21 = 0;
    piVar21[1] = 0;
    *piVar7 = (int)piVar21;
    iVar17 = *(int *)unaff_r4[0x17];
    piVar4 = piVar21;
    if (iVar17 != 0) {
      unaff_r4[0x17] = iVar17;
      piVar4 = (int *)*piVar7;
    }
    piVar7 = (int *)unaff_r4[0x18];
    bVar26 = piVar7 == piVar4;
    if (bVar26) {
      iVar17 = 1;
    }
    uVar13 = (undefined1)iVar17;
    if (!bVar26) {
      uVar13 = 0;
    }
    *(undefined1 *)(piVar4 + 3) = uVar13;
    if (!bVar26) {
      do {
        piVar15 = (int *)piVar4[2];
        if ((char)piVar15[3] != '\0') break;
        piVar18 = (int *)piVar15[2];
        piVar8 = (int *)*piVar18;
        if (piVar15 == piVar8) {
          iVar17 = piVar18[1];
          if ((iVar17 == 0) || (*(char *)(iVar17 + 0xc) != '\0')) {
            if ((int *)*piVar15 != piVar4) {
              piVar7 = (int *)piVar15[1];
              iVar17 = *piVar7;
              piVar15[1] = iVar17;
              if (iVar17 != 0) {
                *(int **)(iVar17 + 8) = piVar15;
                piVar18 = (int *)piVar15[2];
              }
              piVar7[2] = (int)piVar18;
              piVar4 = (int *)*piVar18;
              if (piVar15 == piVar4) {
                *piVar18 = (int)piVar7;
              }
              if (piVar15 != piVar4) {
                piVar18[1] = (int)piVar7;
              }
              *piVar7 = (int)piVar15;
              piVar15[2] = (int)piVar7;
              piVar18 = (int *)piVar7[2];
              piVar15 = piVar7;
            }
            *(undefined1 *)(piVar15 + 3) = 1;
            iVar9 = *piVar18;
            *(undefined1 *)(piVar18 + 3) = 0;
            iVar17 = *(int *)(iVar9 + 4);
            *piVar18 = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar18;
            }
            piVar4 = (int *)piVar18[2];
            *(int **)(iVar9 + 8) = piVar4;
            piVar7 = (int *)*piVar4;
            if (piVar7 == piVar18) {
              *piVar4 = iVar9;
            }
            if (piVar7 != piVar18) {
              piVar4[1] = iVar9;
            }
            *(int **)(iVar9 + 4) = piVar18;
            piVar18[2] = iVar9;
            break;
          }
          *(undefined1 *)(piVar15 + 3) = 1;
          *(bool *)(piVar18 + 3) = piVar7 == piVar18;
          *(undefined1 *)(iVar17 + 0xc) = 1;
        }
        else {
          if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
            if ((int *)*piVar15 == piVar4) {
              iVar17 = piVar4[1];
              *piVar15 = iVar17;
              if (iVar17 != 0) {
                *(int **)(iVar17 + 8) = piVar15;
                piVar18 = (int *)piVar15[2];
              }
              piVar4[2] = (int)piVar18;
              piVar7 = (int *)*piVar18;
              if (piVar15 == piVar7) {
                *piVar18 = (int)piVar4;
              }
              if (piVar15 != piVar7) {
                piVar18[1] = (int)piVar4;
              }
              piVar4[1] = (int)piVar15;
              piVar15[2] = (int)piVar4;
              piVar18 = (int *)piVar4[2];
              piVar15 = piVar4;
            }
            *(undefined1 *)(piVar15 + 3) = 1;
            piVar7 = (int *)piVar18[1];
            *(undefined1 *)(piVar18 + 3) = 0;
            iVar17 = *piVar7;
            piVar18[1] = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar18;
            }
            puVar23 = (undefined4 *)piVar18[2];
            piVar7[2] = (int)puVar23;
            piVar4 = (int *)*puVar23;
            if (piVar4 == piVar18) {
              *puVar23 = piVar7;
            }
            if (piVar4 != piVar18) {
              puVar23[1] = piVar7;
            }
            *piVar7 = (int)piVar18;
            piVar18[2] = (int)piVar7;
            break;
          }
          *(undefined1 *)(piVar15 + 3) = 1;
          *(bool *)(piVar18 + 3) = piVar7 == piVar18;
          *(undefined1 *)(piVar8 + 3) = 1;
        }
        piVar4 = piVar18;
      } while (piVar7 != piVar18);
    }
    unaff_r4[0x19] = unaff_r4[0x19] + 1;
    piVar21[5] = (int)puVar3;
    return unaff_r4;
  }
  piVar15 = (int *)unaff_r4[0x14];
  iVar17 = (int)in_lr - (int)piVar15;
  uVar14 = (iVar17 >> 2) + 1;
  if (uVar14 < 0x40000000) {
    uVar10 = (int)piVar7 - (int)piVar15 >> 2;
    if ((uint)((int)piVar7 - (int)piVar15) < 0x7ffffff9) {
      if (uVar10 * 2 < uVar14) {
        unaff_r6 = (int *)(iVar17 + 4);
        goto LAB_0c3ae6fc;
      }
      if ((uVar10 & 0x7fffffff) != 0) {
        unaff_r6 = (int *)(uVar10 << 3);
        goto LAB_0c3ae6fc;
      }
      iVar9 = 0;
      unaff_r6 = (int *)0x0;
      piVar21 = (int *)0x0;
    }
    else {
      unaff_r6 = (int *)0xfffffffc;
LAB_0c3ae6fc:
      iVar9 = FUN_0c689664(unaff_r6);
      in_lr = (int *)unaff_r4[0x15];
      piVar15 = (int *)unaff_r4[0x14];
      piVar7 = (int *)unaff_r4[0x16];
      piVar21 = (int *)(iVar9 + (int)unaff_r6);
    }
    piVar8 = (int *)(iVar9 + iVar17);
    if (piVar8 != (int *)0x0) {
      unaff_r6 = (int *)0x27;
    }
    if (piVar8 != (int *)0x0) {
      *(int **)(iVar9 + iVar17) = unaff_r6;
    }
    piVar4 = piVar8 + 1;
    piVar20 = piVar8;
    piVar18 = in_lr;
    if (in_lr != piVar15) {
      do {
        unaff_r6 = piVar18;
        piVar18 = unaff_r6 + -1;
        piVar20[-1] = *piVar18;
        piVar20 = piVar20 + -1;
      } while (piVar15 != piVar18);
      piVar20 = (int *)(~((int)in_lr - (int)unaff_r6 & 0xfffffffcU ^ 3) + (int)piVar8);
    }
    unaff_r4[0x14] = piVar20;
    unaff_r4[0x15] = piVar4;
    unaff_r4[0x16] = piVar21;
    if (piVar15 == (int *)0x0) {
      if (piVar4 < piVar21) {
        piVar8 = piVar8 + 2;
        goto LAB_0c3ad680;
      }
    }
    else {
      FUN_0c688864(piVar15,(int)piVar7 - (int)piVar15);
      piVar4 = (int *)unaff_r4[0x15];
      piVar7 = (int *)unaff_r4[0x16];
      piVar21 = piVar7;
      if (piVar4 < piVar7) {
        piVar8 = (int *)0x4;
        if (piVar4 != (int *)0x0) goto LAB_0c3ad67e;
        unaff_r4[0x15] = 4;
        if ((int *)0x4 < piVar7) goto LAB_0c3ad68e;
        goto LAB_0c3ad890;
      }
    }
LAB_0c3adc20:
    piVar15 = (int *)unaff_r4[0x14];
    unaff_r6 = (int *)((int)piVar4 - (int)piVar15);
    uVar14 = ((int)unaff_r6 >> 2) + 1;
    if (uVar14 < 0x40000000) {
      uVar10 = (int)piVar21 - (int)piVar15 >> 2;
      if ((uint)((int)piVar21 - (int)piVar15) < 0x7ffffff9) {
        if (uVar10 * 2 < uVar14) {
          piVar7 = unaff_r6 + 1;
          goto LAB_0c3ae778;
        }
        if ((uVar10 & 0x7fffffff) != 0) {
          piVar7 = (int *)(uVar10 << 3);
          goto LAB_0c3ae778;
        }
        iVar17 = 0;
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = (int *)0xfffffffc;
LAB_0c3ae778:
        iVar17 = FUN_0c689664(piVar7);
        piVar15 = (int *)unaff_r4[0x14];
        piVar4 = (int *)unaff_r4[0x15];
        piVar21 = (int *)unaff_r4[0x16];
        piVar7 = (int *)(iVar17 + (int)piVar7);
      }
      piVar18 = (int *)(iVar17 + (int)unaff_r6);
      if (piVar18 != (int *)0x0) {
        uVar14 = 0x2c;
      }
      if (piVar18 != (int *)0x0) {
        *(uint *)(iVar17 + (int)unaff_r6) = uVar14;
      }
      piVar8 = piVar18 + 1;
      piVar12 = piVar18;
      piVar20 = piVar4;
      if (piVar4 != piVar15) {
        do {
          piVar20 = piVar20 + -1;
          unaff_r6 = piVar12 + -1;
          *unaff_r6 = *piVar20;
          piVar12 = unaff_r6;
        } while (piVar20 != piVar15);
        piVar12 = (int *)(~((int)piVar4 + (-4 - (int)piVar15) & 0xfffffffcU ^ 3) + (int)piVar18);
      }
      unaff_r4[0x14] = piVar12;
      unaff_r4[0x15] = piVar8;
      unaff_r4[0x16] = piVar7;
      if (piVar15 == (int *)0x0) {
        if (piVar8 < piVar7) {
          piVar18 = piVar18 + 2;
          goto LAB_0c3ad692;
        }
      }
      else {
        FUN_0c688864(piVar15,(int)piVar21 - (int)piVar15);
        piVar8 = (int *)unaff_r4[0x15];
        piVar7 = (int *)unaff_r4[0x16];
        unaff_r6 = piVar7;
        if (piVar8 < piVar7) {
          piVar21 = (int *)0x4;
          piVar18 = (int *)0x4;
          if (piVar8 != (int *)0x0) goto LAB_0c3ad68e;
          unaff_r4[0x15] = 4;
          if ((int *)0x4 < piVar7) goto LAB_0c3ad6a2;
          goto LAB_0c3adcc4;
        }
      }
LAB_0c3ad890:
      piVar21 = (int *)unaff_r4[0x14];
      iVar17 = (int)piVar8 - (int)piVar21;
      uVar14 = (iVar17 >> 2) + 1;
      if (uVar14 < 0x40000000) {
        uVar10 = (int)piVar7 - (int)piVar21 >> 2;
        if ((uint)((int)piVar7 - (int)piVar21) < 0x7ffffff9) {
          if (uVar10 * 2 < uVar14) {
            iVar9 = iVar17 + 4;
            goto LAB_0c3ae746;
          }
          if ((uVar10 & 0x7fffffff) != 0) {
            iVar9 = uVar10 << 3;
            goto LAB_0c3ae746;
          }
          iVar6 = 0;
          piVar4 = (int *)0x0;
        }
        else {
          iVar9 = -4;
LAB_0c3ae746:
          iVar6 = FUN_0c689664(iVar9);
          piVar21 = (int *)unaff_r4[0x14];
          piVar8 = (int *)unaff_r4[0x15];
          piVar7 = (int *)unaff_r4[0x16];
          piVar4 = (int *)(iVar9 + iVar6);
        }
        piVar15 = (int *)(iVar6 + iVar17);
        if (piVar15 != (int *)0x0) {
          uVar14 = 0x1c;
        }
        if (piVar15 != (int *)0x0) {
          *(uint *)(iVar6 + iVar17) = uVar14;
        }
        piVar18 = piVar15 + 1;
        piVar12 = piVar15;
        piVar20 = piVar8;
        if (piVar8 != piVar21) {
          do {
            piVar20 = piVar20 + -1;
            piVar12[-1] = *piVar20;
            piVar12 = piVar12 + -1;
          } while (piVar20 != piVar21);
          piVar12 = (int *)(~((int)piVar8 + (-4 - (int)piVar21) & 0xfffffffcU ^ 3) + (int)piVar15);
        }
        unaff_r4[0x14] = piVar12;
        unaff_r4[0x15] = piVar18;
        unaff_r4[0x16] = piVar4;
        if (piVar21 == (int *)0x0) {
          unaff_r6 = piVar4;
          if (piVar18 < piVar4) {
            piVar15 = piVar15 + 2;
            goto LAB_0c3ad6a6;
          }
        }
        else {
          FUN_0c688864(piVar21,(int)piVar7 - (int)piVar21);
          piVar18 = (int *)unaff_r4[0x15];
          piVar8 = (int *)unaff_r4[0x16];
          unaff_r6 = piVar8;
          if (piVar18 < piVar8) {
            piVar15 = (int *)0x4;
            piVar7 = piVar4;
            piVar21 = piVar18;
            if (piVar18 != (int *)0x0) goto LAB_0c3ad6a2;
            unaff_r4[0x15] = 4;
            if ((int *)0x4 < piVar8) goto LAB_0c3ad6b6;
            goto LAB_0c3ad934;
          }
        }
LAB_0c3adcc4:
        piVar7 = (int *)unaff_r4[0x14];
        iVar17 = (int)piVar18 - (int)piVar7;
        uVar14 = (iVar17 >> 2) + 1;
        if (uVar14 < 0x40000000) {
          uVar10 = (int)unaff_r6 - (int)piVar7 >> 2;
          if ((uint)((int)unaff_r6 - (int)piVar7) < 0x7ffffff9) {
            if (uVar10 * 2 < uVar14) {
              iVar9 = iVar17 + 4;
              goto LAB_0c3adcf6;
            }
            if ((uVar10 & 0x7fffffff) != 0) {
              iVar9 = uVar10 << 3;
              goto LAB_0c3adcf6;
            }
            piVar8 = (int *)0x0;
            iVar6 = 0;
            piVar4 = unaff_r6;
          }
          else {
            iVar9 = -4;
LAB_0c3adcf6:
            iVar6 = FUN_0c689664(iVar9);
            piVar18 = (int *)unaff_r4[0x15];
            piVar7 = (int *)unaff_r4[0x14];
            piVar8 = (int *)(iVar6 + iVar9);
            piVar4 = (int *)unaff_r4[0x16];
          }
          piVar21 = (int *)(iVar6 + iVar17);
          if (piVar21 != (int *)0x0) {
            uVar10 = 0x2e;
          }
          if (piVar21 != (int *)0x0) {
            *(uint *)(iVar6 + iVar17) = uVar10;
          }
          piVar15 = piVar21 + 1;
          piVar12 = piVar21;
          piVar20 = piVar18;
          if (piVar18 != piVar7) {
            do {
              piVar16 = piVar20;
              piVar20 = piVar16 + -1;
              piVar12[-1] = *piVar20;
              piVar12 = piVar12 + -1;
            } while (piVar7 != piVar20);
            piVar12 = (int *)(~((int)piVar18 - (int)piVar16 & 0xfffffffcU ^ 3) + (int)piVar21);
          }
          unaff_r4[0x14] = piVar12;
          unaff_r4[0x15] = piVar15;
          unaff_r4[0x16] = piVar8;
          if (piVar7 == (int *)0x0) {
            if (piVar15 < piVar8) {
              piVar21 = piVar21 + 2;
              goto LAB_0c3ad6b8;
            }
          }
          else {
            FUN_0c688864(piVar7,(int)piVar4 - (int)piVar7);
            piVar15 = (int *)unaff_r4[0x15];
            piVar8 = (int *)unaff_r4[0x16];
            if (piVar15 < piVar8) {
              piVar21 = (int *)0x4;
              if (piVar15 != (int *)0x0) goto LAB_0c3ad6b6;
              goto LAB_0c3ad6bc;
            }
          }
LAB_0c3ad934:
          piVar7 = (int *)unaff_r4[0x14];
          iVar17 = (int)piVar15 - (int)piVar7;
          uVar14 = (iVar17 >> 2) + 1;
          unaff_r6 = piVar4;
          if (uVar14 < 0x40000000) {
            uVar10 = (int)piVar8 - (int)piVar7 >> 2;
            if ((uint)((int)piVar8 - (int)piVar7) < 0x7ffffff9) {
              if (uVar10 * 2 < uVar14) {
                uVar10 = iVar17 + 4;
                goto LAB_0c3ae72e;
              }
              if ((uVar10 & 0x7fffffff) != 0) {
                uVar10 = uVar10 << 3;
                goto LAB_0c3ae72e;
              }
              iVar9 = 0;
              iVar6 = 0;
            }
            else {
              uVar10 = 0xfffffffc;
LAB_0c3ae72e:
              iVar9 = FUN_0c689664(uVar10);
              piVar15 = (int *)unaff_r4[0x15];
              piVar7 = (int *)unaff_r4[0x14];
              piVar8 = (int *)unaff_r4[0x16];
              iVar6 = iVar9 + uVar10;
            }
            piVar21 = (int *)(iVar9 + iVar17);
            if (piVar21 != (int *)0x0) {
              uVar10 = 0x28;
            }
            if (piVar21 != (int *)0x0) {
              *(uint *)(iVar9 + iVar17) = uVar10;
            }
            piVar20 = piVar21 + 1;
            piVar4 = piVar15;
            piVar18 = piVar21;
            if (piVar15 != piVar7) {
              do {
                piVar4 = piVar4 + -1;
                piVar18[-1] = *piVar4;
                piVar18 = piVar18 + -1;
              } while (piVar4 != piVar7);
              piVar21 = (int *)((int)piVar21 +
                               ~((int)piVar15 + (-4 - (int)piVar7) & 0xfffffffcU ^ 3));
            }
            unaff_r4[0x14] = piVar21;
            unaff_r4[0x15] = piVar20;
            unaff_r4[0x16] = iVar6;
            if (piVar7 != (int *)0x0) {
              FUN_0c688864(piVar7,(int)piVar8 - (int)piVar7);
            }
            goto LAB_0c3ad6be;
          }
        }
      }
    }
  }
LAB_0c3aebf2:
  puVar3 = (undefined4 *)heapcheck();
  uStack_20 = uVar14;
  FUN_0c3a40a8();
  puVar3[0x192] = 0;
  *puVar3 = 0x2cd135f0;
  puVar3[400] = 0xffffffff;
  *(undefined1 *)(puVar3 + 0x191) = 1;
  puVar3[0x193] = puVar3;
  FUN_0c36f824(0x2cb79498);
  piVar7 = (int *)puVar3[0x15];
  piVar21 = (int *)puVar3[0x16];
  if (piVar21 <= piVar7) {
    piVar4 = (int *)puVar3[0x14];
    piVar15 = (int *)((int)piVar7 - (int)piVar4);
    uVar14 = ((int)piVar15 >> 2) + 1;
    if (0x3fffffff < uVar14) goto LAB_0c3afa5e;
    uVar10 = (int)piVar21 - (int)piVar4 >> 2;
    if ((uint)((int)piVar21 - (int)piVar4) < 0x7ffffff9) {
      if (uVar10 * 2 < uVar14) {
        unaff_r6 = piVar15 + 1;
        goto LAB_0c3af73e;
      }
      if ((uVar10 & 0x7fffffff) != 0) {
        unaff_r6 = (int *)(uVar10 << 3);
        goto LAB_0c3af73e;
      }
      lVar27 = (ulonglong)uVar10 << 0x20;
      unaff_r6 = (int *)0x0;
      piVar8 = (int *)0x0;
    }
    else {
      unaff_r6 = (int *)0xfffffffc;
LAB_0c3af73e:
      lVar27 = FUN_0c689664(unaff_r6);
      piVar7 = (int *)puVar3[0x15];
      piVar4 = (int *)puVar3[0x14];
      piVar21 = (int *)puVar3[0x16];
      piVar8 = (int *)((int)lVar27 + (int)unaff_r6);
    }
    uVar25 = (undefined4)((ulonglong)lVar27 >> 0x20);
    piVar18 = (int *)((int)lVar27 + (int)piVar15);
    if (piVar18 != (int *)0x0) {
      uVar25 = 2;
    }
    if (piVar18 != (int *)0x0) {
      *(undefined4 *)((int)lVar27 + (int)piVar15) = uVar25;
    }
    piVar15 = piVar18 + 1;
    piVar20 = piVar7;
    piVar12 = piVar18;
    if (piVar7 != piVar4) {
      do {
        piVar20 = piVar20 + -1;
        unaff_r6 = piVar12 + -1;
        *unaff_r6 = *piVar20;
        piVar12 = unaff_r6;
      } while (piVar20 != piVar4);
      piVar12 = (int *)(~((int)piVar7 + (-4 - (int)piVar4) & 0xfffffffcU ^ 3) + (int)piVar18);
    }
    puVar3[0x14] = piVar12;
    puVar3[0x15] = piVar15;
    puVar3[0x16] = piVar8;
    if (piVar4 == (int *)0x0) {
      if (piVar15 < piVar8) {
        piVar7 = piVar18 + 2;
        goto LAB_0c3aec44;
      }
    }
    else {
      FUN_0c688864(piVar4,(int)piVar21 - (int)piVar4);
      piVar15 = (int *)puVar3[0x15];
      piVar8 = (int *)puVar3[0x16];
      if (piVar15 < piVar8) {
        piVar7 = (int *)0x4;
        if (piVar15 != (int *)0x0) {
          piVar7 = piVar15 + 1;
          goto LAB_0c3aec44;
        }
        goto LAB_0c3aec4c;
      }
    }
LAB_0c3aed02:
    piVar21 = (int *)puVar3[0x14];
    unaff_r6 = (int *)((int)piVar15 - (int)piVar21);
    uVar14 = ((int)unaff_r6 >> 2) + 1;
    if (0x3fffffff < uVar14) goto LAB_0c3afa5e;
    uVar10 = (int)piVar8 - (int)piVar21 >> 2;
    if ((uint)((int)piVar8 - (int)piVar21) < 0x7ffffff9) {
      if (uVar10 * 2 < uVar14) {
        piVar4 = unaff_r6 + 1;
        goto LAB_0c3af70c;
      }
      if ((uVar10 & 0x7fffffff) != 0) {
        piVar4 = (int *)(uVar10 << 3);
        goto LAB_0c3af70c;
      }
      iVar17 = 0;
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)0xfffffffc;
LAB_0c3af70c:
      iVar17 = FUN_0c689664(piVar4);
      piVar15 = (int *)puVar3[0x15];
      piVar21 = (int *)puVar3[0x14];
      piVar8 = (int *)puVar3[0x16];
      piVar4 = (int *)(iVar17 + (int)piVar4);
    }
    piVar18 = (int *)(iVar17 + (int)unaff_r6);
    if (piVar18 != (int *)0x0) {
      uVar10 = 7;
    }
    if (piVar18 != (int *)0x0) {
      *(uint *)(iVar17 + (int)unaff_r6) = uVar10;
    }
    piVar7 = piVar18 + 1;
    piVar12 = piVar18;
    piVar20 = piVar15;
    if (piVar15 != piVar21) {
      do {
        piVar20 = piVar20 + -1;
        unaff_r6 = piVar12 + -1;
        *unaff_r6 = *piVar20;
        piVar12 = unaff_r6;
      } while (piVar20 != piVar21);
      piVar12 = (int *)(~((int)piVar15 + (-4 - (int)piVar21) & 0xfffffffcU ^ 3) + (int)piVar18);
    }
    puVar3[0x14] = piVar12;
    puVar3[0x15] = piVar7;
    puVar3[0x16] = piVar4;
    if (piVar21 == (int *)0x0) {
      if (piVar4 <= piVar7) goto LAB_0c3aeee2;
      piVar15 = piVar18 + 2;
      goto LAB_0c3aec56;
    }
    FUN_0c688864(piVar21,(int)piVar8 - (int)piVar21);
    piVar7 = (int *)puVar3[0x15];
    piVar21 = (int *)puVar3[0x16];
    piVar4 = piVar21;
    if (piVar7 < piVar21) {
      piVar15 = (int *)0x4;
      if (piVar7 != (int *)0x0) goto LAB_0c3aec54;
      puVar3[0x15] = 4;
      if (piVar21 < (int *)0x5) goto LAB_0c3aed9e;
      goto LAB_0c3aec66;
    }
LAB_0c3aeee2:
    piVar8 = (int *)puVar3[0x14];
    piVar15 = (int *)((int)piVar7 - (int)piVar8);
    uVar14 = ((int)piVar15 >> 2) + 1;
    if (0x3fffffff < uVar14) goto LAB_0c3afa5e;
    uVar10 = (int)piVar4 - (int)piVar8 >> 2;
    if ((uint)((int)piVar4 - (int)piVar8) < 0x7ffffff9) {
      if (uVar10 * 2 < uVar14) {
        unaff_r6 = piVar15 + 1;
        goto LAB_0c3aef12;
      }
      if ((uVar10 & 0x7fffffff) != 0) {
        unaff_r6 = (int *)(uVar10 << 3);
        goto LAB_0c3aef12;
      }
      lVar27 = (ulonglong)uVar10 << 0x20;
      unaff_r6 = (int *)0x0;
      piVar21 = (int *)0x0;
    }
    else {
      unaff_r6 = (int *)0xfffffffc;
LAB_0c3aef12:
      lVar27 = FUN_0c689664(unaff_r6);
      piVar7 = (int *)puVar3[0x15];
      piVar8 = (int *)puVar3[0x14];
      piVar4 = (int *)puVar3[0x16];
      piVar21 = (int *)((int)lVar27 + (int)unaff_r6);
    }
    uVar25 = (undefined4)((ulonglong)lVar27 >> 0x20);
    piVar18 = (int *)((int)lVar27 + (int)piVar15);
    if (piVar18 != (int *)0x0) {
      uVar25 = 0x1c;
    }
    if (piVar18 != (int *)0x0) {
      *(undefined4 *)((int)lVar27 + (int)piVar15) = uVar25;
    }
    piVar15 = piVar18 + 1;
    piVar20 = piVar7;
    piVar12 = piVar18;
    if (piVar7 != piVar8) {
      do {
        piVar20 = piVar20 + -1;
        unaff_r6 = piVar12 + -1;
        *unaff_r6 = *piVar20;
        piVar12 = unaff_r6;
      } while (piVar20 != piVar8);
      piVar12 = (int *)(~((int)piVar7 + (-4 - (int)piVar8) & 0xfffffffcU ^ 3) + (int)piVar18);
    }
    puVar3[0x14] = piVar12;
    puVar3[0x15] = piVar15;
    puVar3[0x16] = piVar21;
    if (piVar8 == (int *)0x0) {
      if (piVar21 <= piVar15) goto LAB_0c3aed9e;
      piVar18 = piVar18 + 2;
      goto LAB_0c3aec68;
    }
    FUN_0c688864(piVar8,(int)piVar4 - (int)piVar8);
    piVar15 = (int *)puVar3[0x15];
    piVar21 = (int *)puVar3[0x16];
    if (piVar21 <= piVar15) goto LAB_0c3aed9e;
    piVar18 = (int *)0x4;
    if (piVar15 != (int *)0x0) goto LAB_0c3aec66;
    puVar3[0x15] = 4;
    if ((int *)0x4 < piVar21) goto LAB_0c3aec78;
    goto LAB_0c3aef8a;
  }
  piVar15 = piVar7 + 1;
  piVar8 = piVar21;
  if (piVar7 != (int *)0x0) {
    *piVar7 = 2;
    piVar8 = (int *)puVar3[0x16];
  }
  puVar3[0x15] = piVar15;
  if (piVar8 <= piVar15) goto LAB_0c3aed02;
  piVar7 = piVar7 + 2;
LAB_0c3aec44:
  *piVar15 = 7;
  piVar8 = (int *)puVar3[0x16];
LAB_0c3aec4c:
  puVar3[0x15] = piVar7;
  piVar4 = piVar8;
  if (piVar8 <= piVar7) goto LAB_0c3aeee2;
LAB_0c3aec54:
  piVar15 = piVar7 + 1;
LAB_0c3aec56:
  *piVar7 = 0x1c;
  piVar21 = (int *)puVar3[0x16];
  puVar3[0x15] = piVar15;
  if (piVar15 < piVar21) {
LAB_0c3aec66:
    piVar18 = piVar15 + 1;
LAB_0c3aec68:
    *piVar15 = 0x2c;
    puVar3[0x15] = piVar18;
    piVar21 = (int *)puVar3[0x16];
    if ((int *)puVar3[0x16] <= piVar18) goto LAB_0c3aef8a;
LAB_0c3aec78:
    piVar8 = piVar18 + 1;
LAB_0c3aec7a:
    *piVar18 = 0x28;
LAB_0c3aec7e:
    puVar3[0x15] = piVar8;
    goto LAB_0c3aec80;
  }
LAB_0c3aed9e:
  piVar7 = (int *)puVar3[0x14];
  unaff_r6 = (int *)((int)piVar15 - (int)piVar7);
  uVar14 = ((int)unaff_r6 >> 2) + 1;
  if (0x3fffffff < uVar14) goto LAB_0c3afa5e;
  uVar10 = (int)piVar21 - (int)piVar7 >> 2;
  if ((uint)((int)piVar21 - (int)piVar7) < 0x7ffffff9) {
    if (uVar10 * 2 < uVar14) {
      piVar4 = unaff_r6 + 1;
      goto LAB_0c3af75a;
    }
    if ((uVar10 & 0x7fffffff) != 0) {
      piVar4 = (int *)(uVar10 << 3);
      goto LAB_0c3af75a;
    }
    iVar17 = 0;
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)0xfffffffc;
LAB_0c3af75a:
    iVar17 = FUN_0c689664(piVar4);
    piVar15 = (int *)puVar3[0x15];
    piVar7 = (int *)puVar3[0x14];
    piVar21 = (int *)puVar3[0x16];
    piVar4 = (int *)(iVar17 + (int)piVar4);
  }
  piVar8 = (int *)(iVar17 + (int)unaff_r6);
  if (piVar8 != (int *)0x0) {
    uVar10 = 0x2c;
  }
  if (piVar8 != (int *)0x0) {
    *(uint *)(iVar17 + (int)unaff_r6) = uVar10;
  }
  piVar18 = piVar8 + 1;
  piVar12 = piVar8;
  piVar20 = piVar15;
  if (piVar15 != piVar7) {
    do {
      piVar20 = piVar20 + -1;
      unaff_r6 = piVar12 + -1;
      *unaff_r6 = *piVar20;
      piVar12 = unaff_r6;
    } while (piVar20 != piVar7);
    piVar12 = (int *)(~((int)piVar15 + (-4 - (int)piVar7) & 0xfffffffcU ^ 3) + (int)piVar8);
  }
  puVar3[0x14] = piVar12;
  puVar3[0x15] = piVar18;
  puVar3[0x16] = piVar4;
  if (piVar7 == (int *)0x0) {
    piVar21 = piVar4;
    if (piVar18 < piVar4) {
      piVar8 = piVar8 + 2;
      goto LAB_0c3aec7a;
    }
  }
  else {
    FUN_0c688864(piVar7,(int)piVar21 - (int)piVar7);
    piVar18 = (int *)puVar3[0x15];
    piVar21 = (int *)puVar3[0x16];
    if (piVar18 < (int *)puVar3[0x16]) {
      piVar8 = (int *)0x4;
      if (piVar18 != (int *)0x0) goto LAB_0c3aec78;
      goto LAB_0c3aec7e;
    }
  }
LAB_0c3aef8a:
  piVar7 = (int *)puVar3[0x14];
  piVar15 = (int *)((int)piVar18 - (int)piVar7);
  uVar14 = ((int)piVar15 >> 2) + 1;
  if (0x3fffffff < uVar14) {
LAB_0c3afa5e:
    uVar25 = 0xc3afa63;
    piVar7 = (int *)heapcheck();
    uStack_b8 = uRam2cb79498;
    uStack_b4 = uRam2cb7949c;
    uStack_b0 = uRam2cb794a0;
    uStack_ac = uRam2cb794a4;
    uStack_a8 = uRam2cb794a8;
    uStack_a4 = uRam2cb794ac;
    uStack_a0 = uRam2cb794b0;
    piStack_34 = piVar15;
    puStack_30 = puVar3;
    piStack_2c = unaff_r6;
    puStack_28 = &uStack_20;
    uStack_24 = uVar25;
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
  uVar10 = (int)piVar21 - (int)piVar7 >> 2;
  if ((uint)((int)piVar21 - (int)piVar7) < 0x7ffffff9) {
    if (uVar10 * 2 < uVar14) {
      piVar4 = piVar15 + 1;
      goto LAB_0c3af726;
    }
    if ((uVar10 & 0x7fffffff) != 0) {
      piVar4 = (int *)(uVar10 << 3);
      goto LAB_0c3af726;
    }
    iVar17 = 0;
    piVar4 = (int *)0x0;
    iVar9 = 0;
  }
  else {
    piVar4 = (int *)0xfffffffc;
LAB_0c3af726:
    iVar17 = FUN_0c689664(piVar4);
    piVar18 = (int *)puVar3[0x15];
    piVar7 = (int *)puVar3[0x14];
    piVar21 = (int *)puVar3[0x16];
    iVar9 = iVar17 + (int)piVar4;
  }
  piVar8 = (int *)(iVar17 + (int)piVar15);
  if (piVar8 != (int *)0x0) {
    piVar4 = (int *)0x28;
  }
  if (piVar8 != (int *)0x0) {
    *(int **)(iVar17 + (int)piVar15) = piVar4;
  }
  piVar20 = piVar8 + 1;
  piVar4 = piVar18;
  piVar15 = piVar8;
  if (piVar18 != piVar7) {
    do {
      piVar4 = piVar4 + -1;
      piVar15[-1] = *piVar4;
      piVar15 = piVar15 + -1;
    } while (piVar4 != piVar7);
    piVar8 = (int *)((int)piVar8 + ~((int)piVar18 + (-4 - (int)piVar7) & 0xfffffffcU ^ 3));
  }
  puVar3[0x14] = piVar8;
  puVar3[0x15] = piVar20;
  puVar3[0x16] = iVar9;
  if (piVar7 != (int *)0x0) {
    FUN_0c688864(piVar7,(int)piVar21 - (int)piVar7);
  }
LAB_0c3aec80:
  puVar23 = (undefined4 *)FUN_0c689664(0x70);
  if (puVar23 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar23,puVar3);
    puVar23[0xc] = 0;
    puVar23[0xd] = 0;
    puVar23[8] = 0;
    puVar23[9] = 0;
    puVar23[10] = 0;
    puVar23[0xb] = 0;
    puVar23[0xe] = 0;
    puVar23[0xf] = 0;
    puVar23[0x12] = 0;
    puVar23[0x13] = 0;
    puVar23[0x18] = 0;
    puVar23[0x19] = 0;
    puVar23[0x1a] = 0;
    puVar23[0x1b] = 0;
    puVar23[0x14] = 0;
    puVar23[0x15] = 0;
    *puVar23 = 0x2cd13330;
    *(undefined2 *)(puVar23 + 0x10) = 0;
    *(undefined4 *)((int)puVar23 + 0x57) = 0;
  }
  piVar7 = puVar3 + 0x18;
  piVar21 = (int *)*piVar7;
  piVar4 = piVar7;
  piVar15 = piVar7;
  if (piVar21 != (int *)0x0) {
    bVar26 = _FUN_0c3aeed8 <= (uint)piVar21[4];
    if (!bVar26 || piVar21[4] == _FUN_0c3aeed8) goto LAB_0c3aecec;
    while (piVar8 = (int *)*piVar21, piVar4 = piVar21, piVar15 = piVar21, piVar8 != (int *)0x0) {
      while (bVar26 = _FUN_0c3aeed8 <= (uint)piVar8[4], piVar21 = piVar8,
            (uint)piVar8[4] <= _FUN_0c3aeed8) {
LAB_0c3aecec:
        piVar4 = piVar21;
        if (bVar26) {
          if (*piVar15 == 0) goto LAB_0c3af00e;
          piVar21 = (int *)(*piVar15 + 0x10);
          goto LAB_0c3af0f8;
        }
        piVar8 = (int *)piVar21[1];
        piVar15 = piVar21 + 1;
        if (piVar8 == (int *)0x0) goto LAB_0c3af00e;
      }
    }
  }
LAB_0c3af00e:
  piVar8 = (int *)FUN_0c689664(0x18);
  piVar21 = piVar8 + 4;
  if (piVar21 != (int *)0x0) {
    piVar8[4] = 0x2ccdb8c0;
    piVar8[5] = 0;
  }
  piVar8[2] = (int)piVar4;
  *piVar8 = 0;
  piVar8[1] = 0;
  *piVar15 = (int)piVar8;
  iVar17 = *(int *)puVar3[0x17];
  if (iVar17 != 0) {
    puVar3[0x17] = iVar17;
    piVar8 = (int *)*piVar15;
  }
  piVar4 = (int *)puVar3[0x18];
  bVar26 = piVar4 == piVar8;
  if (bVar26) {
    iVar17 = 1;
  }
  uVar13 = (undefined1)iVar17;
  if (!bVar26) {
    uVar13 = 0;
  }
  *(undefined1 *)(piVar8 + 3) = uVar13;
  if (!bVar26) {
    do {
      piVar15 = (int *)piVar8[2];
      if ((char)piVar15[3] != '\0') break;
      piVar20 = (int *)piVar15[2];
      piVar18 = (int *)*piVar20;
      if (piVar15 == piVar18) {
        piVar18 = (int *)piVar20[1];
        if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
          if ((int *)*piVar15 != piVar8) {
            piVar4 = (int *)piVar15[1];
            iVar17 = *piVar4;
            piVar15[1] = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar15;
              piVar20 = (int *)piVar15[2];
            }
            piVar4[2] = (int)piVar20;
            piVar8 = (int *)*piVar20;
            if (piVar15 == piVar8) {
              *piVar20 = (int)piVar4;
            }
            if (piVar15 != piVar8) {
              piVar20[1] = (int)piVar4;
            }
            *piVar4 = (int)piVar15;
            piVar15[2] = (int)piVar4;
            piVar20 = (int *)piVar4[2];
            piVar15 = piVar4;
          }
          *(undefined1 *)(piVar15 + 3) = 1;
          iVar9 = *piVar20;
          *(undefined1 *)(piVar20 + 3) = 0;
          iVar17 = *(int *)(iVar9 + 4);
          *piVar20 = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar20;
          }
          piVar4 = (int *)piVar20[2];
          *(int **)(iVar9 + 8) = piVar4;
          piVar15 = (int *)*piVar4;
          if (piVar15 == piVar20) {
            *piVar4 = iVar9;
          }
          if (piVar15 != piVar20) {
            piVar4[1] = iVar9;
          }
          *(int **)(iVar9 + 4) = piVar20;
          piVar20[2] = iVar9;
          break;
        }
      }
      else if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
        if ((int *)*piVar15 == piVar8) {
          iVar17 = piVar8[1];
          *piVar15 = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar15;
            piVar20 = (int *)piVar15[2];
          }
          piVar8[2] = (int)piVar20;
          piVar4 = (int *)*piVar20;
          if (piVar15 == piVar4) {
            *piVar20 = (int)piVar8;
          }
          if (piVar15 != piVar4) {
            piVar20[1] = (int)piVar8;
          }
          piVar8[1] = (int)piVar15;
          piVar15[2] = (int)piVar8;
          piVar20 = (int *)piVar8[2];
          piVar15 = piVar8;
        }
        *(undefined1 *)(piVar15 + 3) = 1;
        piVar4 = (int *)piVar20[1];
        *(undefined1 *)(piVar20 + 3) = 0;
        iVar17 = *piVar4;
        piVar20[1] = iVar17;
        if (iVar17 != 0) {
          *(int **)(iVar17 + 8) = piVar20;
        }
        puVar5 = (undefined4 *)piVar20[2];
        piVar4[2] = (int)puVar5;
        piVar15 = (int *)*puVar5;
        if (piVar15 == piVar20) {
          *puVar5 = piVar4;
        }
        if (piVar15 != piVar20) {
          puVar5[1] = piVar4;
        }
        *piVar4 = (int)piVar20;
        piVar20[2] = (int)piVar4;
        break;
      }
      *(undefined1 *)(piVar15 + 3) = 1;
      *(bool *)(piVar20 + 3) = piVar4 == piVar20;
      *(undefined1 *)(piVar18 + 3) = 1;
      piVar8 = piVar20;
    } while (piVar4 != piVar20);
  }
  puVar3[0x19] = puVar3[0x19] + 1;
LAB_0c3af0f8:
  piVar21[1] = (int)puVar23;
  puVar23 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar23 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar23,puVar3);
    *puVar23 = 0x2cd133a0;
  }
  piVar4 = (int *)puVar3[0x18];
  piVar15 = piVar7;
  piVar21 = piVar7;
  if (piVar4 != (int *)0x0) {
    uVar14 = piVar4[4];
    do {
      piVar15 = piVar4;
      if (uVar14 < 0x2cd113b5) {
        if (0x2cd113b3 < uVar14) {
          if (*piVar21 != 0) {
            piVar4 = (int *)(*piVar21 + 0x10);
            goto LAB_0c3af22a;
          }
          break;
        }
        piVar8 = (int *)piVar4[1];
        piVar21 = piVar4 + 1;
      }
      else {
        piVar8 = (int *)*piVar4;
        piVar21 = piVar4;
      }
      if (piVar8 == (int *)0x0) break;
      uVar14 = piVar8[4];
      piVar4 = piVar8;
    } while( true );
  }
  piVar8 = (int *)FUN_0c689664(0x18);
  piVar4 = piVar8 + 4;
  if (piVar4 != (int *)0x0) {
    piVar8[4] = 0x2cd113b4;
    piVar8[5] = 0;
  }
  piVar8[2] = (int)piVar15;
  *piVar8 = 0;
  piVar8[1] = 0;
  *piVar21 = (int)piVar8;
  iVar17 = *(int *)puVar3[0x17];
  if (iVar17 != 0) {
    puVar3[0x17] = iVar17;
    piVar8 = (int *)*piVar21;
  }
  piVar21 = (int *)puVar3[0x18];
  bVar26 = piVar21 == piVar8;
  if (bVar26) {
    iVar17 = 1;
  }
  uVar13 = (undefined1)iVar17;
  if (!bVar26) {
    uVar13 = 0;
  }
  *(undefined1 *)(piVar8 + 3) = uVar13;
  if (!bVar26) {
    do {
      piVar15 = (int *)piVar8[2];
      if ((char)piVar15[3] != '\0') break;
      piVar20 = (int *)piVar15[2];
      piVar18 = (int *)*piVar20;
      if (piVar15 == piVar18) {
        piVar18 = (int *)piVar20[1];
        if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
          if ((int *)*piVar15 != piVar8) {
            piVar21 = (int *)piVar15[1];
            iVar17 = *piVar21;
            piVar15[1] = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar15;
              piVar20 = (int *)piVar15[2];
            }
            piVar21[2] = (int)piVar20;
            piVar8 = (int *)*piVar20;
            if (piVar15 == piVar8) {
              *piVar20 = (int)piVar21;
            }
            if (piVar15 != piVar8) {
              piVar20[1] = (int)piVar21;
            }
            *piVar21 = (int)piVar15;
            piVar15[2] = (int)piVar21;
            piVar20 = (int *)piVar21[2];
            piVar15 = piVar21;
          }
          *(undefined1 *)(piVar15 + 3) = 1;
          iVar9 = *piVar20;
          *(undefined1 *)(piVar20 + 3) = 0;
          iVar17 = *(int *)(iVar9 + 4);
          *piVar20 = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar20;
          }
          piVar21 = (int *)piVar20[2];
          *(int **)(iVar9 + 8) = piVar21;
          piVar15 = (int *)*piVar21;
          if (piVar15 == piVar20) {
            *piVar21 = iVar9;
          }
          if (piVar15 != piVar20) {
            piVar21[1] = iVar9;
          }
          *(int **)(iVar9 + 4) = piVar20;
          piVar20[2] = iVar9;
          break;
        }
      }
      else if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
        if ((int *)*piVar15 == piVar8) {
          iVar17 = piVar8[1];
          *piVar15 = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar15;
            piVar20 = (int *)piVar15[2];
          }
          piVar8[2] = (int)piVar20;
          piVar21 = (int *)*piVar20;
          if (piVar15 == piVar21) {
            *piVar20 = (int)piVar8;
          }
          if (piVar15 != piVar21) {
            piVar20[1] = (int)piVar8;
          }
          piVar8[1] = (int)piVar15;
          piVar15[2] = (int)piVar8;
          piVar20 = (int *)piVar8[2];
          piVar15 = piVar8;
        }
        *(undefined1 *)(piVar15 + 3) = 1;
        piVar21 = (int *)piVar20[1];
        *(undefined1 *)(piVar20 + 3) = 0;
        iVar17 = *piVar21;
        piVar20[1] = iVar17;
        if (iVar17 != 0) {
          *(int **)(iVar17 + 8) = piVar20;
        }
        puVar5 = (undefined4 *)piVar20[2];
        piVar21[2] = (int)puVar5;
        piVar15 = (int *)*puVar5;
        if (piVar15 == piVar20) {
          *puVar5 = piVar21;
        }
        if (piVar15 != piVar20) {
          puVar5[1] = piVar21;
        }
        *piVar21 = (int)piVar20;
        piVar20[2] = (int)piVar21;
        break;
      }
      *(undefined1 *)(piVar15 + 3) = 1;
      *(bool *)(piVar20 + 3) = piVar21 == piVar20;
      *(undefined1 *)(piVar18 + 3) = 1;
      piVar8 = piVar20;
    } while (piVar21 != piVar20);
  }
  puVar3[0x19] = puVar3[0x19] + 1;
LAB_0c3af22a:
  piVar4[1] = (int)puVar23;
  puVar23 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar23 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar23,puVar3);
    *puVar23 = 0x2cd133d8;
  }
  piVar4 = (int *)puVar3[0x18];
  piVar15 = piVar7;
  piVar21 = piVar7;
  if (piVar4 != (int *)0x0) {
    uVar14 = piVar4[4];
    do {
      piVar15 = piVar4;
      if (uVar14 < 0x2cd113bd) {
        if (0x2cd113bb < uVar14) {
          if (*piVar21 != 0) {
            piVar4 = (int *)(*piVar21 + 0x10);
            goto LAB_0c3af376;
          }
          break;
        }
        piVar8 = (int *)piVar4[1];
        piVar21 = piVar4 + 1;
      }
      else {
        piVar8 = (int *)*piVar4;
        piVar21 = piVar4;
      }
      if (piVar8 == (int *)0x0) break;
      uVar14 = piVar8[4];
      piVar4 = piVar8;
    } while( true );
  }
  piVar8 = (int *)FUN_0c689664(0x18);
  piVar4 = piVar8 + 4;
  if (piVar4 != (int *)0x0) {
    piVar8[4] = 0x2cd113bc;
    piVar8[5] = 0;
  }
  piVar8[2] = (int)piVar15;
  *piVar8 = 0;
  piVar8[1] = 0;
  *piVar21 = (int)piVar8;
  iVar17 = *(int *)puVar3[0x17];
  if (iVar17 != 0) {
    puVar3[0x17] = iVar17;
    piVar8 = (int *)*piVar21;
  }
  piVar21 = (int *)puVar3[0x18];
  bVar26 = piVar21 == piVar8;
  if (bVar26) {
    iVar17 = 1;
  }
  uVar13 = (undefined1)iVar17;
  if (!bVar26) {
    uVar13 = 0;
  }
  *(undefined1 *)(piVar8 + 3) = uVar13;
  if (!bVar26) {
    do {
      piVar15 = (int *)piVar8[2];
      if ((char)piVar15[3] != '\0') break;
      piVar20 = (int *)piVar15[2];
      piVar18 = (int *)*piVar20;
      if (piVar15 == piVar18) {
        piVar18 = (int *)piVar20[1];
        if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
          if (piVar8 != (int *)*piVar15) {
            piVar21 = (int *)piVar15[1];
            iVar17 = *piVar21;
            piVar15[1] = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar15;
              piVar20 = (int *)piVar15[2];
            }
            piVar21[2] = (int)piVar20;
            piVar8 = (int *)*piVar20;
            if (piVar15 == piVar8) {
              *piVar20 = (int)piVar21;
            }
            if (piVar15 != piVar8) {
              piVar20[1] = (int)piVar21;
            }
            *piVar21 = (int)piVar15;
            piVar15[2] = (int)piVar21;
            piVar20 = (int *)piVar21[2];
            piVar15 = piVar21;
          }
          *(undefined1 *)(piVar15 + 3) = 1;
          iVar9 = *piVar20;
          *(undefined1 *)(piVar20 + 3) = 0;
          iVar17 = *(int *)(iVar9 + 4);
          *piVar20 = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar20;
          }
          piVar21 = (int *)piVar20[2];
          *(int **)(iVar9 + 8) = piVar21;
          piVar15 = (int *)*piVar21;
          if (piVar15 == piVar20) {
            *piVar21 = iVar9;
          }
          if (piVar15 != piVar20) {
            piVar21[1] = iVar9;
          }
          *(int **)(iVar9 + 4) = piVar20;
          piVar20[2] = iVar9;
          break;
        }
      }
      else if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
        piVar21 = (int *)*piVar15;
        if (piVar8 == piVar21) {
          iVar17 = piVar21[1];
          *piVar15 = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar15;
            piVar20 = (int *)piVar15[2];
          }
          piVar21[2] = (int)piVar20;
          piVar8 = (int *)*piVar20;
          if (piVar15 == piVar8) {
            *piVar20 = (int)piVar21;
          }
          if (piVar15 != piVar8) {
            piVar20[1] = (int)piVar21;
          }
          piVar21[1] = (int)piVar15;
          piVar15[2] = (int)piVar21;
          piVar20 = (int *)piVar21[2];
          piVar15 = piVar21;
        }
        *(undefined1 *)(piVar15 + 3) = 1;
        piVar21 = (int *)piVar20[1];
        *(undefined1 *)(piVar20 + 3) = 0;
        iVar17 = *piVar21;
        piVar20[1] = iVar17;
        if (iVar17 != 0) {
          *(int **)(iVar17 + 8) = piVar20;
        }
        puVar5 = (undefined4 *)piVar20[2];
        piVar21[2] = (int)puVar5;
        piVar15 = (int *)*puVar5;
        if (piVar15 == piVar20) {
          *puVar5 = piVar21;
        }
        if (piVar15 != piVar20) {
          puVar5[1] = piVar21;
        }
        *piVar21 = (int)piVar20;
        piVar20[2] = (int)piVar21;
        break;
      }
      *(undefined1 *)(piVar15 + 3) = 1;
      *(bool *)(piVar20 + 3) = piVar21 == piVar20;
      *(undefined1 *)(piVar18 + 3) = 1;
      piVar8 = piVar20;
    } while (piVar21 != piVar20);
  }
  puVar3[0x19] = puVar3[0x19] + 1;
LAB_0c3af376:
  piVar4[1] = (int)puVar23;
  puVar23 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar23 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar23,puVar3);
    *(undefined1 *)(puVar23 + 6) = 0;
    *puVar23 = 0x2cd13410;
  }
  piVar4 = (int *)puVar3[0x18];
  piVar15 = piVar7;
  piVar21 = piVar7;
  if (piVar4 != (int *)0x0) {
    uVar14 = piVar4[4];
    do {
      piVar15 = piVar4;
      if (uVar14 < 0x2cd113c5) {
        if (0x2cd113c3 < uVar14) {
          if (*piVar21 != 0) {
            piVar4 = (int *)(*piVar21 + 0x10);
            goto LAB_0c3af4ae;
          }
          break;
        }
        piVar8 = (int *)piVar4[1];
        piVar21 = piVar4 + 1;
      }
      else {
        piVar8 = (int *)*piVar4;
        piVar21 = piVar4;
      }
      if (piVar8 == (int *)0x0) break;
      uVar14 = piVar8[4];
      piVar4 = piVar8;
    } while( true );
  }
  piVar8 = (int *)FUN_0c689664(0x18);
  piVar4 = piVar8 + 4;
  if (piVar4 != (int *)0x0) {
    piVar8[4] = 0x2cd113c4;
    piVar8[5] = 0;
  }
  piVar8[2] = (int)piVar15;
  *piVar8 = 0;
  piVar8[1] = 0;
  *piVar21 = (int)piVar8;
  iVar17 = *(int *)puVar3[0x17];
  if (iVar17 != 0) {
    puVar3[0x17] = iVar17;
    piVar8 = (int *)*piVar21;
  }
  piVar21 = (int *)puVar3[0x18];
  bVar26 = piVar21 == piVar8;
  if (bVar26) {
    iVar17 = 1;
  }
  uVar13 = (undefined1)iVar17;
  if (!bVar26) {
    uVar13 = 0;
  }
  *(undefined1 *)(piVar8 + 3) = uVar13;
  if (!bVar26) {
    do {
      piVar15 = (int *)piVar8[2];
      if ((char)piVar15[3] != '\0') break;
      piVar20 = (int *)piVar15[2];
      piVar18 = (int *)*piVar20;
      if (piVar15 == piVar18) {
        piVar18 = (int *)piVar20[1];
        if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
          if ((int *)*piVar15 != piVar8) {
            piVar21 = (int *)piVar15[1];
            iVar17 = *piVar21;
            piVar15[1] = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar15;
              piVar20 = (int *)piVar15[2];
            }
            piVar21[2] = (int)piVar20;
            piVar8 = (int *)*piVar20;
            if (piVar15 == piVar8) {
              *piVar20 = (int)piVar21;
            }
            if (piVar15 != piVar8) {
              piVar20[1] = (int)piVar21;
            }
            *piVar21 = (int)piVar15;
            piVar15[2] = (int)piVar21;
            piVar20 = (int *)piVar21[2];
            piVar15 = piVar21;
          }
          *(undefined1 *)(piVar15 + 3) = 1;
          iVar9 = *piVar20;
          *(undefined1 *)(piVar20 + 3) = 0;
          iVar17 = *(int *)(iVar9 + 4);
          *piVar20 = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar20;
          }
          piVar21 = (int *)piVar20[2];
          *(int **)(iVar9 + 8) = piVar21;
          piVar15 = (int *)*piVar21;
          if (piVar15 == piVar20) {
            *piVar21 = iVar9;
          }
          if (piVar15 != piVar20) {
            piVar21[1] = iVar9;
          }
          *(int **)(iVar9 + 4) = piVar20;
          piVar20[2] = iVar9;
          break;
        }
      }
      else if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
        if ((int *)*piVar15 == piVar8) {
          iVar17 = piVar8[1];
          *piVar15 = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar15;
            piVar20 = (int *)piVar15[2];
          }
          piVar8[2] = (int)piVar20;
          piVar21 = (int *)*piVar20;
          if (piVar15 == piVar21) {
            *piVar20 = (int)piVar8;
          }
          if (piVar15 != piVar21) {
            piVar20[1] = (int)piVar8;
          }
          piVar8[1] = (int)piVar15;
          piVar15[2] = (int)piVar8;
          piVar20 = (int *)piVar8[2];
          piVar15 = piVar8;
        }
        *(undefined1 *)(piVar15 + 3) = 1;
        piVar21 = (int *)piVar20[1];
        *(undefined1 *)(piVar20 + 3) = 0;
        iVar17 = *piVar21;
        piVar20[1] = iVar17;
        if (iVar17 != 0) {
          *(int **)(iVar17 + 8) = piVar20;
        }
        puVar5 = (undefined4 *)piVar20[2];
        piVar21[2] = (int)puVar5;
        piVar15 = (int *)*puVar5;
        if (piVar15 == piVar20) {
          *puVar5 = piVar21;
        }
        if (piVar15 != piVar20) {
          puVar5[1] = piVar21;
        }
        *piVar21 = (int)piVar20;
        piVar20[2] = (int)piVar21;
        break;
      }
      *(undefined1 *)(piVar15 + 3) = 1;
      *(bool *)(piVar20 + 3) = piVar21 == piVar20;
      *(undefined1 *)(piVar18 + 3) = 1;
      piVar8 = piVar20;
    } while (piVar21 != piVar20);
  }
  puVar3[0x19] = puVar3[0x19] + 1;
LAB_0c3af4ae:
  piVar4[1] = (int)puVar23;
  puVar23 = (undefined4 *)FUN_0c689664(0x2c);
  if (puVar23 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar23,puVar3);
    puVar23[9] = 0;
    *puVar23 = 0x2cd134f0;
    puVar23[10] = 0;
    *(undefined1 *)(puVar23 + 8) = 1;
    *(undefined1 *)(puVar23 + 6) = 0;
  }
  piVar4 = (int *)puVar3[0x18];
  piVar15 = piVar7;
  piVar21 = piVar7;
  if (piVar4 != (int *)0x0) {
    uVar14 = piVar4[4];
    do {
      piVar15 = piVar4;
      if (uVar14 < 0x2cd4644d) {
        if (0x2cd4644b < uVar14) {
          if (*piVar21 != 0) {
            piVar4 = (int *)(*piVar21 + 0x10);
            goto LAB_0c3af60e;
          }
          break;
        }
        piVar8 = (int *)piVar4[1];
        piVar21 = piVar4 + 1;
      }
      else {
        piVar8 = (int *)*piVar4;
        piVar21 = piVar4;
      }
      if (piVar8 == (int *)0x0) break;
      uVar14 = piVar8[4];
      piVar4 = piVar8;
    } while( true );
  }
  piVar8 = (int *)FUN_0c689664(0x18);
  piVar4 = piVar8 + 4;
  if (piVar4 != (int *)0x0) {
    piVar8[4] = 0x2cd4644c;
    piVar8[5] = 0;
  }
  piVar8[2] = (int)piVar15;
  *piVar8 = 0;
  piVar8[1] = 0;
  *piVar21 = (int)piVar8;
  iVar17 = *(int *)puVar3[0x17];
  if (iVar17 != 0) {
    puVar3[0x17] = iVar17;
    piVar8 = (int *)*piVar21;
  }
  piVar21 = (int *)puVar3[0x18];
  bVar26 = piVar21 == piVar8;
  if (bVar26) {
    iVar17 = 1;
  }
  uVar13 = (undefined1)iVar17;
  if (!bVar26) {
    uVar13 = 0;
  }
  *(undefined1 *)(piVar8 + 3) = uVar13;
  if (!bVar26) {
    do {
      piVar15 = (int *)piVar8[2];
      if ((char)piVar15[3] != '\0') break;
      piVar20 = (int *)piVar15[2];
      piVar18 = (int *)*piVar20;
      if (piVar15 == piVar18) {
        piVar18 = (int *)piVar20[1];
        if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
          if ((int *)*piVar15 != piVar8) {
            piVar21 = (int *)piVar15[1];
            iVar17 = *piVar21;
            piVar15[1] = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar15;
              piVar20 = (int *)piVar15[2];
            }
            piVar21[2] = (int)piVar20;
            piVar8 = (int *)*piVar20;
            if (piVar15 == piVar8) {
              *piVar20 = (int)piVar21;
            }
            if (piVar15 != piVar8) {
              piVar20[1] = (int)piVar21;
            }
            *piVar21 = (int)piVar15;
            piVar15[2] = (int)piVar21;
            piVar20 = (int *)piVar21[2];
            piVar15 = piVar21;
          }
          *(undefined1 *)(piVar15 + 3) = 1;
          iVar9 = *piVar20;
          *(undefined1 *)(piVar20 + 3) = 0;
          iVar17 = *(int *)(iVar9 + 4);
          *piVar20 = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar20;
          }
          piVar21 = (int *)piVar20[2];
          *(int **)(iVar9 + 8) = piVar21;
          piVar15 = (int *)*piVar21;
          if (piVar15 == piVar20) {
            *piVar21 = iVar9;
          }
          if (piVar15 != piVar20) {
            piVar21[1] = iVar9;
          }
          *(int **)(iVar9 + 4) = piVar20;
          piVar20[2] = iVar9;
          break;
        }
      }
      else if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
        if ((int *)*piVar15 == piVar8) {
          iVar17 = piVar8[1];
          *piVar15 = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar15;
            piVar20 = (int *)piVar15[2];
          }
          piVar8[2] = (int)piVar20;
          piVar21 = (int *)*piVar20;
          if (piVar15 == piVar21) {
            *piVar20 = (int)piVar8;
          }
          if (piVar15 != piVar21) {
            piVar20[1] = (int)piVar8;
          }
          piVar8[1] = (int)piVar15;
          piVar15[2] = (int)piVar8;
          piVar20 = (int *)piVar8[2];
          piVar15 = piVar8;
        }
        *(undefined1 *)(piVar15 + 3) = 1;
        piVar21 = (int *)piVar20[1];
        *(undefined1 *)(piVar20 + 3) = 0;
        iVar17 = *piVar21;
        piVar20[1] = iVar17;
        if (iVar17 != 0) {
          *(int **)(iVar17 + 8) = piVar20;
        }
        puVar5 = (undefined4 *)piVar20[2];
        piVar21[2] = (int)puVar5;
        piVar15 = (int *)*puVar5;
        if (piVar15 == piVar20) {
          *puVar5 = piVar21;
        }
        if (piVar15 != piVar20) {
          puVar5[1] = piVar21;
        }
        *piVar21 = (int)piVar20;
        piVar20[2] = (int)piVar21;
        break;
      }
      *(undefined1 *)(piVar15 + 3) = 1;
      *(bool *)(piVar20 + 3) = piVar21 == piVar20;
      *(undefined1 *)(piVar18 + 3) = 1;
      piVar8 = piVar20;
    } while (piVar21 != piVar20);
  }
  puVar3[0x19] = puVar3[0x19] + 1;
LAB_0c3af60e:
  piVar4[1] = (int)puVar23;
  puVar23 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar23 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar23,puVar3);
    *(undefined1 *)(puVar23 + 6) = 0;
    *puVar23 = 0x2cd13250;
  }
  piVar4 = (int *)puVar3[0x18];
  piVar21 = piVar7;
  if (piVar4 != (int *)0x0) {
    uVar14 = piVar4[4];
    piVar7 = piVar4;
    do {
      if (uVar14 < 0x2cd112f5) {
        if (0x2cd112f3 < uVar14) {
          if (*piVar21 != 0) {
            *(undefined4 **)(*piVar21 + 0x14) = puVar23;
            return puVar3;
          }
          break;
        }
        piVar4 = (int *)piVar7[1];
        piVar21 = piVar7 + 1;
      }
      else {
        piVar4 = (int *)*piVar7;
        piVar21 = piVar7;
      }
      if (piVar4 == (int *)0x0) break;
      uVar14 = piVar4[4];
      piVar7 = piVar4;
    } while( true );
  }
  piVar4 = (int *)FUN_0c689664(0x18);
  if (piVar4 != (int *)0xfffffff0) {
    piVar4[4] = 0x2cd112f4;
    piVar4[5] = 0;
  }
  piVar4[2] = (int)piVar7;
  *piVar4 = 0;
  piVar4[1] = 0;
  *piVar21 = (int)piVar4;
  iVar17 = *(int *)puVar3[0x17];
  piVar7 = piVar4;
  if (iVar17 != 0) {
    puVar3[0x17] = iVar17;
    piVar7 = (int *)*piVar21;
  }
  piVar21 = (int *)puVar3[0x18];
  bVar26 = piVar21 == piVar7;
  if (bVar26) {
    iVar17 = 1;
  }
  uVar13 = (undefined1)iVar17;
  if (!bVar26) {
    uVar13 = 0;
  }
  *(undefined1 *)(piVar7 + 3) = uVar13;
  if (!bVar26) {
    do {
      piVar15 = (int *)piVar7[2];
      if ((char)piVar15[3] != '\0') break;
      piVar18 = (int *)piVar15[2];
      piVar8 = (int *)*piVar18;
      if (piVar15 == piVar8) {
        iVar17 = piVar18[1];
        if ((iVar17 == 0) || (*(char *)(iVar17 + 0xc) != '\0')) {
          if ((int *)*piVar15 != piVar7) {
            piVar7 = (int *)piVar15[1];
            iVar17 = *piVar7;
            piVar15[1] = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar15;
              piVar18 = (int *)piVar15[2];
            }
            piVar7[2] = (int)piVar18;
            piVar21 = (int *)*piVar18;
            if (piVar15 == piVar21) {
              *piVar18 = (int)piVar7;
            }
            if (piVar15 != piVar21) {
              piVar18[1] = (int)piVar7;
            }
            *piVar7 = (int)piVar15;
            piVar15[2] = (int)piVar7;
            piVar18 = (int *)piVar7[2];
            piVar15 = piVar7;
          }
          *(undefined1 *)(piVar15 + 3) = 1;
          iVar9 = *piVar18;
          *(undefined1 *)(piVar18 + 3) = 0;
          iVar17 = *(int *)(iVar9 + 4);
          *piVar18 = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar18;
          }
          piVar21 = (int *)piVar18[2];
          *(int **)(iVar9 + 8) = piVar21;
          piVar7 = (int *)*piVar21;
          if (piVar7 == piVar18) {
            *piVar21 = iVar9;
          }
          if (piVar7 != piVar18) {
            piVar21[1] = iVar9;
          }
          *(int **)(iVar9 + 4) = piVar18;
          piVar18[2] = iVar9;
          break;
        }
        *(undefined1 *)(piVar15 + 3) = 1;
        *(bool *)(piVar18 + 3) = piVar21 == piVar18;
        *(undefined1 *)(iVar17 + 0xc) = 1;
      }
      else {
        if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar15 == piVar7) {
            iVar17 = piVar7[1];
            *piVar15 = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar15;
              piVar18 = (int *)piVar15[2];
            }
            piVar7[2] = (int)piVar18;
            piVar21 = (int *)*piVar18;
            if (piVar15 == piVar21) {
              *piVar18 = (int)piVar7;
            }
            if (piVar15 != piVar21) {
              piVar18[1] = (int)piVar7;
            }
            piVar7[1] = (int)piVar15;
            piVar15[2] = (int)piVar7;
            piVar18 = (int *)piVar7[2];
            piVar15 = piVar7;
          }
          *(undefined1 *)(piVar15 + 3) = 1;
          piVar7 = (int *)piVar18[1];
          *(undefined1 *)(piVar18 + 3) = 0;
          iVar17 = *piVar7;
          piVar18[1] = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar18;
          }
          puVar5 = (undefined4 *)piVar18[2];
          piVar7[2] = (int)puVar5;
          piVar21 = (int *)*puVar5;
          if (piVar21 == piVar18) {
            *puVar5 = piVar7;
          }
          if (piVar21 != piVar18) {
            puVar5[1] = piVar7;
          }
          *piVar7 = (int)piVar18;
          piVar18[2] = (int)piVar7;
          break;
        }
        *(undefined1 *)(piVar15 + 3) = 1;
        *(bool *)(piVar18 + 3) = piVar21 == piVar18;
        *(undefined1 *)(piVar8 + 3) = 1;
      }
      piVar7 = piVar18;
    } while (piVar21 != piVar18);
  }
  puVar3[0x19] = puVar3[0x19] + 1;
  piVar4[5] = (int)puVar23;
  return puVar3;
}


