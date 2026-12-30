// FUN_0c3adbbc @ 0xc3adbbc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0c3adbbc(int *param_1,int *param_2,int param_3,int *param_4)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined1 uVar11;
  uint uVar12;
  undefined4 *puVar13;
  int *piVar14;
  undefined4 *unaff_r4;
  int unaff_r5;
  int iVar15;
  int *unaff_r6;
  int *piVar16;
  int unaff_r8;
  undefined4 *puVar17;
  int *piVar18;
  int *piVar19;
  int iVar20;
  undefined4 *puVar21;
  int in_r12;
  undefined4 *puVar22;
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
  
  piVar18 = (int *)(param_3 + unaff_r5);
  if (piVar18 != (int *)0x0) {
    unaff_r6 = (int *)0x1f;
  }
  if (piVar18 != (int *)0x0) {
    *(int **)(param_3 + unaff_r5) = unaff_r6;
  }
  piVar23 = piVar18 + 1;
  piVar16 = param_4;
  piVar8 = piVar18;
  if (param_4 != param_1) {
    do {
      piVar16 = piVar16 + -1;
      unaff_r6 = piVar8 + -1;
      *unaff_r6 = *piVar16;
      piVar8 = unaff_r6;
    } while (piVar16 != param_1);
    piVar8 = (int *)(~((int)param_4 + (-4 - (int)param_1) & 0xfffffffcU ^ 3) + (int)piVar18);
  }
  unaff_r4[0x14] = piVar8;
  unaff_r4[0x15] = piVar23;
  unaff_r4[0x16] = param_2;
  if (param_1 == (int *)0x0) {
    if (param_2 <= piVar23) goto LAB_0c3ad7f6;
    piVar18 = piVar18 + 2;
LAB_0c3ad66c:
    *piVar23 = 0x27;
    unaff_r4[0x15] = piVar18;
    piVar8 = (int *)unaff_r4[0x16];
    if ((int *)unaff_r4[0x16] <= piVar18) goto LAB_0c3adc20;
LAB_0c3ad67e:
    piVar6 = piVar18 + 1;
LAB_0c3ad680:
    *piVar18 = 0x2c;
    piVar16 = (int *)unaff_r4[0x16];
    unaff_r4[0x15] = piVar6;
    if (piVar6 < piVar16) {
LAB_0c3ad68e:
      piVar19 = piVar6 + 1;
LAB_0c3ad692:
      *piVar6 = 0x1c;
      unaff_r6 = (int *)unaff_r4[0x16];
      unaff_r4[0x15] = piVar19;
      piVar16 = unaff_r6;
      piVar18 = piVar19;
      if (unaff_r6 <= piVar19) goto LAB_0c3adcc4;
LAB_0c3ad6a2:
      piVar8 = piVar19 + 1;
LAB_0c3ad6a6:
      *piVar19 = 0x2e;
      piVar16 = (int *)unaff_r4[0x16];
      unaff_r4[0x15] = piVar8;
      if (piVar8 < piVar16) {
LAB_0c3ad6b6:
        piVar6 = piVar8 + 1;
        goto LAB_0c3ad6b8;
      }
LAB_0c3ad934:
      piVar18 = (int *)unaff_r4[0x14];
      iVar15 = (int)piVar8 - (int)piVar18;
      uVar12 = (iVar15 >> 2) + 1;
      if (0x3fffffff < uVar12) goto LAB_0c3aebf2;
      uVar7 = (int)piVar16 - (int)piVar18 >> 2;
      if ((uint)((int)piVar16 - (int)piVar18) < 0x7ffffff9) {
        if (uVar7 * 2 < uVar12) {
          uVar7 = iVar15 + 4;
          goto LAB_0c3ae72e;
        }
        if ((uVar7 & 0x7fffffff) != 0) {
          uVar7 = uVar7 << 3;
          goto LAB_0c3ae72e;
        }
        iVar20 = 0;
        iVar4 = 0;
      }
      else {
        uVar7 = 0xfffffffc;
LAB_0c3ae72e:
        iVar20 = FUN_0c689664(uVar7);
        piVar8 = (int *)unaff_r4[0x15];
        piVar18 = (int *)unaff_r4[0x14];
        piVar16 = (int *)unaff_r4[0x16];
        iVar4 = iVar20 + uVar7;
      }
      piVar23 = (int *)(iVar20 + iVar15);
      if (piVar23 != (int *)0x0) {
        uVar7 = 0x28;
      }
      if (piVar23 != (int *)0x0) {
        *(uint *)(iVar20 + iVar15) = uVar7;
      }
      piVar14 = piVar23 + 1;
      piVar6 = piVar8;
      piVar19 = piVar23;
      if (piVar8 != piVar18) {
        do {
          piVar6 = piVar6 + -1;
          piVar19[-1] = *piVar6;
          piVar19 = piVar19 + -1;
        } while (piVar6 != piVar18);
        piVar23 = (int *)((int)piVar23 + ~((int)piVar8 + (-4 - (int)piVar18) & 0xfffffffcU ^ 3));
      }
      unaff_r4[0x14] = piVar23;
      unaff_r4[0x15] = piVar14;
      unaff_r4[0x16] = iVar4;
      if (piVar18 != (int *)0x0) {
        FUN_0c688864(piVar18,(int)piVar16 - (int)piVar18);
      }
    }
    else {
LAB_0c3ad890:
      piVar18 = (int *)unaff_r4[0x14];
      iVar15 = (int)piVar6 - (int)piVar18;
      uVar12 = (iVar15 >> 2) + 1;
      if (0x3fffffff < uVar12) goto LAB_0c3aebf2;
      uVar7 = (int)piVar16 - (int)piVar18 >> 2;
      if ((uint)((int)piVar16 - (int)piVar18) < 0x7ffffff9) {
        if (uVar7 * 2 < uVar12) {
          iVar20 = iVar15 + 4;
          goto LAB_0c3ae746;
        }
        if ((uVar7 & 0x7fffffff) != 0) {
          iVar20 = uVar7 << 3;
          goto LAB_0c3ae746;
        }
        iVar4 = 0;
        unaff_r6 = (int *)0x0;
      }
      else {
        iVar20 = -4;
LAB_0c3ae746:
        iVar4 = FUN_0c689664(iVar20);
        piVar18 = (int *)unaff_r4[0x14];
        piVar6 = (int *)unaff_r4[0x15];
        piVar16 = (int *)unaff_r4[0x16];
        unaff_r6 = (int *)(iVar20 + iVar4);
      }
      piVar8 = (int *)(iVar4 + iVar15);
      if (piVar8 != (int *)0x0) {
        uVar12 = 0x1c;
      }
      if (piVar8 != (int *)0x0) {
        *(uint *)(iVar4 + iVar15) = uVar12;
      }
      piVar19 = piVar8 + 1;
      piVar14 = piVar8;
      piVar23 = piVar6;
      if (piVar6 != piVar18) {
        do {
          piVar23 = piVar23 + -1;
          piVar14[-1] = *piVar23;
          piVar14 = piVar14 + -1;
        } while (piVar23 != piVar18);
        piVar14 = (int *)(~((int)piVar6 + (-4 - (int)piVar18) & 0xfffffffcU ^ 3) + (int)piVar8);
      }
      unaff_r4[0x14] = piVar14;
      unaff_r4[0x15] = piVar19;
      unaff_r4[0x16] = unaff_r6;
      if (piVar18 == (int *)0x0) {
        piVar16 = unaff_r6;
        piVar18 = piVar19;
        if (piVar19 < unaff_r6) {
          piVar8 = piVar8 + 2;
          goto LAB_0c3ad6a6;
        }
      }
      else {
        FUN_0c688864(piVar18,(int)piVar16 - (int)piVar18);
        piVar19 = (int *)unaff_r4[0x15];
        piVar16 = (int *)unaff_r4[0x16];
        piVar18 = piVar19;
        if (piVar19 < piVar16) {
          piVar8 = (int *)0x4;
          if (piVar19 != (int *)0x0) goto LAB_0c3ad6a2;
          unaff_r4[0x15] = 4;
          if ((int *)0x4 < piVar16) goto LAB_0c3ad6b6;
          goto LAB_0c3ad934;
        }
      }
LAB_0c3adcc4:
      piVar23 = (int *)unaff_r4[0x14];
      iVar15 = (int)piVar18 - (int)piVar23;
      uVar12 = (iVar15 >> 2) + 1;
      unaff_r6 = piVar16;
      if (0x3fffffff < uVar12) goto LAB_0c3aebf2;
      uVar7 = (int)piVar16 - (int)piVar23 >> 2;
      if ((uint)((int)piVar16 - (int)piVar23) < 0x7ffffff9) {
        if (uVar7 * 2 < uVar12) {
          iVar20 = iVar15 + 4;
          goto LAB_0c3adcf6;
        }
        if ((uVar7 & 0x7fffffff) != 0) {
          iVar20 = uVar7 << 3;
          goto LAB_0c3adcf6;
        }
        piVar16 = (int *)0x0;
        iVar4 = 0;
      }
      else {
        iVar20 = -4;
LAB_0c3adcf6:
        iVar4 = FUN_0c689664(iVar20);
        piVar18 = (int *)unaff_r4[0x15];
        piVar23 = (int *)unaff_r4[0x14];
        piVar16 = (int *)(iVar4 + iVar20);
        unaff_r6 = (int *)unaff_r4[0x16];
      }
      piVar6 = (int *)(iVar4 + iVar15);
      if (piVar6 != (int *)0x0) {
        uVar7 = 0x2e;
      }
      if (piVar6 != (int *)0x0) {
        *(uint *)(iVar4 + iVar15) = uVar7;
      }
      piVar8 = piVar6 + 1;
      piVar14 = piVar6;
      piVar19 = piVar18;
      if (piVar18 != piVar23) {
        do {
          piVar10 = piVar19;
          piVar19 = piVar10 + -1;
          piVar14[-1] = *piVar19;
          piVar14 = piVar14 + -1;
        } while (piVar23 != piVar19);
        piVar14 = (int *)(~((int)piVar18 - (int)piVar10 & 0xfffffffcU ^ 3) + (int)piVar6);
      }
      unaff_r4[0x14] = piVar14;
      unaff_r4[0x15] = piVar8;
      unaff_r4[0x16] = piVar16;
      if (piVar23 == (int *)0x0) {
        if (piVar8 < piVar16) {
          piVar6 = piVar6 + 2;
LAB_0c3ad6b8:
          *piVar8 = 0x28;
          goto LAB_0c3ad6bc;
        }
        goto LAB_0c3ad934;
      }
      FUN_0c688864(piVar23,(int)unaff_r6 - (int)piVar23);
      piVar8 = (int *)unaff_r4[0x15];
      piVar16 = (int *)unaff_r4[0x16];
      if (piVar16 <= piVar8) goto LAB_0c3ad934;
      piVar6 = (int *)0x4;
      if (piVar8 != (int *)0x0) goto LAB_0c3ad6b6;
LAB_0c3ad6bc:
      unaff_r4[0x15] = piVar6;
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
    piVar16 = (int *)*unaff_r6;
    piVar8 = unaff_r6;
    piVar18 = unaff_r6;
    if (piVar16 != (int *)0x0) {
      uVar12 = piVar16[4];
      do {
        piVar8 = piVar16;
        if (uVar12 < 0x2ccdb8c1) {
          if (0x2ccdb8bf < uVar12) {
            if (*piVar18 != 0) {
              piVar16 = (int *)(*piVar18 + 0x10);
              goto LAB_0c3ade5a;
            }
            break;
          }
          piVar23 = (int *)piVar16[1];
          piVar18 = piVar16 + 1;
        }
        else {
          piVar23 = (int *)*piVar16;
          piVar18 = piVar16;
        }
        if (piVar23 == (int *)0x0) break;
        uVar12 = piVar23[4];
        piVar16 = piVar23;
      } while( true );
    }
    piVar23 = (int *)FUN_0c689664(0x18);
    piVar16 = piVar23 + 4;
    if (piVar16 != (int *)0x0) {
      piVar23[4] = 0x2ccdb8c0;
      piVar23[5] = 0;
    }
    piVar23[2] = (int)piVar8;
    *piVar23 = 0;
    piVar23[1] = 0;
    *piVar18 = (int)piVar23;
    iVar15 = *(int *)unaff_r4[0x17];
    if (iVar15 != 0) {
      unaff_r4[0x17] = iVar15;
      piVar23 = (int *)*piVar18;
    }
    piVar18 = (int *)unaff_r4[0x18];
    bVar25 = piVar18 == piVar23;
    if (bVar25) {
      iVar15 = 1;
    }
    uVar11 = (undefined1)iVar15;
    if (!bVar25) {
      uVar11 = 0;
    }
    *(undefined1 *)(piVar23 + 3) = uVar11;
    if (!bVar25) {
      do {
        piVar8 = (int *)piVar23[2];
        if ((char)piVar8[3] != '\0') break;
        piVar19 = (int *)piVar8[2];
        piVar6 = (int *)*piVar19;
        if (piVar8 == piVar6) {
          piVar6 = (int *)piVar19[1];
          if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
            if ((int *)*piVar8 != piVar23) {
              piVar18 = (int *)piVar8[1];
              iVar15 = *piVar18;
              piVar8[1] = iVar15;
              if (iVar15 != 0) {
                *(int **)(iVar15 + 8) = piVar8;
                piVar19 = (int *)piVar8[2];
              }
              piVar18[2] = (int)piVar19;
              piVar23 = (int *)*piVar19;
              if (piVar8 == piVar23) {
                *piVar19 = (int)piVar18;
              }
              if (piVar8 != piVar23) {
                piVar19[1] = (int)piVar18;
              }
              *piVar18 = (int)piVar8;
              piVar8[2] = (int)piVar18;
              piVar19 = (int *)piVar18[2];
              piVar8 = piVar18;
            }
            *(undefined1 *)(piVar8 + 3) = 1;
            iVar15 = *piVar19;
            *(undefined1 *)(piVar19 + 3) = 0;
            iVar20 = *(int *)(iVar15 + 4);
            *piVar19 = iVar20;
            if (iVar20 != 0) {
              *(int **)(iVar20 + 8) = piVar19;
            }
            piVar8 = (int *)piVar19[2];
            *(int **)(iVar15 + 8) = piVar8;
            piVar18 = (int *)*piVar8;
            if (piVar18 == piVar19) {
              *piVar8 = iVar15;
            }
            if (piVar18 != piVar19) {
              piVar8[1] = iVar15;
            }
            *(int **)(iVar15 + 4) = piVar19;
            piVar19[2] = iVar15;
            break;
          }
        }
        else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          if ((int *)*piVar8 == piVar23) {
            iVar15 = piVar23[1];
            *piVar8 = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar8;
              piVar19 = (int *)piVar8[2];
            }
            piVar23[2] = (int)piVar19;
            piVar18 = (int *)*piVar19;
            if (piVar8 == piVar18) {
              *piVar19 = (int)piVar23;
            }
            if (piVar8 != piVar18) {
              piVar19[1] = (int)piVar23;
            }
            piVar23[1] = (int)piVar8;
            piVar8[2] = (int)piVar23;
            piVar19 = (int *)piVar23[2];
            piVar8 = piVar23;
          }
          *(undefined1 *)(piVar8 + 3) = 1;
          piVar18 = (int *)piVar19[1];
          *(undefined1 *)(piVar19 + 3) = 0;
          iVar15 = *piVar18;
          piVar19[1] = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar19;
          }
          puVar21 = (undefined4 *)piVar19[2];
          piVar18[2] = (int)puVar21;
          piVar8 = (int *)*puVar21;
          if (piVar8 == piVar19) {
            *puVar21 = piVar18;
          }
          if (piVar8 != piVar19) {
            puVar21[1] = piVar18;
          }
          *piVar18 = (int)piVar19;
          piVar19[2] = (int)piVar18;
          break;
        }
        *(undefined1 *)(piVar8 + 3) = 1;
        *(bool *)(piVar19 + 3) = piVar18 == piVar19;
        *(undefined1 *)(piVar6 + 3) = 1;
        piVar23 = piVar19;
      } while (piVar18 != piVar19);
    }
    unaff_r4[0x19] = unaff_r4[0x19] + 1;
LAB_0c3ade5a:
    piVar16[1] = (int)puVar3;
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
    piVar16 = (int *)unaff_r4[0x18];
    piVar8 = unaff_r6;
    piVar18 = unaff_r6;
    if (piVar16 != (int *)0x0) {
      uVar12 = piVar16[4];
      do {
        piVar8 = piVar16;
        if (uVar12 < 0x2cd1137d) {
          if (0x2cd1137b < uVar12) {
            if (*piVar18 != 0) {
              piVar16 = (int *)(*piVar18 + 0x10);
              goto LAB_0c3adfd0;
            }
            break;
          }
          piVar23 = (int *)piVar16[1];
          piVar18 = piVar16 + 1;
        }
        else {
          piVar23 = (int *)*piVar16;
          piVar18 = piVar16;
        }
        if (piVar23 == (int *)0x0) break;
        uVar12 = piVar23[4];
        piVar16 = piVar23;
      } while( true );
    }
    piVar23 = (int *)FUN_0c689664(0x18);
    piVar16 = piVar23 + 4;
    if (piVar16 != (int *)0x0) {
      piVar23[4] = 0x2cd1137c;
      piVar23[5] = 0;
    }
    piVar23[2] = (int)piVar8;
    *piVar23 = 0;
    piVar23[1] = 0;
    *piVar18 = (int)piVar23;
    iVar15 = *(int *)unaff_r4[0x17];
    if (iVar15 != 0) {
      unaff_r4[0x17] = iVar15;
      piVar23 = (int *)*piVar18;
    }
    piVar18 = (int *)unaff_r4[0x18];
    bVar25 = piVar18 == piVar23;
    if (bVar25) {
      iVar15 = 1;
    }
    uVar11 = (undefined1)iVar15;
    if (!bVar25) {
      uVar11 = 0;
    }
    *(undefined1 *)(piVar23 + 3) = uVar11;
    if (!bVar25) {
      do {
        piVar8 = (int *)piVar23[2];
        if ((char)piVar8[3] != '\0') break;
        piVar19 = (int *)piVar8[2];
        piVar6 = (int *)*piVar19;
        if (piVar8 == piVar6) {
          piVar6 = (int *)piVar19[1];
          if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
            if ((int *)*piVar8 != piVar23) {
              piVar18 = (int *)piVar8[1];
              iVar15 = *piVar18;
              piVar8[1] = iVar15;
              if (iVar15 != 0) {
                *(int **)(iVar15 + 8) = piVar8;
                piVar19 = (int *)piVar8[2];
              }
              piVar18[2] = (int)piVar19;
              piVar23 = (int *)*piVar19;
              if (piVar8 == piVar23) {
                *piVar19 = (int)piVar18;
              }
              if (piVar8 != piVar23) {
                piVar19[1] = (int)piVar18;
              }
              *piVar18 = (int)piVar8;
              piVar8[2] = (int)piVar18;
              piVar19 = (int *)piVar18[2];
              piVar8 = piVar18;
            }
            *(undefined1 *)(piVar8 + 3) = 1;
            iVar15 = *piVar19;
            *(undefined1 *)(piVar19 + 3) = 0;
            iVar20 = *(int *)(iVar15 + 4);
            *piVar19 = iVar20;
            if (iVar20 != 0) {
              *(int **)(iVar20 + 8) = piVar19;
            }
            piVar8 = (int *)piVar19[2];
            *(int **)(iVar15 + 8) = piVar8;
            piVar18 = (int *)*piVar8;
            if (piVar18 == piVar19) {
              *piVar8 = iVar15;
            }
            if (piVar18 != piVar19) {
              piVar8[1] = iVar15;
            }
            *(int **)(iVar15 + 4) = piVar19;
            piVar19[2] = iVar15;
            break;
          }
        }
        else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          if ((int *)*piVar8 == piVar23) {
            iVar15 = piVar23[1];
            *piVar8 = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar8;
              piVar19 = (int *)piVar8[2];
            }
            piVar23[2] = (int)piVar19;
            piVar18 = (int *)*piVar19;
            if (piVar8 == piVar18) {
              *piVar19 = (int)piVar23;
            }
            if (piVar8 != piVar18) {
              piVar19[1] = (int)piVar23;
            }
            piVar23[1] = (int)piVar8;
            piVar8[2] = (int)piVar23;
            piVar19 = (int *)piVar23[2];
            piVar8 = piVar23;
          }
          *(undefined1 *)(piVar8 + 3) = 1;
          piVar18 = (int *)piVar19[1];
          *(undefined1 *)(piVar19 + 3) = 0;
          iVar15 = *piVar18;
          piVar19[1] = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar19;
          }
          puVar21 = (undefined4 *)piVar19[2];
          piVar18[2] = (int)puVar21;
          piVar8 = (int *)*puVar21;
          if (piVar8 == piVar19) {
            *puVar21 = piVar18;
          }
          if (piVar8 != piVar19) {
            puVar21[1] = piVar18;
          }
          *piVar18 = (int)piVar19;
          piVar19[2] = (int)piVar18;
          break;
        }
        *(undefined1 *)(piVar8 + 3) = 1;
        *(bool *)(piVar19 + 3) = piVar18 == piVar19;
        *(undefined1 *)(piVar6 + 3) = 1;
        piVar23 = piVar19;
      } while (piVar18 != piVar19);
    }
    unaff_r4[0x19] = unaff_r4[0x19] + 1;
LAB_0c3adfd0:
    piVar16[1] = (int)puVar3;
    puVar3 = (undefined4 *)FUN_0c689664(0x24);
    if (puVar3 != (undefined4 *)0x0) {
      FUN_0c3a8454();
      puVar3[8] = 0;
      *puVar3 = 0x2cd132c0;
      *(undefined1 *)(puVar3 + 6) = 0;
    }
    piVar16 = (int *)unaff_r4[0x18];
    piVar8 = unaff_r6;
    piVar18 = unaff_r6;
    if (piVar16 != (int *)0x0) {
      uVar12 = piVar16[4];
      do {
        piVar8 = piVar16;
        if (uVar12 < 0x2cd11385) {
          if (0x2cd11383 < uVar12) {
            if (*piVar18 != 0) {
              piVar16 = (int *)(*piVar18 + 0x10);
              goto LAB_0c3ae112;
            }
            break;
          }
          piVar23 = (int *)piVar16[1];
          piVar18 = piVar16 + 1;
        }
        else {
          piVar23 = (int *)*piVar16;
          piVar18 = piVar16;
        }
        if (piVar23 == (int *)0x0) break;
        uVar12 = piVar23[4];
        piVar16 = piVar23;
      } while( true );
    }
    piVar23 = (int *)FUN_0c689664(0x18);
    piVar16 = piVar23 + 4;
    if (piVar16 != (int *)0x0) {
      piVar23[4] = 0x2cd11384;
      piVar23[5] = 0;
    }
    piVar23[2] = (int)piVar8;
    *piVar23 = 0;
    piVar23[1] = 0;
    *piVar18 = (int)piVar23;
    iVar15 = *(int *)unaff_r4[0x17];
    if (iVar15 != 0) {
      unaff_r4[0x17] = iVar15;
      piVar23 = (int *)*piVar18;
    }
    piVar18 = (int *)unaff_r4[0x18];
    bVar25 = piVar18 == piVar23;
    if (bVar25) {
      iVar15 = 1;
    }
    uVar11 = (undefined1)iVar15;
    if (!bVar25) {
      uVar11 = 0;
    }
    *(undefined1 *)(piVar23 + 3) = uVar11;
    if (!bVar25) {
      do {
        piVar8 = (int *)piVar23[2];
        if ((char)piVar8[3] != '\0') break;
        piVar19 = (int *)piVar8[2];
        piVar6 = (int *)*piVar19;
        if (piVar8 == piVar6) {
          piVar6 = (int *)piVar19[1];
          if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
            if ((int *)*piVar8 != piVar23) {
              piVar18 = (int *)piVar8[1];
              iVar15 = *piVar18;
              piVar8[1] = iVar15;
              if (iVar15 != 0) {
                *(int **)(iVar15 + 8) = piVar8;
                piVar19 = (int *)piVar8[2];
              }
              piVar18[2] = (int)piVar19;
              piVar23 = (int *)*piVar19;
              if (piVar8 == piVar23) {
                *piVar19 = (int)piVar18;
              }
              if (piVar8 != piVar23) {
                piVar19[1] = (int)piVar18;
              }
              *piVar18 = (int)piVar8;
              piVar8[2] = (int)piVar18;
              piVar19 = (int *)piVar18[2];
              piVar8 = piVar18;
            }
            *(undefined1 *)(piVar8 + 3) = 1;
            iVar15 = *piVar19;
            *(undefined1 *)(piVar19 + 3) = 0;
            iVar20 = *(int *)(iVar15 + 4);
            *piVar19 = iVar20;
            if (iVar20 != 0) {
              *(int **)(iVar20 + 8) = piVar19;
            }
            piVar8 = (int *)piVar19[2];
            *(int **)(iVar15 + 8) = piVar8;
            piVar18 = (int *)*piVar8;
            if (piVar18 == piVar19) {
              *piVar8 = iVar15;
            }
            if (piVar18 != piVar19) {
              piVar8[1] = iVar15;
            }
            *(int **)(iVar15 + 4) = piVar19;
            piVar19[2] = iVar15;
            break;
          }
        }
        else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          if ((int *)*piVar8 == piVar23) {
            iVar15 = piVar23[1];
            *piVar8 = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar8;
              piVar19 = (int *)piVar8[2];
            }
            piVar23[2] = (int)piVar19;
            piVar18 = (int *)*piVar19;
            if (piVar8 == piVar18) {
              *piVar19 = (int)piVar23;
            }
            if (piVar8 != piVar18) {
              piVar19[1] = (int)piVar23;
            }
            piVar23[1] = (int)piVar8;
            piVar8[2] = (int)piVar23;
            piVar19 = (int *)piVar23[2];
            piVar8 = piVar23;
          }
          *(undefined1 *)(piVar8 + 3) = 1;
          piVar18 = (int *)piVar19[1];
          *(undefined1 *)(piVar19 + 3) = 0;
          iVar15 = *piVar18;
          piVar19[1] = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar19;
          }
          puVar21 = (undefined4 *)piVar19[2];
          piVar18[2] = (int)puVar21;
          piVar8 = (int *)*puVar21;
          if (piVar8 == piVar19) {
            *puVar21 = piVar18;
          }
          if (piVar8 != piVar19) {
            puVar21[1] = piVar18;
          }
          *piVar18 = (int)piVar19;
          piVar19[2] = (int)piVar18;
          break;
        }
        *(undefined1 *)(piVar8 + 3) = 1;
        *(bool *)(piVar19 + 3) = piVar18 == piVar19;
        *(undefined1 *)(piVar6 + 3) = 1;
        piVar23 = piVar19;
      } while (piVar18 != piVar19);
    }
    unaff_r4[0x19] = unaff_r4[0x19] + 1;
LAB_0c3ae112:
    piVar16[1] = (int)puVar3;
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
    piVar16 = (int *)unaff_r4[0x18];
    piVar8 = unaff_r6;
    piVar18 = unaff_r6;
    if (piVar16 != (int *)0x0) {
      uVar12 = piVar16[4];
      do {
        piVar8 = piVar16;
        if (uVar12 < 0x2cd1139d) {
          if (0x2cd1139b < uVar12) {
            if (*piVar18 != 0) {
              piVar16 = (int *)(*piVar18 + 0x10);
              goto LAB_0c3ae270;
            }
            break;
          }
          piVar23 = (int *)piVar16[1];
          piVar18 = piVar16 + 1;
        }
        else {
          piVar23 = (int *)*piVar16;
          piVar18 = piVar16;
        }
        if (piVar23 == (int *)0x0) break;
        uVar12 = piVar23[4];
        piVar16 = piVar23;
      } while( true );
    }
    piVar23 = (int *)FUN_0c689664(0x18);
    piVar16 = piVar23 + 4;
    if (piVar16 != (int *)0x0) {
      piVar23[4] = 0x2cd1139c;
      piVar23[5] = 0;
    }
    piVar23[2] = (int)piVar8;
    *piVar23 = 0;
    piVar23[1] = 0;
    *piVar18 = (int)piVar23;
    iVar15 = *(int *)unaff_r4[0x17];
    if (iVar15 != 0) {
      unaff_r4[0x17] = iVar15;
      piVar23 = (int *)*piVar18;
    }
    piVar18 = (int *)unaff_r4[0x18];
    bVar25 = piVar18 == piVar23;
    if (bVar25) {
      iVar15 = 1;
    }
    uVar11 = (undefined1)iVar15;
    if (!bVar25) {
      uVar11 = 0;
    }
    *(undefined1 *)(piVar23 + 3) = uVar11;
    if (!bVar25) {
      do {
        piVar8 = (int *)piVar23[2];
        if ((char)piVar8[3] != '\0') break;
        piVar19 = (int *)piVar8[2];
        piVar6 = (int *)*piVar19;
        if (piVar8 == piVar6) {
          piVar6 = (int *)piVar19[1];
          if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
            if ((int *)*piVar8 != piVar23) {
              piVar18 = (int *)piVar8[1];
              iVar15 = *piVar18;
              piVar8[1] = iVar15;
              if (iVar15 != 0) {
                *(int **)(iVar15 + 8) = piVar8;
                piVar19 = (int *)piVar8[2];
              }
              piVar18[2] = (int)piVar19;
              piVar23 = (int *)*piVar19;
              if (piVar8 == piVar23) {
                *piVar19 = (int)piVar18;
              }
              if (piVar8 != piVar23) {
                piVar19[1] = (int)piVar18;
              }
              *piVar18 = (int)piVar8;
              piVar8[2] = (int)piVar18;
              piVar19 = (int *)piVar18[2];
              piVar8 = piVar18;
            }
            *(undefined1 *)(piVar8 + 3) = 1;
            iVar15 = *piVar19;
            *(undefined1 *)(piVar19 + 3) = 0;
            iVar20 = *(int *)(iVar15 + 4);
            *piVar19 = iVar20;
            if (iVar20 != 0) {
              *(int **)(iVar20 + 8) = piVar19;
            }
            piVar8 = (int *)piVar19[2];
            *(int **)(iVar15 + 8) = piVar8;
            piVar18 = (int *)*piVar8;
            if (piVar18 == piVar19) {
              *piVar8 = iVar15;
            }
            if (piVar18 != piVar19) {
              piVar8[1] = iVar15;
            }
            *(int **)(iVar15 + 4) = piVar19;
            piVar19[2] = iVar15;
            break;
          }
        }
        else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          if ((int *)*piVar8 == piVar23) {
            iVar15 = piVar23[1];
            *piVar8 = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar8;
              piVar19 = (int *)piVar8[2];
            }
            piVar23[2] = (int)piVar19;
            piVar18 = (int *)*piVar19;
            if (piVar8 == piVar18) {
              *piVar19 = (int)piVar23;
            }
            if (piVar8 != piVar18) {
              piVar19[1] = (int)piVar23;
            }
            piVar23[1] = (int)piVar8;
            piVar8[2] = (int)piVar23;
            piVar19 = (int *)piVar23[2];
            piVar8 = piVar23;
          }
          *(undefined1 *)(piVar8 + 3) = 1;
          piVar18 = (int *)piVar19[1];
          *(undefined1 *)(piVar19 + 3) = 0;
          iVar15 = *piVar18;
          piVar19[1] = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar19;
          }
          puVar21 = (undefined4 *)piVar19[2];
          piVar18[2] = (int)puVar21;
          piVar8 = (int *)*puVar21;
          if (piVar8 == piVar19) {
            *puVar21 = piVar18;
          }
          if (piVar8 != piVar19) {
            puVar21[1] = piVar18;
          }
          *piVar18 = (int)piVar19;
          piVar19[2] = (int)piVar18;
          break;
        }
        *(undefined1 *)(piVar8 + 3) = 1;
        *(bool *)(piVar19 + 3) = piVar18 == piVar19;
        *(undefined1 *)(piVar6 + 3) = 1;
        piVar23 = piVar19;
      } while (piVar18 != piVar19);
    }
    unaff_r4[0x19] = unaff_r4[0x19] + 1;
LAB_0c3ae270:
    piVar16[1] = (int)puVar3;
    puVar3 = (undefined4 *)FUN_0c689664(0x20);
    if (puVar3 != (undefined4 *)0x0) {
      FUN_0c3a8454();
      *(undefined1 *)(puVar3 + 6) = 0;
      *puVar3 = 0x2cd13250;
    }
    piVar16 = (int *)unaff_r4[0x18];
    piVar8 = unaff_r6;
    piVar18 = unaff_r6;
    if (piVar16 != (int *)0x0) {
      uVar12 = piVar16[4];
      do {
        piVar8 = piVar16;
        if (uVar12 < 0x2cd112f5) {
          if (0x2cd112f3 < uVar12) {
            if (*piVar18 != 0) {
              *(undefined4 **)(*piVar18 + 0x14) = puVar3;
              uVar1 = *(ushort *)(unaff_r8 + 8);
              goto joined_r0x0c3ae440;
            }
            break;
          }
          piVar23 = (int *)piVar16[1];
          piVar18 = piVar16 + 1;
        }
        else {
          piVar23 = (int *)*piVar16;
          piVar18 = piVar16;
        }
        if (piVar23 == (int *)0x0) break;
        uVar12 = piVar23[4];
        piVar16 = piVar23;
      } while( true );
    }
    piVar16 = (int *)FUN_0c689664(0x18);
    if (piVar16 != (int *)0xfffffff0) {
      piVar16[4] = 0x2cd112f4;
      piVar16[5] = 0;
    }
    piVar16[2] = (int)piVar8;
    *piVar16 = 0;
    piVar16[1] = 0;
    *piVar18 = (int)piVar16;
    iVar15 = *(int *)unaff_r4[0x17];
    piVar8 = piVar16;
    if (iVar15 != 0) {
      unaff_r4[0x17] = iVar15;
      piVar8 = (int *)*piVar18;
    }
    piVar18 = (int *)unaff_r4[0x18];
    bVar25 = piVar18 == piVar8;
    if (bVar25) {
      iVar15 = 1;
    }
    uVar11 = (undefined1)iVar15;
    if (!bVar25) {
      uVar11 = 0;
    }
    *(undefined1 *)(piVar8 + 3) = uVar11;
    if (!bVar25) {
      do {
        piVar23 = (int *)piVar8[2];
        if ((char)piVar23[3] != '\0') break;
        piVar19 = (int *)piVar23[2];
        piVar6 = (int *)*piVar19;
        if (piVar23 == piVar6) {
          piVar6 = (int *)piVar19[1];
          if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
            if (piVar8 != (int *)*piVar23) {
              piVar18 = (int *)piVar23[1];
              iVar15 = *piVar18;
              piVar23[1] = iVar15;
              if (iVar15 != 0) {
                *(int **)(iVar15 + 8) = piVar23;
                piVar19 = (int *)piVar23[2];
              }
              piVar18[2] = (int)piVar19;
              piVar8 = (int *)*piVar19;
              if (piVar23 == piVar8) {
                *piVar19 = (int)piVar18;
              }
              if (piVar23 != piVar8) {
                piVar19[1] = (int)piVar18;
              }
              *piVar18 = (int)piVar23;
              piVar23[2] = (int)piVar18;
              piVar19 = (int *)piVar18[2];
              piVar23 = piVar18;
            }
            *(undefined1 *)(piVar23 + 3) = 1;
            iVar15 = *piVar19;
            *(undefined1 *)(piVar19 + 3) = 0;
            iVar20 = *(int *)(iVar15 + 4);
            *piVar19 = iVar20;
            if (iVar20 != 0) {
              *(int **)(iVar20 + 8) = piVar19;
            }
            piVar18 = (int *)piVar19[2];
            *(int **)(iVar15 + 8) = piVar18;
            piVar8 = (int *)*piVar18;
            if (piVar8 == piVar19) {
              *piVar18 = iVar15;
            }
            if (piVar8 != piVar19) {
              piVar18[1] = iVar15;
            }
            *(int **)(iVar15 + 4) = piVar19;
            piVar19[2] = iVar15;
            break;
          }
        }
        else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          piVar18 = (int *)*piVar23;
          if (piVar8 == piVar18) {
            iVar15 = piVar18[1];
            *piVar23 = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar23;
              piVar19 = (int *)piVar23[2];
            }
            piVar18[2] = (int)piVar19;
            piVar8 = (int *)*piVar19;
            if (piVar23 == piVar8) {
              *piVar19 = (int)piVar18;
            }
            if (piVar23 != piVar8) {
              piVar19[1] = (int)piVar18;
            }
            piVar18[1] = (int)piVar23;
            piVar23[2] = (int)piVar18;
            piVar19 = (int *)piVar18[2];
            piVar23 = piVar18;
          }
          *(undefined1 *)(piVar23 + 3) = 1;
          piVar18 = (int *)piVar19[1];
          *(undefined1 *)(piVar19 + 3) = 0;
          iVar15 = *piVar18;
          piVar19[1] = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar19;
          }
          puVar21 = (undefined4 *)piVar19[2];
          piVar18[2] = (int)puVar21;
          piVar8 = (int *)*puVar21;
          if (piVar8 == piVar19) {
            *puVar21 = piVar18;
          }
          if (piVar8 != piVar19) {
            puVar21[1] = piVar18;
          }
          *piVar18 = (int)piVar19;
          piVar19[2] = (int)piVar18;
          break;
        }
        *(undefined1 *)(piVar23 + 3) = 1;
        *(bool *)(piVar19 + 3) = piVar18 == piVar19;
        *(undefined1 *)(piVar6 + 3) = 1;
        piVar8 = piVar19;
      } while (piVar18 != piVar19);
    }
    unaff_r4[0x19] = unaff_r4[0x19] + 1;
    piVar16[5] = (int)puVar3;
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
      puVar5 = (undefined4 *)unaff_r4[0x14];
      iVar15 = (int)puVar21 - (int)puVar5;
      uVar12 = (iVar15 >> 2) + 1;
      if (0x3fffffff < uVar12) goto LAB_0c3aebf2;
      uVar7 = (int)puVar3 - (int)puVar5 >> 2;
      if ((uint)((int)puVar3 - (int)puVar5) < 0x7ffffff9) {
        if (uVar7 * 2 < uVar12) {
          iVar20 = iVar15 + 4;
          goto LAB_0c3ae4d6;
        }
        if ((uVar7 & 0x7fffffff) != 0) {
          iVar20 = uVar7 << 3;
          goto LAB_0c3ae4d6;
        }
        iVar4 = 0;
        iVar20 = 0;
      }
      else {
        iVar20 = -4;
LAB_0c3ae4d6:
        iVar4 = FUN_0c689664(iVar20);
        puVar21 = (undefined4 *)unaff_r4[0x15];
        puVar5 = (undefined4 *)unaff_r4[0x14];
        puVar3 = (undefined4 *)unaff_r4[0x16];
        iVar20 = iVar4 + iVar20;
      }
      puVar22 = (undefined4 *)(iVar4 + iVar15);
      if (puVar22 != (undefined4 *)0x0) {
        uVar7 = 0x16;
      }
      if (puVar22 != (undefined4 *)0x0) {
        *(uint *)(iVar4 + iVar15) = uVar7;
      }
      puVar17 = puVar22 + 1;
      puVar9 = puVar22;
      puVar2 = puVar21;
      if (puVar21 != puVar5) {
        do {
          puVar13 = puVar2;
          puVar2 = puVar13 + -1;
          puVar9[-1] = *puVar2;
          puVar9 = puVar9 + -1;
        } while (puVar5 != puVar2);
        puVar22 = (undefined4 *)((int)puVar22 + ~((int)puVar21 - (int)puVar13 & 0xfffffffcU ^ 3));
      }
      unaff_r4[0x14] = puVar22;
      unaff_r4[0x15] = puVar17;
      unaff_r4[0x16] = iVar20;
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
    piVar16 = (int *)unaff_r4[0x18];
    piVar8 = unaff_r6;
    piVar18 = unaff_r6;
    if (piVar16 != (int *)0x0) {
      uVar12 = piVar16[4];
      do {
        piVar8 = piVar16;
        if (uVar12 < 0x2cd11315) {
          if (0x2cd11313 < uVar12) {
            if (*piVar18 != 0) {
              piVar16 = (int *)(*piVar18 + 0x10);
              goto LAB_0c3ae864;
            }
            break;
          }
          piVar23 = (int *)piVar16[1];
          piVar18 = piVar16 + 1;
        }
        else {
          piVar23 = (int *)*piVar16;
          piVar18 = piVar16;
        }
        if (piVar23 == (int *)0x0) break;
        uVar12 = piVar23[4];
        piVar16 = piVar23;
      } while( true );
    }
    piVar23 = (int *)FUN_0c689664(0x18);
    piVar16 = piVar23 + 4;
    if (piVar16 != (int *)0x0) {
      piVar23[4] = 0x2cd11314;
      piVar23[5] = 0;
    }
    piVar23[2] = (int)piVar8;
    *piVar23 = 0;
    piVar23[1] = 0;
    *piVar18 = (int)piVar23;
    iVar15 = *(int *)unaff_r4[0x17];
    if (iVar15 != 0) {
      unaff_r4[0x17] = iVar15;
      piVar23 = (int *)*piVar18;
    }
    piVar18 = (int *)unaff_r4[0x18];
    bVar25 = piVar18 == piVar23;
    if (bVar25) {
      iVar15 = 1;
    }
    uVar11 = (undefined1)iVar15;
    if (!bVar25) {
      uVar11 = 0;
    }
    *(undefined1 *)(piVar23 + 3) = uVar11;
    if (!bVar25) {
      do {
        piVar8 = (int *)piVar23[2];
        if ((char)piVar8[3] != '\0') break;
        piVar19 = (int *)piVar8[2];
        piVar6 = (int *)*piVar19;
        if (piVar8 == piVar6) {
          piVar6 = (int *)piVar19[1];
          if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
            if ((int *)*piVar8 != piVar23) {
              piVar18 = (int *)piVar8[1];
              iVar15 = *piVar18;
              piVar8[1] = iVar15;
              if (iVar15 != 0) {
                *(int **)(iVar15 + 8) = piVar8;
                piVar19 = (int *)piVar8[2];
              }
              piVar18[2] = (int)piVar19;
              piVar23 = (int *)*piVar19;
              if (piVar8 == piVar23) {
                *piVar19 = (int)piVar18;
              }
              if (piVar8 != piVar23) {
                piVar19[1] = (int)piVar18;
              }
              *piVar18 = (int)piVar8;
              piVar8[2] = (int)piVar18;
              piVar19 = (int *)piVar18[2];
              piVar8 = piVar18;
            }
            *(undefined1 *)(piVar8 + 3) = 1;
            iVar20 = *piVar19;
            *(undefined1 *)(piVar19 + 3) = 0;
            iVar15 = *(int *)(iVar20 + 4);
            *piVar19 = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar19;
            }
            piVar18 = (int *)piVar19[2];
            *(int **)(iVar20 + 8) = piVar18;
            piVar8 = (int *)*piVar18;
            if (piVar8 == piVar19) {
              *piVar18 = iVar20;
            }
            if (piVar8 != piVar19) {
              piVar18[1] = iVar20;
            }
            *(int **)(iVar20 + 4) = piVar19;
            piVar19[2] = iVar20;
            break;
          }
        }
        else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          if ((int *)*piVar8 == piVar23) {
            iVar15 = piVar23[1];
            *piVar8 = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar8;
              piVar19 = (int *)piVar8[2];
            }
            piVar23[2] = (int)piVar19;
            piVar18 = (int *)*piVar19;
            if (piVar8 == piVar18) {
              *piVar19 = (int)piVar23;
            }
            if (piVar8 != piVar18) {
              piVar19[1] = (int)piVar23;
            }
            piVar23[1] = (int)piVar8;
            piVar8[2] = (int)piVar23;
            piVar19 = (int *)piVar23[2];
            piVar8 = piVar23;
          }
          *(undefined1 *)(piVar8 + 3) = 1;
          piVar18 = (int *)piVar19[1];
          *(undefined1 *)(piVar19 + 3) = 0;
          iVar15 = *piVar18;
          piVar19[1] = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar19;
          }
          puVar21 = (undefined4 *)piVar19[2];
          piVar18[2] = (int)puVar21;
          piVar8 = (int *)*puVar21;
          if (piVar8 == piVar19) {
            *puVar21 = piVar18;
          }
          if (piVar8 != piVar19) {
            puVar21[1] = piVar18;
          }
          *piVar18 = (int)piVar19;
          piVar19[2] = (int)piVar18;
          break;
        }
        *(undefined1 *)(piVar8 + 3) = 1;
        *(bool *)(piVar19 + 3) = piVar18 == piVar19;
        *(undefined1 *)(piVar6 + 3) = 1;
        piVar23 = piVar19;
      } while (piVar18 != piVar19);
    }
    unaff_r4[0x19] = unaff_r4[0x19] + 1;
LAB_0c3ae864:
    piVar16[1] = (int)puVar3;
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
    piVar16 = (int *)unaff_r4[0x18];
    piVar18 = unaff_r6;
    if (piVar16 != (int *)0x0) {
      uVar12 = piVar16[4];
      unaff_r6 = piVar16;
      do {
        if (uVar12 < 0x2cd4644d) {
          if (0x2cd4644b < uVar12) {
            if (*piVar18 != 0) {
              *(undefined4 **)(*piVar18 + 0x14) = puVar3;
              return unaff_r4;
            }
            break;
          }
          piVar16 = (int *)unaff_r6[1];
          piVar18 = unaff_r6 + 1;
        }
        else {
          piVar16 = (int *)*unaff_r6;
          piVar18 = unaff_r6;
        }
        if (piVar16 == (int *)0x0) break;
        uVar12 = piVar16[4];
        unaff_r6 = piVar16;
      } while( true );
    }
    piVar16 = (int *)FUN_0c689664(0x18);
    if (piVar16 != (int *)0xfffffff0) {
      piVar16[4] = 0x2cd4644c;
      piVar16[5] = 0;
    }
    piVar16[2] = (int)unaff_r6;
    *piVar16 = 0;
    piVar16[1] = 0;
    *piVar18 = (int)piVar16;
    iVar15 = *(int *)unaff_r4[0x17];
    piVar8 = piVar16;
    if (iVar15 != 0) {
      unaff_r4[0x17] = iVar15;
      piVar8 = (int *)*piVar18;
    }
    piVar18 = (int *)unaff_r4[0x18];
    bVar25 = piVar18 == piVar8;
    if (bVar25) {
      iVar15 = 1;
    }
    uVar11 = (undefined1)iVar15;
    if (!bVar25) {
      uVar11 = 0;
    }
    *(undefined1 *)(piVar8 + 3) = uVar11;
    if (!bVar25) {
      do {
        piVar23 = (int *)piVar8[2];
        if ((char)piVar23[3] != '\0') break;
        piVar19 = (int *)piVar23[2];
        piVar6 = (int *)*piVar19;
        if (piVar23 == piVar6) {
          iVar15 = piVar19[1];
          if ((iVar15 == 0) || (*(char *)(iVar15 + 0xc) != '\0')) {
            if ((int *)*piVar23 != piVar8) {
              piVar18 = (int *)piVar23[1];
              iVar15 = *piVar18;
              piVar23[1] = iVar15;
              if (iVar15 != 0) {
                *(int **)(iVar15 + 8) = piVar23;
                piVar19 = (int *)piVar23[2];
              }
              piVar18[2] = (int)piVar19;
              piVar8 = (int *)*piVar19;
              if (piVar23 == piVar8) {
                *piVar19 = (int)piVar18;
              }
              if (piVar23 != piVar8) {
                piVar19[1] = (int)piVar18;
              }
              *piVar18 = (int)piVar23;
              piVar23[2] = (int)piVar18;
              piVar19 = (int *)piVar18[2];
              piVar23 = piVar18;
            }
            *(undefined1 *)(piVar23 + 3) = 1;
            iVar20 = *piVar19;
            *(undefined1 *)(piVar19 + 3) = 0;
            iVar15 = *(int *)(iVar20 + 4);
            *piVar19 = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar19;
            }
            piVar8 = (int *)piVar19[2];
            *(int **)(iVar20 + 8) = piVar8;
            piVar18 = (int *)*piVar8;
            if (piVar18 == piVar19) {
              *piVar8 = iVar20;
            }
            if (piVar18 != piVar19) {
              piVar8[1] = iVar20;
            }
            *(int **)(iVar20 + 4) = piVar19;
            piVar19[2] = iVar20;
            break;
          }
          *(undefined1 *)(piVar23 + 3) = 1;
          *(bool *)(piVar19 + 3) = piVar18 == piVar19;
          *(undefined1 *)(iVar15 + 0xc) = 1;
        }
        else {
          if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
            if ((int *)*piVar23 == piVar8) {
              iVar15 = piVar8[1];
              *piVar23 = iVar15;
              if (iVar15 != 0) {
                *(int **)(iVar15 + 8) = piVar23;
                piVar19 = (int *)piVar23[2];
              }
              piVar8[2] = (int)piVar19;
              piVar18 = (int *)*piVar19;
              if (piVar23 == piVar18) {
                *piVar19 = (int)piVar8;
              }
              if (piVar23 != piVar18) {
                piVar19[1] = (int)piVar8;
              }
              piVar8[1] = (int)piVar23;
              piVar23[2] = (int)piVar8;
              piVar19 = (int *)piVar8[2];
              piVar23 = piVar8;
            }
            *(undefined1 *)(piVar23 + 3) = 1;
            piVar18 = (int *)piVar19[1];
            *(undefined1 *)(piVar19 + 3) = 0;
            iVar15 = *piVar18;
            piVar19[1] = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar19;
            }
            puVar21 = (undefined4 *)piVar19[2];
            piVar18[2] = (int)puVar21;
            piVar8 = (int *)*puVar21;
            if (piVar8 == piVar19) {
              *puVar21 = piVar18;
            }
            if (piVar8 != piVar19) {
              puVar21[1] = piVar18;
            }
            *piVar18 = (int)piVar19;
            piVar19[2] = (int)piVar18;
            break;
          }
          *(undefined1 *)(piVar23 + 3) = 1;
          *(bool *)(piVar19 + 3) = piVar18 == piVar19;
          *(undefined1 *)(piVar6 + 3) = 1;
        }
        piVar8 = piVar19;
      } while (piVar18 != piVar19);
    }
    unaff_r4[0x19] = unaff_r4[0x19] + 1;
    piVar16[5] = (int)puVar3;
    return unaff_r4;
  }
  FUN_0c688864(param_1,in_r12 - (int)param_1);
  piVar23 = (int *)unaff_r4[0x15];
  param_2 = (int *)unaff_r4[0x16];
  if (piVar23 < param_2) {
    piVar18 = (int *)0x4;
    if (piVar23 != (int *)0x0) {
      piVar18 = piVar23 + 1;
      goto LAB_0c3ad66c;
    }
    unaff_r4[0x15] = 4;
    piVar8 = param_2;
    if ((int *)0x4 < param_2) goto LAB_0c3ad67e;
LAB_0c3adc20:
    piVar23 = (int *)unaff_r4[0x14];
    unaff_r6 = (int *)((int)piVar18 - (int)piVar23);
    uVar12 = ((int)unaff_r6 >> 2) + 1;
    if (uVar12 < 0x40000000) {
      uVar7 = (int)piVar8 - (int)piVar23 >> 2;
      if ((uint)((int)piVar8 - (int)piVar23) < 0x7ffffff9) {
        if (uVar7 * 2 < uVar12) {
          piVar16 = unaff_r6 + 1;
          goto LAB_0c3ae778;
        }
        if ((uVar7 & 0x7fffffff) != 0) {
          piVar16 = (int *)(uVar7 << 3);
          goto LAB_0c3ae778;
        }
        iVar15 = 0;
        piVar16 = (int *)0x0;
      }
      else {
        piVar16 = (int *)0xfffffffc;
LAB_0c3ae778:
        iVar15 = FUN_0c689664(piVar16);
        piVar23 = (int *)unaff_r4[0x14];
        piVar18 = (int *)unaff_r4[0x15];
        piVar8 = (int *)unaff_r4[0x16];
        piVar16 = (int *)(iVar15 + (int)piVar16);
      }
      piVar19 = (int *)(iVar15 + (int)unaff_r6);
      if (piVar19 != (int *)0x0) {
        uVar12 = 0x2c;
      }
      if (piVar19 != (int *)0x0) {
        *(uint *)(iVar15 + (int)unaff_r6) = uVar12;
      }
      piVar6 = piVar19 + 1;
      piVar10 = piVar19;
      piVar14 = piVar18;
      if (piVar18 != piVar23) {
        do {
          piVar14 = piVar14 + -1;
          unaff_r6 = piVar10 + -1;
          *unaff_r6 = *piVar14;
          piVar10 = unaff_r6;
        } while (piVar14 != piVar23);
        piVar10 = (int *)(~((int)piVar18 + (-4 - (int)piVar23) & 0xfffffffcU ^ 3) + (int)piVar19);
      }
      unaff_r4[0x14] = piVar10;
      unaff_r4[0x15] = piVar6;
      unaff_r4[0x16] = piVar16;
      if (piVar23 == (int *)0x0) {
        if (piVar6 < piVar16) {
          piVar19 = piVar19 + 2;
          goto LAB_0c3ad692;
        }
      }
      else {
        FUN_0c688864(piVar23,(int)piVar8 - (int)piVar23);
        piVar6 = (int *)unaff_r4[0x15];
        piVar16 = (int *)unaff_r4[0x16];
        unaff_r6 = piVar16;
        if (piVar6 < piVar16) {
          piVar19 = (int *)0x4;
          if (piVar6 != (int *)0x0) goto LAB_0c3ad68e;
          unaff_r4[0x15] = 4;
          piVar18 = (int *)0x4;
          if ((int *)0x4 < piVar16) goto LAB_0c3ad6a2;
          goto LAB_0c3adcc4;
        }
      }
      goto LAB_0c3ad890;
    }
  }
  else {
LAB_0c3ad7f6:
    piVar16 = (int *)unaff_r4[0x14];
    iVar15 = (int)piVar23 - (int)piVar16;
    uVar12 = (iVar15 >> 2) + 1;
    if (uVar12 < 0x40000000) {
      uVar7 = (int)param_2 - (int)piVar16 >> 2;
      if ((uint)((int)param_2 - (int)piVar16) < 0x7ffffff9) {
        if (uVar7 * 2 < uVar12) {
          unaff_r6 = (int *)(iVar15 + 4);
          goto LAB_0c3ae6fc;
        }
        if ((uVar7 & 0x7fffffff) != 0) {
          unaff_r6 = (int *)(uVar7 << 3);
          goto LAB_0c3ae6fc;
        }
        iVar20 = 0;
        unaff_r6 = (int *)0x0;
        piVar8 = (int *)0x0;
      }
      else {
        unaff_r6 = (int *)0xfffffffc;
LAB_0c3ae6fc:
        iVar20 = FUN_0c689664(unaff_r6);
        piVar23 = (int *)unaff_r4[0x15];
        piVar16 = (int *)unaff_r4[0x14];
        param_2 = (int *)unaff_r4[0x16];
        piVar8 = (int *)(iVar20 + (int)unaff_r6);
      }
      piVar6 = (int *)(iVar20 + iVar15);
      if (piVar6 != (int *)0x0) {
        unaff_r6 = (int *)0x27;
      }
      if (piVar6 != (int *)0x0) {
        *(int **)(iVar20 + iVar15) = unaff_r6;
      }
      piVar18 = piVar6 + 1;
      piVar14 = piVar6;
      piVar19 = piVar23;
      if (piVar23 != piVar16) {
        do {
          unaff_r6 = piVar19;
          piVar19 = unaff_r6 + -1;
          piVar14[-1] = *piVar19;
          piVar14 = piVar14 + -1;
        } while (piVar16 != piVar19);
        piVar14 = (int *)(~((int)piVar23 - (int)unaff_r6 & 0xfffffffcU ^ 3) + (int)piVar6);
      }
      unaff_r4[0x14] = piVar14;
      unaff_r4[0x15] = piVar18;
      unaff_r4[0x16] = piVar8;
      if (piVar16 == (int *)0x0) {
        if (piVar18 < piVar8) {
          piVar6 = piVar6 + 2;
          goto LAB_0c3ad680;
        }
      }
      else {
        FUN_0c688864(piVar16,(int)param_2 - (int)piVar16);
        piVar18 = (int *)unaff_r4[0x15];
        piVar16 = (int *)unaff_r4[0x16];
        piVar8 = piVar16;
        if (piVar18 < piVar16) {
          piVar6 = (int *)0x4;
          if (piVar18 != (int *)0x0) goto LAB_0c3ad67e;
          unaff_r4[0x15] = 4;
          if ((int *)0x4 < piVar16) goto LAB_0c3ad68e;
          goto LAB_0c3ad890;
        }
      }
      goto LAB_0c3adc20;
    }
  }
LAB_0c3aebf2:
  puVar3 = (undefined4 *)heapcheck();
  uStack_20 = uVar12;
  FUN_0c3a40a8();
  puVar3[0x192] = 0;
  *puVar3 = 0x2cd135f0;
  puVar3[400] = 0xffffffff;
  *(undefined1 *)(puVar3 + 0x191) = 1;
  puVar3[0x193] = puVar3;
  FUN_0c36f824(0x2cb79498);
  piVar18 = (int *)puVar3[0x15];
  piVar16 = (int *)puVar3[0x16];
  if (piVar16 <= piVar18) {
    piVar8 = (int *)puVar3[0x14];
    piVar23 = (int *)((int)piVar18 - (int)piVar8);
    uVar12 = ((int)piVar23 >> 2) + 1;
    if (0x3fffffff < uVar12) goto LAB_0c3afa5e;
    uVar7 = (int)piVar16 - (int)piVar8 >> 2;
    if ((uint)((int)piVar16 - (int)piVar8) < 0x7ffffff9) {
      if (uVar7 * 2 < uVar12) {
        unaff_r6 = piVar23 + 1;
        goto LAB_0c3af73e;
      }
      if ((uVar7 & 0x7fffffff) != 0) {
        unaff_r6 = (int *)(uVar7 << 3);
        goto LAB_0c3af73e;
      }
      lVar26 = (ulonglong)uVar7 << 0x20;
      unaff_r6 = (int *)0x0;
      piVar6 = (int *)0x0;
    }
    else {
      unaff_r6 = (int *)0xfffffffc;
LAB_0c3af73e:
      lVar26 = FUN_0c689664(unaff_r6);
      piVar18 = (int *)puVar3[0x15];
      piVar8 = (int *)puVar3[0x14];
      piVar16 = (int *)puVar3[0x16];
      piVar6 = (int *)((int)lVar26 + (int)unaff_r6);
    }
    uVar24 = (undefined4)((ulonglong)lVar26 >> 0x20);
    piVar19 = (int *)((int)lVar26 + (int)piVar23);
    if (piVar19 != (int *)0x0) {
      uVar24 = 2;
    }
    if (piVar19 != (int *)0x0) {
      *(undefined4 *)((int)lVar26 + (int)piVar23) = uVar24;
    }
    piVar23 = piVar19 + 1;
    piVar14 = piVar18;
    piVar10 = piVar19;
    if (piVar18 != piVar8) {
      do {
        piVar14 = piVar14 + -1;
        unaff_r6 = piVar10 + -1;
        *unaff_r6 = *piVar14;
        piVar10 = unaff_r6;
      } while (piVar14 != piVar8);
      piVar10 = (int *)(~((int)piVar18 + (-4 - (int)piVar8) & 0xfffffffcU ^ 3) + (int)piVar19);
    }
    puVar3[0x14] = piVar10;
    puVar3[0x15] = piVar23;
    puVar3[0x16] = piVar6;
    if (piVar8 == (int *)0x0) {
      if (piVar23 < piVar6) {
        piVar18 = piVar19 + 2;
        goto LAB_0c3aec44;
      }
    }
    else {
      FUN_0c688864(piVar8,(int)piVar16 - (int)piVar8);
      piVar23 = (int *)puVar3[0x15];
      piVar6 = (int *)puVar3[0x16];
      if (piVar23 < piVar6) {
        piVar18 = (int *)0x4;
        if (piVar23 != (int *)0x0) {
          piVar18 = piVar23 + 1;
          goto LAB_0c3aec44;
        }
        goto LAB_0c3aec4c;
      }
    }
LAB_0c3aed02:
    piVar16 = (int *)puVar3[0x14];
    unaff_r6 = (int *)((int)piVar23 - (int)piVar16);
    uVar12 = ((int)unaff_r6 >> 2) + 1;
    if (0x3fffffff < uVar12) goto LAB_0c3afa5e;
    uVar7 = (int)piVar6 - (int)piVar16 >> 2;
    if ((uint)((int)piVar6 - (int)piVar16) < 0x7ffffff9) {
      if (uVar7 * 2 < uVar12) {
        piVar8 = unaff_r6 + 1;
        goto LAB_0c3af70c;
      }
      if ((uVar7 & 0x7fffffff) != 0) {
        piVar8 = (int *)(uVar7 << 3);
        goto LAB_0c3af70c;
      }
      iVar15 = 0;
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = (int *)0xfffffffc;
LAB_0c3af70c:
      iVar15 = FUN_0c689664(piVar8);
      piVar23 = (int *)puVar3[0x15];
      piVar16 = (int *)puVar3[0x14];
      piVar6 = (int *)puVar3[0x16];
      piVar8 = (int *)(iVar15 + (int)piVar8);
    }
    piVar19 = (int *)(iVar15 + (int)unaff_r6);
    if (piVar19 != (int *)0x0) {
      uVar7 = 7;
    }
    if (piVar19 != (int *)0x0) {
      *(uint *)(iVar15 + (int)unaff_r6) = uVar7;
    }
    piVar18 = piVar19 + 1;
    piVar10 = piVar19;
    piVar14 = piVar23;
    if (piVar23 != piVar16) {
      do {
        piVar14 = piVar14 + -1;
        unaff_r6 = piVar10 + -1;
        *unaff_r6 = *piVar14;
        piVar10 = unaff_r6;
      } while (piVar14 != piVar16);
      piVar10 = (int *)(~((int)piVar23 + (-4 - (int)piVar16) & 0xfffffffcU ^ 3) + (int)piVar19);
    }
    puVar3[0x14] = piVar10;
    puVar3[0x15] = piVar18;
    puVar3[0x16] = piVar8;
    if (piVar16 == (int *)0x0) {
      if (piVar8 <= piVar18) goto LAB_0c3aeee2;
      piVar23 = piVar19 + 2;
      goto LAB_0c3aec56;
    }
    FUN_0c688864(piVar16,(int)piVar6 - (int)piVar16);
    piVar18 = (int *)puVar3[0x15];
    piVar16 = (int *)puVar3[0x16];
    piVar8 = piVar16;
    if (piVar18 < piVar16) {
      piVar23 = (int *)0x4;
      if (piVar18 != (int *)0x0) goto LAB_0c3aec54;
      puVar3[0x15] = 4;
      if (piVar16 < (int *)0x5) goto LAB_0c3aed9e;
      goto LAB_0c3aec66;
    }
LAB_0c3aeee2:
    piVar6 = (int *)puVar3[0x14];
    piVar23 = (int *)((int)piVar18 - (int)piVar6);
    uVar12 = ((int)piVar23 >> 2) + 1;
    if (0x3fffffff < uVar12) goto LAB_0c3afa5e;
    uVar7 = (int)piVar8 - (int)piVar6 >> 2;
    if ((uint)((int)piVar8 - (int)piVar6) < 0x7ffffff9) {
      if (uVar7 * 2 < uVar12) {
        unaff_r6 = piVar23 + 1;
        goto LAB_0c3aef12;
      }
      if ((uVar7 & 0x7fffffff) != 0) {
        unaff_r6 = (int *)(uVar7 << 3);
        goto LAB_0c3aef12;
      }
      lVar26 = (ulonglong)uVar7 << 0x20;
      unaff_r6 = (int *)0x0;
      piVar16 = (int *)0x0;
    }
    else {
      unaff_r6 = (int *)0xfffffffc;
LAB_0c3aef12:
      lVar26 = FUN_0c689664(unaff_r6);
      piVar18 = (int *)puVar3[0x15];
      piVar6 = (int *)puVar3[0x14];
      piVar8 = (int *)puVar3[0x16];
      piVar16 = (int *)((int)lVar26 + (int)unaff_r6);
    }
    uVar24 = (undefined4)((ulonglong)lVar26 >> 0x20);
    piVar19 = (int *)((int)lVar26 + (int)piVar23);
    if (piVar19 != (int *)0x0) {
      uVar24 = 0x1c;
    }
    if (piVar19 != (int *)0x0) {
      *(undefined4 *)((int)lVar26 + (int)piVar23) = uVar24;
    }
    piVar23 = piVar19 + 1;
    piVar14 = piVar18;
    piVar10 = piVar19;
    if (piVar18 != piVar6) {
      do {
        piVar14 = piVar14 + -1;
        unaff_r6 = piVar10 + -1;
        *unaff_r6 = *piVar14;
        piVar10 = unaff_r6;
      } while (piVar14 != piVar6);
      piVar10 = (int *)(~((int)piVar18 + (-4 - (int)piVar6) & 0xfffffffcU ^ 3) + (int)piVar19);
    }
    puVar3[0x14] = piVar10;
    puVar3[0x15] = piVar23;
    puVar3[0x16] = piVar16;
    if (piVar6 == (int *)0x0) {
      if (piVar16 <= piVar23) goto LAB_0c3aed9e;
      piVar19 = piVar19 + 2;
      goto LAB_0c3aec68;
    }
    FUN_0c688864(piVar6,(int)piVar8 - (int)piVar6);
    piVar23 = (int *)puVar3[0x15];
    piVar16 = (int *)puVar3[0x16];
    if (piVar16 <= piVar23) goto LAB_0c3aed9e;
    piVar19 = (int *)0x4;
    if (piVar23 != (int *)0x0) goto LAB_0c3aec66;
    puVar3[0x15] = 4;
    if ((int *)0x4 < piVar16) goto LAB_0c3aec78;
    goto LAB_0c3aef8a;
  }
  piVar23 = piVar18 + 1;
  piVar6 = piVar16;
  if (piVar18 != (int *)0x0) {
    *piVar18 = 2;
    piVar6 = (int *)puVar3[0x16];
  }
  puVar3[0x15] = piVar23;
  if (piVar6 <= piVar23) goto LAB_0c3aed02;
  piVar18 = piVar18 + 2;
LAB_0c3aec44:
  *piVar23 = 7;
  piVar6 = (int *)puVar3[0x16];
LAB_0c3aec4c:
  puVar3[0x15] = piVar18;
  piVar8 = piVar6;
  if (piVar6 <= piVar18) goto LAB_0c3aeee2;
LAB_0c3aec54:
  piVar23 = piVar18 + 1;
LAB_0c3aec56:
  *piVar18 = 0x1c;
  piVar16 = (int *)puVar3[0x16];
  puVar3[0x15] = piVar23;
  if (piVar23 < piVar16) {
LAB_0c3aec66:
    piVar19 = piVar23 + 1;
LAB_0c3aec68:
    *piVar23 = 0x2c;
    puVar3[0x15] = piVar19;
    piVar16 = (int *)puVar3[0x16];
    if ((int *)puVar3[0x16] <= piVar19) goto LAB_0c3aef8a;
LAB_0c3aec78:
    piVar6 = piVar19 + 1;
LAB_0c3aec7a:
    *piVar19 = 0x28;
LAB_0c3aec7e:
    puVar3[0x15] = piVar6;
    goto LAB_0c3aec80;
  }
LAB_0c3aed9e:
  piVar18 = (int *)puVar3[0x14];
  unaff_r6 = (int *)((int)piVar23 - (int)piVar18);
  uVar12 = ((int)unaff_r6 >> 2) + 1;
  if (0x3fffffff < uVar12) goto LAB_0c3afa5e;
  uVar7 = (int)piVar16 - (int)piVar18 >> 2;
  if ((uint)((int)piVar16 - (int)piVar18) < 0x7ffffff9) {
    if (uVar7 * 2 < uVar12) {
      piVar8 = unaff_r6 + 1;
      goto LAB_0c3af75a;
    }
    if ((uVar7 & 0x7fffffff) != 0) {
      piVar8 = (int *)(uVar7 << 3);
      goto LAB_0c3af75a;
    }
    iVar15 = 0;
    piVar8 = (int *)0x0;
  }
  else {
    piVar8 = (int *)0xfffffffc;
LAB_0c3af75a:
    iVar15 = FUN_0c689664(piVar8);
    piVar23 = (int *)puVar3[0x15];
    piVar18 = (int *)puVar3[0x14];
    piVar16 = (int *)puVar3[0x16];
    piVar8 = (int *)(iVar15 + (int)piVar8);
  }
  piVar6 = (int *)(iVar15 + (int)unaff_r6);
  if (piVar6 != (int *)0x0) {
    uVar7 = 0x2c;
  }
  if (piVar6 != (int *)0x0) {
    *(uint *)(iVar15 + (int)unaff_r6) = uVar7;
  }
  piVar19 = piVar6 + 1;
  piVar10 = piVar6;
  piVar14 = piVar23;
  if (piVar23 != piVar18) {
    do {
      piVar14 = piVar14 + -1;
      unaff_r6 = piVar10 + -1;
      *unaff_r6 = *piVar14;
      piVar10 = unaff_r6;
    } while (piVar14 != piVar18);
    piVar10 = (int *)(~((int)piVar23 + (-4 - (int)piVar18) & 0xfffffffcU ^ 3) + (int)piVar6);
  }
  puVar3[0x14] = piVar10;
  puVar3[0x15] = piVar19;
  puVar3[0x16] = piVar8;
  if (piVar18 == (int *)0x0) {
    piVar16 = piVar8;
    if (piVar19 < piVar8) {
      piVar6 = piVar6 + 2;
      goto LAB_0c3aec7a;
    }
  }
  else {
    FUN_0c688864(piVar18,(int)piVar16 - (int)piVar18);
    piVar19 = (int *)puVar3[0x15];
    piVar16 = (int *)puVar3[0x16];
    if (piVar19 < (int *)puVar3[0x16]) {
      piVar6 = (int *)0x4;
      if (piVar19 != (int *)0x0) goto LAB_0c3aec78;
      goto LAB_0c3aec7e;
    }
  }
LAB_0c3aef8a:
  piVar18 = (int *)puVar3[0x14];
  piVar23 = (int *)((int)piVar19 - (int)piVar18);
  uVar12 = ((int)piVar23 >> 2) + 1;
  if (0x3fffffff < uVar12) {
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
    piVar18[2] = aiStack_c8[0];
    *(int *)(piVar18[3] + 0xc4) = aiStack_c8[0];
    FUN_0c12a8bc((int)&uStack_b8 + iVar15,0x80 - iVar15,0x2cb794b4);
    FUN_0c130d20(6,0x2cb79574,0x2cb794c0,&uStack_b8);
    iVar15 = FUN_0c110a98(&uStack_b8,0x16,0x1b6);
    *piVar18 = iVar15;
    if (iVar15 < 0) {
      puVar3 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb7958c,0x2cb794c0,*puVar3);
      return (undefined4 *)0x0;
    }
    *(undefined1 *)(piVar18 + 1) = 0;
    return (undefined4 *)0x1;
  }
  uVar7 = (int)piVar16 - (int)piVar18 >> 2;
  if ((uint)((int)piVar16 - (int)piVar18) < 0x7ffffff9) {
    if (uVar7 * 2 < uVar12) {
      piVar8 = piVar23 + 1;
      goto LAB_0c3af726;
    }
    if ((uVar7 & 0x7fffffff) != 0) {
      piVar8 = (int *)(uVar7 << 3);
      goto LAB_0c3af726;
    }
    iVar15 = 0;
    piVar8 = (int *)0x0;
    iVar20 = 0;
  }
  else {
    piVar8 = (int *)0xfffffffc;
LAB_0c3af726:
    iVar15 = FUN_0c689664(piVar8);
    piVar19 = (int *)puVar3[0x15];
    piVar18 = (int *)puVar3[0x14];
    piVar16 = (int *)puVar3[0x16];
    iVar20 = iVar15 + (int)piVar8;
  }
  piVar6 = (int *)(iVar15 + (int)piVar23);
  if (piVar6 != (int *)0x0) {
    piVar8 = (int *)0x28;
  }
  if (piVar6 != (int *)0x0) {
    *(int **)(iVar15 + (int)piVar23) = piVar8;
  }
  piVar14 = piVar6 + 1;
  piVar8 = piVar19;
  piVar23 = piVar6;
  if (piVar19 != piVar18) {
    do {
      piVar8 = piVar8 + -1;
      piVar23[-1] = *piVar8;
      piVar23 = piVar23 + -1;
    } while (piVar8 != piVar18);
    piVar6 = (int *)((int)piVar6 + ~((int)piVar19 + (-4 - (int)piVar18) & 0xfffffffcU ^ 3));
  }
  puVar3[0x14] = piVar6;
  puVar3[0x15] = piVar14;
  puVar3[0x16] = iVar20;
  if (piVar18 != (int *)0x0) {
    FUN_0c688864(piVar18,(int)piVar16 - (int)piVar18);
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
  piVar18 = puVar3 + 0x18;
  piVar16 = (int *)*piVar18;
  piVar8 = piVar18;
  piVar23 = piVar18;
  if (piVar16 != (int *)0x0) {
    bVar25 = _FUN_0c3aeed8 <= (uint)piVar16[4];
    if (!bVar25 || piVar16[4] == _FUN_0c3aeed8) goto LAB_0c3aecec;
    while (piVar6 = (int *)*piVar16, piVar8 = piVar16, piVar23 = piVar16, piVar6 != (int *)0x0) {
      while (bVar25 = _FUN_0c3aeed8 <= (uint)piVar6[4], piVar16 = piVar6,
            (uint)piVar6[4] <= _FUN_0c3aeed8) {
LAB_0c3aecec:
        piVar8 = piVar16;
        if (bVar25) {
          if (*piVar23 == 0) goto LAB_0c3af00e;
          piVar16 = (int *)(*piVar23 + 0x10);
          goto LAB_0c3af0f8;
        }
        piVar6 = (int *)piVar16[1];
        piVar23 = piVar16 + 1;
        if (piVar6 == (int *)0x0) goto LAB_0c3af00e;
      }
    }
  }
LAB_0c3af00e:
  piVar6 = (int *)FUN_0c689664(0x18);
  piVar16 = piVar6 + 4;
  if (piVar16 != (int *)0x0) {
    piVar6[4] = 0x2ccdb8c0;
    piVar6[5] = 0;
  }
  piVar6[2] = (int)piVar8;
  *piVar6 = 0;
  piVar6[1] = 0;
  *piVar23 = (int)piVar6;
  iVar15 = *(int *)puVar3[0x17];
  if (iVar15 != 0) {
    puVar3[0x17] = iVar15;
    piVar6 = (int *)*piVar23;
  }
  piVar8 = (int *)puVar3[0x18];
  bVar25 = piVar8 == piVar6;
  if (bVar25) {
    iVar15 = 1;
  }
  uVar11 = (undefined1)iVar15;
  if (!bVar25) {
    uVar11 = 0;
  }
  *(undefined1 *)(piVar6 + 3) = uVar11;
  if (!bVar25) {
    do {
      piVar23 = (int *)piVar6[2];
      if ((char)piVar23[3] != '\0') break;
      piVar14 = (int *)piVar23[2];
      piVar19 = (int *)*piVar14;
      if (piVar23 == piVar19) {
        piVar19 = (int *)piVar14[1];
        if ((piVar19 == (int *)0x0) || ((char)piVar19[3] != '\0')) {
          if ((int *)*piVar23 != piVar6) {
            piVar8 = (int *)piVar23[1];
            iVar15 = *piVar8;
            piVar23[1] = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar23;
              piVar14 = (int *)piVar23[2];
            }
            piVar8[2] = (int)piVar14;
            piVar6 = (int *)*piVar14;
            if (piVar23 == piVar6) {
              *piVar14 = (int)piVar8;
            }
            if (piVar23 != piVar6) {
              piVar14[1] = (int)piVar8;
            }
            *piVar8 = (int)piVar23;
            piVar23[2] = (int)piVar8;
            piVar14 = (int *)piVar8[2];
            piVar23 = piVar8;
          }
          *(undefined1 *)(piVar23 + 3) = 1;
          iVar20 = *piVar14;
          *(undefined1 *)(piVar14 + 3) = 0;
          iVar15 = *(int *)(iVar20 + 4);
          *piVar14 = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar14;
          }
          piVar8 = (int *)piVar14[2];
          *(int **)(iVar20 + 8) = piVar8;
          piVar23 = (int *)*piVar8;
          if (piVar23 == piVar14) {
            *piVar8 = iVar20;
          }
          if (piVar23 != piVar14) {
            piVar8[1] = iVar20;
          }
          *(int **)(iVar20 + 4) = piVar14;
          piVar14[2] = iVar20;
          break;
        }
      }
      else if ((piVar19 == (int *)0x0) || ((char)piVar19[3] != '\0')) {
        if ((int *)*piVar23 == piVar6) {
          iVar15 = piVar6[1];
          *piVar23 = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar23;
            piVar14 = (int *)piVar23[2];
          }
          piVar6[2] = (int)piVar14;
          piVar8 = (int *)*piVar14;
          if (piVar23 == piVar8) {
            *piVar14 = (int)piVar6;
          }
          if (piVar23 != piVar8) {
            piVar14[1] = (int)piVar6;
          }
          piVar6[1] = (int)piVar23;
          piVar23[2] = (int)piVar6;
          piVar14 = (int *)piVar6[2];
          piVar23 = piVar6;
        }
        *(undefined1 *)(piVar23 + 3) = 1;
        piVar8 = (int *)piVar14[1];
        *(undefined1 *)(piVar14 + 3) = 0;
        iVar15 = *piVar8;
        piVar14[1] = iVar15;
        if (iVar15 != 0) {
          *(int **)(iVar15 + 8) = piVar14;
        }
        puVar5 = (undefined4 *)piVar14[2];
        piVar8[2] = (int)puVar5;
        piVar23 = (int *)*puVar5;
        if (piVar23 == piVar14) {
          *puVar5 = piVar8;
        }
        if (piVar23 != piVar14) {
          puVar5[1] = piVar8;
        }
        *piVar8 = (int)piVar14;
        piVar14[2] = (int)piVar8;
        break;
      }
      *(undefined1 *)(piVar23 + 3) = 1;
      *(bool *)(piVar14 + 3) = piVar8 == piVar14;
      *(undefined1 *)(piVar19 + 3) = 1;
      piVar6 = piVar14;
    } while (piVar8 != piVar14);
  }
  puVar3[0x19] = puVar3[0x19] + 1;
LAB_0c3af0f8:
  piVar16[1] = (int)puVar21;
  puVar21 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar21 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar21,puVar3);
    *puVar21 = 0x2cd133a0;
  }
  piVar8 = (int *)puVar3[0x18];
  piVar23 = piVar18;
  piVar16 = piVar18;
  if (piVar8 != (int *)0x0) {
    uVar12 = piVar8[4];
    do {
      piVar23 = piVar8;
      if (uVar12 < 0x2cd113b5) {
        if (0x2cd113b3 < uVar12) {
          if (*piVar16 != 0) {
            piVar8 = (int *)(*piVar16 + 0x10);
            goto LAB_0c3af22a;
          }
          break;
        }
        piVar6 = (int *)piVar8[1];
        piVar16 = piVar8 + 1;
      }
      else {
        piVar6 = (int *)*piVar8;
        piVar16 = piVar8;
      }
      if (piVar6 == (int *)0x0) break;
      uVar12 = piVar6[4];
      piVar8 = piVar6;
    } while( true );
  }
  piVar6 = (int *)FUN_0c689664(0x18);
  piVar8 = piVar6 + 4;
  if (piVar8 != (int *)0x0) {
    piVar6[4] = 0x2cd113b4;
    piVar6[5] = 0;
  }
  piVar6[2] = (int)piVar23;
  *piVar6 = 0;
  piVar6[1] = 0;
  *piVar16 = (int)piVar6;
  iVar15 = *(int *)puVar3[0x17];
  if (iVar15 != 0) {
    puVar3[0x17] = iVar15;
    piVar6 = (int *)*piVar16;
  }
  piVar16 = (int *)puVar3[0x18];
  bVar25 = piVar16 == piVar6;
  if (bVar25) {
    iVar15 = 1;
  }
  uVar11 = (undefined1)iVar15;
  if (!bVar25) {
    uVar11 = 0;
  }
  *(undefined1 *)(piVar6 + 3) = uVar11;
  if (!bVar25) {
    do {
      piVar23 = (int *)piVar6[2];
      if ((char)piVar23[3] != '\0') break;
      piVar14 = (int *)piVar23[2];
      piVar19 = (int *)*piVar14;
      if (piVar23 == piVar19) {
        piVar19 = (int *)piVar14[1];
        if ((piVar19 == (int *)0x0) || ((char)piVar19[3] != '\0')) {
          if ((int *)*piVar23 != piVar6) {
            piVar16 = (int *)piVar23[1];
            iVar15 = *piVar16;
            piVar23[1] = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar23;
              piVar14 = (int *)piVar23[2];
            }
            piVar16[2] = (int)piVar14;
            piVar6 = (int *)*piVar14;
            if (piVar23 == piVar6) {
              *piVar14 = (int)piVar16;
            }
            if (piVar23 != piVar6) {
              piVar14[1] = (int)piVar16;
            }
            *piVar16 = (int)piVar23;
            piVar23[2] = (int)piVar16;
            piVar14 = (int *)piVar16[2];
            piVar23 = piVar16;
          }
          *(undefined1 *)(piVar23 + 3) = 1;
          iVar20 = *piVar14;
          *(undefined1 *)(piVar14 + 3) = 0;
          iVar15 = *(int *)(iVar20 + 4);
          *piVar14 = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar14;
          }
          piVar16 = (int *)piVar14[2];
          *(int **)(iVar20 + 8) = piVar16;
          piVar23 = (int *)*piVar16;
          if (piVar23 == piVar14) {
            *piVar16 = iVar20;
          }
          if (piVar23 != piVar14) {
            piVar16[1] = iVar20;
          }
          *(int **)(iVar20 + 4) = piVar14;
          piVar14[2] = iVar20;
          break;
        }
      }
      else if ((piVar19 == (int *)0x0) || ((char)piVar19[3] != '\0')) {
        if ((int *)*piVar23 == piVar6) {
          iVar15 = piVar6[1];
          *piVar23 = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar23;
            piVar14 = (int *)piVar23[2];
          }
          piVar6[2] = (int)piVar14;
          piVar16 = (int *)*piVar14;
          if (piVar23 == piVar16) {
            *piVar14 = (int)piVar6;
          }
          if (piVar23 != piVar16) {
            piVar14[1] = (int)piVar6;
          }
          piVar6[1] = (int)piVar23;
          piVar23[2] = (int)piVar6;
          piVar14 = (int *)piVar6[2];
          piVar23 = piVar6;
        }
        *(undefined1 *)(piVar23 + 3) = 1;
        piVar16 = (int *)piVar14[1];
        *(undefined1 *)(piVar14 + 3) = 0;
        iVar15 = *piVar16;
        piVar14[1] = iVar15;
        if (iVar15 != 0) {
          *(int **)(iVar15 + 8) = piVar14;
        }
        puVar5 = (undefined4 *)piVar14[2];
        piVar16[2] = (int)puVar5;
        piVar23 = (int *)*puVar5;
        if (piVar23 == piVar14) {
          *puVar5 = piVar16;
        }
        if (piVar23 != piVar14) {
          puVar5[1] = piVar16;
        }
        *piVar16 = (int)piVar14;
        piVar14[2] = (int)piVar16;
        break;
      }
      *(undefined1 *)(piVar23 + 3) = 1;
      *(bool *)(piVar14 + 3) = piVar16 == piVar14;
      *(undefined1 *)(piVar19 + 3) = 1;
      piVar6 = piVar14;
    } while (piVar16 != piVar14);
  }
  puVar3[0x19] = puVar3[0x19] + 1;
LAB_0c3af22a:
  piVar8[1] = (int)puVar21;
  puVar21 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar21 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar21,puVar3);
    *puVar21 = 0x2cd133d8;
  }
  piVar8 = (int *)puVar3[0x18];
  piVar23 = piVar18;
  piVar16 = piVar18;
  if (piVar8 != (int *)0x0) {
    uVar12 = piVar8[4];
    do {
      piVar23 = piVar8;
      if (uVar12 < 0x2cd113bd) {
        if (0x2cd113bb < uVar12) {
          if (*piVar16 != 0) {
            piVar8 = (int *)(*piVar16 + 0x10);
            goto LAB_0c3af376;
          }
          break;
        }
        piVar6 = (int *)piVar8[1];
        piVar16 = piVar8 + 1;
      }
      else {
        piVar6 = (int *)*piVar8;
        piVar16 = piVar8;
      }
      if (piVar6 == (int *)0x0) break;
      uVar12 = piVar6[4];
      piVar8 = piVar6;
    } while( true );
  }
  piVar6 = (int *)FUN_0c689664(0x18);
  piVar8 = piVar6 + 4;
  if (piVar8 != (int *)0x0) {
    piVar6[4] = 0x2cd113bc;
    piVar6[5] = 0;
  }
  piVar6[2] = (int)piVar23;
  *piVar6 = 0;
  piVar6[1] = 0;
  *piVar16 = (int)piVar6;
  iVar15 = *(int *)puVar3[0x17];
  if (iVar15 != 0) {
    puVar3[0x17] = iVar15;
    piVar6 = (int *)*piVar16;
  }
  piVar16 = (int *)puVar3[0x18];
  bVar25 = piVar16 == piVar6;
  if (bVar25) {
    iVar15 = 1;
  }
  uVar11 = (undefined1)iVar15;
  if (!bVar25) {
    uVar11 = 0;
  }
  *(undefined1 *)(piVar6 + 3) = uVar11;
  if (!bVar25) {
    do {
      piVar23 = (int *)piVar6[2];
      if ((char)piVar23[3] != '\0') break;
      piVar14 = (int *)piVar23[2];
      piVar19 = (int *)*piVar14;
      if (piVar23 == piVar19) {
        piVar19 = (int *)piVar14[1];
        if ((piVar19 == (int *)0x0) || ((char)piVar19[3] != '\0')) {
          if (piVar6 != (int *)*piVar23) {
            piVar16 = (int *)piVar23[1];
            iVar15 = *piVar16;
            piVar23[1] = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar23;
              piVar14 = (int *)piVar23[2];
            }
            piVar16[2] = (int)piVar14;
            piVar6 = (int *)*piVar14;
            if (piVar23 == piVar6) {
              *piVar14 = (int)piVar16;
            }
            if (piVar23 != piVar6) {
              piVar14[1] = (int)piVar16;
            }
            *piVar16 = (int)piVar23;
            piVar23[2] = (int)piVar16;
            piVar14 = (int *)piVar16[2];
            piVar23 = piVar16;
          }
          *(undefined1 *)(piVar23 + 3) = 1;
          iVar20 = *piVar14;
          *(undefined1 *)(piVar14 + 3) = 0;
          iVar15 = *(int *)(iVar20 + 4);
          *piVar14 = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar14;
          }
          piVar16 = (int *)piVar14[2];
          *(int **)(iVar20 + 8) = piVar16;
          piVar23 = (int *)*piVar16;
          if (piVar23 == piVar14) {
            *piVar16 = iVar20;
          }
          if (piVar23 != piVar14) {
            piVar16[1] = iVar20;
          }
          *(int **)(iVar20 + 4) = piVar14;
          piVar14[2] = iVar20;
          break;
        }
      }
      else if ((piVar19 == (int *)0x0) || ((char)piVar19[3] != '\0')) {
        piVar16 = (int *)*piVar23;
        if (piVar6 == piVar16) {
          iVar15 = piVar16[1];
          *piVar23 = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar23;
            piVar14 = (int *)piVar23[2];
          }
          piVar16[2] = (int)piVar14;
          piVar6 = (int *)*piVar14;
          if (piVar23 == piVar6) {
            *piVar14 = (int)piVar16;
          }
          if (piVar23 != piVar6) {
            piVar14[1] = (int)piVar16;
          }
          piVar16[1] = (int)piVar23;
          piVar23[2] = (int)piVar16;
          piVar14 = (int *)piVar16[2];
          piVar23 = piVar16;
        }
        *(undefined1 *)(piVar23 + 3) = 1;
        piVar16 = (int *)piVar14[1];
        *(undefined1 *)(piVar14 + 3) = 0;
        iVar15 = *piVar16;
        piVar14[1] = iVar15;
        if (iVar15 != 0) {
          *(int **)(iVar15 + 8) = piVar14;
        }
        puVar5 = (undefined4 *)piVar14[2];
        piVar16[2] = (int)puVar5;
        piVar23 = (int *)*puVar5;
        if (piVar23 == piVar14) {
          *puVar5 = piVar16;
        }
        if (piVar23 != piVar14) {
          puVar5[1] = piVar16;
        }
        *piVar16 = (int)piVar14;
        piVar14[2] = (int)piVar16;
        break;
      }
      *(undefined1 *)(piVar23 + 3) = 1;
      *(bool *)(piVar14 + 3) = piVar16 == piVar14;
      *(undefined1 *)(piVar19 + 3) = 1;
      piVar6 = piVar14;
    } while (piVar16 != piVar14);
  }
  puVar3[0x19] = puVar3[0x19] + 1;
LAB_0c3af376:
  piVar8[1] = (int)puVar21;
  puVar21 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar21 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar21,puVar3);
    *(undefined1 *)(puVar21 + 6) = 0;
    *puVar21 = 0x2cd13410;
  }
  piVar8 = (int *)puVar3[0x18];
  piVar23 = piVar18;
  piVar16 = piVar18;
  if (piVar8 != (int *)0x0) {
    uVar12 = piVar8[4];
    do {
      piVar23 = piVar8;
      if (uVar12 < 0x2cd113c5) {
        if (0x2cd113c3 < uVar12) {
          if (*piVar16 != 0) {
            piVar8 = (int *)(*piVar16 + 0x10);
            goto LAB_0c3af4ae;
          }
          break;
        }
        piVar6 = (int *)piVar8[1];
        piVar16 = piVar8 + 1;
      }
      else {
        piVar6 = (int *)*piVar8;
        piVar16 = piVar8;
      }
      if (piVar6 == (int *)0x0) break;
      uVar12 = piVar6[4];
      piVar8 = piVar6;
    } while( true );
  }
  piVar6 = (int *)FUN_0c689664(0x18);
  piVar8 = piVar6 + 4;
  if (piVar8 != (int *)0x0) {
    piVar6[4] = 0x2cd113c4;
    piVar6[5] = 0;
  }
  piVar6[2] = (int)piVar23;
  *piVar6 = 0;
  piVar6[1] = 0;
  *piVar16 = (int)piVar6;
  iVar15 = *(int *)puVar3[0x17];
  if (iVar15 != 0) {
    puVar3[0x17] = iVar15;
    piVar6 = (int *)*piVar16;
  }
  piVar16 = (int *)puVar3[0x18];
  bVar25 = piVar16 == piVar6;
  if (bVar25) {
    iVar15 = 1;
  }
  uVar11 = (undefined1)iVar15;
  if (!bVar25) {
    uVar11 = 0;
  }
  *(undefined1 *)(piVar6 + 3) = uVar11;
  if (!bVar25) {
    do {
      piVar23 = (int *)piVar6[2];
      if ((char)piVar23[3] != '\0') break;
      piVar14 = (int *)piVar23[2];
      piVar19 = (int *)*piVar14;
      if (piVar23 == piVar19) {
        piVar19 = (int *)piVar14[1];
        if ((piVar19 == (int *)0x0) || ((char)piVar19[3] != '\0')) {
          if ((int *)*piVar23 != piVar6) {
            piVar16 = (int *)piVar23[1];
            iVar15 = *piVar16;
            piVar23[1] = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar23;
              piVar14 = (int *)piVar23[2];
            }
            piVar16[2] = (int)piVar14;
            piVar6 = (int *)*piVar14;
            if (piVar23 == piVar6) {
              *piVar14 = (int)piVar16;
            }
            if (piVar23 != piVar6) {
              piVar14[1] = (int)piVar16;
            }
            *piVar16 = (int)piVar23;
            piVar23[2] = (int)piVar16;
            piVar14 = (int *)piVar16[2];
            piVar23 = piVar16;
          }
          *(undefined1 *)(piVar23 + 3) = 1;
          iVar20 = *piVar14;
          *(undefined1 *)(piVar14 + 3) = 0;
          iVar15 = *(int *)(iVar20 + 4);
          *piVar14 = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar14;
          }
          piVar16 = (int *)piVar14[2];
          *(int **)(iVar20 + 8) = piVar16;
          piVar23 = (int *)*piVar16;
          if (piVar23 == piVar14) {
            *piVar16 = iVar20;
          }
          if (piVar23 != piVar14) {
            piVar16[1] = iVar20;
          }
          *(int **)(iVar20 + 4) = piVar14;
          piVar14[2] = iVar20;
          break;
        }
      }
      else if ((piVar19 == (int *)0x0) || ((char)piVar19[3] != '\0')) {
        if ((int *)*piVar23 == piVar6) {
          iVar15 = piVar6[1];
          *piVar23 = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar23;
            piVar14 = (int *)piVar23[2];
          }
          piVar6[2] = (int)piVar14;
          piVar16 = (int *)*piVar14;
          if (piVar23 == piVar16) {
            *piVar14 = (int)piVar6;
          }
          if (piVar23 != piVar16) {
            piVar14[1] = (int)piVar6;
          }
          piVar6[1] = (int)piVar23;
          piVar23[2] = (int)piVar6;
          piVar14 = (int *)piVar6[2];
          piVar23 = piVar6;
        }
        *(undefined1 *)(piVar23 + 3) = 1;
        piVar16 = (int *)piVar14[1];
        *(undefined1 *)(piVar14 + 3) = 0;
        iVar15 = *piVar16;
        piVar14[1] = iVar15;
        if (iVar15 != 0) {
          *(int **)(iVar15 + 8) = piVar14;
        }
        puVar5 = (undefined4 *)piVar14[2];
        piVar16[2] = (int)puVar5;
        piVar23 = (int *)*puVar5;
        if (piVar23 == piVar14) {
          *puVar5 = piVar16;
        }
        if (piVar23 != piVar14) {
          puVar5[1] = piVar16;
        }
        *piVar16 = (int)piVar14;
        piVar14[2] = (int)piVar16;
        break;
      }
      *(undefined1 *)(piVar23 + 3) = 1;
      *(bool *)(piVar14 + 3) = piVar16 == piVar14;
      *(undefined1 *)(piVar19 + 3) = 1;
      piVar6 = piVar14;
    } while (piVar16 != piVar14);
  }
  puVar3[0x19] = puVar3[0x19] + 1;
LAB_0c3af4ae:
  piVar8[1] = (int)puVar21;
  puVar21 = (undefined4 *)FUN_0c689664(0x2c);
  if (puVar21 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar21,puVar3);
    puVar21[9] = 0;
    *puVar21 = 0x2cd134f0;
    puVar21[10] = 0;
    *(undefined1 *)(puVar21 + 8) = 1;
    *(undefined1 *)(puVar21 + 6) = 0;
  }
  piVar8 = (int *)puVar3[0x18];
  piVar23 = piVar18;
  piVar16 = piVar18;
  if (piVar8 != (int *)0x0) {
    uVar12 = piVar8[4];
    do {
      piVar23 = piVar8;
      if (uVar12 < 0x2cd4644d) {
        if (0x2cd4644b < uVar12) {
          if (*piVar16 != 0) {
            piVar8 = (int *)(*piVar16 + 0x10);
            goto LAB_0c3af60e;
          }
          break;
        }
        piVar6 = (int *)piVar8[1];
        piVar16 = piVar8 + 1;
      }
      else {
        piVar6 = (int *)*piVar8;
        piVar16 = piVar8;
      }
      if (piVar6 == (int *)0x0) break;
      uVar12 = piVar6[4];
      piVar8 = piVar6;
    } while( true );
  }
  piVar6 = (int *)FUN_0c689664(0x18);
  piVar8 = piVar6 + 4;
  if (piVar8 != (int *)0x0) {
    piVar6[4] = 0x2cd4644c;
    piVar6[5] = 0;
  }
  piVar6[2] = (int)piVar23;
  *piVar6 = 0;
  piVar6[1] = 0;
  *piVar16 = (int)piVar6;
  iVar15 = *(int *)puVar3[0x17];
  if (iVar15 != 0) {
    puVar3[0x17] = iVar15;
    piVar6 = (int *)*piVar16;
  }
  piVar16 = (int *)puVar3[0x18];
  bVar25 = piVar16 == piVar6;
  if (bVar25) {
    iVar15 = 1;
  }
  uVar11 = (undefined1)iVar15;
  if (!bVar25) {
    uVar11 = 0;
  }
  *(undefined1 *)(piVar6 + 3) = uVar11;
  if (!bVar25) {
    do {
      piVar23 = (int *)piVar6[2];
      if ((char)piVar23[3] != '\0') break;
      piVar14 = (int *)piVar23[2];
      piVar19 = (int *)*piVar14;
      if (piVar23 == piVar19) {
        piVar19 = (int *)piVar14[1];
        if ((piVar19 == (int *)0x0) || ((char)piVar19[3] != '\0')) {
          if ((int *)*piVar23 != piVar6) {
            piVar16 = (int *)piVar23[1];
            iVar15 = *piVar16;
            piVar23[1] = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar23;
              piVar14 = (int *)piVar23[2];
            }
            piVar16[2] = (int)piVar14;
            piVar6 = (int *)*piVar14;
            if (piVar23 == piVar6) {
              *piVar14 = (int)piVar16;
            }
            if (piVar23 != piVar6) {
              piVar14[1] = (int)piVar16;
            }
            *piVar16 = (int)piVar23;
            piVar23[2] = (int)piVar16;
            piVar14 = (int *)piVar16[2];
            piVar23 = piVar16;
          }
          *(undefined1 *)(piVar23 + 3) = 1;
          iVar20 = *piVar14;
          *(undefined1 *)(piVar14 + 3) = 0;
          iVar15 = *(int *)(iVar20 + 4);
          *piVar14 = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar14;
          }
          piVar16 = (int *)piVar14[2];
          *(int **)(iVar20 + 8) = piVar16;
          piVar23 = (int *)*piVar16;
          if (piVar23 == piVar14) {
            *piVar16 = iVar20;
          }
          if (piVar23 != piVar14) {
            piVar16[1] = iVar20;
          }
          *(int **)(iVar20 + 4) = piVar14;
          piVar14[2] = iVar20;
          break;
        }
      }
      else if ((piVar19 == (int *)0x0) || ((char)piVar19[3] != '\0')) {
        if ((int *)*piVar23 == piVar6) {
          iVar15 = piVar6[1];
          *piVar23 = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar23;
            piVar14 = (int *)piVar23[2];
          }
          piVar6[2] = (int)piVar14;
          piVar16 = (int *)*piVar14;
          if (piVar23 == piVar16) {
            *piVar14 = (int)piVar6;
          }
          if (piVar23 != piVar16) {
            piVar14[1] = (int)piVar6;
          }
          piVar6[1] = (int)piVar23;
          piVar23[2] = (int)piVar6;
          piVar14 = (int *)piVar6[2];
          piVar23 = piVar6;
        }
        *(undefined1 *)(piVar23 + 3) = 1;
        piVar16 = (int *)piVar14[1];
        *(undefined1 *)(piVar14 + 3) = 0;
        iVar15 = *piVar16;
        piVar14[1] = iVar15;
        if (iVar15 != 0) {
          *(int **)(iVar15 + 8) = piVar14;
        }
        puVar5 = (undefined4 *)piVar14[2];
        piVar16[2] = (int)puVar5;
        piVar23 = (int *)*puVar5;
        if (piVar23 == piVar14) {
          *puVar5 = piVar16;
        }
        if (piVar23 != piVar14) {
          puVar5[1] = piVar16;
        }
        *piVar16 = (int)piVar14;
        piVar14[2] = (int)piVar16;
        break;
      }
      *(undefined1 *)(piVar23 + 3) = 1;
      *(bool *)(piVar14 + 3) = piVar16 == piVar14;
      *(undefined1 *)(piVar19 + 3) = 1;
      piVar6 = piVar14;
    } while (piVar16 != piVar14);
  }
  puVar3[0x19] = puVar3[0x19] + 1;
LAB_0c3af60e:
  piVar8[1] = (int)puVar21;
  puVar21 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar21 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar21,puVar3);
    *(undefined1 *)(puVar21 + 6) = 0;
    *puVar21 = 0x2cd13250;
  }
  piVar8 = (int *)puVar3[0x18];
  piVar16 = piVar18;
  if (piVar8 != (int *)0x0) {
    uVar12 = piVar8[4];
    piVar18 = piVar8;
    do {
      if (uVar12 < 0x2cd112f5) {
        if (0x2cd112f3 < uVar12) {
          if (*piVar16 != 0) {
            *(undefined4 **)(*piVar16 + 0x14) = puVar21;
            return puVar3;
          }
          break;
        }
        piVar8 = (int *)piVar18[1];
        piVar16 = piVar18 + 1;
      }
      else {
        piVar8 = (int *)*piVar18;
        piVar16 = piVar18;
      }
      if (piVar8 == (int *)0x0) break;
      uVar12 = piVar8[4];
      piVar18 = piVar8;
    } while( true );
  }
  piVar8 = (int *)FUN_0c689664(0x18);
  if (piVar8 != (int *)0xfffffff0) {
    piVar8[4] = 0x2cd112f4;
    piVar8[5] = 0;
  }
  piVar8[2] = (int)piVar18;
  *piVar8 = 0;
  piVar8[1] = 0;
  *piVar16 = (int)piVar8;
  iVar15 = *(int *)puVar3[0x17];
  piVar18 = piVar8;
  if (iVar15 != 0) {
    puVar3[0x17] = iVar15;
    piVar18 = (int *)*piVar16;
  }
  piVar16 = (int *)puVar3[0x18];
  bVar25 = piVar16 == piVar18;
  if (bVar25) {
    iVar15 = 1;
  }
  uVar11 = (undefined1)iVar15;
  if (!bVar25) {
    uVar11 = 0;
  }
  *(undefined1 *)(piVar18 + 3) = uVar11;
  if (!bVar25) {
    do {
      piVar23 = (int *)piVar18[2];
      if ((char)piVar23[3] != '\0') break;
      piVar19 = (int *)piVar23[2];
      piVar6 = (int *)*piVar19;
      if (piVar23 == piVar6) {
        iVar15 = piVar19[1];
        if ((iVar15 == 0) || (*(char *)(iVar15 + 0xc) != '\0')) {
          if ((int *)*piVar23 != piVar18) {
            piVar18 = (int *)piVar23[1];
            iVar15 = *piVar18;
            piVar23[1] = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar23;
              piVar19 = (int *)piVar23[2];
            }
            piVar18[2] = (int)piVar19;
            piVar16 = (int *)*piVar19;
            if (piVar23 == piVar16) {
              *piVar19 = (int)piVar18;
            }
            if (piVar23 != piVar16) {
              piVar19[1] = (int)piVar18;
            }
            *piVar18 = (int)piVar23;
            piVar23[2] = (int)piVar18;
            piVar19 = (int *)piVar18[2];
            piVar23 = piVar18;
          }
          *(undefined1 *)(piVar23 + 3) = 1;
          iVar20 = *piVar19;
          *(undefined1 *)(piVar19 + 3) = 0;
          iVar15 = *(int *)(iVar20 + 4);
          *piVar19 = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar19;
          }
          piVar16 = (int *)piVar19[2];
          *(int **)(iVar20 + 8) = piVar16;
          piVar18 = (int *)*piVar16;
          if (piVar18 == piVar19) {
            *piVar16 = iVar20;
          }
          if (piVar18 != piVar19) {
            piVar16[1] = iVar20;
          }
          *(int **)(iVar20 + 4) = piVar19;
          piVar19[2] = iVar20;
          break;
        }
        *(undefined1 *)(piVar23 + 3) = 1;
        *(bool *)(piVar19 + 3) = piVar16 == piVar19;
        *(undefined1 *)(iVar15 + 0xc) = 1;
      }
      else {
        if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          if ((int *)*piVar23 == piVar18) {
            iVar15 = piVar18[1];
            *piVar23 = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar23;
              piVar19 = (int *)piVar23[2];
            }
            piVar18[2] = (int)piVar19;
            piVar16 = (int *)*piVar19;
            if (piVar23 == piVar16) {
              *piVar19 = (int)piVar18;
            }
            if (piVar23 != piVar16) {
              piVar19[1] = (int)piVar18;
            }
            piVar18[1] = (int)piVar23;
            piVar23[2] = (int)piVar18;
            piVar19 = (int *)piVar18[2];
            piVar23 = piVar18;
          }
          *(undefined1 *)(piVar23 + 3) = 1;
          piVar18 = (int *)piVar19[1];
          *(undefined1 *)(piVar19 + 3) = 0;
          iVar15 = *piVar18;
          piVar19[1] = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar19;
          }
          puVar5 = (undefined4 *)piVar19[2];
          piVar18[2] = (int)puVar5;
          piVar16 = (int *)*puVar5;
          if (piVar16 == piVar19) {
            *puVar5 = piVar18;
          }
          if (piVar16 != piVar19) {
            puVar5[1] = piVar18;
          }
          *piVar18 = (int)piVar19;
          piVar19[2] = (int)piVar18;
          break;
        }
        *(undefined1 *)(piVar23 + 3) = 1;
        *(bool *)(piVar19 + 3) = piVar16 == piVar19;
        *(undefined1 *)(piVar6 + 3) = 1;
      }
      piVar18 = piVar19;
    } while (piVar16 != piVar19);
  }
  puVar3[0x19] = puVar3[0x19] + 1;
  piVar8[5] = (int)puVar21;
  return puVar3;
}


