// FUN_0c3adc34 @ 0xc3adc34  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0c3adc34(void)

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
  uint in_r3;
  uint uVar13;
  int *piVar14;
  undefined4 *puVar15;
  int *piVar16;
  undefined4 *unaff_r4;
  int *unaff_r5;
  int iVar17;
  int *unaff_r6;
  int *piVar18;
  int unaff_r8;
  undefined4 *puVar19;
  int *piVar20;
  int iVar21;
  undefined4 *puVar22;
  int in_r12;
  undefined4 *puVar23;
  int *in_lr;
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
  
  uVar13 = in_r12 - (int)in_lr >> 2;
  if ((uint)(in_r12 - (int)in_lr) < 0x7ffffff9) {
    if (uVar13 * 2 < in_r3) {
      piVar18 = unaff_r6 + 1;
      goto LAB_0c3ae778;
    }
    if ((uVar13 & 0x7fffffff) != 0) {
      piVar18 = (int *)(uVar13 << 3);
      goto LAB_0c3ae778;
    }
    iVar17 = 0;
    piVar18 = (int *)0x0;
  }
  else {
    piVar18 = (int *)0xfffffffc;
LAB_0c3ae778:
    iVar17 = FUN_0c689664(piVar18);
    in_lr = (int *)unaff_r4[0x14];
    unaff_r5 = (int *)unaff_r4[0x15];
    in_r12 = unaff_r4[0x16];
    piVar18 = (int *)(iVar17 + (int)piVar18);
  }
  piVar20 = (int *)(iVar17 + (int)unaff_r6);
  if (piVar20 != (int *)0x0) {
    in_r3 = 0x2c;
  }
  if (piVar20 != (int *)0x0) {
    *(uint *)(iVar17 + (int)unaff_r6) = in_r3;
  }
  piVar7 = piVar20 + 1;
  piVar9 = piVar20;
  piVar4 = unaff_r5;
  if (unaff_r5 != in_lr) {
    do {
      piVar4 = piVar4 + -1;
      unaff_r6 = piVar9 + -1;
      *unaff_r6 = *piVar4;
      piVar9 = unaff_r6;
    } while (piVar4 != in_lr);
    piVar9 = (int *)(~((int)unaff_r5 + (-4 - (int)in_lr) & 0xfffffffcU ^ 3) + (int)piVar20);
  }
  unaff_r4[0x14] = piVar9;
  unaff_r4[0x15] = piVar7;
  unaff_r4[0x16] = piVar18;
  if (in_lr == (int *)0x0) {
    if (piVar18 <= piVar7) goto LAB_0c3ad890;
    piVar20 = piVar20 + 2;
LAB_0c3ad692:
    *piVar7 = 0x1c;
    unaff_r6 = (int *)unaff_r4[0x16];
    unaff_r4[0x15] = piVar20;
    piVar18 = unaff_r6;
    piVar4 = piVar20;
    if (unaff_r6 <= piVar20) goto LAB_0c3adcc4;
LAB_0c3ad6a2:
    piVar9 = piVar4 + 1;
    piVar20 = piVar4;
LAB_0c3ad6a6:
    *piVar20 = 0x2e;
    piVar18 = (int *)unaff_r4[0x16];
    unaff_r4[0x15] = piVar9;
    if (piVar9 < piVar18) {
LAB_0c3ad6b6:
      piVar7 = piVar9 + 1;
LAB_0c3ad6b8:
      *piVar9 = 0x28;
LAB_0c3ad6bc:
      unaff_r4[0x15] = piVar7;
    }
    else {
LAB_0c3ad934:
      piVar20 = (int *)unaff_r4[0x14];
      iVar17 = (int)piVar9 - (int)piVar20;
      uVar13 = (iVar17 >> 2) + 1;
      if (0x3fffffff < uVar13) goto LAB_0c3aebf2;
      uVar8 = (int)piVar18 - (int)piVar20 >> 2;
      if ((uint)((int)piVar18 - (int)piVar20) < 0x7ffffff9) {
        if (uVar8 * 2 < uVar13) {
          uVar8 = iVar17 + 4;
          goto LAB_0c3ae72e;
        }
        if ((uVar8 & 0x7fffffff) != 0) {
          uVar8 = uVar8 << 3;
          goto LAB_0c3ae72e;
        }
        iVar21 = 0;
        iVar5 = 0;
      }
      else {
        uVar8 = 0xfffffffc;
LAB_0c3ae72e:
        iVar21 = FUN_0c689664(uVar8);
        piVar9 = (int *)unaff_r4[0x15];
        piVar20 = (int *)unaff_r4[0x14];
        piVar18 = (int *)unaff_r4[0x16];
        iVar5 = iVar21 + uVar8;
      }
      piVar4 = (int *)(iVar21 + iVar17);
      if (piVar4 != (int *)0x0) {
        uVar8 = 0x28;
      }
      if (piVar4 != (int *)0x0) {
        *(uint *)(iVar21 + iVar17) = uVar8;
      }
      piVar16 = piVar4 + 1;
      piVar7 = piVar9;
      piVar14 = piVar4;
      if (piVar9 != piVar20) {
        do {
          piVar7 = piVar7 + -1;
          piVar14[-1] = *piVar7;
          piVar14 = piVar14 + -1;
        } while (piVar7 != piVar20);
        piVar4 = (int *)((int)piVar4 + ~((int)piVar9 + (-4 - (int)piVar20) & 0xfffffffcU ^ 3));
      }
      unaff_r4[0x14] = piVar4;
      unaff_r4[0x15] = piVar16;
      unaff_r4[0x16] = iVar5;
      if (piVar20 != (int *)0x0) {
        FUN_0c688864(piVar20,(int)piVar18 - (int)piVar20);
      }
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
    piVar20 = (int *)*unaff_r6;
    piVar4 = unaff_r6;
    piVar18 = unaff_r6;
    if (piVar20 != (int *)0x0) {
      uVar13 = piVar20[4];
      do {
        piVar4 = piVar20;
        if (uVar13 < 0x2ccdb8c1) {
          if (0x2ccdb8bf < uVar13) {
            if (*piVar18 != 0) {
              piVar20 = (int *)(*piVar18 + 0x10);
              goto LAB_0c3ade5a;
            }
            break;
          }
          piVar9 = (int *)piVar20[1];
          piVar18 = piVar20 + 1;
        }
        else {
          piVar9 = (int *)*piVar20;
          piVar18 = piVar20;
        }
        if (piVar9 == (int *)0x0) break;
        uVar13 = piVar9[4];
        piVar20 = piVar9;
      } while( true );
    }
    piVar9 = (int *)FUN_0c689664(0x18);
    piVar20 = piVar9 + 4;
    if (piVar20 != (int *)0x0) {
      piVar9[4] = 0x2ccdb8c0;
      piVar9[5] = 0;
    }
    piVar9[2] = (int)piVar4;
    *piVar9 = 0;
    piVar9[1] = 0;
    *piVar18 = (int)piVar9;
    iVar17 = *(int *)unaff_r4[0x17];
    if (iVar17 != 0) {
      unaff_r4[0x17] = iVar17;
      piVar9 = (int *)*piVar18;
    }
    piVar18 = (int *)unaff_r4[0x18];
    bVar25 = piVar18 == piVar9;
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
        piVar7 = (int *)*piVar14;
        if (piVar4 == piVar7) {
          piVar7 = (int *)piVar14[1];
          if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
            if ((int *)*piVar4 != piVar9) {
              piVar18 = (int *)piVar4[1];
              iVar17 = *piVar18;
              piVar4[1] = iVar17;
              if (iVar17 != 0) {
                *(int **)(iVar17 + 8) = piVar4;
                piVar14 = (int *)piVar4[2];
              }
              piVar18[2] = (int)piVar14;
              piVar9 = (int *)*piVar14;
              if (piVar4 == piVar9) {
                *piVar14 = (int)piVar18;
              }
              if (piVar4 != piVar9) {
                piVar14[1] = (int)piVar18;
              }
              *piVar18 = (int)piVar4;
              piVar4[2] = (int)piVar18;
              piVar14 = (int *)piVar18[2];
              piVar4 = piVar18;
            }
            *(undefined1 *)(piVar4 + 3) = 1;
            iVar17 = *piVar14;
            *(undefined1 *)(piVar14 + 3) = 0;
            iVar21 = *(int *)(iVar17 + 4);
            *piVar14 = iVar21;
            if (iVar21 != 0) {
              *(int **)(iVar21 + 8) = piVar14;
            }
            piVar4 = (int *)piVar14[2];
            *(int **)(iVar17 + 8) = piVar4;
            piVar18 = (int *)*piVar4;
            if (piVar18 == piVar14) {
              *piVar4 = iVar17;
            }
            if (piVar18 != piVar14) {
              piVar4[1] = iVar17;
            }
            *(int **)(iVar17 + 4) = piVar14;
            piVar14[2] = iVar17;
            break;
          }
        }
        else if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
          if ((int *)*piVar4 == piVar9) {
            iVar17 = piVar9[1];
            *piVar4 = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar4;
              piVar14 = (int *)piVar4[2];
            }
            piVar9[2] = (int)piVar14;
            piVar18 = (int *)*piVar14;
            if (piVar4 == piVar18) {
              *piVar14 = (int)piVar9;
            }
            if (piVar4 != piVar18) {
              piVar14[1] = (int)piVar9;
            }
            piVar9[1] = (int)piVar4;
            piVar4[2] = (int)piVar9;
            piVar14 = (int *)piVar9[2];
            piVar4 = piVar9;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          piVar18 = (int *)piVar14[1];
          *(undefined1 *)(piVar14 + 3) = 0;
          iVar17 = *piVar18;
          piVar14[1] = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar14;
          }
          puVar22 = (undefined4 *)piVar14[2];
          piVar18[2] = (int)puVar22;
          piVar4 = (int *)*puVar22;
          if (piVar4 == piVar14) {
            *puVar22 = piVar18;
          }
          if (piVar4 != piVar14) {
            puVar22[1] = piVar18;
          }
          *piVar18 = (int)piVar14;
          piVar14[2] = (int)piVar18;
          break;
        }
        *(undefined1 *)(piVar4 + 3) = 1;
        *(bool *)(piVar14 + 3) = piVar18 == piVar14;
        *(undefined1 *)(piVar7 + 3) = 1;
        piVar9 = piVar14;
      } while (piVar18 != piVar14);
    }
    unaff_r4[0x19] = unaff_r4[0x19] + 1;
LAB_0c3ade5a:
    piVar20[1] = (int)puVar3;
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
    piVar20 = (int *)unaff_r4[0x18];
    piVar4 = unaff_r6;
    piVar18 = unaff_r6;
    if (piVar20 != (int *)0x0) {
      uVar13 = piVar20[4];
      do {
        piVar4 = piVar20;
        if (uVar13 < 0x2cd1137d) {
          if (0x2cd1137b < uVar13) {
            if (*piVar18 != 0) {
              piVar20 = (int *)(*piVar18 + 0x10);
              goto LAB_0c3adfd0;
            }
            break;
          }
          piVar9 = (int *)piVar20[1];
          piVar18 = piVar20 + 1;
        }
        else {
          piVar9 = (int *)*piVar20;
          piVar18 = piVar20;
        }
        if (piVar9 == (int *)0x0) break;
        uVar13 = piVar9[4];
        piVar20 = piVar9;
      } while( true );
    }
    piVar9 = (int *)FUN_0c689664(0x18);
    piVar20 = piVar9 + 4;
    if (piVar20 != (int *)0x0) {
      piVar9[4] = 0x2cd1137c;
      piVar9[5] = 0;
    }
    piVar9[2] = (int)piVar4;
    *piVar9 = 0;
    piVar9[1] = 0;
    *piVar18 = (int)piVar9;
    iVar17 = *(int *)unaff_r4[0x17];
    if (iVar17 != 0) {
      unaff_r4[0x17] = iVar17;
      piVar9 = (int *)*piVar18;
    }
    piVar18 = (int *)unaff_r4[0x18];
    bVar25 = piVar18 == piVar9;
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
        piVar7 = (int *)*piVar14;
        if (piVar4 == piVar7) {
          piVar7 = (int *)piVar14[1];
          if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
            if ((int *)*piVar4 != piVar9) {
              piVar18 = (int *)piVar4[1];
              iVar17 = *piVar18;
              piVar4[1] = iVar17;
              if (iVar17 != 0) {
                *(int **)(iVar17 + 8) = piVar4;
                piVar14 = (int *)piVar4[2];
              }
              piVar18[2] = (int)piVar14;
              piVar9 = (int *)*piVar14;
              if (piVar4 == piVar9) {
                *piVar14 = (int)piVar18;
              }
              if (piVar4 != piVar9) {
                piVar14[1] = (int)piVar18;
              }
              *piVar18 = (int)piVar4;
              piVar4[2] = (int)piVar18;
              piVar14 = (int *)piVar18[2];
              piVar4 = piVar18;
            }
            *(undefined1 *)(piVar4 + 3) = 1;
            iVar17 = *piVar14;
            *(undefined1 *)(piVar14 + 3) = 0;
            iVar21 = *(int *)(iVar17 + 4);
            *piVar14 = iVar21;
            if (iVar21 != 0) {
              *(int **)(iVar21 + 8) = piVar14;
            }
            piVar4 = (int *)piVar14[2];
            *(int **)(iVar17 + 8) = piVar4;
            piVar18 = (int *)*piVar4;
            if (piVar18 == piVar14) {
              *piVar4 = iVar17;
            }
            if (piVar18 != piVar14) {
              piVar4[1] = iVar17;
            }
            *(int **)(iVar17 + 4) = piVar14;
            piVar14[2] = iVar17;
            break;
          }
        }
        else if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
          if ((int *)*piVar4 == piVar9) {
            iVar17 = piVar9[1];
            *piVar4 = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar4;
              piVar14 = (int *)piVar4[2];
            }
            piVar9[2] = (int)piVar14;
            piVar18 = (int *)*piVar14;
            if (piVar4 == piVar18) {
              *piVar14 = (int)piVar9;
            }
            if (piVar4 != piVar18) {
              piVar14[1] = (int)piVar9;
            }
            piVar9[1] = (int)piVar4;
            piVar4[2] = (int)piVar9;
            piVar14 = (int *)piVar9[2];
            piVar4 = piVar9;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          piVar18 = (int *)piVar14[1];
          *(undefined1 *)(piVar14 + 3) = 0;
          iVar17 = *piVar18;
          piVar14[1] = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar14;
          }
          puVar22 = (undefined4 *)piVar14[2];
          piVar18[2] = (int)puVar22;
          piVar4 = (int *)*puVar22;
          if (piVar4 == piVar14) {
            *puVar22 = piVar18;
          }
          if (piVar4 != piVar14) {
            puVar22[1] = piVar18;
          }
          *piVar18 = (int)piVar14;
          piVar14[2] = (int)piVar18;
          break;
        }
        *(undefined1 *)(piVar4 + 3) = 1;
        *(bool *)(piVar14 + 3) = piVar18 == piVar14;
        *(undefined1 *)(piVar7 + 3) = 1;
        piVar9 = piVar14;
      } while (piVar18 != piVar14);
    }
    unaff_r4[0x19] = unaff_r4[0x19] + 1;
LAB_0c3adfd0:
    piVar20[1] = (int)puVar3;
    puVar3 = (undefined4 *)FUN_0c689664(0x24);
    if (puVar3 != (undefined4 *)0x0) {
      FUN_0c3a8454();
      puVar3[8] = 0;
      *puVar3 = 0x2cd132c0;
      *(undefined1 *)(puVar3 + 6) = 0;
    }
    piVar20 = (int *)unaff_r4[0x18];
    piVar4 = unaff_r6;
    piVar18 = unaff_r6;
    if (piVar20 != (int *)0x0) {
      uVar13 = piVar20[4];
      do {
        piVar4 = piVar20;
        if (uVar13 < 0x2cd11385) {
          if (0x2cd11383 < uVar13) {
            if (*piVar18 != 0) {
              piVar20 = (int *)(*piVar18 + 0x10);
              goto LAB_0c3ae112;
            }
            break;
          }
          piVar9 = (int *)piVar20[1];
          piVar18 = piVar20 + 1;
        }
        else {
          piVar9 = (int *)*piVar20;
          piVar18 = piVar20;
        }
        if (piVar9 == (int *)0x0) break;
        uVar13 = piVar9[4];
        piVar20 = piVar9;
      } while( true );
    }
    piVar9 = (int *)FUN_0c689664(0x18);
    piVar20 = piVar9 + 4;
    if (piVar20 != (int *)0x0) {
      piVar9[4] = 0x2cd11384;
      piVar9[5] = 0;
    }
    piVar9[2] = (int)piVar4;
    *piVar9 = 0;
    piVar9[1] = 0;
    *piVar18 = (int)piVar9;
    iVar17 = *(int *)unaff_r4[0x17];
    if (iVar17 != 0) {
      unaff_r4[0x17] = iVar17;
      piVar9 = (int *)*piVar18;
    }
    piVar18 = (int *)unaff_r4[0x18];
    bVar25 = piVar18 == piVar9;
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
        piVar7 = (int *)*piVar14;
        if (piVar4 == piVar7) {
          piVar7 = (int *)piVar14[1];
          if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
            if ((int *)*piVar4 != piVar9) {
              piVar18 = (int *)piVar4[1];
              iVar17 = *piVar18;
              piVar4[1] = iVar17;
              if (iVar17 != 0) {
                *(int **)(iVar17 + 8) = piVar4;
                piVar14 = (int *)piVar4[2];
              }
              piVar18[2] = (int)piVar14;
              piVar9 = (int *)*piVar14;
              if (piVar4 == piVar9) {
                *piVar14 = (int)piVar18;
              }
              if (piVar4 != piVar9) {
                piVar14[1] = (int)piVar18;
              }
              *piVar18 = (int)piVar4;
              piVar4[2] = (int)piVar18;
              piVar14 = (int *)piVar18[2];
              piVar4 = piVar18;
            }
            *(undefined1 *)(piVar4 + 3) = 1;
            iVar17 = *piVar14;
            *(undefined1 *)(piVar14 + 3) = 0;
            iVar21 = *(int *)(iVar17 + 4);
            *piVar14 = iVar21;
            if (iVar21 != 0) {
              *(int **)(iVar21 + 8) = piVar14;
            }
            piVar4 = (int *)piVar14[2];
            *(int **)(iVar17 + 8) = piVar4;
            piVar18 = (int *)*piVar4;
            if (piVar18 == piVar14) {
              *piVar4 = iVar17;
            }
            if (piVar18 != piVar14) {
              piVar4[1] = iVar17;
            }
            *(int **)(iVar17 + 4) = piVar14;
            piVar14[2] = iVar17;
            break;
          }
        }
        else if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
          if ((int *)*piVar4 == piVar9) {
            iVar17 = piVar9[1];
            *piVar4 = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar4;
              piVar14 = (int *)piVar4[2];
            }
            piVar9[2] = (int)piVar14;
            piVar18 = (int *)*piVar14;
            if (piVar4 == piVar18) {
              *piVar14 = (int)piVar9;
            }
            if (piVar4 != piVar18) {
              piVar14[1] = (int)piVar9;
            }
            piVar9[1] = (int)piVar4;
            piVar4[2] = (int)piVar9;
            piVar14 = (int *)piVar9[2];
            piVar4 = piVar9;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          piVar18 = (int *)piVar14[1];
          *(undefined1 *)(piVar14 + 3) = 0;
          iVar17 = *piVar18;
          piVar14[1] = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar14;
          }
          puVar22 = (undefined4 *)piVar14[2];
          piVar18[2] = (int)puVar22;
          piVar4 = (int *)*puVar22;
          if (piVar4 == piVar14) {
            *puVar22 = piVar18;
          }
          if (piVar4 != piVar14) {
            puVar22[1] = piVar18;
          }
          *piVar18 = (int)piVar14;
          piVar14[2] = (int)piVar18;
          break;
        }
        *(undefined1 *)(piVar4 + 3) = 1;
        *(bool *)(piVar14 + 3) = piVar18 == piVar14;
        *(undefined1 *)(piVar7 + 3) = 1;
        piVar9 = piVar14;
      } while (piVar18 != piVar14);
    }
    unaff_r4[0x19] = unaff_r4[0x19] + 1;
LAB_0c3ae112:
    piVar20[1] = (int)puVar3;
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
    piVar20 = (int *)unaff_r4[0x18];
    piVar4 = unaff_r6;
    piVar18 = unaff_r6;
    if (piVar20 != (int *)0x0) {
      uVar13 = piVar20[4];
      do {
        piVar4 = piVar20;
        if (uVar13 < 0x2cd1139d) {
          if (0x2cd1139b < uVar13) {
            if (*piVar18 != 0) {
              piVar20 = (int *)(*piVar18 + 0x10);
              goto LAB_0c3ae270;
            }
            break;
          }
          piVar9 = (int *)piVar20[1];
          piVar18 = piVar20 + 1;
        }
        else {
          piVar9 = (int *)*piVar20;
          piVar18 = piVar20;
        }
        if (piVar9 == (int *)0x0) break;
        uVar13 = piVar9[4];
        piVar20 = piVar9;
      } while( true );
    }
    piVar9 = (int *)FUN_0c689664(0x18);
    piVar20 = piVar9 + 4;
    if (piVar20 != (int *)0x0) {
      piVar9[4] = 0x2cd1139c;
      piVar9[5] = 0;
    }
    piVar9[2] = (int)piVar4;
    *piVar9 = 0;
    piVar9[1] = 0;
    *piVar18 = (int)piVar9;
    iVar17 = *(int *)unaff_r4[0x17];
    if (iVar17 != 0) {
      unaff_r4[0x17] = iVar17;
      piVar9 = (int *)*piVar18;
    }
    piVar18 = (int *)unaff_r4[0x18];
    bVar25 = piVar18 == piVar9;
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
        piVar7 = (int *)*piVar14;
        if (piVar4 == piVar7) {
          piVar7 = (int *)piVar14[1];
          if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
            if ((int *)*piVar4 != piVar9) {
              piVar18 = (int *)piVar4[1];
              iVar17 = *piVar18;
              piVar4[1] = iVar17;
              if (iVar17 != 0) {
                *(int **)(iVar17 + 8) = piVar4;
                piVar14 = (int *)piVar4[2];
              }
              piVar18[2] = (int)piVar14;
              piVar9 = (int *)*piVar14;
              if (piVar4 == piVar9) {
                *piVar14 = (int)piVar18;
              }
              if (piVar4 != piVar9) {
                piVar14[1] = (int)piVar18;
              }
              *piVar18 = (int)piVar4;
              piVar4[2] = (int)piVar18;
              piVar14 = (int *)piVar18[2];
              piVar4 = piVar18;
            }
            *(undefined1 *)(piVar4 + 3) = 1;
            iVar17 = *piVar14;
            *(undefined1 *)(piVar14 + 3) = 0;
            iVar21 = *(int *)(iVar17 + 4);
            *piVar14 = iVar21;
            if (iVar21 != 0) {
              *(int **)(iVar21 + 8) = piVar14;
            }
            piVar4 = (int *)piVar14[2];
            *(int **)(iVar17 + 8) = piVar4;
            piVar18 = (int *)*piVar4;
            if (piVar18 == piVar14) {
              *piVar4 = iVar17;
            }
            if (piVar18 != piVar14) {
              piVar4[1] = iVar17;
            }
            *(int **)(iVar17 + 4) = piVar14;
            piVar14[2] = iVar17;
            break;
          }
        }
        else if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
          if ((int *)*piVar4 == piVar9) {
            iVar17 = piVar9[1];
            *piVar4 = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar4;
              piVar14 = (int *)piVar4[2];
            }
            piVar9[2] = (int)piVar14;
            piVar18 = (int *)*piVar14;
            if (piVar4 == piVar18) {
              *piVar14 = (int)piVar9;
            }
            if (piVar4 != piVar18) {
              piVar14[1] = (int)piVar9;
            }
            piVar9[1] = (int)piVar4;
            piVar4[2] = (int)piVar9;
            piVar14 = (int *)piVar9[2];
            piVar4 = piVar9;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          piVar18 = (int *)piVar14[1];
          *(undefined1 *)(piVar14 + 3) = 0;
          iVar17 = *piVar18;
          piVar14[1] = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar14;
          }
          puVar22 = (undefined4 *)piVar14[2];
          piVar18[2] = (int)puVar22;
          piVar4 = (int *)*puVar22;
          if (piVar4 == piVar14) {
            *puVar22 = piVar18;
          }
          if (piVar4 != piVar14) {
            puVar22[1] = piVar18;
          }
          *piVar18 = (int)piVar14;
          piVar14[2] = (int)piVar18;
          break;
        }
        *(undefined1 *)(piVar4 + 3) = 1;
        *(bool *)(piVar14 + 3) = piVar18 == piVar14;
        *(undefined1 *)(piVar7 + 3) = 1;
        piVar9 = piVar14;
      } while (piVar18 != piVar14);
    }
    unaff_r4[0x19] = unaff_r4[0x19] + 1;
LAB_0c3ae270:
    piVar20[1] = (int)puVar3;
    puVar3 = (undefined4 *)FUN_0c689664(0x20);
    if (puVar3 != (undefined4 *)0x0) {
      FUN_0c3a8454();
      *(undefined1 *)(puVar3 + 6) = 0;
      *puVar3 = 0x2cd13250;
    }
    piVar20 = (int *)unaff_r4[0x18];
    piVar4 = unaff_r6;
    piVar18 = unaff_r6;
    if (piVar20 != (int *)0x0) {
      uVar13 = piVar20[4];
      do {
        piVar4 = piVar20;
        if (uVar13 < 0x2cd112f5) {
          if (0x2cd112f3 < uVar13) {
            if (*piVar18 != 0) {
              *(undefined4 **)(*piVar18 + 0x14) = puVar3;
              uVar1 = *(ushort *)(unaff_r8 + 8);
              goto joined_r0x0c3ae440;
            }
            break;
          }
          piVar9 = (int *)piVar20[1];
          piVar18 = piVar20 + 1;
        }
        else {
          piVar9 = (int *)*piVar20;
          piVar18 = piVar20;
        }
        if (piVar9 == (int *)0x0) break;
        uVar13 = piVar9[4];
        piVar20 = piVar9;
      } while( true );
    }
    piVar20 = (int *)FUN_0c689664(0x18);
    if (piVar20 != (int *)0xfffffff0) {
      piVar20[4] = 0x2cd112f4;
      piVar20[5] = 0;
    }
    piVar20[2] = (int)piVar4;
    *piVar20 = 0;
    piVar20[1] = 0;
    *piVar18 = (int)piVar20;
    iVar17 = *(int *)unaff_r4[0x17];
    piVar4 = piVar20;
    if (iVar17 != 0) {
      unaff_r4[0x17] = iVar17;
      piVar4 = (int *)*piVar18;
    }
    piVar18 = (int *)unaff_r4[0x18];
    bVar25 = piVar18 == piVar4;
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
        piVar7 = (int *)*piVar14;
        if (piVar9 == piVar7) {
          piVar7 = (int *)piVar14[1];
          if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
            if (piVar4 != (int *)*piVar9) {
              piVar18 = (int *)piVar9[1];
              iVar17 = *piVar18;
              piVar9[1] = iVar17;
              if (iVar17 != 0) {
                *(int **)(iVar17 + 8) = piVar9;
                piVar14 = (int *)piVar9[2];
              }
              piVar18[2] = (int)piVar14;
              piVar4 = (int *)*piVar14;
              if (piVar9 == piVar4) {
                *piVar14 = (int)piVar18;
              }
              if (piVar9 != piVar4) {
                piVar14[1] = (int)piVar18;
              }
              *piVar18 = (int)piVar9;
              piVar9[2] = (int)piVar18;
              piVar14 = (int *)piVar18[2];
              piVar9 = piVar18;
            }
            *(undefined1 *)(piVar9 + 3) = 1;
            iVar17 = *piVar14;
            *(undefined1 *)(piVar14 + 3) = 0;
            iVar21 = *(int *)(iVar17 + 4);
            *piVar14 = iVar21;
            if (iVar21 != 0) {
              *(int **)(iVar21 + 8) = piVar14;
            }
            piVar18 = (int *)piVar14[2];
            *(int **)(iVar17 + 8) = piVar18;
            piVar4 = (int *)*piVar18;
            if (piVar4 == piVar14) {
              *piVar18 = iVar17;
            }
            if (piVar4 != piVar14) {
              piVar18[1] = iVar17;
            }
            *(int **)(iVar17 + 4) = piVar14;
            piVar14[2] = iVar17;
            break;
          }
        }
        else if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
          piVar18 = (int *)*piVar9;
          if (piVar4 == piVar18) {
            iVar17 = piVar18[1];
            *piVar9 = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar9;
              piVar14 = (int *)piVar9[2];
            }
            piVar18[2] = (int)piVar14;
            piVar4 = (int *)*piVar14;
            if (piVar9 == piVar4) {
              *piVar14 = (int)piVar18;
            }
            if (piVar9 != piVar4) {
              piVar14[1] = (int)piVar18;
            }
            piVar18[1] = (int)piVar9;
            piVar9[2] = (int)piVar18;
            piVar14 = (int *)piVar18[2];
            piVar9 = piVar18;
          }
          *(undefined1 *)(piVar9 + 3) = 1;
          piVar18 = (int *)piVar14[1];
          *(undefined1 *)(piVar14 + 3) = 0;
          iVar17 = *piVar18;
          piVar14[1] = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar14;
          }
          puVar22 = (undefined4 *)piVar14[2];
          piVar18[2] = (int)puVar22;
          piVar4 = (int *)*puVar22;
          if (piVar4 == piVar14) {
            *puVar22 = piVar18;
          }
          if (piVar4 != piVar14) {
            puVar22[1] = piVar18;
          }
          *piVar18 = (int)piVar14;
          piVar14[2] = (int)piVar18;
          break;
        }
        *(undefined1 *)(piVar9 + 3) = 1;
        *(bool *)(piVar14 + 3) = piVar18 == piVar14;
        *(undefined1 *)(piVar7 + 3) = 1;
        piVar4 = piVar14;
      } while (piVar18 != piVar14);
    }
    unaff_r4[0x19] = unaff_r4[0x19] + 1;
    piVar20[5] = (int)puVar3;
    uVar1 = *(ushort *)(unaff_r8 + 8);
joined_r0x0c3ae440:
    if ((uVar1 != 0xb) && (1 < uVar1 - 0xd)) goto LAB_0c3ae448;
    puVar22 = (undefined4 *)unaff_r4[0x15];
    puVar3 = (undefined4 *)unaff_r4[0x16];
    if (puVar22 < puVar3) {
      if (puVar22 != (undefined4 *)0x0) {
        *puVar22 = 0x16;
      }
      unaff_r4[0x15] = puVar22 + 1;
    }
    else {
      puVar6 = (undefined4 *)unaff_r4[0x14];
      iVar17 = (int)puVar22 - (int)puVar6;
      uVar13 = (iVar17 >> 2) + 1;
      if (0x3fffffff < uVar13) goto LAB_0c3aebf2;
      uVar8 = (int)puVar3 - (int)puVar6 >> 2;
      if ((uint)((int)puVar3 - (int)puVar6) < 0x7ffffff9) {
        if (uVar8 * 2 < uVar13) {
          iVar21 = iVar17 + 4;
          goto LAB_0c3ae4d6;
        }
        if ((uVar8 & 0x7fffffff) != 0) {
          iVar21 = uVar8 << 3;
          goto LAB_0c3ae4d6;
        }
        iVar5 = 0;
        iVar21 = 0;
      }
      else {
        iVar21 = -4;
LAB_0c3ae4d6:
        iVar5 = FUN_0c689664(iVar21);
        puVar22 = (undefined4 *)unaff_r4[0x15];
        puVar6 = (undefined4 *)unaff_r4[0x14];
        puVar3 = (undefined4 *)unaff_r4[0x16];
        iVar21 = iVar5 + iVar21;
      }
      puVar23 = (undefined4 *)(iVar5 + iVar17);
      if (puVar23 != (undefined4 *)0x0) {
        uVar8 = 0x16;
      }
      if (puVar23 != (undefined4 *)0x0) {
        *(uint *)(iVar5 + iVar17) = uVar8;
      }
      puVar19 = puVar23 + 1;
      puVar10 = puVar23;
      puVar2 = puVar22;
      if (puVar22 != puVar6) {
        do {
          puVar15 = puVar2;
          puVar2 = puVar15 + -1;
          puVar10[-1] = *puVar2;
          puVar10 = puVar10 + -1;
        } while (puVar6 != puVar2);
        puVar23 = (undefined4 *)((int)puVar23 + ~((int)puVar22 - (int)puVar15 & 0xfffffffcU ^ 3));
      }
      unaff_r4[0x14] = puVar23;
      unaff_r4[0x15] = puVar19;
      unaff_r4[0x16] = iVar21;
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
    piVar20 = (int *)unaff_r4[0x18];
    piVar4 = unaff_r6;
    piVar18 = unaff_r6;
    if (piVar20 != (int *)0x0) {
      uVar13 = piVar20[4];
      do {
        piVar4 = piVar20;
        if (uVar13 < 0x2cd11315) {
          if (0x2cd11313 < uVar13) {
            if (*piVar18 != 0) {
              piVar20 = (int *)(*piVar18 + 0x10);
              goto LAB_0c3ae864;
            }
            break;
          }
          piVar9 = (int *)piVar20[1];
          piVar18 = piVar20 + 1;
        }
        else {
          piVar9 = (int *)*piVar20;
          piVar18 = piVar20;
        }
        if (piVar9 == (int *)0x0) break;
        uVar13 = piVar9[4];
        piVar20 = piVar9;
      } while( true );
    }
    piVar9 = (int *)FUN_0c689664(0x18);
    piVar20 = piVar9 + 4;
    if (piVar20 != (int *)0x0) {
      piVar9[4] = 0x2cd11314;
      piVar9[5] = 0;
    }
    piVar9[2] = (int)piVar4;
    *piVar9 = 0;
    piVar9[1] = 0;
    *piVar18 = (int)piVar9;
    iVar17 = *(int *)unaff_r4[0x17];
    if (iVar17 != 0) {
      unaff_r4[0x17] = iVar17;
      piVar9 = (int *)*piVar18;
    }
    piVar18 = (int *)unaff_r4[0x18];
    bVar25 = piVar18 == piVar9;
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
        piVar7 = (int *)*piVar14;
        if (piVar4 == piVar7) {
          piVar7 = (int *)piVar14[1];
          if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
            if ((int *)*piVar4 != piVar9) {
              piVar18 = (int *)piVar4[1];
              iVar17 = *piVar18;
              piVar4[1] = iVar17;
              if (iVar17 != 0) {
                *(int **)(iVar17 + 8) = piVar4;
                piVar14 = (int *)piVar4[2];
              }
              piVar18[2] = (int)piVar14;
              piVar9 = (int *)*piVar14;
              if (piVar4 == piVar9) {
                *piVar14 = (int)piVar18;
              }
              if (piVar4 != piVar9) {
                piVar14[1] = (int)piVar18;
              }
              *piVar18 = (int)piVar4;
              piVar4[2] = (int)piVar18;
              piVar14 = (int *)piVar18[2];
              piVar4 = piVar18;
            }
            *(undefined1 *)(piVar4 + 3) = 1;
            iVar21 = *piVar14;
            *(undefined1 *)(piVar14 + 3) = 0;
            iVar17 = *(int *)(iVar21 + 4);
            *piVar14 = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar14;
            }
            piVar18 = (int *)piVar14[2];
            *(int **)(iVar21 + 8) = piVar18;
            piVar4 = (int *)*piVar18;
            if (piVar4 == piVar14) {
              *piVar18 = iVar21;
            }
            if (piVar4 != piVar14) {
              piVar18[1] = iVar21;
            }
            *(int **)(iVar21 + 4) = piVar14;
            piVar14[2] = iVar21;
            break;
          }
        }
        else if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
          if ((int *)*piVar4 == piVar9) {
            iVar17 = piVar9[1];
            *piVar4 = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar4;
              piVar14 = (int *)piVar4[2];
            }
            piVar9[2] = (int)piVar14;
            piVar18 = (int *)*piVar14;
            if (piVar4 == piVar18) {
              *piVar14 = (int)piVar9;
            }
            if (piVar4 != piVar18) {
              piVar14[1] = (int)piVar9;
            }
            piVar9[1] = (int)piVar4;
            piVar4[2] = (int)piVar9;
            piVar14 = (int *)piVar9[2];
            piVar4 = piVar9;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          piVar18 = (int *)piVar14[1];
          *(undefined1 *)(piVar14 + 3) = 0;
          iVar17 = *piVar18;
          piVar14[1] = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar14;
          }
          puVar22 = (undefined4 *)piVar14[2];
          piVar18[2] = (int)puVar22;
          piVar4 = (int *)*puVar22;
          if (piVar4 == piVar14) {
            *puVar22 = piVar18;
          }
          if (piVar4 != piVar14) {
            puVar22[1] = piVar18;
          }
          *piVar18 = (int)piVar14;
          piVar14[2] = (int)piVar18;
          break;
        }
        *(undefined1 *)(piVar4 + 3) = 1;
        *(bool *)(piVar14 + 3) = piVar18 == piVar14;
        *(undefined1 *)(piVar7 + 3) = 1;
        piVar9 = piVar14;
      } while (piVar18 != piVar14);
    }
    unaff_r4[0x19] = unaff_r4[0x19] + 1;
LAB_0c3ae864:
    piVar20[1] = (int)puVar3;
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
    piVar20 = (int *)unaff_r4[0x18];
    piVar18 = unaff_r6;
    if (piVar20 != (int *)0x0) {
      uVar13 = piVar20[4];
      unaff_r6 = piVar20;
      do {
        if (uVar13 < 0x2cd4644d) {
          if (0x2cd4644b < uVar13) {
            if (*piVar18 != 0) {
              *(undefined4 **)(*piVar18 + 0x14) = puVar3;
              return unaff_r4;
            }
            break;
          }
          piVar20 = (int *)unaff_r6[1];
          piVar18 = unaff_r6 + 1;
        }
        else {
          piVar20 = (int *)*unaff_r6;
          piVar18 = unaff_r6;
        }
        if (piVar20 == (int *)0x0) break;
        uVar13 = piVar20[4];
        unaff_r6 = piVar20;
      } while( true );
    }
    piVar20 = (int *)FUN_0c689664(0x18);
    if (piVar20 != (int *)0xfffffff0) {
      piVar20[4] = 0x2cd4644c;
      piVar20[5] = 0;
    }
    piVar20[2] = (int)unaff_r6;
    *piVar20 = 0;
    piVar20[1] = 0;
    *piVar18 = (int)piVar20;
    iVar17 = *(int *)unaff_r4[0x17];
    piVar4 = piVar20;
    if (iVar17 != 0) {
      unaff_r4[0x17] = iVar17;
      piVar4 = (int *)*piVar18;
    }
    piVar18 = (int *)unaff_r4[0x18];
    bVar25 = piVar18 == piVar4;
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
        piVar7 = (int *)*piVar14;
        if (piVar9 == piVar7) {
          iVar17 = piVar14[1];
          if ((iVar17 == 0) || (*(char *)(iVar17 + 0xc) != '\0')) {
            if ((int *)*piVar9 != piVar4) {
              piVar18 = (int *)piVar9[1];
              iVar17 = *piVar18;
              piVar9[1] = iVar17;
              if (iVar17 != 0) {
                *(int **)(iVar17 + 8) = piVar9;
                piVar14 = (int *)piVar9[2];
              }
              piVar18[2] = (int)piVar14;
              piVar4 = (int *)*piVar14;
              if (piVar9 == piVar4) {
                *piVar14 = (int)piVar18;
              }
              if (piVar9 != piVar4) {
                piVar14[1] = (int)piVar18;
              }
              *piVar18 = (int)piVar9;
              piVar9[2] = (int)piVar18;
              piVar14 = (int *)piVar18[2];
              piVar9 = piVar18;
            }
            *(undefined1 *)(piVar9 + 3) = 1;
            iVar21 = *piVar14;
            *(undefined1 *)(piVar14 + 3) = 0;
            iVar17 = *(int *)(iVar21 + 4);
            *piVar14 = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar14;
            }
            piVar4 = (int *)piVar14[2];
            *(int **)(iVar21 + 8) = piVar4;
            piVar18 = (int *)*piVar4;
            if (piVar18 == piVar14) {
              *piVar4 = iVar21;
            }
            if (piVar18 != piVar14) {
              piVar4[1] = iVar21;
            }
            *(int **)(iVar21 + 4) = piVar14;
            piVar14[2] = iVar21;
            break;
          }
          *(undefined1 *)(piVar9 + 3) = 1;
          *(bool *)(piVar14 + 3) = piVar18 == piVar14;
          *(undefined1 *)(iVar17 + 0xc) = 1;
        }
        else {
          if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
            if ((int *)*piVar9 == piVar4) {
              iVar17 = piVar4[1];
              *piVar9 = iVar17;
              if (iVar17 != 0) {
                *(int **)(iVar17 + 8) = piVar9;
                piVar14 = (int *)piVar9[2];
              }
              piVar4[2] = (int)piVar14;
              piVar18 = (int *)*piVar14;
              if (piVar9 == piVar18) {
                *piVar14 = (int)piVar4;
              }
              if (piVar9 != piVar18) {
                piVar14[1] = (int)piVar4;
              }
              piVar4[1] = (int)piVar9;
              piVar9[2] = (int)piVar4;
              piVar14 = (int *)piVar4[2];
              piVar9 = piVar4;
            }
            *(undefined1 *)(piVar9 + 3) = 1;
            piVar18 = (int *)piVar14[1];
            *(undefined1 *)(piVar14 + 3) = 0;
            iVar17 = *piVar18;
            piVar14[1] = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar14;
            }
            puVar22 = (undefined4 *)piVar14[2];
            piVar18[2] = (int)puVar22;
            piVar4 = (int *)*puVar22;
            if (piVar4 == piVar14) {
              *puVar22 = piVar18;
            }
            if (piVar4 != piVar14) {
              puVar22[1] = piVar18;
            }
            *piVar18 = (int)piVar14;
            piVar14[2] = (int)piVar18;
            break;
          }
          *(undefined1 *)(piVar9 + 3) = 1;
          *(bool *)(piVar14 + 3) = piVar18 == piVar14;
          *(undefined1 *)(piVar7 + 3) = 1;
        }
        piVar4 = piVar14;
      } while (piVar18 != piVar14);
    }
    unaff_r4[0x19] = unaff_r4[0x19] + 1;
    piVar20[5] = (int)puVar3;
    return unaff_r4;
  }
  FUN_0c688864(in_lr,in_r12 - (int)in_lr);
  piVar7 = (int *)unaff_r4[0x15];
  piVar18 = (int *)unaff_r4[0x16];
  unaff_r6 = piVar18;
  if (piVar7 < piVar18) {
    piVar20 = (int *)0x4;
    if (piVar7 != (int *)0x0) {
      piVar20 = piVar7 + 1;
      goto LAB_0c3ad692;
    }
    unaff_r4[0x15] = 4;
    piVar4 = (int *)0x4;
    if ((int *)0x4 < piVar18) goto LAB_0c3ad6a2;
LAB_0c3adcc4:
    piVar4 = (int *)unaff_r4[0x14];
    iVar17 = (int)piVar20 - (int)piVar4;
    uVar13 = (iVar17 >> 2) + 1;
    unaff_r6 = piVar18;
    if (uVar13 < 0x40000000) {
      uVar8 = (int)piVar18 - (int)piVar4 >> 2;
      if ((uint)((int)piVar18 - (int)piVar4) < 0x7ffffff9) {
        if (uVar8 * 2 < uVar13) {
          iVar21 = iVar17 + 4;
          goto LAB_0c3adcf6;
        }
        if ((uVar8 & 0x7fffffff) != 0) {
          iVar21 = uVar8 << 3;
          goto LAB_0c3adcf6;
        }
        piVar18 = (int *)0x0;
        iVar5 = 0;
      }
      else {
        iVar21 = -4;
LAB_0c3adcf6:
        iVar5 = FUN_0c689664(iVar21);
        piVar20 = (int *)unaff_r4[0x15];
        piVar4 = (int *)unaff_r4[0x14];
        piVar18 = (int *)(iVar5 + iVar21);
        unaff_r6 = (int *)unaff_r4[0x16];
      }
      piVar7 = (int *)(iVar5 + iVar17);
      if (piVar7 != (int *)0x0) {
        uVar8 = 0x2e;
      }
      if (piVar7 != (int *)0x0) {
        *(uint *)(iVar5 + iVar17) = uVar8;
      }
      piVar9 = piVar7 + 1;
      piVar16 = piVar7;
      piVar14 = piVar20;
      if (piVar20 != piVar4) {
        do {
          piVar11 = piVar14;
          piVar14 = piVar11 + -1;
          piVar16[-1] = *piVar14;
          piVar16 = piVar16 + -1;
        } while (piVar4 != piVar14);
        piVar16 = (int *)(~((int)piVar20 - (int)piVar11 & 0xfffffffcU ^ 3) + (int)piVar7);
      }
      unaff_r4[0x14] = piVar16;
      unaff_r4[0x15] = piVar9;
      unaff_r4[0x16] = piVar18;
      if (piVar4 == (int *)0x0) {
        if (piVar9 < piVar18) {
          piVar7 = piVar7 + 2;
          goto LAB_0c3ad6b8;
        }
      }
      else {
        FUN_0c688864(piVar4,(int)unaff_r6 - (int)piVar4);
        piVar9 = (int *)unaff_r4[0x15];
        piVar18 = (int *)unaff_r4[0x16];
        if (piVar9 < piVar18) {
          piVar7 = (int *)0x4;
          if (piVar9 != (int *)0x0) goto LAB_0c3ad6b6;
          goto LAB_0c3ad6bc;
        }
      }
      goto LAB_0c3ad934;
    }
  }
  else {
LAB_0c3ad890:
    piVar4 = (int *)unaff_r4[0x14];
    iVar17 = (int)piVar7 - (int)piVar4;
    uVar13 = (iVar17 >> 2) + 1;
    if (uVar13 < 0x40000000) {
      uVar8 = (int)piVar18 - (int)piVar4 >> 2;
      if ((uint)((int)piVar18 - (int)piVar4) < 0x7ffffff9) {
        if (uVar8 * 2 < uVar13) {
          iVar21 = iVar17 + 4;
          goto LAB_0c3ae746;
        }
        if ((uVar8 & 0x7fffffff) != 0) {
          iVar21 = uVar8 << 3;
          goto LAB_0c3ae746;
        }
        iVar5 = 0;
        unaff_r6 = (int *)0x0;
      }
      else {
        iVar21 = -4;
LAB_0c3ae746:
        iVar5 = FUN_0c689664(iVar21);
        piVar4 = (int *)unaff_r4[0x14];
        piVar7 = (int *)unaff_r4[0x15];
        piVar18 = (int *)unaff_r4[0x16];
        unaff_r6 = (int *)(iVar21 + iVar5);
      }
      piVar9 = (int *)(iVar5 + iVar17);
      if (piVar9 != (int *)0x0) {
        uVar13 = 0x1c;
      }
      if (piVar9 != (int *)0x0) {
        *(uint *)(iVar5 + iVar17) = uVar13;
      }
      piVar20 = piVar9 + 1;
      piVar16 = piVar9;
      piVar14 = piVar7;
      if (piVar7 != piVar4) {
        do {
          piVar14 = piVar14 + -1;
          piVar16[-1] = *piVar14;
          piVar16 = piVar16 + -1;
        } while (piVar14 != piVar4);
        piVar16 = (int *)(~((int)piVar7 + (-4 - (int)piVar4) & 0xfffffffcU ^ 3) + (int)piVar9);
      }
      unaff_r4[0x14] = piVar16;
      unaff_r4[0x15] = piVar20;
      unaff_r4[0x16] = unaff_r6;
      if (piVar4 == (int *)0x0) {
        piVar18 = unaff_r6;
        if (piVar20 < unaff_r6) {
          piVar9 = piVar9 + 2;
          goto LAB_0c3ad6a6;
        }
      }
      else {
        FUN_0c688864(piVar4,(int)piVar18 - (int)piVar4);
        piVar20 = (int *)unaff_r4[0x15];
        piVar18 = (int *)unaff_r4[0x16];
        if (piVar20 < piVar18) {
          piVar9 = (int *)0x4;
          piVar4 = piVar20;
          if (piVar20 != (int *)0x0) goto LAB_0c3ad6a2;
          unaff_r4[0x15] = 4;
          if ((int *)0x4 < piVar18) goto LAB_0c3ad6b6;
          goto LAB_0c3ad934;
        }
      }
      goto LAB_0c3adcc4;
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
  piVar18 = (int *)puVar3[0x15];
  piVar20 = (int *)puVar3[0x16];
  if (piVar20 <= piVar18) {
    piVar4 = (int *)puVar3[0x14];
    piVar9 = (int *)((int)piVar18 - (int)piVar4);
    uVar13 = ((int)piVar9 >> 2) + 1;
    if (0x3fffffff < uVar13) goto LAB_0c3afa5e;
    uVar8 = (int)piVar20 - (int)piVar4 >> 2;
    if ((uint)((int)piVar20 - (int)piVar4) < 0x7ffffff9) {
      if (uVar8 * 2 < uVar13) {
        unaff_r6 = piVar9 + 1;
        goto LAB_0c3af73e;
      }
      if ((uVar8 & 0x7fffffff) != 0) {
        unaff_r6 = (int *)(uVar8 << 3);
        goto LAB_0c3af73e;
      }
      lVar26 = (ulonglong)uVar8 << 0x20;
      unaff_r6 = (int *)0x0;
      piVar7 = (int *)0x0;
    }
    else {
      unaff_r6 = (int *)0xfffffffc;
LAB_0c3af73e:
      lVar26 = FUN_0c689664(unaff_r6);
      piVar18 = (int *)puVar3[0x15];
      piVar4 = (int *)puVar3[0x14];
      piVar20 = (int *)puVar3[0x16];
      piVar7 = (int *)((int)lVar26 + (int)unaff_r6);
    }
    uVar24 = (undefined4)((ulonglong)lVar26 >> 0x20);
    piVar14 = (int *)((int)lVar26 + (int)piVar9);
    if (piVar14 != (int *)0x0) {
      uVar24 = 2;
    }
    if (piVar14 != (int *)0x0) {
      *(undefined4 *)((int)lVar26 + (int)piVar9) = uVar24;
    }
    piVar9 = piVar14 + 1;
    piVar16 = piVar18;
    piVar11 = piVar14;
    if (piVar18 != piVar4) {
      do {
        piVar16 = piVar16 + -1;
        unaff_r6 = piVar11 + -1;
        *unaff_r6 = *piVar16;
        piVar11 = unaff_r6;
      } while (piVar16 != piVar4);
      piVar11 = (int *)(~((int)piVar18 + (-4 - (int)piVar4) & 0xfffffffcU ^ 3) + (int)piVar14);
    }
    puVar3[0x14] = piVar11;
    puVar3[0x15] = piVar9;
    puVar3[0x16] = piVar7;
    if (piVar4 == (int *)0x0) {
      if (piVar9 < piVar7) {
        piVar18 = piVar14 + 2;
        goto LAB_0c3aec44;
      }
    }
    else {
      FUN_0c688864(piVar4,(int)piVar20 - (int)piVar4);
      piVar9 = (int *)puVar3[0x15];
      piVar7 = (int *)puVar3[0x16];
      if (piVar9 < piVar7) {
        piVar18 = (int *)0x4;
        if (piVar9 != (int *)0x0) {
          piVar18 = piVar9 + 1;
          goto LAB_0c3aec44;
        }
        goto LAB_0c3aec4c;
      }
    }
LAB_0c3aed02:
    piVar20 = (int *)puVar3[0x14];
    unaff_r6 = (int *)((int)piVar9 - (int)piVar20);
    uVar13 = ((int)unaff_r6 >> 2) + 1;
    if (0x3fffffff < uVar13) goto LAB_0c3afa5e;
    uVar8 = (int)piVar7 - (int)piVar20 >> 2;
    if ((uint)((int)piVar7 - (int)piVar20) < 0x7ffffff9) {
      if (uVar8 * 2 < uVar13) {
        piVar4 = unaff_r6 + 1;
        goto LAB_0c3af70c;
      }
      if ((uVar8 & 0x7fffffff) != 0) {
        piVar4 = (int *)(uVar8 << 3);
        goto LAB_0c3af70c;
      }
      iVar17 = 0;
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)0xfffffffc;
LAB_0c3af70c:
      iVar17 = FUN_0c689664(piVar4);
      piVar9 = (int *)puVar3[0x15];
      piVar20 = (int *)puVar3[0x14];
      piVar7 = (int *)puVar3[0x16];
      piVar4 = (int *)(iVar17 + (int)piVar4);
    }
    piVar14 = (int *)(iVar17 + (int)unaff_r6);
    if (piVar14 != (int *)0x0) {
      uVar8 = 7;
    }
    if (piVar14 != (int *)0x0) {
      *(uint *)(iVar17 + (int)unaff_r6) = uVar8;
    }
    piVar18 = piVar14 + 1;
    piVar11 = piVar14;
    piVar16 = piVar9;
    if (piVar9 != piVar20) {
      do {
        piVar16 = piVar16 + -1;
        unaff_r6 = piVar11 + -1;
        *unaff_r6 = *piVar16;
        piVar11 = unaff_r6;
      } while (piVar16 != piVar20);
      piVar11 = (int *)(~((int)piVar9 + (-4 - (int)piVar20) & 0xfffffffcU ^ 3) + (int)piVar14);
    }
    puVar3[0x14] = piVar11;
    puVar3[0x15] = piVar18;
    puVar3[0x16] = piVar4;
    if (piVar20 == (int *)0x0) {
      if (piVar4 <= piVar18) goto LAB_0c3aeee2;
      piVar9 = piVar14 + 2;
      goto LAB_0c3aec56;
    }
    FUN_0c688864(piVar20,(int)piVar7 - (int)piVar20);
    piVar18 = (int *)puVar3[0x15];
    piVar20 = (int *)puVar3[0x16];
    piVar4 = piVar20;
    if (piVar18 < piVar20) {
      piVar9 = (int *)0x4;
      if (piVar18 != (int *)0x0) goto LAB_0c3aec54;
      puVar3[0x15] = 4;
      if (piVar20 < (int *)0x5) goto LAB_0c3aed9e;
      goto LAB_0c3aec66;
    }
LAB_0c3aeee2:
    piVar7 = (int *)puVar3[0x14];
    piVar9 = (int *)((int)piVar18 - (int)piVar7);
    uVar13 = ((int)piVar9 >> 2) + 1;
    if (0x3fffffff < uVar13) goto LAB_0c3afa5e;
    uVar8 = (int)piVar4 - (int)piVar7 >> 2;
    if ((uint)((int)piVar4 - (int)piVar7) < 0x7ffffff9) {
      if (uVar8 * 2 < uVar13) {
        unaff_r6 = piVar9 + 1;
        goto LAB_0c3aef12;
      }
      if ((uVar8 & 0x7fffffff) != 0) {
        unaff_r6 = (int *)(uVar8 << 3);
        goto LAB_0c3aef12;
      }
      lVar26 = (ulonglong)uVar8 << 0x20;
      unaff_r6 = (int *)0x0;
      piVar20 = (int *)0x0;
    }
    else {
      unaff_r6 = (int *)0xfffffffc;
LAB_0c3aef12:
      lVar26 = FUN_0c689664(unaff_r6);
      piVar18 = (int *)puVar3[0x15];
      piVar7 = (int *)puVar3[0x14];
      piVar4 = (int *)puVar3[0x16];
      piVar20 = (int *)((int)lVar26 + (int)unaff_r6);
    }
    uVar24 = (undefined4)((ulonglong)lVar26 >> 0x20);
    piVar14 = (int *)((int)lVar26 + (int)piVar9);
    if (piVar14 != (int *)0x0) {
      uVar24 = 0x1c;
    }
    if (piVar14 != (int *)0x0) {
      *(undefined4 *)((int)lVar26 + (int)piVar9) = uVar24;
    }
    piVar9 = piVar14 + 1;
    piVar16 = piVar18;
    piVar11 = piVar14;
    if (piVar18 != piVar7) {
      do {
        piVar16 = piVar16 + -1;
        unaff_r6 = piVar11 + -1;
        *unaff_r6 = *piVar16;
        piVar11 = unaff_r6;
      } while (piVar16 != piVar7);
      piVar11 = (int *)(~((int)piVar18 + (-4 - (int)piVar7) & 0xfffffffcU ^ 3) + (int)piVar14);
    }
    puVar3[0x14] = piVar11;
    puVar3[0x15] = piVar9;
    puVar3[0x16] = piVar20;
    if (piVar7 == (int *)0x0) {
      if (piVar20 <= piVar9) goto LAB_0c3aed9e;
      piVar14 = piVar14 + 2;
      goto LAB_0c3aec68;
    }
    FUN_0c688864(piVar7,(int)piVar4 - (int)piVar7);
    piVar9 = (int *)puVar3[0x15];
    piVar20 = (int *)puVar3[0x16];
    if (piVar20 <= piVar9) goto LAB_0c3aed9e;
    piVar14 = (int *)0x4;
    if (piVar9 != (int *)0x0) goto LAB_0c3aec66;
    puVar3[0x15] = 4;
    if ((int *)0x4 < piVar20) goto LAB_0c3aec78;
    goto LAB_0c3aef8a;
  }
  piVar9 = piVar18 + 1;
  piVar7 = piVar20;
  if (piVar18 != (int *)0x0) {
    *piVar18 = 2;
    piVar7 = (int *)puVar3[0x16];
  }
  puVar3[0x15] = piVar9;
  if (piVar7 <= piVar9) goto LAB_0c3aed02;
  piVar18 = piVar18 + 2;
LAB_0c3aec44:
  *piVar9 = 7;
  piVar7 = (int *)puVar3[0x16];
LAB_0c3aec4c:
  puVar3[0x15] = piVar18;
  piVar4 = piVar7;
  if (piVar7 <= piVar18) goto LAB_0c3aeee2;
LAB_0c3aec54:
  piVar9 = piVar18 + 1;
LAB_0c3aec56:
  *piVar18 = 0x1c;
  piVar20 = (int *)puVar3[0x16];
  puVar3[0x15] = piVar9;
  if (piVar9 < piVar20) {
LAB_0c3aec66:
    piVar14 = piVar9 + 1;
LAB_0c3aec68:
    *piVar9 = 0x2c;
    puVar3[0x15] = piVar14;
    piVar20 = (int *)puVar3[0x16];
    if ((int *)puVar3[0x16] <= piVar14) goto LAB_0c3aef8a;
LAB_0c3aec78:
    piVar7 = piVar14 + 1;
LAB_0c3aec7a:
    *piVar14 = 0x28;
LAB_0c3aec7e:
    puVar3[0x15] = piVar7;
    goto LAB_0c3aec80;
  }
LAB_0c3aed9e:
  piVar18 = (int *)puVar3[0x14];
  unaff_r6 = (int *)((int)piVar9 - (int)piVar18);
  uVar13 = ((int)unaff_r6 >> 2) + 1;
  if (0x3fffffff < uVar13) goto LAB_0c3afa5e;
  uVar8 = (int)piVar20 - (int)piVar18 >> 2;
  if ((uint)((int)piVar20 - (int)piVar18) < 0x7ffffff9) {
    if (uVar8 * 2 < uVar13) {
      piVar4 = unaff_r6 + 1;
      goto LAB_0c3af75a;
    }
    if ((uVar8 & 0x7fffffff) != 0) {
      piVar4 = (int *)(uVar8 << 3);
      goto LAB_0c3af75a;
    }
    iVar17 = 0;
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)0xfffffffc;
LAB_0c3af75a:
    iVar17 = FUN_0c689664(piVar4);
    piVar9 = (int *)puVar3[0x15];
    piVar18 = (int *)puVar3[0x14];
    piVar20 = (int *)puVar3[0x16];
    piVar4 = (int *)(iVar17 + (int)piVar4);
  }
  piVar7 = (int *)(iVar17 + (int)unaff_r6);
  if (piVar7 != (int *)0x0) {
    uVar8 = 0x2c;
  }
  if (piVar7 != (int *)0x0) {
    *(uint *)(iVar17 + (int)unaff_r6) = uVar8;
  }
  piVar14 = piVar7 + 1;
  piVar11 = piVar7;
  piVar16 = piVar9;
  if (piVar9 != piVar18) {
    do {
      piVar16 = piVar16 + -1;
      unaff_r6 = piVar11 + -1;
      *unaff_r6 = *piVar16;
      piVar11 = unaff_r6;
    } while (piVar16 != piVar18);
    piVar11 = (int *)(~((int)piVar9 + (-4 - (int)piVar18) & 0xfffffffcU ^ 3) + (int)piVar7);
  }
  puVar3[0x14] = piVar11;
  puVar3[0x15] = piVar14;
  puVar3[0x16] = piVar4;
  if (piVar18 == (int *)0x0) {
    piVar20 = piVar4;
    if (piVar14 < piVar4) {
      piVar7 = piVar7 + 2;
      goto LAB_0c3aec7a;
    }
  }
  else {
    FUN_0c688864(piVar18,(int)piVar20 - (int)piVar18);
    piVar14 = (int *)puVar3[0x15];
    piVar20 = (int *)puVar3[0x16];
    if (piVar14 < (int *)puVar3[0x16]) {
      piVar7 = (int *)0x4;
      if (piVar14 != (int *)0x0) goto LAB_0c3aec78;
      goto LAB_0c3aec7e;
    }
  }
LAB_0c3aef8a:
  piVar18 = (int *)puVar3[0x14];
  piVar9 = (int *)((int)piVar14 - (int)piVar18);
  uVar13 = ((int)piVar9 >> 2) + 1;
  if (0x3fffffff < uVar13) {
LAB_0c3afa5e:
    uVar24 = 0xc3afa63;
    piVar18 = (int *)heapcheck();
    uStack_b8 = uRam2cb79498;
    uStack_b4 = uRam2cb7949c;
    uStack_b0 = uRam2cb794a0;
    uStack_ac = uRam2cb794a4;
    uStack_a8 = uRam2cb794a8;
    uStack_a4 = uRam2cb794ac;
    uStack_a0 = uRam2cb794b0;
    piStack_34 = piVar9;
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
    piVar18[2] = aiStack_c8[0];
    *(int *)(piVar18[3] + 0xc4) = aiStack_c8[0];
    FUN_0c12a8bc((int)&uStack_b8 + iVar17,0x80 - iVar17,0x2cb794b4);
    FUN_0c130d20(6,0x2cb79574,0x2cb794c0,&uStack_b8);
    iVar17 = FUN_0c110a98(&uStack_b8,0x16,0x1b6);
    *piVar18 = iVar17;
    if (iVar17 < 0) {
      puVar3 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb7958c,0x2cb794c0,*puVar3);
      return (undefined4 *)0x0;
    }
    *(undefined1 *)(piVar18 + 1) = 0;
    return (undefined4 *)0x1;
  }
  uVar8 = (int)piVar20 - (int)piVar18 >> 2;
  if ((uint)((int)piVar20 - (int)piVar18) < 0x7ffffff9) {
    if (uVar8 * 2 < uVar13) {
      piVar4 = piVar9 + 1;
      goto LAB_0c3af726;
    }
    if ((uVar8 & 0x7fffffff) != 0) {
      piVar4 = (int *)(uVar8 << 3);
      goto LAB_0c3af726;
    }
    iVar17 = 0;
    piVar4 = (int *)0x0;
    iVar21 = 0;
  }
  else {
    piVar4 = (int *)0xfffffffc;
LAB_0c3af726:
    iVar17 = FUN_0c689664(piVar4);
    piVar14 = (int *)puVar3[0x15];
    piVar18 = (int *)puVar3[0x14];
    piVar20 = (int *)puVar3[0x16];
    iVar21 = iVar17 + (int)piVar4;
  }
  piVar7 = (int *)(iVar17 + (int)piVar9);
  if (piVar7 != (int *)0x0) {
    piVar4 = (int *)0x28;
  }
  if (piVar7 != (int *)0x0) {
    *(int **)(iVar17 + (int)piVar9) = piVar4;
  }
  piVar16 = piVar7 + 1;
  piVar4 = piVar14;
  piVar9 = piVar7;
  if (piVar14 != piVar18) {
    do {
      piVar4 = piVar4 + -1;
      piVar9[-1] = *piVar4;
      piVar9 = piVar9 + -1;
    } while (piVar4 != piVar18);
    piVar7 = (int *)((int)piVar7 + ~((int)piVar14 + (-4 - (int)piVar18) & 0xfffffffcU ^ 3));
  }
  puVar3[0x14] = piVar7;
  puVar3[0x15] = piVar16;
  puVar3[0x16] = iVar21;
  if (piVar18 != (int *)0x0) {
    FUN_0c688864(piVar18,(int)piVar20 - (int)piVar18);
  }
LAB_0c3aec80:
  puVar22 = (undefined4 *)FUN_0c689664(0x70);
  if (puVar22 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar22,puVar3);
    puVar22[0xc] = 0;
    puVar22[0xd] = 0;
    puVar22[8] = 0;
    puVar22[9] = 0;
    puVar22[10] = 0;
    puVar22[0xb] = 0;
    puVar22[0xe] = 0;
    puVar22[0xf] = 0;
    puVar22[0x12] = 0;
    puVar22[0x13] = 0;
    puVar22[0x18] = 0;
    puVar22[0x19] = 0;
    puVar22[0x1a] = 0;
    puVar22[0x1b] = 0;
    puVar22[0x14] = 0;
    puVar22[0x15] = 0;
    *puVar22 = 0x2cd13330;
    *(undefined2 *)(puVar22 + 0x10) = 0;
    *(undefined4 *)((int)puVar22 + 0x57) = 0;
  }
  piVar18 = puVar3 + 0x18;
  piVar20 = (int *)*piVar18;
  piVar4 = piVar18;
  piVar9 = piVar18;
  if (piVar20 != (int *)0x0) {
    bVar25 = _FUN_0c3aeed8 <= (uint)piVar20[4];
    if (!bVar25 || piVar20[4] == _FUN_0c3aeed8) goto LAB_0c3aecec;
    while (piVar7 = (int *)*piVar20, piVar4 = piVar20, piVar9 = piVar20, piVar7 != (int *)0x0) {
      while (bVar25 = _FUN_0c3aeed8 <= (uint)piVar7[4], piVar20 = piVar7,
            (uint)piVar7[4] <= _FUN_0c3aeed8) {
LAB_0c3aecec:
        piVar4 = piVar20;
        if (bVar25) {
          if (*piVar9 == 0) goto LAB_0c3af00e;
          piVar20 = (int *)(*piVar9 + 0x10);
          goto LAB_0c3af0f8;
        }
        piVar7 = (int *)piVar20[1];
        piVar9 = piVar20 + 1;
        if (piVar7 == (int *)0x0) goto LAB_0c3af00e;
      }
    }
  }
LAB_0c3af00e:
  piVar7 = (int *)FUN_0c689664(0x18);
  piVar20 = piVar7 + 4;
  if (piVar20 != (int *)0x0) {
    piVar7[4] = 0x2ccdb8c0;
    piVar7[5] = 0;
  }
  piVar7[2] = (int)piVar4;
  *piVar7 = 0;
  piVar7[1] = 0;
  *piVar9 = (int)piVar7;
  iVar17 = *(int *)puVar3[0x17];
  if (iVar17 != 0) {
    puVar3[0x17] = iVar17;
    piVar7 = (int *)*piVar9;
  }
  piVar4 = (int *)puVar3[0x18];
  bVar25 = piVar4 == piVar7;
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
      piVar9 = (int *)piVar7[2];
      if ((char)piVar9[3] != '\0') break;
      piVar16 = (int *)piVar9[2];
      piVar14 = (int *)*piVar16;
      if (piVar9 == piVar14) {
        piVar14 = (int *)piVar16[1];
        if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
          if ((int *)*piVar9 != piVar7) {
            piVar4 = (int *)piVar9[1];
            iVar17 = *piVar4;
            piVar9[1] = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar9;
              piVar16 = (int *)piVar9[2];
            }
            piVar4[2] = (int)piVar16;
            piVar7 = (int *)*piVar16;
            if (piVar9 == piVar7) {
              *piVar16 = (int)piVar4;
            }
            if (piVar9 != piVar7) {
              piVar16[1] = (int)piVar4;
            }
            *piVar4 = (int)piVar9;
            piVar9[2] = (int)piVar4;
            piVar16 = (int *)piVar4[2];
            piVar9 = piVar4;
          }
          *(undefined1 *)(piVar9 + 3) = 1;
          iVar21 = *piVar16;
          *(undefined1 *)(piVar16 + 3) = 0;
          iVar17 = *(int *)(iVar21 + 4);
          *piVar16 = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar16;
          }
          piVar4 = (int *)piVar16[2];
          *(int **)(iVar21 + 8) = piVar4;
          piVar9 = (int *)*piVar4;
          if (piVar9 == piVar16) {
            *piVar4 = iVar21;
          }
          if (piVar9 != piVar16) {
            piVar4[1] = iVar21;
          }
          *(int **)(iVar21 + 4) = piVar16;
          piVar16[2] = iVar21;
          break;
        }
      }
      else if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
        if ((int *)*piVar9 == piVar7) {
          iVar17 = piVar7[1];
          *piVar9 = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar9;
            piVar16 = (int *)piVar9[2];
          }
          piVar7[2] = (int)piVar16;
          piVar4 = (int *)*piVar16;
          if (piVar9 == piVar4) {
            *piVar16 = (int)piVar7;
          }
          if (piVar9 != piVar4) {
            piVar16[1] = (int)piVar7;
          }
          piVar7[1] = (int)piVar9;
          piVar9[2] = (int)piVar7;
          piVar16 = (int *)piVar7[2];
          piVar9 = piVar7;
        }
        *(undefined1 *)(piVar9 + 3) = 1;
        piVar4 = (int *)piVar16[1];
        *(undefined1 *)(piVar16 + 3) = 0;
        iVar17 = *piVar4;
        piVar16[1] = iVar17;
        if (iVar17 != 0) {
          *(int **)(iVar17 + 8) = piVar16;
        }
        puVar6 = (undefined4 *)piVar16[2];
        piVar4[2] = (int)puVar6;
        piVar9 = (int *)*puVar6;
        if (piVar9 == piVar16) {
          *puVar6 = piVar4;
        }
        if (piVar9 != piVar16) {
          puVar6[1] = piVar4;
        }
        *piVar4 = (int)piVar16;
        piVar16[2] = (int)piVar4;
        break;
      }
      *(undefined1 *)(piVar9 + 3) = 1;
      *(bool *)(piVar16 + 3) = piVar4 == piVar16;
      *(undefined1 *)(piVar14 + 3) = 1;
      piVar7 = piVar16;
    } while (piVar4 != piVar16);
  }
  puVar3[0x19] = puVar3[0x19] + 1;
LAB_0c3af0f8:
  piVar20[1] = (int)puVar22;
  puVar22 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar22 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar22,puVar3);
    *puVar22 = 0x2cd133a0;
  }
  piVar4 = (int *)puVar3[0x18];
  piVar9 = piVar18;
  piVar20 = piVar18;
  if (piVar4 != (int *)0x0) {
    uVar13 = piVar4[4];
    do {
      piVar9 = piVar4;
      if (uVar13 < 0x2cd113b5) {
        if (0x2cd113b3 < uVar13) {
          if (*piVar20 != 0) {
            piVar4 = (int *)(*piVar20 + 0x10);
            goto LAB_0c3af22a;
          }
          break;
        }
        piVar7 = (int *)piVar4[1];
        piVar20 = piVar4 + 1;
      }
      else {
        piVar7 = (int *)*piVar4;
        piVar20 = piVar4;
      }
      if (piVar7 == (int *)0x0) break;
      uVar13 = piVar7[4];
      piVar4 = piVar7;
    } while( true );
  }
  piVar7 = (int *)FUN_0c689664(0x18);
  piVar4 = piVar7 + 4;
  if (piVar4 != (int *)0x0) {
    piVar7[4] = 0x2cd113b4;
    piVar7[5] = 0;
  }
  piVar7[2] = (int)piVar9;
  *piVar7 = 0;
  piVar7[1] = 0;
  *piVar20 = (int)piVar7;
  iVar17 = *(int *)puVar3[0x17];
  if (iVar17 != 0) {
    puVar3[0x17] = iVar17;
    piVar7 = (int *)*piVar20;
  }
  piVar20 = (int *)puVar3[0x18];
  bVar25 = piVar20 == piVar7;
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
      piVar9 = (int *)piVar7[2];
      if ((char)piVar9[3] != '\0') break;
      piVar16 = (int *)piVar9[2];
      piVar14 = (int *)*piVar16;
      if (piVar9 == piVar14) {
        piVar14 = (int *)piVar16[1];
        if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
          if ((int *)*piVar9 != piVar7) {
            piVar20 = (int *)piVar9[1];
            iVar17 = *piVar20;
            piVar9[1] = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar9;
              piVar16 = (int *)piVar9[2];
            }
            piVar20[2] = (int)piVar16;
            piVar7 = (int *)*piVar16;
            if (piVar9 == piVar7) {
              *piVar16 = (int)piVar20;
            }
            if (piVar9 != piVar7) {
              piVar16[1] = (int)piVar20;
            }
            *piVar20 = (int)piVar9;
            piVar9[2] = (int)piVar20;
            piVar16 = (int *)piVar20[2];
            piVar9 = piVar20;
          }
          *(undefined1 *)(piVar9 + 3) = 1;
          iVar21 = *piVar16;
          *(undefined1 *)(piVar16 + 3) = 0;
          iVar17 = *(int *)(iVar21 + 4);
          *piVar16 = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar16;
          }
          piVar20 = (int *)piVar16[2];
          *(int **)(iVar21 + 8) = piVar20;
          piVar9 = (int *)*piVar20;
          if (piVar9 == piVar16) {
            *piVar20 = iVar21;
          }
          if (piVar9 != piVar16) {
            piVar20[1] = iVar21;
          }
          *(int **)(iVar21 + 4) = piVar16;
          piVar16[2] = iVar21;
          break;
        }
      }
      else if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
        if ((int *)*piVar9 == piVar7) {
          iVar17 = piVar7[1];
          *piVar9 = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar9;
            piVar16 = (int *)piVar9[2];
          }
          piVar7[2] = (int)piVar16;
          piVar20 = (int *)*piVar16;
          if (piVar9 == piVar20) {
            *piVar16 = (int)piVar7;
          }
          if (piVar9 != piVar20) {
            piVar16[1] = (int)piVar7;
          }
          piVar7[1] = (int)piVar9;
          piVar9[2] = (int)piVar7;
          piVar16 = (int *)piVar7[2];
          piVar9 = piVar7;
        }
        *(undefined1 *)(piVar9 + 3) = 1;
        piVar20 = (int *)piVar16[1];
        *(undefined1 *)(piVar16 + 3) = 0;
        iVar17 = *piVar20;
        piVar16[1] = iVar17;
        if (iVar17 != 0) {
          *(int **)(iVar17 + 8) = piVar16;
        }
        puVar6 = (undefined4 *)piVar16[2];
        piVar20[2] = (int)puVar6;
        piVar9 = (int *)*puVar6;
        if (piVar9 == piVar16) {
          *puVar6 = piVar20;
        }
        if (piVar9 != piVar16) {
          puVar6[1] = piVar20;
        }
        *piVar20 = (int)piVar16;
        piVar16[2] = (int)piVar20;
        break;
      }
      *(undefined1 *)(piVar9 + 3) = 1;
      *(bool *)(piVar16 + 3) = piVar20 == piVar16;
      *(undefined1 *)(piVar14 + 3) = 1;
      piVar7 = piVar16;
    } while (piVar20 != piVar16);
  }
  puVar3[0x19] = puVar3[0x19] + 1;
LAB_0c3af22a:
  piVar4[1] = (int)puVar22;
  puVar22 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar22 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar22,puVar3);
    *puVar22 = 0x2cd133d8;
  }
  piVar4 = (int *)puVar3[0x18];
  piVar9 = piVar18;
  piVar20 = piVar18;
  if (piVar4 != (int *)0x0) {
    uVar13 = piVar4[4];
    do {
      piVar9 = piVar4;
      if (uVar13 < 0x2cd113bd) {
        if (0x2cd113bb < uVar13) {
          if (*piVar20 != 0) {
            piVar4 = (int *)(*piVar20 + 0x10);
            goto LAB_0c3af376;
          }
          break;
        }
        piVar7 = (int *)piVar4[1];
        piVar20 = piVar4 + 1;
      }
      else {
        piVar7 = (int *)*piVar4;
        piVar20 = piVar4;
      }
      if (piVar7 == (int *)0x0) break;
      uVar13 = piVar7[4];
      piVar4 = piVar7;
    } while( true );
  }
  piVar7 = (int *)FUN_0c689664(0x18);
  piVar4 = piVar7 + 4;
  if (piVar4 != (int *)0x0) {
    piVar7[4] = 0x2cd113bc;
    piVar7[5] = 0;
  }
  piVar7[2] = (int)piVar9;
  *piVar7 = 0;
  piVar7[1] = 0;
  *piVar20 = (int)piVar7;
  iVar17 = *(int *)puVar3[0x17];
  if (iVar17 != 0) {
    puVar3[0x17] = iVar17;
    piVar7 = (int *)*piVar20;
  }
  piVar20 = (int *)puVar3[0x18];
  bVar25 = piVar20 == piVar7;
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
      piVar9 = (int *)piVar7[2];
      if ((char)piVar9[3] != '\0') break;
      piVar16 = (int *)piVar9[2];
      piVar14 = (int *)*piVar16;
      if (piVar9 == piVar14) {
        piVar14 = (int *)piVar16[1];
        if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
          if (piVar7 != (int *)*piVar9) {
            piVar20 = (int *)piVar9[1];
            iVar17 = *piVar20;
            piVar9[1] = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar9;
              piVar16 = (int *)piVar9[2];
            }
            piVar20[2] = (int)piVar16;
            piVar7 = (int *)*piVar16;
            if (piVar9 == piVar7) {
              *piVar16 = (int)piVar20;
            }
            if (piVar9 != piVar7) {
              piVar16[1] = (int)piVar20;
            }
            *piVar20 = (int)piVar9;
            piVar9[2] = (int)piVar20;
            piVar16 = (int *)piVar20[2];
            piVar9 = piVar20;
          }
          *(undefined1 *)(piVar9 + 3) = 1;
          iVar21 = *piVar16;
          *(undefined1 *)(piVar16 + 3) = 0;
          iVar17 = *(int *)(iVar21 + 4);
          *piVar16 = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar16;
          }
          piVar20 = (int *)piVar16[2];
          *(int **)(iVar21 + 8) = piVar20;
          piVar9 = (int *)*piVar20;
          if (piVar9 == piVar16) {
            *piVar20 = iVar21;
          }
          if (piVar9 != piVar16) {
            piVar20[1] = iVar21;
          }
          *(int **)(iVar21 + 4) = piVar16;
          piVar16[2] = iVar21;
          break;
        }
      }
      else if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
        piVar20 = (int *)*piVar9;
        if (piVar7 == piVar20) {
          iVar17 = piVar20[1];
          *piVar9 = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar9;
            piVar16 = (int *)piVar9[2];
          }
          piVar20[2] = (int)piVar16;
          piVar7 = (int *)*piVar16;
          if (piVar9 == piVar7) {
            *piVar16 = (int)piVar20;
          }
          if (piVar9 != piVar7) {
            piVar16[1] = (int)piVar20;
          }
          piVar20[1] = (int)piVar9;
          piVar9[2] = (int)piVar20;
          piVar16 = (int *)piVar20[2];
          piVar9 = piVar20;
        }
        *(undefined1 *)(piVar9 + 3) = 1;
        piVar20 = (int *)piVar16[1];
        *(undefined1 *)(piVar16 + 3) = 0;
        iVar17 = *piVar20;
        piVar16[1] = iVar17;
        if (iVar17 != 0) {
          *(int **)(iVar17 + 8) = piVar16;
        }
        puVar6 = (undefined4 *)piVar16[2];
        piVar20[2] = (int)puVar6;
        piVar9 = (int *)*puVar6;
        if (piVar9 == piVar16) {
          *puVar6 = piVar20;
        }
        if (piVar9 != piVar16) {
          puVar6[1] = piVar20;
        }
        *piVar20 = (int)piVar16;
        piVar16[2] = (int)piVar20;
        break;
      }
      *(undefined1 *)(piVar9 + 3) = 1;
      *(bool *)(piVar16 + 3) = piVar20 == piVar16;
      *(undefined1 *)(piVar14 + 3) = 1;
      piVar7 = piVar16;
    } while (piVar20 != piVar16);
  }
  puVar3[0x19] = puVar3[0x19] + 1;
LAB_0c3af376:
  piVar4[1] = (int)puVar22;
  puVar22 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar22 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar22,puVar3);
    *(undefined1 *)(puVar22 + 6) = 0;
    *puVar22 = 0x2cd13410;
  }
  piVar4 = (int *)puVar3[0x18];
  piVar9 = piVar18;
  piVar20 = piVar18;
  if (piVar4 != (int *)0x0) {
    uVar13 = piVar4[4];
    do {
      piVar9 = piVar4;
      if (uVar13 < 0x2cd113c5) {
        if (0x2cd113c3 < uVar13) {
          if (*piVar20 != 0) {
            piVar4 = (int *)(*piVar20 + 0x10);
            goto LAB_0c3af4ae;
          }
          break;
        }
        piVar7 = (int *)piVar4[1];
        piVar20 = piVar4 + 1;
      }
      else {
        piVar7 = (int *)*piVar4;
        piVar20 = piVar4;
      }
      if (piVar7 == (int *)0x0) break;
      uVar13 = piVar7[4];
      piVar4 = piVar7;
    } while( true );
  }
  piVar7 = (int *)FUN_0c689664(0x18);
  piVar4 = piVar7 + 4;
  if (piVar4 != (int *)0x0) {
    piVar7[4] = 0x2cd113c4;
    piVar7[5] = 0;
  }
  piVar7[2] = (int)piVar9;
  *piVar7 = 0;
  piVar7[1] = 0;
  *piVar20 = (int)piVar7;
  iVar17 = *(int *)puVar3[0x17];
  if (iVar17 != 0) {
    puVar3[0x17] = iVar17;
    piVar7 = (int *)*piVar20;
  }
  piVar20 = (int *)puVar3[0x18];
  bVar25 = piVar20 == piVar7;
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
      piVar9 = (int *)piVar7[2];
      if ((char)piVar9[3] != '\0') break;
      piVar16 = (int *)piVar9[2];
      piVar14 = (int *)*piVar16;
      if (piVar9 == piVar14) {
        piVar14 = (int *)piVar16[1];
        if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
          if ((int *)*piVar9 != piVar7) {
            piVar20 = (int *)piVar9[1];
            iVar17 = *piVar20;
            piVar9[1] = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar9;
              piVar16 = (int *)piVar9[2];
            }
            piVar20[2] = (int)piVar16;
            piVar7 = (int *)*piVar16;
            if (piVar9 == piVar7) {
              *piVar16 = (int)piVar20;
            }
            if (piVar9 != piVar7) {
              piVar16[1] = (int)piVar20;
            }
            *piVar20 = (int)piVar9;
            piVar9[2] = (int)piVar20;
            piVar16 = (int *)piVar20[2];
            piVar9 = piVar20;
          }
          *(undefined1 *)(piVar9 + 3) = 1;
          iVar21 = *piVar16;
          *(undefined1 *)(piVar16 + 3) = 0;
          iVar17 = *(int *)(iVar21 + 4);
          *piVar16 = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar16;
          }
          piVar20 = (int *)piVar16[2];
          *(int **)(iVar21 + 8) = piVar20;
          piVar9 = (int *)*piVar20;
          if (piVar9 == piVar16) {
            *piVar20 = iVar21;
          }
          if (piVar9 != piVar16) {
            piVar20[1] = iVar21;
          }
          *(int **)(iVar21 + 4) = piVar16;
          piVar16[2] = iVar21;
          break;
        }
      }
      else if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
        if ((int *)*piVar9 == piVar7) {
          iVar17 = piVar7[1];
          *piVar9 = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar9;
            piVar16 = (int *)piVar9[2];
          }
          piVar7[2] = (int)piVar16;
          piVar20 = (int *)*piVar16;
          if (piVar9 == piVar20) {
            *piVar16 = (int)piVar7;
          }
          if (piVar9 != piVar20) {
            piVar16[1] = (int)piVar7;
          }
          piVar7[1] = (int)piVar9;
          piVar9[2] = (int)piVar7;
          piVar16 = (int *)piVar7[2];
          piVar9 = piVar7;
        }
        *(undefined1 *)(piVar9 + 3) = 1;
        piVar20 = (int *)piVar16[1];
        *(undefined1 *)(piVar16 + 3) = 0;
        iVar17 = *piVar20;
        piVar16[1] = iVar17;
        if (iVar17 != 0) {
          *(int **)(iVar17 + 8) = piVar16;
        }
        puVar6 = (undefined4 *)piVar16[2];
        piVar20[2] = (int)puVar6;
        piVar9 = (int *)*puVar6;
        if (piVar9 == piVar16) {
          *puVar6 = piVar20;
        }
        if (piVar9 != piVar16) {
          puVar6[1] = piVar20;
        }
        *piVar20 = (int)piVar16;
        piVar16[2] = (int)piVar20;
        break;
      }
      *(undefined1 *)(piVar9 + 3) = 1;
      *(bool *)(piVar16 + 3) = piVar20 == piVar16;
      *(undefined1 *)(piVar14 + 3) = 1;
      piVar7 = piVar16;
    } while (piVar20 != piVar16);
  }
  puVar3[0x19] = puVar3[0x19] + 1;
LAB_0c3af4ae:
  piVar4[1] = (int)puVar22;
  puVar22 = (undefined4 *)FUN_0c689664(0x2c);
  if (puVar22 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar22,puVar3);
    puVar22[9] = 0;
    *puVar22 = 0x2cd134f0;
    puVar22[10] = 0;
    *(undefined1 *)(puVar22 + 8) = 1;
    *(undefined1 *)(puVar22 + 6) = 0;
  }
  piVar4 = (int *)puVar3[0x18];
  piVar9 = piVar18;
  piVar20 = piVar18;
  if (piVar4 != (int *)0x0) {
    uVar13 = piVar4[4];
    do {
      piVar9 = piVar4;
      if (uVar13 < 0x2cd4644d) {
        if (0x2cd4644b < uVar13) {
          if (*piVar20 != 0) {
            piVar4 = (int *)(*piVar20 + 0x10);
            goto LAB_0c3af60e;
          }
          break;
        }
        piVar7 = (int *)piVar4[1];
        piVar20 = piVar4 + 1;
      }
      else {
        piVar7 = (int *)*piVar4;
        piVar20 = piVar4;
      }
      if (piVar7 == (int *)0x0) break;
      uVar13 = piVar7[4];
      piVar4 = piVar7;
    } while( true );
  }
  piVar7 = (int *)FUN_0c689664(0x18);
  piVar4 = piVar7 + 4;
  if (piVar4 != (int *)0x0) {
    piVar7[4] = 0x2cd4644c;
    piVar7[5] = 0;
  }
  piVar7[2] = (int)piVar9;
  *piVar7 = 0;
  piVar7[1] = 0;
  *piVar20 = (int)piVar7;
  iVar17 = *(int *)puVar3[0x17];
  if (iVar17 != 0) {
    puVar3[0x17] = iVar17;
    piVar7 = (int *)*piVar20;
  }
  piVar20 = (int *)puVar3[0x18];
  bVar25 = piVar20 == piVar7;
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
      piVar9 = (int *)piVar7[2];
      if ((char)piVar9[3] != '\0') break;
      piVar16 = (int *)piVar9[2];
      piVar14 = (int *)*piVar16;
      if (piVar9 == piVar14) {
        piVar14 = (int *)piVar16[1];
        if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
          if ((int *)*piVar9 != piVar7) {
            piVar20 = (int *)piVar9[1];
            iVar17 = *piVar20;
            piVar9[1] = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar9;
              piVar16 = (int *)piVar9[2];
            }
            piVar20[2] = (int)piVar16;
            piVar7 = (int *)*piVar16;
            if (piVar9 == piVar7) {
              *piVar16 = (int)piVar20;
            }
            if (piVar9 != piVar7) {
              piVar16[1] = (int)piVar20;
            }
            *piVar20 = (int)piVar9;
            piVar9[2] = (int)piVar20;
            piVar16 = (int *)piVar20[2];
            piVar9 = piVar20;
          }
          *(undefined1 *)(piVar9 + 3) = 1;
          iVar21 = *piVar16;
          *(undefined1 *)(piVar16 + 3) = 0;
          iVar17 = *(int *)(iVar21 + 4);
          *piVar16 = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar16;
          }
          piVar20 = (int *)piVar16[2];
          *(int **)(iVar21 + 8) = piVar20;
          piVar9 = (int *)*piVar20;
          if (piVar9 == piVar16) {
            *piVar20 = iVar21;
          }
          if (piVar9 != piVar16) {
            piVar20[1] = iVar21;
          }
          *(int **)(iVar21 + 4) = piVar16;
          piVar16[2] = iVar21;
          break;
        }
      }
      else if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
        if ((int *)*piVar9 == piVar7) {
          iVar17 = piVar7[1];
          *piVar9 = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar9;
            piVar16 = (int *)piVar9[2];
          }
          piVar7[2] = (int)piVar16;
          piVar20 = (int *)*piVar16;
          if (piVar9 == piVar20) {
            *piVar16 = (int)piVar7;
          }
          if (piVar9 != piVar20) {
            piVar16[1] = (int)piVar7;
          }
          piVar7[1] = (int)piVar9;
          piVar9[2] = (int)piVar7;
          piVar16 = (int *)piVar7[2];
          piVar9 = piVar7;
        }
        *(undefined1 *)(piVar9 + 3) = 1;
        piVar20 = (int *)piVar16[1];
        *(undefined1 *)(piVar16 + 3) = 0;
        iVar17 = *piVar20;
        piVar16[1] = iVar17;
        if (iVar17 != 0) {
          *(int **)(iVar17 + 8) = piVar16;
        }
        puVar6 = (undefined4 *)piVar16[2];
        piVar20[2] = (int)puVar6;
        piVar9 = (int *)*puVar6;
        if (piVar9 == piVar16) {
          *puVar6 = piVar20;
        }
        if (piVar9 != piVar16) {
          puVar6[1] = piVar20;
        }
        *piVar20 = (int)piVar16;
        piVar16[2] = (int)piVar20;
        break;
      }
      *(undefined1 *)(piVar9 + 3) = 1;
      *(bool *)(piVar16 + 3) = piVar20 == piVar16;
      *(undefined1 *)(piVar14 + 3) = 1;
      piVar7 = piVar16;
    } while (piVar20 != piVar16);
  }
  puVar3[0x19] = puVar3[0x19] + 1;
LAB_0c3af60e:
  piVar4[1] = (int)puVar22;
  puVar22 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar22 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar22,puVar3);
    *(undefined1 *)(puVar22 + 6) = 0;
    *puVar22 = 0x2cd13250;
  }
  piVar4 = (int *)puVar3[0x18];
  piVar20 = piVar18;
  if (piVar4 != (int *)0x0) {
    uVar13 = piVar4[4];
    piVar18 = piVar4;
    do {
      if (uVar13 < 0x2cd112f5) {
        if (0x2cd112f3 < uVar13) {
          if (*piVar20 != 0) {
            *(undefined4 **)(*piVar20 + 0x14) = puVar22;
            return puVar3;
          }
          break;
        }
        piVar4 = (int *)piVar18[1];
        piVar20 = piVar18 + 1;
      }
      else {
        piVar4 = (int *)*piVar18;
        piVar20 = piVar18;
      }
      if (piVar4 == (int *)0x0) break;
      uVar13 = piVar4[4];
      piVar18 = piVar4;
    } while( true );
  }
  piVar4 = (int *)FUN_0c689664(0x18);
  if (piVar4 != (int *)0xfffffff0) {
    piVar4[4] = 0x2cd112f4;
    piVar4[5] = 0;
  }
  piVar4[2] = (int)piVar18;
  *piVar4 = 0;
  piVar4[1] = 0;
  *piVar20 = (int)piVar4;
  iVar17 = *(int *)puVar3[0x17];
  piVar18 = piVar4;
  if (iVar17 != 0) {
    puVar3[0x17] = iVar17;
    piVar18 = (int *)*piVar20;
  }
  piVar20 = (int *)puVar3[0x18];
  bVar25 = piVar20 == piVar18;
  if (bVar25) {
    iVar17 = 1;
  }
  uVar12 = (undefined1)iVar17;
  if (!bVar25) {
    uVar12 = 0;
  }
  *(undefined1 *)(piVar18 + 3) = uVar12;
  if (!bVar25) {
    do {
      piVar9 = (int *)piVar18[2];
      if ((char)piVar9[3] != '\0') break;
      piVar14 = (int *)piVar9[2];
      piVar7 = (int *)*piVar14;
      if (piVar9 == piVar7) {
        iVar17 = piVar14[1];
        if ((iVar17 == 0) || (*(char *)(iVar17 + 0xc) != '\0')) {
          if ((int *)*piVar9 != piVar18) {
            piVar18 = (int *)piVar9[1];
            iVar17 = *piVar18;
            piVar9[1] = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar9;
              piVar14 = (int *)piVar9[2];
            }
            piVar18[2] = (int)piVar14;
            piVar20 = (int *)*piVar14;
            if (piVar9 == piVar20) {
              *piVar14 = (int)piVar18;
            }
            if (piVar9 != piVar20) {
              piVar14[1] = (int)piVar18;
            }
            *piVar18 = (int)piVar9;
            piVar9[2] = (int)piVar18;
            piVar14 = (int *)piVar18[2];
            piVar9 = piVar18;
          }
          *(undefined1 *)(piVar9 + 3) = 1;
          iVar21 = *piVar14;
          *(undefined1 *)(piVar14 + 3) = 0;
          iVar17 = *(int *)(iVar21 + 4);
          *piVar14 = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar14;
          }
          piVar20 = (int *)piVar14[2];
          *(int **)(iVar21 + 8) = piVar20;
          piVar18 = (int *)*piVar20;
          if (piVar18 == piVar14) {
            *piVar20 = iVar21;
          }
          if (piVar18 != piVar14) {
            piVar20[1] = iVar21;
          }
          *(int **)(iVar21 + 4) = piVar14;
          piVar14[2] = iVar21;
          break;
        }
        *(undefined1 *)(piVar9 + 3) = 1;
        *(bool *)(piVar14 + 3) = piVar20 == piVar14;
        *(undefined1 *)(iVar17 + 0xc) = 1;
      }
      else {
        if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
          if ((int *)*piVar9 == piVar18) {
            iVar17 = piVar18[1];
            *piVar9 = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar9;
              piVar14 = (int *)piVar9[2];
            }
            piVar18[2] = (int)piVar14;
            piVar20 = (int *)*piVar14;
            if (piVar9 == piVar20) {
              *piVar14 = (int)piVar18;
            }
            if (piVar9 != piVar20) {
              piVar14[1] = (int)piVar18;
            }
            piVar18[1] = (int)piVar9;
            piVar9[2] = (int)piVar18;
            piVar14 = (int *)piVar18[2];
            piVar9 = piVar18;
          }
          *(undefined1 *)(piVar9 + 3) = 1;
          piVar18 = (int *)piVar14[1];
          *(undefined1 *)(piVar14 + 3) = 0;
          iVar17 = *piVar18;
          piVar14[1] = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar14;
          }
          puVar6 = (undefined4 *)piVar14[2];
          piVar18[2] = (int)puVar6;
          piVar20 = (int *)*puVar6;
          if (piVar20 == piVar14) {
            *puVar6 = piVar18;
          }
          if (piVar20 != piVar14) {
            puVar6[1] = piVar18;
          }
          *piVar18 = (int)piVar14;
          piVar14[2] = (int)piVar18;
          break;
        }
        *(undefined1 *)(piVar9 + 3) = 1;
        *(bool *)(piVar14 + 3) = piVar20 == piVar14;
        *(undefined1 *)(piVar7 + 3) = 1;
      }
      piVar18 = piVar14;
    } while (piVar20 != piVar14);
  }
  puVar3[0x19] = puVar3[0x19] + 1;
  piVar4[5] = (int)puVar22;
  return puVar3;
}


