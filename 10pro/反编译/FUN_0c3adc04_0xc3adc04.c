// FUN_0c3adc04 @ 0xc3adc04  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0c3adc04(void)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined1 uVar10;
  uint uVar11;
  undefined4 *puVar12;
  int *piVar13;
  undefined4 *unaff_r4;
  int *piVar14;
  int iVar15;
  int *unaff_r6;
  int unaff_r8;
  undefined4 *puVar16;
  int *piVar17;
  int iVar18;
  undefined4 *puVar19;
  int *piVar20;
  undefined4 *puVar21;
  int *piVar22;
  int *piVar23;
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
  
  piVar22 = (int *)unaff_r4[0x15];
  piVar20 = (int *)unaff_r4[0x16];
  if (piVar22 < piVar20) {
    piVar14 = (int *)0x4;
    if (piVar22 == (int *)0x0) {
      unaff_r4[0x15] = 4;
      if (piVar20 < (int *)0x5) goto LAB_0c3adc20;
LAB_0c3ad67e:
      piVar6 = piVar14 + 1;
LAB_0c3ad680:
      *piVar14 = 0x2c;
      piVar22 = (int *)unaff_r4[0x16];
      unaff_r4[0x15] = piVar6;
      if (piVar6 < piVar22) {
LAB_0c3ad68e:
        piVar17 = piVar6 + 1;
        goto LAB_0c3ad692;
      }
LAB_0c3ad890:
      piVar20 = (int *)unaff_r4[0x14];
      iVar15 = (int)piVar6 - (int)piVar20;
      uVar11 = (iVar15 >> 2) + 1;
      if (0x3fffffff < uVar11) goto LAB_0c3aebf2;
      uVar7 = (int)piVar22 - (int)piVar20 >> 2;
      if ((uint)((int)piVar22 - (int)piVar20) < 0x7ffffff9) {
        if (uVar7 * 2 < uVar11) {
          iVar18 = iVar15 + 4;
          goto LAB_0c3ae746;
        }
        if ((uVar7 & 0x7fffffff) != 0) {
          iVar18 = uVar7 << 3;
          goto LAB_0c3ae746;
        }
        iVar4 = 0;
        unaff_r6 = (int *)0x0;
      }
      else {
        iVar18 = -4;
LAB_0c3ae746:
        iVar4 = FUN_0c689664(iVar18);
        piVar20 = (int *)unaff_r4[0x14];
        piVar6 = (int *)unaff_r4[0x15];
        piVar22 = (int *)unaff_r4[0x16];
        unaff_r6 = (int *)(iVar18 + iVar4);
      }
      piVar14 = (int *)(iVar4 + iVar15);
      if (piVar14 != (int *)0x0) {
        uVar11 = 0x1c;
      }
      if (piVar14 != (int *)0x0) {
        *(uint *)(iVar4 + iVar15) = uVar11;
      }
      piVar17 = piVar14 + 1;
      piVar13 = piVar14;
      piVar23 = piVar6;
      if (piVar6 != piVar20) {
        do {
          piVar23 = piVar23 + -1;
          piVar13[-1] = *piVar23;
          piVar13 = piVar13 + -1;
        } while (piVar23 != piVar20);
        piVar13 = (int *)(~((int)piVar6 + (-4 - (int)piVar20) & 0xfffffffcU ^ 3) + (int)piVar14);
      }
      unaff_r4[0x14] = piVar13;
      unaff_r4[0x15] = piVar17;
      unaff_r4[0x16] = unaff_r6;
      if (piVar20 == (int *)0x0) {
        piVar22 = unaff_r6;
        piVar20 = piVar17;
        if (piVar17 < unaff_r6) {
          piVar14 = piVar14 + 2;
          goto LAB_0c3ad6a6;
        }
      }
      else {
        FUN_0c688864(piVar20,(int)piVar22 - (int)piVar20);
        piVar17 = (int *)unaff_r4[0x15];
        piVar22 = (int *)unaff_r4[0x16];
        piVar20 = piVar17;
        if (piVar17 < piVar22) {
          piVar14 = (int *)0x4;
          if (piVar17 != (int *)0x0) goto LAB_0c3ad6a2;
          unaff_r4[0x15] = 4;
          if (piVar22 < (int *)0x5) goto LAB_0c3ad934;
          goto LAB_0c3ad6b6;
        }
      }
LAB_0c3adcc4:
      piVar23 = (int *)unaff_r4[0x14];
      iVar15 = (int)piVar20 - (int)piVar23;
      uVar11 = (iVar15 >> 2) + 1;
      unaff_r6 = piVar22;
      if (0x3fffffff < uVar11) goto LAB_0c3aebf2;
      uVar7 = (int)piVar22 - (int)piVar23 >> 2;
      if ((uint)((int)piVar22 - (int)piVar23) < 0x7ffffff9) {
        if (uVar7 * 2 < uVar11) {
          iVar18 = iVar15 + 4;
          goto LAB_0c3adcf6;
        }
        if ((uVar7 & 0x7fffffff) != 0) {
          iVar18 = uVar7 << 3;
          goto LAB_0c3adcf6;
        }
        piVar22 = (int *)0x0;
        iVar4 = 0;
      }
      else {
        iVar18 = -4;
LAB_0c3adcf6:
        iVar4 = FUN_0c689664(iVar18);
        piVar20 = (int *)unaff_r4[0x15];
        piVar23 = (int *)unaff_r4[0x14];
        piVar22 = (int *)(iVar4 + iVar18);
        unaff_r6 = (int *)unaff_r4[0x16];
      }
      piVar17 = (int *)(iVar4 + iVar15);
      if (piVar17 != (int *)0x0) {
        uVar7 = 0x2e;
      }
      if (piVar17 != (int *)0x0) {
        *(uint *)(iVar4 + iVar15) = uVar7;
      }
      piVar14 = piVar17 + 1;
      piVar13 = piVar17;
      piVar6 = piVar20;
      if (piVar20 != piVar23) {
        do {
          piVar9 = piVar6;
          piVar6 = piVar9 + -1;
          piVar13[-1] = *piVar6;
          piVar13 = piVar13 + -1;
        } while (piVar23 != piVar6);
        piVar13 = (int *)(~((int)piVar20 - (int)piVar9 & 0xfffffffcU ^ 3) + (int)piVar17);
      }
      unaff_r4[0x14] = piVar13;
      unaff_r4[0x15] = piVar14;
      unaff_r4[0x16] = piVar22;
      if (piVar23 == (int *)0x0) {
        if (piVar22 <= piVar14) goto LAB_0c3ad934;
        piVar17 = piVar17 + 2;
        goto LAB_0c3ad6b8;
      }
      FUN_0c688864(piVar23,(int)unaff_r6 - (int)piVar23);
      piVar14 = (int *)unaff_r4[0x15];
      piVar22 = (int *)unaff_r4[0x16];
      if (piVar14 < piVar22) {
        piVar17 = (int *)0x4;
        if (piVar14 != (int *)0x0) goto LAB_0c3ad6b6;
        goto LAB_0c3ad6bc;
      }
LAB_0c3ad934:
      piVar20 = (int *)unaff_r4[0x14];
      iVar15 = (int)piVar14 - (int)piVar20;
      uVar11 = (iVar15 >> 2) + 1;
      if (0x3fffffff < uVar11) goto LAB_0c3aebf2;
      uVar7 = (int)piVar22 - (int)piVar20 >> 2;
      if ((uint)((int)piVar22 - (int)piVar20) < 0x7ffffff9) {
        if (uVar7 * 2 < uVar11) {
          uVar7 = iVar15 + 4;
          goto LAB_0c3ae72e;
        }
        if ((uVar7 & 0x7fffffff) != 0) {
          uVar7 = uVar7 << 3;
          goto LAB_0c3ae72e;
        }
        iVar18 = 0;
        iVar4 = 0;
      }
      else {
        uVar7 = 0xfffffffc;
LAB_0c3ae72e:
        iVar18 = FUN_0c689664(uVar7);
        piVar14 = (int *)unaff_r4[0x15];
        piVar20 = (int *)unaff_r4[0x14];
        piVar22 = (int *)unaff_r4[0x16];
        iVar4 = iVar18 + uVar7;
      }
      piVar23 = (int *)(iVar18 + iVar15);
      if (piVar23 != (int *)0x0) {
        uVar7 = 0x28;
      }
      if (piVar23 != (int *)0x0) {
        *(uint *)(iVar18 + iVar15) = uVar7;
      }
      piVar13 = piVar23 + 1;
      piVar17 = piVar14;
      piVar6 = piVar23;
      if (piVar14 != piVar20) {
        do {
          piVar17 = piVar17 + -1;
          piVar6[-1] = *piVar17;
          piVar6 = piVar6 + -1;
        } while (piVar17 != piVar20);
        piVar23 = (int *)((int)piVar23 + ~((int)piVar14 + (-4 - (int)piVar20) & 0xfffffffcU ^ 3));
      }
      unaff_r4[0x14] = piVar23;
      unaff_r4[0x15] = piVar13;
      unaff_r4[0x16] = iVar4;
      if (piVar20 != (int *)0x0) {
        FUN_0c688864(piVar20,(int)piVar22 - (int)piVar20);
      }
    }
    else {
      piVar14 = piVar22 + 1;
      *piVar22 = 0x27;
      unaff_r4[0x15] = piVar14;
      piVar20 = (int *)unaff_r4[0x16];
      if (piVar14 < (int *)unaff_r4[0x16]) goto LAB_0c3ad67e;
LAB_0c3adc20:
      piVar23 = (int *)unaff_r4[0x14];
      unaff_r6 = (int *)((int)piVar14 - (int)piVar23);
      uVar11 = ((int)unaff_r6 >> 2) + 1;
      if (0x3fffffff < uVar11) goto LAB_0c3aebf2;
      uVar7 = (int)piVar20 - (int)piVar23 >> 2;
      if ((uint)((int)piVar20 - (int)piVar23) < 0x7ffffff9) {
        if (uVar7 * 2 < uVar11) {
          piVar22 = unaff_r6 + 1;
          goto LAB_0c3ae778;
        }
        if ((uVar7 & 0x7fffffff) != 0) {
          piVar22 = (int *)(uVar7 << 3);
          goto LAB_0c3ae778;
        }
        iVar15 = 0;
        piVar22 = (int *)0x0;
      }
      else {
        piVar22 = (int *)0xfffffffc;
LAB_0c3ae778:
        iVar15 = FUN_0c689664(piVar22);
        piVar23 = (int *)unaff_r4[0x14];
        piVar14 = (int *)unaff_r4[0x15];
        piVar20 = (int *)unaff_r4[0x16];
        piVar22 = (int *)(iVar15 + (int)piVar22);
      }
      piVar17 = (int *)(iVar15 + (int)unaff_r6);
      if (piVar17 != (int *)0x0) {
        uVar11 = 0x2c;
      }
      if (piVar17 != (int *)0x0) {
        *(uint *)(iVar15 + (int)unaff_r6) = uVar11;
      }
      piVar6 = piVar17 + 1;
      piVar9 = piVar17;
      piVar13 = piVar14;
      if (piVar14 != piVar23) {
        do {
          piVar13 = piVar13 + -1;
          unaff_r6 = piVar9 + -1;
          *unaff_r6 = *piVar13;
          piVar9 = unaff_r6;
        } while (piVar13 != piVar23);
        piVar9 = (int *)(~((int)piVar14 + (-4 - (int)piVar23) & 0xfffffffcU ^ 3) + (int)piVar17);
      }
      unaff_r4[0x14] = piVar9;
      unaff_r4[0x15] = piVar6;
      unaff_r4[0x16] = piVar22;
      if (piVar23 == (int *)0x0) {
        if (piVar22 <= piVar6) goto LAB_0c3ad890;
        piVar17 = piVar17 + 2;
LAB_0c3ad692:
        *piVar6 = 0x1c;
        unaff_r6 = (int *)unaff_r4[0x16];
        unaff_r4[0x15] = piVar17;
        piVar22 = unaff_r6;
        piVar20 = piVar17;
        if (piVar17 < unaff_r6) goto LAB_0c3ad6a2;
        goto LAB_0c3adcc4;
      }
      FUN_0c688864(piVar23,(int)piVar20 - (int)piVar23);
      piVar6 = (int *)unaff_r4[0x15];
      piVar22 = (int *)unaff_r4[0x16];
      unaff_r6 = piVar22;
      if (piVar22 <= piVar6) goto LAB_0c3ad890;
      piVar17 = (int *)0x4;
      if (piVar6 != (int *)0x0) goto LAB_0c3ad68e;
      unaff_r4[0x15] = 4;
      piVar20 = (int *)0x4;
      if (piVar22 < (int *)0x5) goto LAB_0c3adcc4;
LAB_0c3ad6a2:
      piVar14 = piVar17 + 1;
LAB_0c3ad6a6:
      *piVar17 = 0x2e;
      piVar22 = (int *)unaff_r4[0x16];
      unaff_r4[0x15] = piVar14;
      if (piVar22 <= piVar14) goto LAB_0c3ad934;
LAB_0c3ad6b6:
      piVar17 = piVar14 + 1;
LAB_0c3ad6b8:
      *piVar14 = 0x28;
LAB_0c3ad6bc:
      unaff_r4[0x15] = piVar17;
    }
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
    piVar22 = (int *)*unaff_r6;
    piVar14 = unaff_r6;
    piVar20 = unaff_r6;
    if (piVar22 != (int *)0x0) {
      uVar11 = piVar22[4];
      do {
        piVar14 = piVar22;
        if (uVar11 < 0x2ccdb8c1) {
          if (0x2ccdb8bf < uVar11) {
            if (*piVar20 != 0) {
              piVar22 = (int *)(*piVar20 + 0x10);
              goto LAB_0c3ade5a;
            }
            break;
          }
          piVar23 = (int *)piVar22[1];
          piVar20 = piVar22 + 1;
        }
        else {
          piVar23 = (int *)*piVar22;
          piVar20 = piVar22;
        }
        if (piVar23 == (int *)0x0) break;
        uVar11 = piVar23[4];
        piVar22 = piVar23;
      } while( true );
    }
    piVar23 = (int *)FUN_0c689664(0x18);
    piVar22 = piVar23 + 4;
    if (piVar22 != (int *)0x0) {
      piVar23[4] = 0x2ccdb8c0;
      piVar23[5] = 0;
    }
    piVar23[2] = (int)piVar14;
    *piVar23 = 0;
    piVar23[1] = 0;
    *piVar20 = (int)piVar23;
    iVar15 = *(int *)unaff_r4[0x17];
    if (iVar15 != 0) {
      unaff_r4[0x17] = iVar15;
      piVar23 = (int *)*piVar20;
    }
    piVar20 = (int *)unaff_r4[0x18];
    bVar25 = piVar20 == piVar23;
    if (bVar25) {
      iVar15 = 1;
    }
    uVar10 = (undefined1)iVar15;
    if (!bVar25) {
      uVar10 = 0;
    }
    *(undefined1 *)(piVar23 + 3) = uVar10;
    if (!bVar25) {
      do {
        piVar14 = (int *)piVar23[2];
        if ((char)piVar14[3] != '\0') break;
        piVar6 = (int *)piVar14[2];
        piVar17 = (int *)*piVar6;
        if (piVar14 == piVar17) {
          piVar17 = (int *)piVar6[1];
          if ((piVar17 == (int *)0x0) || ((char)piVar17[3] != '\0')) {
            if ((int *)*piVar14 != piVar23) {
              piVar20 = (int *)piVar14[1];
              iVar15 = *piVar20;
              piVar14[1] = iVar15;
              if (iVar15 != 0) {
                *(int **)(iVar15 + 8) = piVar14;
                piVar6 = (int *)piVar14[2];
              }
              piVar20[2] = (int)piVar6;
              piVar23 = (int *)*piVar6;
              if (piVar14 == piVar23) {
                *piVar6 = (int)piVar20;
              }
              if (piVar14 != piVar23) {
                piVar6[1] = (int)piVar20;
              }
              *piVar20 = (int)piVar14;
              piVar14[2] = (int)piVar20;
              piVar6 = (int *)piVar20[2];
              piVar14 = piVar20;
            }
            *(undefined1 *)(piVar14 + 3) = 1;
            iVar15 = *piVar6;
            *(undefined1 *)(piVar6 + 3) = 0;
            iVar18 = *(int *)(iVar15 + 4);
            *piVar6 = iVar18;
            if (iVar18 != 0) {
              *(int **)(iVar18 + 8) = piVar6;
            }
            piVar14 = (int *)piVar6[2];
            *(int **)(iVar15 + 8) = piVar14;
            piVar20 = (int *)*piVar14;
            if (piVar20 == piVar6) {
              *piVar14 = iVar15;
            }
            if (piVar20 != piVar6) {
              piVar14[1] = iVar15;
            }
            *(int **)(iVar15 + 4) = piVar6;
            piVar6[2] = iVar15;
            break;
          }
        }
        else if ((piVar17 == (int *)0x0) || ((char)piVar17[3] != '\0')) {
          if ((int *)*piVar14 == piVar23) {
            iVar15 = piVar23[1];
            *piVar14 = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar14;
              piVar6 = (int *)piVar14[2];
            }
            piVar23[2] = (int)piVar6;
            piVar20 = (int *)*piVar6;
            if (piVar14 == piVar20) {
              *piVar6 = (int)piVar23;
            }
            if (piVar14 != piVar20) {
              piVar6[1] = (int)piVar23;
            }
            piVar23[1] = (int)piVar14;
            piVar14[2] = (int)piVar23;
            piVar6 = (int *)piVar23[2];
            piVar14 = piVar23;
          }
          *(undefined1 *)(piVar14 + 3) = 1;
          piVar20 = (int *)piVar6[1];
          *(undefined1 *)(piVar6 + 3) = 0;
          iVar15 = *piVar20;
          piVar6[1] = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar6;
          }
          puVar19 = (undefined4 *)piVar6[2];
          piVar20[2] = (int)puVar19;
          piVar14 = (int *)*puVar19;
          if (piVar14 == piVar6) {
            *puVar19 = piVar20;
          }
          if (piVar14 != piVar6) {
            puVar19[1] = piVar20;
          }
          *piVar20 = (int)piVar6;
          piVar6[2] = (int)piVar20;
          break;
        }
        *(undefined1 *)(piVar14 + 3) = 1;
        *(bool *)(piVar6 + 3) = piVar20 == piVar6;
        *(undefined1 *)(piVar17 + 3) = 1;
        piVar23 = piVar6;
      } while (piVar20 != piVar6);
    }
    unaff_r4[0x19] = unaff_r4[0x19] + 1;
LAB_0c3ade5a:
    piVar22[1] = (int)puVar3;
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
    piVar22 = (int *)unaff_r4[0x18];
    piVar14 = unaff_r6;
    piVar20 = unaff_r6;
    if (piVar22 != (int *)0x0) {
      uVar11 = piVar22[4];
      do {
        piVar14 = piVar22;
        if (uVar11 < 0x2cd1137d) {
          if (0x2cd1137b < uVar11) {
            if (*piVar20 != 0) {
              piVar22 = (int *)(*piVar20 + 0x10);
              goto LAB_0c3adfd0;
            }
            break;
          }
          piVar23 = (int *)piVar22[1];
          piVar20 = piVar22 + 1;
        }
        else {
          piVar23 = (int *)*piVar22;
          piVar20 = piVar22;
        }
        if (piVar23 == (int *)0x0) break;
        uVar11 = piVar23[4];
        piVar22 = piVar23;
      } while( true );
    }
    piVar23 = (int *)FUN_0c689664(0x18);
    piVar22 = piVar23 + 4;
    if (piVar22 != (int *)0x0) {
      piVar23[4] = 0x2cd1137c;
      piVar23[5] = 0;
    }
    piVar23[2] = (int)piVar14;
    *piVar23 = 0;
    piVar23[1] = 0;
    *piVar20 = (int)piVar23;
    iVar15 = *(int *)unaff_r4[0x17];
    if (iVar15 != 0) {
      unaff_r4[0x17] = iVar15;
      piVar23 = (int *)*piVar20;
    }
    piVar20 = (int *)unaff_r4[0x18];
    bVar25 = piVar20 == piVar23;
    if (bVar25) {
      iVar15 = 1;
    }
    uVar10 = (undefined1)iVar15;
    if (!bVar25) {
      uVar10 = 0;
    }
    *(undefined1 *)(piVar23 + 3) = uVar10;
    if (!bVar25) {
      do {
        piVar14 = (int *)piVar23[2];
        if ((char)piVar14[3] != '\0') break;
        piVar6 = (int *)piVar14[2];
        piVar17 = (int *)*piVar6;
        if (piVar14 == piVar17) {
          piVar17 = (int *)piVar6[1];
          if ((piVar17 == (int *)0x0) || ((char)piVar17[3] != '\0')) {
            if ((int *)*piVar14 != piVar23) {
              piVar20 = (int *)piVar14[1];
              iVar15 = *piVar20;
              piVar14[1] = iVar15;
              if (iVar15 != 0) {
                *(int **)(iVar15 + 8) = piVar14;
                piVar6 = (int *)piVar14[2];
              }
              piVar20[2] = (int)piVar6;
              piVar23 = (int *)*piVar6;
              if (piVar14 == piVar23) {
                *piVar6 = (int)piVar20;
              }
              if (piVar14 != piVar23) {
                piVar6[1] = (int)piVar20;
              }
              *piVar20 = (int)piVar14;
              piVar14[2] = (int)piVar20;
              piVar6 = (int *)piVar20[2];
              piVar14 = piVar20;
            }
            *(undefined1 *)(piVar14 + 3) = 1;
            iVar15 = *piVar6;
            *(undefined1 *)(piVar6 + 3) = 0;
            iVar18 = *(int *)(iVar15 + 4);
            *piVar6 = iVar18;
            if (iVar18 != 0) {
              *(int **)(iVar18 + 8) = piVar6;
            }
            piVar14 = (int *)piVar6[2];
            *(int **)(iVar15 + 8) = piVar14;
            piVar20 = (int *)*piVar14;
            if (piVar20 == piVar6) {
              *piVar14 = iVar15;
            }
            if (piVar20 != piVar6) {
              piVar14[1] = iVar15;
            }
            *(int **)(iVar15 + 4) = piVar6;
            piVar6[2] = iVar15;
            break;
          }
        }
        else if ((piVar17 == (int *)0x0) || ((char)piVar17[3] != '\0')) {
          if ((int *)*piVar14 == piVar23) {
            iVar15 = piVar23[1];
            *piVar14 = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar14;
              piVar6 = (int *)piVar14[2];
            }
            piVar23[2] = (int)piVar6;
            piVar20 = (int *)*piVar6;
            if (piVar14 == piVar20) {
              *piVar6 = (int)piVar23;
            }
            if (piVar14 != piVar20) {
              piVar6[1] = (int)piVar23;
            }
            piVar23[1] = (int)piVar14;
            piVar14[2] = (int)piVar23;
            piVar6 = (int *)piVar23[2];
            piVar14 = piVar23;
          }
          *(undefined1 *)(piVar14 + 3) = 1;
          piVar20 = (int *)piVar6[1];
          *(undefined1 *)(piVar6 + 3) = 0;
          iVar15 = *piVar20;
          piVar6[1] = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar6;
          }
          puVar19 = (undefined4 *)piVar6[2];
          piVar20[2] = (int)puVar19;
          piVar14 = (int *)*puVar19;
          if (piVar14 == piVar6) {
            *puVar19 = piVar20;
          }
          if (piVar14 != piVar6) {
            puVar19[1] = piVar20;
          }
          *piVar20 = (int)piVar6;
          piVar6[2] = (int)piVar20;
          break;
        }
        *(undefined1 *)(piVar14 + 3) = 1;
        *(bool *)(piVar6 + 3) = piVar20 == piVar6;
        *(undefined1 *)(piVar17 + 3) = 1;
        piVar23 = piVar6;
      } while (piVar20 != piVar6);
    }
    unaff_r4[0x19] = unaff_r4[0x19] + 1;
LAB_0c3adfd0:
    piVar22[1] = (int)puVar3;
    puVar3 = (undefined4 *)FUN_0c689664(0x24);
    if (puVar3 != (undefined4 *)0x0) {
      FUN_0c3a8454();
      puVar3[8] = 0;
      *puVar3 = 0x2cd132c0;
      *(undefined1 *)(puVar3 + 6) = 0;
    }
    piVar22 = (int *)unaff_r4[0x18];
    piVar14 = unaff_r6;
    piVar20 = unaff_r6;
    if (piVar22 != (int *)0x0) {
      uVar11 = piVar22[4];
      do {
        piVar14 = piVar22;
        if (uVar11 < 0x2cd11385) {
          if (0x2cd11383 < uVar11) {
            if (*piVar20 != 0) {
              piVar22 = (int *)(*piVar20 + 0x10);
              goto LAB_0c3ae112;
            }
            break;
          }
          piVar23 = (int *)piVar22[1];
          piVar20 = piVar22 + 1;
        }
        else {
          piVar23 = (int *)*piVar22;
          piVar20 = piVar22;
        }
        if (piVar23 == (int *)0x0) break;
        uVar11 = piVar23[4];
        piVar22 = piVar23;
      } while( true );
    }
    piVar23 = (int *)FUN_0c689664(0x18);
    piVar22 = piVar23 + 4;
    if (piVar22 != (int *)0x0) {
      piVar23[4] = 0x2cd11384;
      piVar23[5] = 0;
    }
    piVar23[2] = (int)piVar14;
    *piVar23 = 0;
    piVar23[1] = 0;
    *piVar20 = (int)piVar23;
    iVar15 = *(int *)unaff_r4[0x17];
    if (iVar15 != 0) {
      unaff_r4[0x17] = iVar15;
      piVar23 = (int *)*piVar20;
    }
    piVar20 = (int *)unaff_r4[0x18];
    bVar25 = piVar20 == piVar23;
    if (bVar25) {
      iVar15 = 1;
    }
    uVar10 = (undefined1)iVar15;
    if (!bVar25) {
      uVar10 = 0;
    }
    *(undefined1 *)(piVar23 + 3) = uVar10;
    if (!bVar25) {
      do {
        piVar14 = (int *)piVar23[2];
        if ((char)piVar14[3] != '\0') break;
        piVar6 = (int *)piVar14[2];
        piVar17 = (int *)*piVar6;
        if (piVar14 == piVar17) {
          piVar17 = (int *)piVar6[1];
          if ((piVar17 == (int *)0x0) || ((char)piVar17[3] != '\0')) {
            if ((int *)*piVar14 != piVar23) {
              piVar20 = (int *)piVar14[1];
              iVar15 = *piVar20;
              piVar14[1] = iVar15;
              if (iVar15 != 0) {
                *(int **)(iVar15 + 8) = piVar14;
                piVar6 = (int *)piVar14[2];
              }
              piVar20[2] = (int)piVar6;
              piVar23 = (int *)*piVar6;
              if (piVar14 == piVar23) {
                *piVar6 = (int)piVar20;
              }
              if (piVar14 != piVar23) {
                piVar6[1] = (int)piVar20;
              }
              *piVar20 = (int)piVar14;
              piVar14[2] = (int)piVar20;
              piVar6 = (int *)piVar20[2];
              piVar14 = piVar20;
            }
            *(undefined1 *)(piVar14 + 3) = 1;
            iVar15 = *piVar6;
            *(undefined1 *)(piVar6 + 3) = 0;
            iVar18 = *(int *)(iVar15 + 4);
            *piVar6 = iVar18;
            if (iVar18 != 0) {
              *(int **)(iVar18 + 8) = piVar6;
            }
            piVar14 = (int *)piVar6[2];
            *(int **)(iVar15 + 8) = piVar14;
            piVar20 = (int *)*piVar14;
            if (piVar20 == piVar6) {
              *piVar14 = iVar15;
            }
            if (piVar20 != piVar6) {
              piVar14[1] = iVar15;
            }
            *(int **)(iVar15 + 4) = piVar6;
            piVar6[2] = iVar15;
            break;
          }
        }
        else if ((piVar17 == (int *)0x0) || ((char)piVar17[3] != '\0')) {
          if ((int *)*piVar14 == piVar23) {
            iVar15 = piVar23[1];
            *piVar14 = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar14;
              piVar6 = (int *)piVar14[2];
            }
            piVar23[2] = (int)piVar6;
            piVar20 = (int *)*piVar6;
            if (piVar14 == piVar20) {
              *piVar6 = (int)piVar23;
            }
            if (piVar14 != piVar20) {
              piVar6[1] = (int)piVar23;
            }
            piVar23[1] = (int)piVar14;
            piVar14[2] = (int)piVar23;
            piVar6 = (int *)piVar23[2];
            piVar14 = piVar23;
          }
          *(undefined1 *)(piVar14 + 3) = 1;
          piVar20 = (int *)piVar6[1];
          *(undefined1 *)(piVar6 + 3) = 0;
          iVar15 = *piVar20;
          piVar6[1] = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar6;
          }
          puVar19 = (undefined4 *)piVar6[2];
          piVar20[2] = (int)puVar19;
          piVar14 = (int *)*puVar19;
          if (piVar14 == piVar6) {
            *puVar19 = piVar20;
          }
          if (piVar14 != piVar6) {
            puVar19[1] = piVar20;
          }
          *piVar20 = (int)piVar6;
          piVar6[2] = (int)piVar20;
          break;
        }
        *(undefined1 *)(piVar14 + 3) = 1;
        *(bool *)(piVar6 + 3) = piVar20 == piVar6;
        *(undefined1 *)(piVar17 + 3) = 1;
        piVar23 = piVar6;
      } while (piVar20 != piVar6);
    }
    unaff_r4[0x19] = unaff_r4[0x19] + 1;
LAB_0c3ae112:
    piVar22[1] = (int)puVar3;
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
    piVar22 = (int *)unaff_r4[0x18];
    piVar14 = unaff_r6;
    piVar20 = unaff_r6;
    if (piVar22 != (int *)0x0) {
      uVar11 = piVar22[4];
      do {
        piVar14 = piVar22;
        if (uVar11 < 0x2cd1139d) {
          if (0x2cd1139b < uVar11) {
            if (*piVar20 != 0) {
              piVar22 = (int *)(*piVar20 + 0x10);
              goto LAB_0c3ae270;
            }
            break;
          }
          piVar23 = (int *)piVar22[1];
          piVar20 = piVar22 + 1;
        }
        else {
          piVar23 = (int *)*piVar22;
          piVar20 = piVar22;
        }
        if (piVar23 == (int *)0x0) break;
        uVar11 = piVar23[4];
        piVar22 = piVar23;
      } while( true );
    }
    piVar23 = (int *)FUN_0c689664(0x18);
    piVar22 = piVar23 + 4;
    if (piVar22 != (int *)0x0) {
      piVar23[4] = 0x2cd1139c;
      piVar23[5] = 0;
    }
    piVar23[2] = (int)piVar14;
    *piVar23 = 0;
    piVar23[1] = 0;
    *piVar20 = (int)piVar23;
    iVar15 = *(int *)unaff_r4[0x17];
    if (iVar15 != 0) {
      unaff_r4[0x17] = iVar15;
      piVar23 = (int *)*piVar20;
    }
    piVar20 = (int *)unaff_r4[0x18];
    bVar25 = piVar20 == piVar23;
    if (bVar25) {
      iVar15 = 1;
    }
    uVar10 = (undefined1)iVar15;
    if (!bVar25) {
      uVar10 = 0;
    }
    *(undefined1 *)(piVar23 + 3) = uVar10;
    if (!bVar25) {
      do {
        piVar14 = (int *)piVar23[2];
        if ((char)piVar14[3] != '\0') break;
        piVar6 = (int *)piVar14[2];
        piVar17 = (int *)*piVar6;
        if (piVar14 == piVar17) {
          piVar17 = (int *)piVar6[1];
          if ((piVar17 == (int *)0x0) || ((char)piVar17[3] != '\0')) {
            if ((int *)*piVar14 != piVar23) {
              piVar20 = (int *)piVar14[1];
              iVar15 = *piVar20;
              piVar14[1] = iVar15;
              if (iVar15 != 0) {
                *(int **)(iVar15 + 8) = piVar14;
                piVar6 = (int *)piVar14[2];
              }
              piVar20[2] = (int)piVar6;
              piVar23 = (int *)*piVar6;
              if (piVar14 == piVar23) {
                *piVar6 = (int)piVar20;
              }
              if (piVar14 != piVar23) {
                piVar6[1] = (int)piVar20;
              }
              *piVar20 = (int)piVar14;
              piVar14[2] = (int)piVar20;
              piVar6 = (int *)piVar20[2];
              piVar14 = piVar20;
            }
            *(undefined1 *)(piVar14 + 3) = 1;
            iVar15 = *piVar6;
            *(undefined1 *)(piVar6 + 3) = 0;
            iVar18 = *(int *)(iVar15 + 4);
            *piVar6 = iVar18;
            if (iVar18 != 0) {
              *(int **)(iVar18 + 8) = piVar6;
            }
            piVar14 = (int *)piVar6[2];
            *(int **)(iVar15 + 8) = piVar14;
            piVar20 = (int *)*piVar14;
            if (piVar20 == piVar6) {
              *piVar14 = iVar15;
            }
            if (piVar20 != piVar6) {
              piVar14[1] = iVar15;
            }
            *(int **)(iVar15 + 4) = piVar6;
            piVar6[2] = iVar15;
            break;
          }
        }
        else if ((piVar17 == (int *)0x0) || ((char)piVar17[3] != '\0')) {
          if ((int *)*piVar14 == piVar23) {
            iVar15 = piVar23[1];
            *piVar14 = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar14;
              piVar6 = (int *)piVar14[2];
            }
            piVar23[2] = (int)piVar6;
            piVar20 = (int *)*piVar6;
            if (piVar14 == piVar20) {
              *piVar6 = (int)piVar23;
            }
            if (piVar14 != piVar20) {
              piVar6[1] = (int)piVar23;
            }
            piVar23[1] = (int)piVar14;
            piVar14[2] = (int)piVar23;
            piVar6 = (int *)piVar23[2];
            piVar14 = piVar23;
          }
          *(undefined1 *)(piVar14 + 3) = 1;
          piVar20 = (int *)piVar6[1];
          *(undefined1 *)(piVar6 + 3) = 0;
          iVar15 = *piVar20;
          piVar6[1] = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar6;
          }
          puVar19 = (undefined4 *)piVar6[2];
          piVar20[2] = (int)puVar19;
          piVar14 = (int *)*puVar19;
          if (piVar14 == piVar6) {
            *puVar19 = piVar20;
          }
          if (piVar14 != piVar6) {
            puVar19[1] = piVar20;
          }
          *piVar20 = (int)piVar6;
          piVar6[2] = (int)piVar20;
          break;
        }
        *(undefined1 *)(piVar14 + 3) = 1;
        *(bool *)(piVar6 + 3) = piVar20 == piVar6;
        *(undefined1 *)(piVar17 + 3) = 1;
        piVar23 = piVar6;
      } while (piVar20 != piVar6);
    }
    unaff_r4[0x19] = unaff_r4[0x19] + 1;
LAB_0c3ae270:
    piVar22[1] = (int)puVar3;
    puVar3 = (undefined4 *)FUN_0c689664(0x20);
    if (puVar3 != (undefined4 *)0x0) {
      FUN_0c3a8454();
      *(undefined1 *)(puVar3 + 6) = 0;
      *puVar3 = 0x2cd13250;
    }
    piVar22 = (int *)unaff_r4[0x18];
    piVar14 = unaff_r6;
    piVar20 = unaff_r6;
    if (piVar22 != (int *)0x0) {
      uVar11 = piVar22[4];
      do {
        piVar14 = piVar22;
        if (uVar11 < 0x2cd112f5) {
          if (0x2cd112f3 < uVar11) {
            if (*piVar20 != 0) {
              *(undefined4 **)(*piVar20 + 0x14) = puVar3;
              uVar1 = *(ushort *)(unaff_r8 + 8);
              goto joined_r0x0c3ae440;
            }
            break;
          }
          piVar23 = (int *)piVar22[1];
          piVar20 = piVar22 + 1;
        }
        else {
          piVar23 = (int *)*piVar22;
          piVar20 = piVar22;
        }
        if (piVar23 == (int *)0x0) break;
        uVar11 = piVar23[4];
        piVar22 = piVar23;
      } while( true );
    }
    piVar22 = (int *)FUN_0c689664(0x18);
    if (piVar22 != (int *)0xfffffff0) {
      piVar22[4] = 0x2cd112f4;
      piVar22[5] = 0;
    }
    piVar22[2] = (int)piVar14;
    *piVar22 = 0;
    piVar22[1] = 0;
    *piVar20 = (int)piVar22;
    iVar15 = *(int *)unaff_r4[0x17];
    piVar14 = piVar22;
    if (iVar15 != 0) {
      unaff_r4[0x17] = iVar15;
      piVar14 = (int *)*piVar20;
    }
    piVar20 = (int *)unaff_r4[0x18];
    bVar25 = piVar20 == piVar14;
    if (bVar25) {
      iVar15 = 1;
    }
    uVar10 = (undefined1)iVar15;
    if (!bVar25) {
      uVar10 = 0;
    }
    *(undefined1 *)(piVar14 + 3) = uVar10;
    if (!bVar25) {
      do {
        piVar23 = (int *)piVar14[2];
        if ((char)piVar23[3] != '\0') break;
        piVar6 = (int *)piVar23[2];
        piVar17 = (int *)*piVar6;
        if (piVar23 == piVar17) {
          piVar17 = (int *)piVar6[1];
          if ((piVar17 == (int *)0x0) || ((char)piVar17[3] != '\0')) {
            if (piVar14 != (int *)*piVar23) {
              piVar20 = (int *)piVar23[1];
              iVar15 = *piVar20;
              piVar23[1] = iVar15;
              if (iVar15 != 0) {
                *(int **)(iVar15 + 8) = piVar23;
                piVar6 = (int *)piVar23[2];
              }
              piVar20[2] = (int)piVar6;
              piVar14 = (int *)*piVar6;
              if (piVar23 == piVar14) {
                *piVar6 = (int)piVar20;
              }
              if (piVar23 != piVar14) {
                piVar6[1] = (int)piVar20;
              }
              *piVar20 = (int)piVar23;
              piVar23[2] = (int)piVar20;
              piVar6 = (int *)piVar20[2];
              piVar23 = piVar20;
            }
            *(undefined1 *)(piVar23 + 3) = 1;
            iVar15 = *piVar6;
            *(undefined1 *)(piVar6 + 3) = 0;
            iVar18 = *(int *)(iVar15 + 4);
            *piVar6 = iVar18;
            if (iVar18 != 0) {
              *(int **)(iVar18 + 8) = piVar6;
            }
            piVar20 = (int *)piVar6[2];
            *(int **)(iVar15 + 8) = piVar20;
            piVar14 = (int *)*piVar20;
            if (piVar14 == piVar6) {
              *piVar20 = iVar15;
            }
            if (piVar14 != piVar6) {
              piVar20[1] = iVar15;
            }
            *(int **)(iVar15 + 4) = piVar6;
            piVar6[2] = iVar15;
            break;
          }
        }
        else if ((piVar17 == (int *)0x0) || ((char)piVar17[3] != '\0')) {
          piVar20 = (int *)*piVar23;
          if (piVar14 == piVar20) {
            iVar15 = piVar20[1];
            *piVar23 = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar23;
              piVar6 = (int *)piVar23[2];
            }
            piVar20[2] = (int)piVar6;
            piVar14 = (int *)*piVar6;
            if (piVar23 == piVar14) {
              *piVar6 = (int)piVar20;
            }
            if (piVar23 != piVar14) {
              piVar6[1] = (int)piVar20;
            }
            piVar20[1] = (int)piVar23;
            piVar23[2] = (int)piVar20;
            piVar6 = (int *)piVar20[2];
            piVar23 = piVar20;
          }
          *(undefined1 *)(piVar23 + 3) = 1;
          piVar20 = (int *)piVar6[1];
          *(undefined1 *)(piVar6 + 3) = 0;
          iVar15 = *piVar20;
          piVar6[1] = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar6;
          }
          puVar19 = (undefined4 *)piVar6[2];
          piVar20[2] = (int)puVar19;
          piVar14 = (int *)*puVar19;
          if (piVar14 == piVar6) {
            *puVar19 = piVar20;
          }
          if (piVar14 != piVar6) {
            puVar19[1] = piVar20;
          }
          *piVar20 = (int)piVar6;
          piVar6[2] = (int)piVar20;
          break;
        }
        *(undefined1 *)(piVar23 + 3) = 1;
        *(bool *)(piVar6 + 3) = piVar20 == piVar6;
        *(undefined1 *)(piVar17 + 3) = 1;
        piVar14 = piVar6;
      } while (piVar20 != piVar6);
    }
    unaff_r4[0x19] = unaff_r4[0x19] + 1;
    piVar22[5] = (int)puVar3;
    uVar1 = *(ushort *)(unaff_r8 + 8);
joined_r0x0c3ae440:
    if ((uVar1 != 0xb) && (1 < uVar1 - 0xd)) goto LAB_0c3ae448;
    puVar19 = (undefined4 *)unaff_r4[0x15];
    puVar3 = (undefined4 *)unaff_r4[0x16];
    if (puVar19 < puVar3) {
      if (puVar19 != (undefined4 *)0x0) {
        *puVar19 = 0x16;
      }
      unaff_r4[0x15] = puVar19 + 1;
    }
    else {
      puVar5 = (undefined4 *)unaff_r4[0x14];
      iVar15 = (int)puVar19 - (int)puVar5;
      uVar11 = (iVar15 >> 2) + 1;
      if (0x3fffffff < uVar11) goto LAB_0c3aebf2;
      uVar7 = (int)puVar3 - (int)puVar5 >> 2;
      if ((uint)((int)puVar3 - (int)puVar5) < 0x7ffffff9) {
        if (uVar7 * 2 < uVar11) {
          iVar18 = iVar15 + 4;
          goto LAB_0c3ae4d6;
        }
        if ((uVar7 & 0x7fffffff) != 0) {
          iVar18 = uVar7 << 3;
          goto LAB_0c3ae4d6;
        }
        iVar4 = 0;
        iVar18 = 0;
      }
      else {
        iVar18 = -4;
LAB_0c3ae4d6:
        iVar4 = FUN_0c689664(iVar18);
        puVar19 = (undefined4 *)unaff_r4[0x15];
        puVar5 = (undefined4 *)unaff_r4[0x14];
        puVar3 = (undefined4 *)unaff_r4[0x16];
        iVar18 = iVar4 + iVar18;
      }
      puVar21 = (undefined4 *)(iVar4 + iVar15);
      if (puVar21 != (undefined4 *)0x0) {
        uVar7 = 0x16;
      }
      if (puVar21 != (undefined4 *)0x0) {
        *(uint *)(iVar4 + iVar15) = uVar7;
      }
      puVar16 = puVar21 + 1;
      puVar8 = puVar21;
      puVar2 = puVar19;
      if (puVar19 != puVar5) {
        do {
          puVar12 = puVar2;
          puVar2 = puVar12 + -1;
          puVar8[-1] = *puVar2;
          puVar8 = puVar8 + -1;
        } while (puVar5 != puVar2);
        puVar21 = (undefined4 *)((int)puVar21 + ~((int)puVar19 - (int)puVar12 & 0xfffffffcU ^ 3));
      }
      unaff_r4[0x14] = puVar21;
      unaff_r4[0x15] = puVar16;
      unaff_r4[0x16] = iVar18;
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
    piVar22 = (int *)unaff_r4[0x18];
    piVar14 = unaff_r6;
    piVar20 = unaff_r6;
    if (piVar22 != (int *)0x0) {
      uVar11 = piVar22[4];
      do {
        piVar14 = piVar22;
        if (uVar11 < 0x2cd11315) {
          if (0x2cd11313 < uVar11) {
            if (*piVar20 != 0) {
              piVar22 = (int *)(*piVar20 + 0x10);
              goto LAB_0c3ae864;
            }
            break;
          }
          piVar23 = (int *)piVar22[1];
          piVar20 = piVar22 + 1;
        }
        else {
          piVar23 = (int *)*piVar22;
          piVar20 = piVar22;
        }
        if (piVar23 == (int *)0x0) break;
        uVar11 = piVar23[4];
        piVar22 = piVar23;
      } while( true );
    }
    piVar23 = (int *)FUN_0c689664(0x18);
    piVar22 = piVar23 + 4;
    if (piVar22 != (int *)0x0) {
      piVar23[4] = 0x2cd11314;
      piVar23[5] = 0;
    }
    piVar23[2] = (int)piVar14;
    *piVar23 = 0;
    piVar23[1] = 0;
    *piVar20 = (int)piVar23;
    iVar15 = *(int *)unaff_r4[0x17];
    if (iVar15 != 0) {
      unaff_r4[0x17] = iVar15;
      piVar23 = (int *)*piVar20;
    }
    piVar20 = (int *)unaff_r4[0x18];
    bVar25 = piVar20 == piVar23;
    if (bVar25) {
      iVar15 = 1;
    }
    uVar10 = (undefined1)iVar15;
    if (!bVar25) {
      uVar10 = 0;
    }
    *(undefined1 *)(piVar23 + 3) = uVar10;
    if (!bVar25) {
      do {
        piVar14 = (int *)piVar23[2];
        if ((char)piVar14[3] != '\0') break;
        piVar6 = (int *)piVar14[2];
        piVar17 = (int *)*piVar6;
        if (piVar14 == piVar17) {
          piVar17 = (int *)piVar6[1];
          if ((piVar17 == (int *)0x0) || ((char)piVar17[3] != '\0')) {
            if ((int *)*piVar14 != piVar23) {
              piVar20 = (int *)piVar14[1];
              iVar15 = *piVar20;
              piVar14[1] = iVar15;
              if (iVar15 != 0) {
                *(int **)(iVar15 + 8) = piVar14;
                piVar6 = (int *)piVar14[2];
              }
              piVar20[2] = (int)piVar6;
              piVar23 = (int *)*piVar6;
              if (piVar14 == piVar23) {
                *piVar6 = (int)piVar20;
              }
              if (piVar14 != piVar23) {
                piVar6[1] = (int)piVar20;
              }
              *piVar20 = (int)piVar14;
              piVar14[2] = (int)piVar20;
              piVar6 = (int *)piVar20[2];
              piVar14 = piVar20;
            }
            *(undefined1 *)(piVar14 + 3) = 1;
            iVar18 = *piVar6;
            *(undefined1 *)(piVar6 + 3) = 0;
            iVar15 = *(int *)(iVar18 + 4);
            *piVar6 = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar6;
            }
            piVar20 = (int *)piVar6[2];
            *(int **)(iVar18 + 8) = piVar20;
            piVar14 = (int *)*piVar20;
            if (piVar14 == piVar6) {
              *piVar20 = iVar18;
            }
            if (piVar14 != piVar6) {
              piVar20[1] = iVar18;
            }
            *(int **)(iVar18 + 4) = piVar6;
            piVar6[2] = iVar18;
            break;
          }
        }
        else if ((piVar17 == (int *)0x0) || ((char)piVar17[3] != '\0')) {
          if ((int *)*piVar14 == piVar23) {
            iVar15 = piVar23[1];
            *piVar14 = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar14;
              piVar6 = (int *)piVar14[2];
            }
            piVar23[2] = (int)piVar6;
            piVar20 = (int *)*piVar6;
            if (piVar14 == piVar20) {
              *piVar6 = (int)piVar23;
            }
            if (piVar14 != piVar20) {
              piVar6[1] = (int)piVar23;
            }
            piVar23[1] = (int)piVar14;
            piVar14[2] = (int)piVar23;
            piVar6 = (int *)piVar23[2];
            piVar14 = piVar23;
          }
          *(undefined1 *)(piVar14 + 3) = 1;
          piVar20 = (int *)piVar6[1];
          *(undefined1 *)(piVar6 + 3) = 0;
          iVar15 = *piVar20;
          piVar6[1] = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar6;
          }
          puVar19 = (undefined4 *)piVar6[2];
          piVar20[2] = (int)puVar19;
          piVar14 = (int *)*puVar19;
          if (piVar14 == piVar6) {
            *puVar19 = piVar20;
          }
          if (piVar14 != piVar6) {
            puVar19[1] = piVar20;
          }
          *piVar20 = (int)piVar6;
          piVar6[2] = (int)piVar20;
          break;
        }
        *(undefined1 *)(piVar14 + 3) = 1;
        *(bool *)(piVar6 + 3) = piVar20 == piVar6;
        *(undefined1 *)(piVar17 + 3) = 1;
        piVar23 = piVar6;
      } while (piVar20 != piVar6);
    }
    unaff_r4[0x19] = unaff_r4[0x19] + 1;
LAB_0c3ae864:
    piVar22[1] = (int)puVar3;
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
    piVar22 = (int *)unaff_r4[0x18];
    piVar20 = unaff_r6;
    if (piVar22 != (int *)0x0) {
      uVar11 = piVar22[4];
      unaff_r6 = piVar22;
      do {
        if (uVar11 < 0x2cd4644d) {
          if (0x2cd4644b < uVar11) {
            if (*piVar20 != 0) {
              *(undefined4 **)(*piVar20 + 0x14) = puVar3;
              return unaff_r4;
            }
            break;
          }
          piVar22 = (int *)unaff_r6[1];
          piVar20 = unaff_r6 + 1;
        }
        else {
          piVar22 = (int *)*unaff_r6;
          piVar20 = unaff_r6;
        }
        if (piVar22 == (int *)0x0) break;
        uVar11 = piVar22[4];
        unaff_r6 = piVar22;
      } while( true );
    }
    piVar22 = (int *)FUN_0c689664(0x18);
    if (piVar22 != (int *)0xfffffff0) {
      piVar22[4] = 0x2cd4644c;
      piVar22[5] = 0;
    }
    piVar22[2] = (int)unaff_r6;
    *piVar22 = 0;
    piVar22[1] = 0;
    *piVar20 = (int)piVar22;
    iVar15 = *(int *)unaff_r4[0x17];
    piVar14 = piVar22;
    if (iVar15 != 0) {
      unaff_r4[0x17] = iVar15;
      piVar14 = (int *)*piVar20;
    }
    piVar20 = (int *)unaff_r4[0x18];
    bVar25 = piVar20 == piVar14;
    if (bVar25) {
      iVar15 = 1;
    }
    uVar10 = (undefined1)iVar15;
    if (!bVar25) {
      uVar10 = 0;
    }
    *(undefined1 *)(piVar14 + 3) = uVar10;
    if (!bVar25) {
      do {
        piVar23 = (int *)piVar14[2];
        if ((char)piVar23[3] != '\0') break;
        piVar6 = (int *)piVar23[2];
        piVar17 = (int *)*piVar6;
        if (piVar23 == piVar17) {
          iVar15 = piVar6[1];
          if ((iVar15 == 0) || (*(char *)(iVar15 + 0xc) != '\0')) {
            if ((int *)*piVar23 != piVar14) {
              piVar20 = (int *)piVar23[1];
              iVar15 = *piVar20;
              piVar23[1] = iVar15;
              if (iVar15 != 0) {
                *(int **)(iVar15 + 8) = piVar23;
                piVar6 = (int *)piVar23[2];
              }
              piVar20[2] = (int)piVar6;
              piVar14 = (int *)*piVar6;
              if (piVar23 == piVar14) {
                *piVar6 = (int)piVar20;
              }
              if (piVar23 != piVar14) {
                piVar6[1] = (int)piVar20;
              }
              *piVar20 = (int)piVar23;
              piVar23[2] = (int)piVar20;
              piVar6 = (int *)piVar20[2];
              piVar23 = piVar20;
            }
            *(undefined1 *)(piVar23 + 3) = 1;
            iVar18 = *piVar6;
            *(undefined1 *)(piVar6 + 3) = 0;
            iVar15 = *(int *)(iVar18 + 4);
            *piVar6 = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar6;
            }
            piVar14 = (int *)piVar6[2];
            *(int **)(iVar18 + 8) = piVar14;
            piVar20 = (int *)*piVar14;
            if (piVar20 == piVar6) {
              *piVar14 = iVar18;
            }
            if (piVar20 != piVar6) {
              piVar14[1] = iVar18;
            }
            *(int **)(iVar18 + 4) = piVar6;
            piVar6[2] = iVar18;
            break;
          }
          *(undefined1 *)(piVar23 + 3) = 1;
          *(bool *)(piVar6 + 3) = piVar20 == piVar6;
          *(undefined1 *)(iVar15 + 0xc) = 1;
        }
        else {
          if ((piVar17 == (int *)0x0) || ((char)piVar17[3] != '\0')) {
            if ((int *)*piVar23 == piVar14) {
              iVar15 = piVar14[1];
              *piVar23 = iVar15;
              if (iVar15 != 0) {
                *(int **)(iVar15 + 8) = piVar23;
                piVar6 = (int *)piVar23[2];
              }
              piVar14[2] = (int)piVar6;
              piVar20 = (int *)*piVar6;
              if (piVar23 == piVar20) {
                *piVar6 = (int)piVar14;
              }
              if (piVar23 != piVar20) {
                piVar6[1] = (int)piVar14;
              }
              piVar14[1] = (int)piVar23;
              piVar23[2] = (int)piVar14;
              piVar6 = (int *)piVar14[2];
              piVar23 = piVar14;
            }
            *(undefined1 *)(piVar23 + 3) = 1;
            piVar20 = (int *)piVar6[1];
            *(undefined1 *)(piVar6 + 3) = 0;
            iVar15 = *piVar20;
            piVar6[1] = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar6;
            }
            puVar19 = (undefined4 *)piVar6[2];
            piVar20[2] = (int)puVar19;
            piVar14 = (int *)*puVar19;
            if (piVar14 == piVar6) {
              *puVar19 = piVar20;
            }
            if (piVar14 != piVar6) {
              puVar19[1] = piVar20;
            }
            *piVar20 = (int)piVar6;
            piVar6[2] = (int)piVar20;
            break;
          }
          *(undefined1 *)(piVar23 + 3) = 1;
          *(bool *)(piVar6 + 3) = piVar20 == piVar6;
          *(undefined1 *)(piVar17 + 3) = 1;
        }
        piVar14 = piVar6;
      } while (piVar20 != piVar6);
    }
    unaff_r4[0x19] = unaff_r4[0x19] + 1;
    piVar22[5] = (int)puVar3;
    return unaff_r4;
  }
  piVar23 = (int *)unaff_r4[0x14];
  iVar15 = (int)piVar22 - (int)piVar23;
  uVar11 = (iVar15 >> 2) + 1;
  if (uVar11 < 0x40000000) {
    uVar7 = (int)piVar20 - (int)piVar23 >> 2;
    if ((uint)((int)piVar20 - (int)piVar23) < 0x7ffffff9) {
      if (uVar7 * 2 < uVar11) {
        unaff_r6 = (int *)(iVar15 + 4);
        goto LAB_0c3ae6fc;
      }
      if ((uVar7 & 0x7fffffff) != 0) {
        unaff_r6 = (int *)(uVar7 << 3);
        goto LAB_0c3ae6fc;
      }
      iVar18 = 0;
      unaff_r6 = (int *)0x0;
      piVar17 = (int *)0x0;
    }
    else {
      unaff_r6 = (int *)0xfffffffc;
LAB_0c3ae6fc:
      iVar18 = FUN_0c689664(unaff_r6);
      piVar22 = (int *)unaff_r4[0x15];
      piVar23 = (int *)unaff_r4[0x14];
      piVar20 = (int *)unaff_r4[0x16];
      piVar17 = (int *)(iVar18 + (int)unaff_r6);
    }
    piVar6 = (int *)(iVar18 + iVar15);
    if (piVar6 != (int *)0x0) {
      unaff_r6 = (int *)0x27;
    }
    if (piVar6 != (int *)0x0) {
      *(int **)(iVar18 + iVar15) = unaff_r6;
    }
    piVar14 = piVar6 + 1;
    piVar9 = piVar6;
    piVar13 = piVar22;
    if (piVar22 != piVar23) {
      do {
        unaff_r6 = piVar13;
        piVar13 = unaff_r6 + -1;
        piVar9[-1] = *piVar13;
        piVar9 = piVar9 + -1;
      } while (piVar23 != piVar13);
      piVar9 = (int *)(~((int)piVar22 - (int)unaff_r6 & 0xfffffffcU ^ 3) + (int)piVar6);
    }
    unaff_r4[0x14] = piVar9;
    unaff_r4[0x15] = piVar14;
    unaff_r4[0x16] = piVar17;
    if (piVar23 == (int *)0x0) {
      piVar20 = piVar17;
      if (piVar14 < piVar17) {
        piVar6 = piVar6 + 2;
        goto LAB_0c3ad680;
      }
    }
    else {
      FUN_0c688864(piVar23,(int)piVar20 - (int)piVar23);
      piVar14 = (int *)unaff_r4[0x15];
      piVar22 = (int *)unaff_r4[0x16];
      piVar20 = piVar22;
      if (piVar14 < piVar22) {
        piVar6 = (int *)0x4;
        if (piVar14 != (int *)0x0) goto LAB_0c3ad67e;
        unaff_r4[0x15] = 4;
        if ((int *)0x4 < piVar22) goto LAB_0c3ad68e;
        goto LAB_0c3ad890;
      }
    }
    goto LAB_0c3adc20;
  }
LAB_0c3aebf2:
  puVar3 = (undefined4 *)heapcheck();
  uStack_20 = uVar11;
  FUN_0c3a40a8();
  puVar3[0x192] = 0;
  *puVar3 = 0x2cd135f0;
  puVar3[400] = 0xffffffff;
  *(undefined1 *)(puVar3 + 0x191) = 1;
  puVar3[0x193] = puVar3;
  FUN_0c36f824(0x2cb79498);
  piVar20 = (int *)puVar3[0x15];
  piVar22 = (int *)puVar3[0x16];
  if (piVar22 <= piVar20) {
    piVar14 = (int *)puVar3[0x14];
    piVar23 = (int *)((int)piVar20 - (int)piVar14);
    uVar11 = ((int)piVar23 >> 2) + 1;
    if (0x3fffffff < uVar11) goto LAB_0c3afa5e;
    uVar7 = (int)piVar22 - (int)piVar14 >> 2;
    if ((uint)((int)piVar22 - (int)piVar14) < 0x7ffffff9) {
      if (uVar7 * 2 < uVar11) {
        unaff_r6 = piVar23 + 1;
        goto LAB_0c3af73e;
      }
      if ((uVar7 & 0x7fffffff) != 0) {
        unaff_r6 = (int *)(uVar7 << 3);
        goto LAB_0c3af73e;
      }
      lVar26 = (ulonglong)uVar7 << 0x20;
      unaff_r6 = (int *)0x0;
      piVar17 = (int *)0x0;
    }
    else {
      unaff_r6 = (int *)0xfffffffc;
LAB_0c3af73e:
      lVar26 = FUN_0c689664(unaff_r6);
      piVar20 = (int *)puVar3[0x15];
      piVar14 = (int *)puVar3[0x14];
      piVar22 = (int *)puVar3[0x16];
      piVar17 = (int *)((int)lVar26 + (int)unaff_r6);
    }
    uVar24 = (undefined4)((ulonglong)lVar26 >> 0x20);
    piVar6 = (int *)((int)lVar26 + (int)piVar23);
    if (piVar6 != (int *)0x0) {
      uVar24 = 2;
    }
    if (piVar6 != (int *)0x0) {
      *(undefined4 *)((int)lVar26 + (int)piVar23) = uVar24;
    }
    piVar23 = piVar6 + 1;
    piVar13 = piVar20;
    piVar9 = piVar6;
    if (piVar20 != piVar14) {
      do {
        piVar13 = piVar13 + -1;
        unaff_r6 = piVar9 + -1;
        *unaff_r6 = *piVar13;
        piVar9 = unaff_r6;
      } while (piVar13 != piVar14);
      piVar9 = (int *)(~((int)piVar20 + (-4 - (int)piVar14) & 0xfffffffcU ^ 3) + (int)piVar6);
    }
    puVar3[0x14] = piVar9;
    puVar3[0x15] = piVar23;
    puVar3[0x16] = piVar17;
    if (piVar14 == (int *)0x0) {
      if (piVar23 < piVar17) {
        piVar20 = piVar6 + 2;
        goto LAB_0c3aec44;
      }
    }
    else {
      FUN_0c688864(piVar14,(int)piVar22 - (int)piVar14);
      piVar23 = (int *)puVar3[0x15];
      piVar17 = (int *)puVar3[0x16];
      if (piVar23 < piVar17) {
        piVar20 = (int *)0x4;
        if (piVar23 != (int *)0x0) {
          piVar20 = piVar23 + 1;
          goto LAB_0c3aec44;
        }
        goto LAB_0c3aec4c;
      }
    }
LAB_0c3aed02:
    piVar22 = (int *)puVar3[0x14];
    unaff_r6 = (int *)((int)piVar23 - (int)piVar22);
    uVar11 = ((int)unaff_r6 >> 2) + 1;
    if (0x3fffffff < uVar11) goto LAB_0c3afa5e;
    uVar7 = (int)piVar17 - (int)piVar22 >> 2;
    if ((uint)((int)piVar17 - (int)piVar22) < 0x7ffffff9) {
      if (uVar7 * 2 < uVar11) {
        piVar14 = unaff_r6 + 1;
        goto LAB_0c3af70c;
      }
      if ((uVar7 & 0x7fffffff) != 0) {
        piVar14 = (int *)(uVar7 << 3);
        goto LAB_0c3af70c;
      }
      iVar15 = 0;
      piVar14 = (int *)0x0;
    }
    else {
      piVar14 = (int *)0xfffffffc;
LAB_0c3af70c:
      iVar15 = FUN_0c689664(piVar14);
      piVar23 = (int *)puVar3[0x15];
      piVar22 = (int *)puVar3[0x14];
      piVar17 = (int *)puVar3[0x16];
      piVar14 = (int *)(iVar15 + (int)piVar14);
    }
    piVar6 = (int *)(iVar15 + (int)unaff_r6);
    if (piVar6 != (int *)0x0) {
      uVar7 = 7;
    }
    if (piVar6 != (int *)0x0) {
      *(uint *)(iVar15 + (int)unaff_r6) = uVar7;
    }
    piVar20 = piVar6 + 1;
    piVar9 = piVar6;
    piVar13 = piVar23;
    if (piVar23 != piVar22) {
      do {
        piVar13 = piVar13 + -1;
        unaff_r6 = piVar9 + -1;
        *unaff_r6 = *piVar13;
        piVar9 = unaff_r6;
      } while (piVar13 != piVar22);
      piVar9 = (int *)(~((int)piVar23 + (-4 - (int)piVar22) & 0xfffffffcU ^ 3) + (int)piVar6);
    }
    puVar3[0x14] = piVar9;
    puVar3[0x15] = piVar20;
    puVar3[0x16] = piVar14;
    if (piVar22 == (int *)0x0) {
      if (piVar14 <= piVar20) goto LAB_0c3aeee2;
      piVar23 = piVar6 + 2;
      goto LAB_0c3aec56;
    }
    FUN_0c688864(piVar22,(int)piVar17 - (int)piVar22);
    piVar20 = (int *)puVar3[0x15];
    piVar22 = (int *)puVar3[0x16];
    piVar14 = piVar22;
    if (piVar20 < piVar22) {
      piVar23 = (int *)0x4;
      if (piVar20 != (int *)0x0) goto LAB_0c3aec54;
      puVar3[0x15] = 4;
      if (piVar22 < (int *)0x5) goto LAB_0c3aed9e;
      goto LAB_0c3aec66;
    }
LAB_0c3aeee2:
    piVar17 = (int *)puVar3[0x14];
    piVar23 = (int *)((int)piVar20 - (int)piVar17);
    uVar11 = ((int)piVar23 >> 2) + 1;
    if (0x3fffffff < uVar11) goto LAB_0c3afa5e;
    uVar7 = (int)piVar14 - (int)piVar17 >> 2;
    if ((uint)((int)piVar14 - (int)piVar17) < 0x7ffffff9) {
      if (uVar7 * 2 < uVar11) {
        unaff_r6 = piVar23 + 1;
        goto LAB_0c3aef12;
      }
      if ((uVar7 & 0x7fffffff) != 0) {
        unaff_r6 = (int *)(uVar7 << 3);
        goto LAB_0c3aef12;
      }
      lVar26 = (ulonglong)uVar7 << 0x20;
      unaff_r6 = (int *)0x0;
      piVar22 = (int *)0x0;
    }
    else {
      unaff_r6 = (int *)0xfffffffc;
LAB_0c3aef12:
      lVar26 = FUN_0c689664(unaff_r6);
      piVar20 = (int *)puVar3[0x15];
      piVar17 = (int *)puVar3[0x14];
      piVar14 = (int *)puVar3[0x16];
      piVar22 = (int *)((int)lVar26 + (int)unaff_r6);
    }
    uVar24 = (undefined4)((ulonglong)lVar26 >> 0x20);
    piVar6 = (int *)((int)lVar26 + (int)piVar23);
    if (piVar6 != (int *)0x0) {
      uVar24 = 0x1c;
    }
    if (piVar6 != (int *)0x0) {
      *(undefined4 *)((int)lVar26 + (int)piVar23) = uVar24;
    }
    piVar23 = piVar6 + 1;
    piVar13 = piVar20;
    piVar9 = piVar6;
    if (piVar20 != piVar17) {
      do {
        piVar13 = piVar13 + -1;
        unaff_r6 = piVar9 + -1;
        *unaff_r6 = *piVar13;
        piVar9 = unaff_r6;
      } while (piVar13 != piVar17);
      piVar9 = (int *)(~((int)piVar20 + (-4 - (int)piVar17) & 0xfffffffcU ^ 3) + (int)piVar6);
    }
    puVar3[0x14] = piVar9;
    puVar3[0x15] = piVar23;
    puVar3[0x16] = piVar22;
    if (piVar17 == (int *)0x0) {
      if (piVar22 <= piVar23) goto LAB_0c3aed9e;
      piVar6 = piVar6 + 2;
      goto LAB_0c3aec68;
    }
    FUN_0c688864(piVar17,(int)piVar14 - (int)piVar17);
    piVar23 = (int *)puVar3[0x15];
    piVar22 = (int *)puVar3[0x16];
    if (piVar22 <= piVar23) goto LAB_0c3aed9e;
    piVar6 = (int *)0x4;
    if (piVar23 != (int *)0x0) goto LAB_0c3aec66;
    puVar3[0x15] = 4;
    if ((int *)0x4 < piVar22) goto LAB_0c3aec78;
    goto LAB_0c3aef8a;
  }
  piVar23 = piVar20 + 1;
  piVar17 = piVar22;
  if (piVar20 != (int *)0x0) {
    *piVar20 = 2;
    piVar17 = (int *)puVar3[0x16];
  }
  puVar3[0x15] = piVar23;
  if (piVar17 <= piVar23) goto LAB_0c3aed02;
  piVar20 = piVar20 + 2;
LAB_0c3aec44:
  *piVar23 = 7;
  piVar17 = (int *)puVar3[0x16];
LAB_0c3aec4c:
  puVar3[0x15] = piVar20;
  piVar14 = piVar17;
  if (piVar17 <= piVar20) goto LAB_0c3aeee2;
LAB_0c3aec54:
  piVar23 = piVar20 + 1;
LAB_0c3aec56:
  *piVar20 = 0x1c;
  piVar22 = (int *)puVar3[0x16];
  puVar3[0x15] = piVar23;
  if (piVar23 < piVar22) {
LAB_0c3aec66:
    piVar6 = piVar23 + 1;
LAB_0c3aec68:
    *piVar23 = 0x2c;
    puVar3[0x15] = piVar6;
    piVar22 = (int *)puVar3[0x16];
    if ((int *)puVar3[0x16] <= piVar6) goto LAB_0c3aef8a;
LAB_0c3aec78:
    piVar17 = piVar6 + 1;
LAB_0c3aec7a:
    *piVar6 = 0x28;
LAB_0c3aec7e:
    puVar3[0x15] = piVar17;
    goto LAB_0c3aec80;
  }
LAB_0c3aed9e:
  piVar20 = (int *)puVar3[0x14];
  unaff_r6 = (int *)((int)piVar23 - (int)piVar20);
  uVar11 = ((int)unaff_r6 >> 2) + 1;
  if (0x3fffffff < uVar11) goto LAB_0c3afa5e;
  uVar7 = (int)piVar22 - (int)piVar20 >> 2;
  if ((uint)((int)piVar22 - (int)piVar20) < 0x7ffffff9) {
    if (uVar7 * 2 < uVar11) {
      piVar14 = unaff_r6 + 1;
      goto LAB_0c3af75a;
    }
    if ((uVar7 & 0x7fffffff) != 0) {
      piVar14 = (int *)(uVar7 << 3);
      goto LAB_0c3af75a;
    }
    iVar15 = 0;
    piVar14 = (int *)0x0;
  }
  else {
    piVar14 = (int *)0xfffffffc;
LAB_0c3af75a:
    iVar15 = FUN_0c689664(piVar14);
    piVar23 = (int *)puVar3[0x15];
    piVar20 = (int *)puVar3[0x14];
    piVar22 = (int *)puVar3[0x16];
    piVar14 = (int *)(iVar15 + (int)piVar14);
  }
  piVar17 = (int *)(iVar15 + (int)unaff_r6);
  if (piVar17 != (int *)0x0) {
    uVar7 = 0x2c;
  }
  if (piVar17 != (int *)0x0) {
    *(uint *)(iVar15 + (int)unaff_r6) = uVar7;
  }
  piVar6 = piVar17 + 1;
  piVar9 = piVar17;
  piVar13 = piVar23;
  if (piVar23 != piVar20) {
    do {
      piVar13 = piVar13 + -1;
      unaff_r6 = piVar9 + -1;
      *unaff_r6 = *piVar13;
      piVar9 = unaff_r6;
    } while (piVar13 != piVar20);
    piVar9 = (int *)(~((int)piVar23 + (-4 - (int)piVar20) & 0xfffffffcU ^ 3) + (int)piVar17);
  }
  puVar3[0x14] = piVar9;
  puVar3[0x15] = piVar6;
  puVar3[0x16] = piVar14;
  if (piVar20 == (int *)0x0) {
    piVar22 = piVar14;
    if (piVar6 < piVar14) {
      piVar17 = piVar17 + 2;
      goto LAB_0c3aec7a;
    }
  }
  else {
    FUN_0c688864(piVar20,(int)piVar22 - (int)piVar20);
    piVar6 = (int *)puVar3[0x15];
    piVar22 = (int *)puVar3[0x16];
    if (piVar6 < (int *)puVar3[0x16]) {
      piVar17 = (int *)0x4;
      if (piVar6 != (int *)0x0) goto LAB_0c3aec78;
      goto LAB_0c3aec7e;
    }
  }
LAB_0c3aef8a:
  piVar20 = (int *)puVar3[0x14];
  piVar23 = (int *)((int)piVar6 - (int)piVar20);
  uVar11 = ((int)piVar23 >> 2) + 1;
  if (0x3fffffff < uVar11) {
LAB_0c3afa5e:
    uVar24 = 0xc3afa63;
    piVar20 = (int *)heapcheck();
    uStack_b8 = uRam2cb79498;
    uStack_b4 = uRam2cb7949c;
    uStack_b0 = uRam2cb794a0;
    uStack_ac = uRam2cb794a4;
    uStack_a8 = uRam2cb794a8;
    uStack_a4 = uRam2cb794ac;
    uStack_a0 = uRam2cb794b0;
    piStack_34 = piVar23;
    puStack_30 = puVar3;
    piStack_2c = unaff_r6;
    puStack_28 = &uStack_20;
    uStack_24 = uVar24;
    func_0x0c4c8980(auStack_9c,0,100);
    FUN_0c36f824(&uStack_b8);
    iVar15 = func_0x0c4c85b0(&uStack_b8);
    aiStack_c8[0] = 0;
    aiStack_c8[1] = 0;
    aiStack_c8[2] = 0;
    aiStack_c8[3] = 0;
    FUN_0c141fe0(0,aiStack_c8);
    piVar20[2] = aiStack_c8[0];
    *(int *)(piVar20[3] + 0xc4) = aiStack_c8[0];
    FUN_0c12a8bc((int)&uStack_b8 + iVar15,0x80 - iVar15,0x2cb794b4);
    FUN_0c130d20(6,0x2cb79574,0x2cb794c0,&uStack_b8);
    iVar15 = FUN_0c110a98(&uStack_b8,0x16,0x1b6);
    *piVar20 = iVar15;
    if (iVar15 < 0) {
      puVar3 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb7958c,0x2cb794c0,*puVar3);
      return (undefined4 *)0x0;
    }
    *(undefined1 *)(piVar20 + 1) = 0;
    return (undefined4 *)0x1;
  }
  uVar7 = (int)piVar22 - (int)piVar20 >> 2;
  if ((uint)((int)piVar22 - (int)piVar20) < 0x7ffffff9) {
    if (uVar7 * 2 < uVar11) {
      piVar14 = piVar23 + 1;
      goto LAB_0c3af726;
    }
    if ((uVar7 & 0x7fffffff) != 0) {
      piVar14 = (int *)(uVar7 << 3);
      goto LAB_0c3af726;
    }
    iVar15 = 0;
    piVar14 = (int *)0x0;
    iVar18 = 0;
  }
  else {
    piVar14 = (int *)0xfffffffc;
LAB_0c3af726:
    iVar15 = FUN_0c689664(piVar14);
    piVar6 = (int *)puVar3[0x15];
    piVar20 = (int *)puVar3[0x14];
    piVar22 = (int *)puVar3[0x16];
    iVar18 = iVar15 + (int)piVar14;
  }
  piVar17 = (int *)(iVar15 + (int)piVar23);
  if (piVar17 != (int *)0x0) {
    piVar14 = (int *)0x28;
  }
  if (piVar17 != (int *)0x0) {
    *(int **)(iVar15 + (int)piVar23) = piVar14;
  }
  piVar13 = piVar17 + 1;
  piVar14 = piVar6;
  piVar23 = piVar17;
  if (piVar6 != piVar20) {
    do {
      piVar14 = piVar14 + -1;
      piVar23[-1] = *piVar14;
      piVar23 = piVar23 + -1;
    } while (piVar14 != piVar20);
    piVar17 = (int *)((int)piVar17 + ~((int)piVar6 + (-4 - (int)piVar20) & 0xfffffffcU ^ 3));
  }
  puVar3[0x14] = piVar17;
  puVar3[0x15] = piVar13;
  puVar3[0x16] = iVar18;
  if (piVar20 != (int *)0x0) {
    FUN_0c688864(piVar20,(int)piVar22 - (int)piVar20);
  }
LAB_0c3aec80:
  puVar19 = (undefined4 *)FUN_0c689664(0x70);
  if (puVar19 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar19,puVar3);
    puVar19[0xc] = 0;
    puVar19[0xd] = 0;
    puVar19[8] = 0;
    puVar19[9] = 0;
    puVar19[10] = 0;
    puVar19[0xb] = 0;
    puVar19[0xe] = 0;
    puVar19[0xf] = 0;
    puVar19[0x12] = 0;
    puVar19[0x13] = 0;
    puVar19[0x18] = 0;
    puVar19[0x19] = 0;
    puVar19[0x1a] = 0;
    puVar19[0x1b] = 0;
    puVar19[0x14] = 0;
    puVar19[0x15] = 0;
    *puVar19 = 0x2cd13330;
    *(undefined2 *)(puVar19 + 0x10) = 0;
    *(undefined4 *)((int)puVar19 + 0x57) = 0;
  }
  piVar20 = puVar3 + 0x18;
  piVar22 = (int *)*piVar20;
  piVar14 = piVar20;
  piVar23 = piVar20;
  if (piVar22 != (int *)0x0) {
    bVar25 = _FUN_0c3aeed8 <= (uint)piVar22[4];
    if (!bVar25 || piVar22[4] == _FUN_0c3aeed8) goto LAB_0c3aecec;
    while (piVar17 = (int *)*piVar22, piVar14 = piVar22, piVar23 = piVar22, piVar17 != (int *)0x0) {
      while (bVar25 = _FUN_0c3aeed8 <= (uint)piVar17[4], piVar22 = piVar17,
            (uint)piVar17[4] <= _FUN_0c3aeed8) {
LAB_0c3aecec:
        piVar14 = piVar22;
        if (bVar25) {
          if (*piVar23 == 0) goto LAB_0c3af00e;
          piVar22 = (int *)(*piVar23 + 0x10);
          goto LAB_0c3af0f8;
        }
        piVar17 = (int *)piVar22[1];
        piVar23 = piVar22 + 1;
        if (piVar17 == (int *)0x0) goto LAB_0c3af00e;
      }
    }
  }
LAB_0c3af00e:
  piVar17 = (int *)FUN_0c689664(0x18);
  piVar22 = piVar17 + 4;
  if (piVar22 != (int *)0x0) {
    piVar17[4] = 0x2ccdb8c0;
    piVar17[5] = 0;
  }
  piVar17[2] = (int)piVar14;
  *piVar17 = 0;
  piVar17[1] = 0;
  *piVar23 = (int)piVar17;
  iVar15 = *(int *)puVar3[0x17];
  if (iVar15 != 0) {
    puVar3[0x17] = iVar15;
    piVar17 = (int *)*piVar23;
  }
  piVar14 = (int *)puVar3[0x18];
  bVar25 = piVar14 == piVar17;
  if (bVar25) {
    iVar15 = 1;
  }
  uVar10 = (undefined1)iVar15;
  if (!bVar25) {
    uVar10 = 0;
  }
  *(undefined1 *)(piVar17 + 3) = uVar10;
  if (!bVar25) {
    do {
      piVar23 = (int *)piVar17[2];
      if ((char)piVar23[3] != '\0') break;
      piVar13 = (int *)piVar23[2];
      piVar6 = (int *)*piVar13;
      if (piVar23 == piVar6) {
        piVar6 = (int *)piVar13[1];
        if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          if ((int *)*piVar23 != piVar17) {
            piVar14 = (int *)piVar23[1];
            iVar15 = *piVar14;
            piVar23[1] = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar23;
              piVar13 = (int *)piVar23[2];
            }
            piVar14[2] = (int)piVar13;
            piVar17 = (int *)*piVar13;
            if (piVar23 == piVar17) {
              *piVar13 = (int)piVar14;
            }
            if (piVar23 != piVar17) {
              piVar13[1] = (int)piVar14;
            }
            *piVar14 = (int)piVar23;
            piVar23[2] = (int)piVar14;
            piVar13 = (int *)piVar14[2];
            piVar23 = piVar14;
          }
          *(undefined1 *)(piVar23 + 3) = 1;
          iVar18 = *piVar13;
          *(undefined1 *)(piVar13 + 3) = 0;
          iVar15 = *(int *)(iVar18 + 4);
          *piVar13 = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar13;
          }
          piVar14 = (int *)piVar13[2];
          *(int **)(iVar18 + 8) = piVar14;
          piVar23 = (int *)*piVar14;
          if (piVar23 == piVar13) {
            *piVar14 = iVar18;
          }
          if (piVar23 != piVar13) {
            piVar14[1] = iVar18;
          }
          *(int **)(iVar18 + 4) = piVar13;
          piVar13[2] = iVar18;
          break;
        }
      }
      else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
        if ((int *)*piVar23 == piVar17) {
          iVar15 = piVar17[1];
          *piVar23 = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar23;
            piVar13 = (int *)piVar23[2];
          }
          piVar17[2] = (int)piVar13;
          piVar14 = (int *)*piVar13;
          if (piVar23 == piVar14) {
            *piVar13 = (int)piVar17;
          }
          if (piVar23 != piVar14) {
            piVar13[1] = (int)piVar17;
          }
          piVar17[1] = (int)piVar23;
          piVar23[2] = (int)piVar17;
          piVar13 = (int *)piVar17[2];
          piVar23 = piVar17;
        }
        *(undefined1 *)(piVar23 + 3) = 1;
        piVar14 = (int *)piVar13[1];
        *(undefined1 *)(piVar13 + 3) = 0;
        iVar15 = *piVar14;
        piVar13[1] = iVar15;
        if (iVar15 != 0) {
          *(int **)(iVar15 + 8) = piVar13;
        }
        puVar5 = (undefined4 *)piVar13[2];
        piVar14[2] = (int)puVar5;
        piVar23 = (int *)*puVar5;
        if (piVar23 == piVar13) {
          *puVar5 = piVar14;
        }
        if (piVar23 != piVar13) {
          puVar5[1] = piVar14;
        }
        *piVar14 = (int)piVar13;
        piVar13[2] = (int)piVar14;
        break;
      }
      *(undefined1 *)(piVar23 + 3) = 1;
      *(bool *)(piVar13 + 3) = piVar14 == piVar13;
      *(undefined1 *)(piVar6 + 3) = 1;
      piVar17 = piVar13;
    } while (piVar14 != piVar13);
  }
  puVar3[0x19] = puVar3[0x19] + 1;
LAB_0c3af0f8:
  piVar22[1] = (int)puVar19;
  puVar19 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar19 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar19,puVar3);
    *puVar19 = 0x2cd133a0;
  }
  piVar14 = (int *)puVar3[0x18];
  piVar23 = piVar20;
  piVar22 = piVar20;
  if (piVar14 != (int *)0x0) {
    uVar11 = piVar14[4];
    do {
      piVar23 = piVar14;
      if (uVar11 < 0x2cd113b5) {
        if (0x2cd113b3 < uVar11) {
          if (*piVar22 != 0) {
            piVar14 = (int *)(*piVar22 + 0x10);
            goto LAB_0c3af22a;
          }
          break;
        }
        piVar17 = (int *)piVar14[1];
        piVar22 = piVar14 + 1;
      }
      else {
        piVar17 = (int *)*piVar14;
        piVar22 = piVar14;
      }
      if (piVar17 == (int *)0x0) break;
      uVar11 = piVar17[4];
      piVar14 = piVar17;
    } while( true );
  }
  piVar17 = (int *)FUN_0c689664(0x18);
  piVar14 = piVar17 + 4;
  if (piVar14 != (int *)0x0) {
    piVar17[4] = 0x2cd113b4;
    piVar17[5] = 0;
  }
  piVar17[2] = (int)piVar23;
  *piVar17 = 0;
  piVar17[1] = 0;
  *piVar22 = (int)piVar17;
  iVar15 = *(int *)puVar3[0x17];
  if (iVar15 != 0) {
    puVar3[0x17] = iVar15;
    piVar17 = (int *)*piVar22;
  }
  piVar22 = (int *)puVar3[0x18];
  bVar25 = piVar22 == piVar17;
  if (bVar25) {
    iVar15 = 1;
  }
  uVar10 = (undefined1)iVar15;
  if (!bVar25) {
    uVar10 = 0;
  }
  *(undefined1 *)(piVar17 + 3) = uVar10;
  if (!bVar25) {
    do {
      piVar23 = (int *)piVar17[2];
      if ((char)piVar23[3] != '\0') break;
      piVar13 = (int *)piVar23[2];
      piVar6 = (int *)*piVar13;
      if (piVar23 == piVar6) {
        piVar6 = (int *)piVar13[1];
        if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          if ((int *)*piVar23 != piVar17) {
            piVar22 = (int *)piVar23[1];
            iVar15 = *piVar22;
            piVar23[1] = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar23;
              piVar13 = (int *)piVar23[2];
            }
            piVar22[2] = (int)piVar13;
            piVar17 = (int *)*piVar13;
            if (piVar23 == piVar17) {
              *piVar13 = (int)piVar22;
            }
            if (piVar23 != piVar17) {
              piVar13[1] = (int)piVar22;
            }
            *piVar22 = (int)piVar23;
            piVar23[2] = (int)piVar22;
            piVar13 = (int *)piVar22[2];
            piVar23 = piVar22;
          }
          *(undefined1 *)(piVar23 + 3) = 1;
          iVar18 = *piVar13;
          *(undefined1 *)(piVar13 + 3) = 0;
          iVar15 = *(int *)(iVar18 + 4);
          *piVar13 = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar13;
          }
          piVar22 = (int *)piVar13[2];
          *(int **)(iVar18 + 8) = piVar22;
          piVar23 = (int *)*piVar22;
          if (piVar23 == piVar13) {
            *piVar22 = iVar18;
          }
          if (piVar23 != piVar13) {
            piVar22[1] = iVar18;
          }
          *(int **)(iVar18 + 4) = piVar13;
          piVar13[2] = iVar18;
          break;
        }
      }
      else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
        if ((int *)*piVar23 == piVar17) {
          iVar15 = piVar17[1];
          *piVar23 = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar23;
            piVar13 = (int *)piVar23[2];
          }
          piVar17[2] = (int)piVar13;
          piVar22 = (int *)*piVar13;
          if (piVar23 == piVar22) {
            *piVar13 = (int)piVar17;
          }
          if (piVar23 != piVar22) {
            piVar13[1] = (int)piVar17;
          }
          piVar17[1] = (int)piVar23;
          piVar23[2] = (int)piVar17;
          piVar13 = (int *)piVar17[2];
          piVar23 = piVar17;
        }
        *(undefined1 *)(piVar23 + 3) = 1;
        piVar22 = (int *)piVar13[1];
        *(undefined1 *)(piVar13 + 3) = 0;
        iVar15 = *piVar22;
        piVar13[1] = iVar15;
        if (iVar15 != 0) {
          *(int **)(iVar15 + 8) = piVar13;
        }
        puVar5 = (undefined4 *)piVar13[2];
        piVar22[2] = (int)puVar5;
        piVar23 = (int *)*puVar5;
        if (piVar23 == piVar13) {
          *puVar5 = piVar22;
        }
        if (piVar23 != piVar13) {
          puVar5[1] = piVar22;
        }
        *piVar22 = (int)piVar13;
        piVar13[2] = (int)piVar22;
        break;
      }
      *(undefined1 *)(piVar23 + 3) = 1;
      *(bool *)(piVar13 + 3) = piVar22 == piVar13;
      *(undefined1 *)(piVar6 + 3) = 1;
      piVar17 = piVar13;
    } while (piVar22 != piVar13);
  }
  puVar3[0x19] = puVar3[0x19] + 1;
LAB_0c3af22a:
  piVar14[1] = (int)puVar19;
  puVar19 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar19 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar19,puVar3);
    *puVar19 = 0x2cd133d8;
  }
  piVar14 = (int *)puVar3[0x18];
  piVar23 = piVar20;
  piVar22 = piVar20;
  if (piVar14 != (int *)0x0) {
    uVar11 = piVar14[4];
    do {
      piVar23 = piVar14;
      if (uVar11 < 0x2cd113bd) {
        if (0x2cd113bb < uVar11) {
          if (*piVar22 != 0) {
            piVar14 = (int *)(*piVar22 + 0x10);
            goto LAB_0c3af376;
          }
          break;
        }
        piVar17 = (int *)piVar14[1];
        piVar22 = piVar14 + 1;
      }
      else {
        piVar17 = (int *)*piVar14;
        piVar22 = piVar14;
      }
      if (piVar17 == (int *)0x0) break;
      uVar11 = piVar17[4];
      piVar14 = piVar17;
    } while( true );
  }
  piVar17 = (int *)FUN_0c689664(0x18);
  piVar14 = piVar17 + 4;
  if (piVar14 != (int *)0x0) {
    piVar17[4] = 0x2cd113bc;
    piVar17[5] = 0;
  }
  piVar17[2] = (int)piVar23;
  *piVar17 = 0;
  piVar17[1] = 0;
  *piVar22 = (int)piVar17;
  iVar15 = *(int *)puVar3[0x17];
  if (iVar15 != 0) {
    puVar3[0x17] = iVar15;
    piVar17 = (int *)*piVar22;
  }
  piVar22 = (int *)puVar3[0x18];
  bVar25 = piVar22 == piVar17;
  if (bVar25) {
    iVar15 = 1;
  }
  uVar10 = (undefined1)iVar15;
  if (!bVar25) {
    uVar10 = 0;
  }
  *(undefined1 *)(piVar17 + 3) = uVar10;
  if (!bVar25) {
    do {
      piVar23 = (int *)piVar17[2];
      if ((char)piVar23[3] != '\0') break;
      piVar13 = (int *)piVar23[2];
      piVar6 = (int *)*piVar13;
      if (piVar23 == piVar6) {
        piVar6 = (int *)piVar13[1];
        if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          if (piVar17 != (int *)*piVar23) {
            piVar22 = (int *)piVar23[1];
            iVar15 = *piVar22;
            piVar23[1] = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar23;
              piVar13 = (int *)piVar23[2];
            }
            piVar22[2] = (int)piVar13;
            piVar17 = (int *)*piVar13;
            if (piVar23 == piVar17) {
              *piVar13 = (int)piVar22;
            }
            if (piVar23 != piVar17) {
              piVar13[1] = (int)piVar22;
            }
            *piVar22 = (int)piVar23;
            piVar23[2] = (int)piVar22;
            piVar13 = (int *)piVar22[2];
            piVar23 = piVar22;
          }
          *(undefined1 *)(piVar23 + 3) = 1;
          iVar18 = *piVar13;
          *(undefined1 *)(piVar13 + 3) = 0;
          iVar15 = *(int *)(iVar18 + 4);
          *piVar13 = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar13;
          }
          piVar22 = (int *)piVar13[2];
          *(int **)(iVar18 + 8) = piVar22;
          piVar23 = (int *)*piVar22;
          if (piVar23 == piVar13) {
            *piVar22 = iVar18;
          }
          if (piVar23 != piVar13) {
            piVar22[1] = iVar18;
          }
          *(int **)(iVar18 + 4) = piVar13;
          piVar13[2] = iVar18;
          break;
        }
      }
      else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
        piVar22 = (int *)*piVar23;
        if (piVar17 == piVar22) {
          iVar15 = piVar22[1];
          *piVar23 = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar23;
            piVar13 = (int *)piVar23[2];
          }
          piVar22[2] = (int)piVar13;
          piVar17 = (int *)*piVar13;
          if (piVar23 == piVar17) {
            *piVar13 = (int)piVar22;
          }
          if (piVar23 != piVar17) {
            piVar13[1] = (int)piVar22;
          }
          piVar22[1] = (int)piVar23;
          piVar23[2] = (int)piVar22;
          piVar13 = (int *)piVar22[2];
          piVar23 = piVar22;
        }
        *(undefined1 *)(piVar23 + 3) = 1;
        piVar22 = (int *)piVar13[1];
        *(undefined1 *)(piVar13 + 3) = 0;
        iVar15 = *piVar22;
        piVar13[1] = iVar15;
        if (iVar15 != 0) {
          *(int **)(iVar15 + 8) = piVar13;
        }
        puVar5 = (undefined4 *)piVar13[2];
        piVar22[2] = (int)puVar5;
        piVar23 = (int *)*puVar5;
        if (piVar23 == piVar13) {
          *puVar5 = piVar22;
        }
        if (piVar23 != piVar13) {
          puVar5[1] = piVar22;
        }
        *piVar22 = (int)piVar13;
        piVar13[2] = (int)piVar22;
        break;
      }
      *(undefined1 *)(piVar23 + 3) = 1;
      *(bool *)(piVar13 + 3) = piVar22 == piVar13;
      *(undefined1 *)(piVar6 + 3) = 1;
      piVar17 = piVar13;
    } while (piVar22 != piVar13);
  }
  puVar3[0x19] = puVar3[0x19] + 1;
LAB_0c3af376:
  piVar14[1] = (int)puVar19;
  puVar19 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar19 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar19,puVar3);
    *(undefined1 *)(puVar19 + 6) = 0;
    *puVar19 = 0x2cd13410;
  }
  piVar14 = (int *)puVar3[0x18];
  piVar23 = piVar20;
  piVar22 = piVar20;
  if (piVar14 != (int *)0x0) {
    uVar11 = piVar14[4];
    do {
      piVar23 = piVar14;
      if (uVar11 < 0x2cd113c5) {
        if (0x2cd113c3 < uVar11) {
          if (*piVar22 != 0) {
            piVar14 = (int *)(*piVar22 + 0x10);
            goto LAB_0c3af4ae;
          }
          break;
        }
        piVar17 = (int *)piVar14[1];
        piVar22 = piVar14 + 1;
      }
      else {
        piVar17 = (int *)*piVar14;
        piVar22 = piVar14;
      }
      if (piVar17 == (int *)0x0) break;
      uVar11 = piVar17[4];
      piVar14 = piVar17;
    } while( true );
  }
  piVar17 = (int *)FUN_0c689664(0x18);
  piVar14 = piVar17 + 4;
  if (piVar14 != (int *)0x0) {
    piVar17[4] = 0x2cd113c4;
    piVar17[5] = 0;
  }
  piVar17[2] = (int)piVar23;
  *piVar17 = 0;
  piVar17[1] = 0;
  *piVar22 = (int)piVar17;
  iVar15 = *(int *)puVar3[0x17];
  if (iVar15 != 0) {
    puVar3[0x17] = iVar15;
    piVar17 = (int *)*piVar22;
  }
  piVar22 = (int *)puVar3[0x18];
  bVar25 = piVar22 == piVar17;
  if (bVar25) {
    iVar15 = 1;
  }
  uVar10 = (undefined1)iVar15;
  if (!bVar25) {
    uVar10 = 0;
  }
  *(undefined1 *)(piVar17 + 3) = uVar10;
  if (!bVar25) {
    do {
      piVar23 = (int *)piVar17[2];
      if ((char)piVar23[3] != '\0') break;
      piVar13 = (int *)piVar23[2];
      piVar6 = (int *)*piVar13;
      if (piVar23 == piVar6) {
        piVar6 = (int *)piVar13[1];
        if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          if ((int *)*piVar23 != piVar17) {
            piVar22 = (int *)piVar23[1];
            iVar15 = *piVar22;
            piVar23[1] = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar23;
              piVar13 = (int *)piVar23[2];
            }
            piVar22[2] = (int)piVar13;
            piVar17 = (int *)*piVar13;
            if (piVar23 == piVar17) {
              *piVar13 = (int)piVar22;
            }
            if (piVar23 != piVar17) {
              piVar13[1] = (int)piVar22;
            }
            *piVar22 = (int)piVar23;
            piVar23[2] = (int)piVar22;
            piVar13 = (int *)piVar22[2];
            piVar23 = piVar22;
          }
          *(undefined1 *)(piVar23 + 3) = 1;
          iVar18 = *piVar13;
          *(undefined1 *)(piVar13 + 3) = 0;
          iVar15 = *(int *)(iVar18 + 4);
          *piVar13 = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar13;
          }
          piVar22 = (int *)piVar13[2];
          *(int **)(iVar18 + 8) = piVar22;
          piVar23 = (int *)*piVar22;
          if (piVar23 == piVar13) {
            *piVar22 = iVar18;
          }
          if (piVar23 != piVar13) {
            piVar22[1] = iVar18;
          }
          *(int **)(iVar18 + 4) = piVar13;
          piVar13[2] = iVar18;
          break;
        }
      }
      else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
        if ((int *)*piVar23 == piVar17) {
          iVar15 = piVar17[1];
          *piVar23 = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar23;
            piVar13 = (int *)piVar23[2];
          }
          piVar17[2] = (int)piVar13;
          piVar22 = (int *)*piVar13;
          if (piVar23 == piVar22) {
            *piVar13 = (int)piVar17;
          }
          if (piVar23 != piVar22) {
            piVar13[1] = (int)piVar17;
          }
          piVar17[1] = (int)piVar23;
          piVar23[2] = (int)piVar17;
          piVar13 = (int *)piVar17[2];
          piVar23 = piVar17;
        }
        *(undefined1 *)(piVar23 + 3) = 1;
        piVar22 = (int *)piVar13[1];
        *(undefined1 *)(piVar13 + 3) = 0;
        iVar15 = *piVar22;
        piVar13[1] = iVar15;
        if (iVar15 != 0) {
          *(int **)(iVar15 + 8) = piVar13;
        }
        puVar5 = (undefined4 *)piVar13[2];
        piVar22[2] = (int)puVar5;
        piVar23 = (int *)*puVar5;
        if (piVar23 == piVar13) {
          *puVar5 = piVar22;
        }
        if (piVar23 != piVar13) {
          puVar5[1] = piVar22;
        }
        *piVar22 = (int)piVar13;
        piVar13[2] = (int)piVar22;
        break;
      }
      *(undefined1 *)(piVar23 + 3) = 1;
      *(bool *)(piVar13 + 3) = piVar22 == piVar13;
      *(undefined1 *)(piVar6 + 3) = 1;
      piVar17 = piVar13;
    } while (piVar22 != piVar13);
  }
  puVar3[0x19] = puVar3[0x19] + 1;
LAB_0c3af4ae:
  piVar14[1] = (int)puVar19;
  puVar19 = (undefined4 *)FUN_0c689664(0x2c);
  if (puVar19 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar19,puVar3);
    puVar19[9] = 0;
    *puVar19 = 0x2cd134f0;
    puVar19[10] = 0;
    *(undefined1 *)(puVar19 + 8) = 1;
    *(undefined1 *)(puVar19 + 6) = 0;
  }
  piVar14 = (int *)puVar3[0x18];
  piVar23 = piVar20;
  piVar22 = piVar20;
  if (piVar14 != (int *)0x0) {
    uVar11 = piVar14[4];
    do {
      piVar23 = piVar14;
      if (uVar11 < 0x2cd4644d) {
        if (0x2cd4644b < uVar11) {
          if (*piVar22 != 0) {
            piVar14 = (int *)(*piVar22 + 0x10);
            goto LAB_0c3af60e;
          }
          break;
        }
        piVar17 = (int *)piVar14[1];
        piVar22 = piVar14 + 1;
      }
      else {
        piVar17 = (int *)*piVar14;
        piVar22 = piVar14;
      }
      if (piVar17 == (int *)0x0) break;
      uVar11 = piVar17[4];
      piVar14 = piVar17;
    } while( true );
  }
  piVar17 = (int *)FUN_0c689664(0x18);
  piVar14 = piVar17 + 4;
  if (piVar14 != (int *)0x0) {
    piVar17[4] = 0x2cd4644c;
    piVar17[5] = 0;
  }
  piVar17[2] = (int)piVar23;
  *piVar17 = 0;
  piVar17[1] = 0;
  *piVar22 = (int)piVar17;
  iVar15 = *(int *)puVar3[0x17];
  if (iVar15 != 0) {
    puVar3[0x17] = iVar15;
    piVar17 = (int *)*piVar22;
  }
  piVar22 = (int *)puVar3[0x18];
  bVar25 = piVar22 == piVar17;
  if (bVar25) {
    iVar15 = 1;
  }
  uVar10 = (undefined1)iVar15;
  if (!bVar25) {
    uVar10 = 0;
  }
  *(undefined1 *)(piVar17 + 3) = uVar10;
  if (!bVar25) {
    do {
      piVar23 = (int *)piVar17[2];
      if ((char)piVar23[3] != '\0') break;
      piVar13 = (int *)piVar23[2];
      piVar6 = (int *)*piVar13;
      if (piVar23 == piVar6) {
        piVar6 = (int *)piVar13[1];
        if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          if ((int *)*piVar23 != piVar17) {
            piVar22 = (int *)piVar23[1];
            iVar15 = *piVar22;
            piVar23[1] = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar23;
              piVar13 = (int *)piVar23[2];
            }
            piVar22[2] = (int)piVar13;
            piVar17 = (int *)*piVar13;
            if (piVar23 == piVar17) {
              *piVar13 = (int)piVar22;
            }
            if (piVar23 != piVar17) {
              piVar13[1] = (int)piVar22;
            }
            *piVar22 = (int)piVar23;
            piVar23[2] = (int)piVar22;
            piVar13 = (int *)piVar22[2];
            piVar23 = piVar22;
          }
          *(undefined1 *)(piVar23 + 3) = 1;
          iVar18 = *piVar13;
          *(undefined1 *)(piVar13 + 3) = 0;
          iVar15 = *(int *)(iVar18 + 4);
          *piVar13 = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar13;
          }
          piVar22 = (int *)piVar13[2];
          *(int **)(iVar18 + 8) = piVar22;
          piVar23 = (int *)*piVar22;
          if (piVar23 == piVar13) {
            *piVar22 = iVar18;
          }
          if (piVar23 != piVar13) {
            piVar22[1] = iVar18;
          }
          *(int **)(iVar18 + 4) = piVar13;
          piVar13[2] = iVar18;
          break;
        }
      }
      else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
        if ((int *)*piVar23 == piVar17) {
          iVar15 = piVar17[1];
          *piVar23 = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar23;
            piVar13 = (int *)piVar23[2];
          }
          piVar17[2] = (int)piVar13;
          piVar22 = (int *)*piVar13;
          if (piVar23 == piVar22) {
            *piVar13 = (int)piVar17;
          }
          if (piVar23 != piVar22) {
            piVar13[1] = (int)piVar17;
          }
          piVar17[1] = (int)piVar23;
          piVar23[2] = (int)piVar17;
          piVar13 = (int *)piVar17[2];
          piVar23 = piVar17;
        }
        *(undefined1 *)(piVar23 + 3) = 1;
        piVar22 = (int *)piVar13[1];
        *(undefined1 *)(piVar13 + 3) = 0;
        iVar15 = *piVar22;
        piVar13[1] = iVar15;
        if (iVar15 != 0) {
          *(int **)(iVar15 + 8) = piVar13;
        }
        puVar5 = (undefined4 *)piVar13[2];
        piVar22[2] = (int)puVar5;
        piVar23 = (int *)*puVar5;
        if (piVar23 == piVar13) {
          *puVar5 = piVar22;
        }
        if (piVar23 != piVar13) {
          puVar5[1] = piVar22;
        }
        *piVar22 = (int)piVar13;
        piVar13[2] = (int)piVar22;
        break;
      }
      *(undefined1 *)(piVar23 + 3) = 1;
      *(bool *)(piVar13 + 3) = piVar22 == piVar13;
      *(undefined1 *)(piVar6 + 3) = 1;
      piVar17 = piVar13;
    } while (piVar22 != piVar13);
  }
  puVar3[0x19] = puVar3[0x19] + 1;
LAB_0c3af60e:
  piVar14[1] = (int)puVar19;
  puVar19 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar19 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar19,puVar3);
    *(undefined1 *)(puVar19 + 6) = 0;
    *puVar19 = 0x2cd13250;
  }
  piVar14 = (int *)puVar3[0x18];
  piVar22 = piVar20;
  if (piVar14 != (int *)0x0) {
    uVar11 = piVar14[4];
    piVar20 = piVar14;
    do {
      if (uVar11 < 0x2cd112f5) {
        if (0x2cd112f3 < uVar11) {
          if (*piVar22 != 0) {
            *(undefined4 **)(*piVar22 + 0x14) = puVar19;
            return puVar3;
          }
          break;
        }
        piVar14 = (int *)piVar20[1];
        piVar22 = piVar20 + 1;
      }
      else {
        piVar14 = (int *)*piVar20;
        piVar22 = piVar20;
      }
      if (piVar14 == (int *)0x0) break;
      uVar11 = piVar14[4];
      piVar20 = piVar14;
    } while( true );
  }
  piVar14 = (int *)FUN_0c689664(0x18);
  if (piVar14 != (int *)0xfffffff0) {
    piVar14[4] = 0x2cd112f4;
    piVar14[5] = 0;
  }
  piVar14[2] = (int)piVar20;
  *piVar14 = 0;
  piVar14[1] = 0;
  *piVar22 = (int)piVar14;
  iVar15 = *(int *)puVar3[0x17];
  piVar20 = piVar14;
  if (iVar15 != 0) {
    puVar3[0x17] = iVar15;
    piVar20 = (int *)*piVar22;
  }
  piVar22 = (int *)puVar3[0x18];
  bVar25 = piVar22 == piVar20;
  if (bVar25) {
    iVar15 = 1;
  }
  uVar10 = (undefined1)iVar15;
  if (!bVar25) {
    uVar10 = 0;
  }
  *(undefined1 *)(piVar20 + 3) = uVar10;
  if (!bVar25) {
    do {
      piVar23 = (int *)piVar20[2];
      if ((char)piVar23[3] != '\0') break;
      piVar6 = (int *)piVar23[2];
      piVar17 = (int *)*piVar6;
      if (piVar23 == piVar17) {
        iVar15 = piVar6[1];
        if ((iVar15 == 0) || (*(char *)(iVar15 + 0xc) != '\0')) {
          if ((int *)*piVar23 != piVar20) {
            piVar20 = (int *)piVar23[1];
            iVar15 = *piVar20;
            piVar23[1] = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar23;
              piVar6 = (int *)piVar23[2];
            }
            piVar20[2] = (int)piVar6;
            piVar22 = (int *)*piVar6;
            if (piVar23 == piVar22) {
              *piVar6 = (int)piVar20;
            }
            if (piVar23 != piVar22) {
              piVar6[1] = (int)piVar20;
            }
            *piVar20 = (int)piVar23;
            piVar23[2] = (int)piVar20;
            piVar6 = (int *)piVar20[2];
            piVar23 = piVar20;
          }
          *(undefined1 *)(piVar23 + 3) = 1;
          iVar18 = *piVar6;
          *(undefined1 *)(piVar6 + 3) = 0;
          iVar15 = *(int *)(iVar18 + 4);
          *piVar6 = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar6;
          }
          piVar22 = (int *)piVar6[2];
          *(int **)(iVar18 + 8) = piVar22;
          piVar20 = (int *)*piVar22;
          if (piVar20 == piVar6) {
            *piVar22 = iVar18;
          }
          if (piVar20 != piVar6) {
            piVar22[1] = iVar18;
          }
          *(int **)(iVar18 + 4) = piVar6;
          piVar6[2] = iVar18;
          break;
        }
        *(undefined1 *)(piVar23 + 3) = 1;
        *(bool *)(piVar6 + 3) = piVar22 == piVar6;
        *(undefined1 *)(iVar15 + 0xc) = 1;
      }
      else {
        if ((piVar17 == (int *)0x0) || ((char)piVar17[3] != '\0')) {
          if ((int *)*piVar23 == piVar20) {
            iVar15 = piVar20[1];
            *piVar23 = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar23;
              piVar6 = (int *)piVar23[2];
            }
            piVar20[2] = (int)piVar6;
            piVar22 = (int *)*piVar6;
            if (piVar23 == piVar22) {
              *piVar6 = (int)piVar20;
            }
            if (piVar23 != piVar22) {
              piVar6[1] = (int)piVar20;
            }
            piVar20[1] = (int)piVar23;
            piVar23[2] = (int)piVar20;
            piVar6 = (int *)piVar20[2];
            piVar23 = piVar20;
          }
          *(undefined1 *)(piVar23 + 3) = 1;
          piVar20 = (int *)piVar6[1];
          *(undefined1 *)(piVar6 + 3) = 0;
          iVar15 = *piVar20;
          piVar6[1] = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar6;
          }
          puVar5 = (undefined4 *)piVar6[2];
          piVar20[2] = (int)puVar5;
          piVar22 = (int *)*puVar5;
          if (piVar22 == piVar6) {
            *puVar5 = piVar20;
          }
          if (piVar22 != piVar6) {
            puVar5[1] = piVar20;
          }
          *piVar20 = (int)piVar6;
          piVar6[2] = (int)piVar20;
          break;
        }
        *(undefined1 *)(piVar23 + 3) = 1;
        *(bool *)(piVar6 + 3) = piVar22 == piVar6;
        *(undefined1 *)(piVar17 + 3) = 1;
      }
      piVar20 = piVar6;
    } while (piVar22 != piVar6);
  }
  puVar3[0x19] = puVar3[0x19] + 1;
  piVar14[5] = (int)puVar19;
  return puVar3;
}


