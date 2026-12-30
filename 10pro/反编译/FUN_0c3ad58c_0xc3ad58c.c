// FUN_0c3ad58c @ 0xc3ad58c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0c3ad58c(undefined4 *param_1,int param_2,undefined4 param_3,int param_4)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined1 uVar12;
  int *piVar13;
  undefined4 *puVar14;
  int *piVar15;
  int *piVar16;
  undefined4 *puVar17;
  int *piVar18;
  undefined4 *unaff_r4;
  int unaff_r5;
  int *piVar19;
  int *unaff_r6;
  int iVar20;
  undefined4 *puVar21;
  int unaff_r8;
  undefined4 *puVar22;
  undefined4 *unaff_r9;
  undefined4 *puVar23;
  undefined4 *puVar24;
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
  int **ppiStack_28;
  undefined4 uStack_24;
  int *piStack_20;
  
  piVar13 = (int *)(param_4 + 1);
  if (piVar13 < (int *)0x40000000) {
    uVar8 = param_2 - (int)param_1 >> 2;
    if ((uint)(param_2 - (int)param_1) < 0x7ffffff9) {
      if ((int *)(uVar8 * 2) < piVar13) {
        iVar20 = unaff_r5 + 4;
        goto LAB_0c3ad5b4;
      }
      if ((uVar8 & 0x7fffffff) != 0) {
        iVar20 = uVar8 << 3;
        goto LAB_0c3ad5b4;
      }
      iVar2 = 0;
      iVar20 = 0;
    }
    else {
      iVar20 = -4;
LAB_0c3ad5b4:
      iVar2 = FUN_0c689664(iVar20);
      unaff_r9 = (undefined4 *)unaff_r4[0x15];
      param_1 = (undefined4 *)unaff_r4[0x14];
      param_2 = unaff_r4[0x16];
      iVar20 = iVar2 + iVar20;
    }
    puVar21 = (undefined4 *)(iVar2 + unaff_r5);
    if (puVar21 != (undefined4 *)0x0) {
      uVar8 = 0x22;
    }
    if (puVar21 != (undefined4 *)0x0) {
      *(uint *)(iVar2 + unaff_r5) = uVar8;
    }
    puVar24 = puVar21 + 1;
    puVar4 = puVar21;
    puVar23 = unaff_r9;
    if (unaff_r9 != param_1) {
      do {
        puVar14 = puVar23;
        puVar23 = puVar14 + -1;
        puVar4[-1] = *puVar23;
        puVar4 = puVar4 + -1;
      } while (param_1 != puVar23);
      puVar21 = (undefined4 *)((int)puVar21 + ~((int)unaff_r9 - (int)puVar14 & 0xfffffffcU ^ 3));
    }
    unaff_r4[0x14] = puVar21;
    unaff_r4[0x15] = puVar24;
    unaff_r4[0x16] = iVar20;
    if (param_1 != (undefined4 *)0x0) {
      FUN_0c688864(param_1,param_2 - (int)param_1);
    }
    puVar21 = (undefined4 *)FUN_0c689664(0x20);
    if (puVar21 != (undefined4 *)0x0) {
      FUN_0c3a8454();
      *puVar21 = 0x2cd13218;
    }
    piVar13 = unaff_r4 + 0x18;
    piVar19 = (int *)*piVar13;
    piVar7 = piVar13;
    if (piVar19 != (int *)0x0) {
      uVar8 = piVar19[4];
      piVar13 = piVar19;
      do {
        if (uVar8 < 0x2cd112cd) {
          if (0x2cd112cb < uVar8) {
            if (*piVar7 != 0) {
              piVar19 = (int *)(*piVar7 + 0x10);
              goto LAB_0c3ad61c;
            }
            break;
          }
          piVar19 = (int *)piVar13[1];
          piVar7 = piVar13 + 1;
        }
        else {
          piVar19 = (int *)*piVar13;
          piVar7 = piVar13;
        }
        if (piVar19 == (int *)0x0) break;
        uVar8 = piVar19[4];
        piVar13 = piVar19;
      } while( true );
    }
    piVar3 = (int *)FUN_0c689664(0x18);
    piVar19 = piVar3 + 4;
    if (piVar19 != (int *)0x0) {
      piVar3[4] = 0x2cd112cc;
      piVar3[5] = 0;
    }
    piVar3[2] = (int)piVar13;
    *piVar3 = 0;
    piVar3[1] = 0;
    *piVar7 = (int)piVar3;
    iVar20 = *(int *)unaff_r4[0x17];
    if (iVar20 != 0) {
      unaff_r4[0x17] = iVar20;
      piVar3 = (int *)*piVar7;
    }
    piVar13 = (int *)unaff_r4[0x18];
    bVar26 = piVar13 == piVar3;
    if (bVar26) {
      iVar20 = 1;
    }
    uVar12 = (undefined1)iVar20;
    if (!bVar26) {
      uVar12 = 0;
    }
    *(undefined1 *)(piVar3 + 3) = uVar12;
    if (!bVar26) {
      do {
        piVar7 = (int *)piVar3[2];
        if ((char)piVar7[3] != '\0') break;
        piVar9 = (int *)piVar7[2];
        piVar15 = (int *)*piVar9;
        if (piVar7 == piVar15) {
          piVar15 = (int *)piVar9[1];
          if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
            if ((int *)*piVar7 != piVar3) {
              piVar13 = (int *)piVar7[1];
              iVar20 = *piVar13;
              piVar7[1] = iVar20;
              if (iVar20 != 0) {
                *(int **)(iVar20 + 8) = piVar7;
                piVar9 = (int *)piVar7[2];
              }
              piVar13[2] = (int)piVar9;
              piVar3 = (int *)*piVar9;
              if (piVar7 == piVar3) {
                *piVar9 = (int)piVar13;
              }
              if (piVar7 != piVar3) {
                piVar9[1] = (int)piVar13;
              }
              *piVar13 = (int)piVar7;
              piVar7[2] = (int)piVar13;
              piVar9 = (int *)piVar13[2];
              piVar7 = piVar13;
            }
            *(undefined1 *)(piVar7 + 3) = 1;
            iVar2 = *piVar9;
            *(undefined1 *)(piVar9 + 3) = 0;
            iVar20 = *(int *)(iVar2 + 4);
            *piVar9 = iVar20;
            if (iVar20 != 0) {
              *(int **)(iVar20 + 8) = piVar9;
            }
            piVar13 = (int *)piVar9[2];
            *(int **)(iVar2 + 8) = piVar13;
            piVar7 = (int *)*piVar13;
            if (piVar7 == piVar9) {
              *piVar13 = iVar2;
            }
            if (piVar7 != piVar9) {
              piVar13[1] = iVar2;
            }
            *(int **)(iVar2 + 4) = piVar9;
            piVar9[2] = iVar2;
            break;
          }
        }
        else if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
          if ((int *)*piVar7 == piVar3) {
            iVar20 = piVar3[1];
            *piVar7 = iVar20;
            if (iVar20 != 0) {
              *(int **)(iVar20 + 8) = piVar7;
              piVar9 = (int *)piVar7[2];
            }
            piVar3[2] = (int)piVar9;
            piVar13 = (int *)*piVar9;
            if (piVar7 == piVar13) {
              *piVar9 = (int)piVar3;
            }
            if (piVar7 != piVar13) {
              piVar9[1] = (int)piVar3;
            }
            piVar3[1] = (int)piVar7;
            piVar7[2] = (int)piVar3;
            piVar9 = (int *)piVar3[2];
            piVar7 = piVar3;
          }
          *(undefined1 *)(piVar7 + 3) = 1;
          piVar13 = (int *)piVar9[1];
          *(undefined1 *)(piVar9 + 3) = 0;
          iVar20 = *piVar13;
          piVar9[1] = iVar20;
          if (iVar20 != 0) {
            *(int **)(iVar20 + 8) = piVar9;
          }
          puVar23 = (undefined4 *)piVar9[2];
          piVar13[2] = (int)puVar23;
          piVar7 = (int *)*puVar23;
          if (piVar7 == piVar9) {
            *puVar23 = piVar13;
          }
          if (piVar7 != piVar9) {
            puVar23[1] = piVar13;
          }
          *piVar13 = (int)piVar9;
          piVar9[2] = (int)piVar13;
          break;
        }
        *(undefined1 *)(piVar7 + 3) = 1;
        *(bool *)(piVar9 + 3) = piVar13 == piVar9;
        *(undefined1 *)(piVar15 + 3) = 1;
        piVar3 = piVar9;
      } while (piVar13 != piVar9);
    }
    unaff_r4[0x19] = unaff_r4[0x19] + 1;
LAB_0c3ad61c:
    piVar19[1] = (int)puVar21;
    piVar13 = (int *)unaff_r4[0x15];
    unaff_r6 = (int *)unaff_r4[0x16];
    if (piVar13 < unaff_r6) {
      piVar18 = piVar13 + 1;
      piVar19 = unaff_r6;
      if (piVar13 != (int *)0x0) {
        *piVar13 = 1;
        piVar19 = (int *)unaff_r4[0x16];
      }
      unaff_r4[0x15] = piVar18;
      if (piVar19 <= piVar18) goto LAB_0c3ad756;
      piVar13 = piVar13 + 2;
      unaff_r6 = piVar19;
LAB_0c3ad642:
      *piVar18 = 7;
      piVar7 = (int *)unaff_r4[0x16];
LAB_0c3ad64c:
      piVar19 = unaff_r6;
      unaff_r4[0x15] = piVar13;
      if (piVar7 <= piVar13) goto LAB_0c3adb86;
LAB_0c3ad654:
      piVar9 = piVar13 + 1;
FUN_0c3ad658:
      *piVar13 = 0x1f;
      piVar3 = (int *)unaff_r4[0x16];
      unaff_r4[0x15] = piVar9;
      piVar7 = piVar9;
      if (piVar9 < piVar3) {
LAB_0c3ad668:
        piVar18 = piVar7 + 1;
        piVar9 = piVar7;
LAB_0c3ad66c:
        *piVar9 = 0x27;
        unaff_r4[0x15] = piVar18;
        piVar3 = (int *)unaff_r4[0x16];
        if (piVar18 < (int *)unaff_r4[0x16]) goto LAB_0c3ad67e;
      }
      else {
LAB_0c3ad7f6:
        piVar7 = (int *)unaff_r4[0x14];
        iVar20 = (int)piVar9 - (int)piVar7;
        piVar13 = (int *)((iVar20 >> 2) + 1);
        unaff_r6 = piVar19;
        if ((int *)0x3fffffff < piVar13) goto LAB_0c3aebf2;
        uVar8 = (int)piVar3 - (int)piVar7 >> 2;
        if ((uint)((int)piVar3 - (int)piVar7) < 0x7ffffff9) {
          if ((int *)(uVar8 * 2) < piVar13) {
            piVar19 = (int *)(iVar20 + 4);
            goto LAB_0c3ae6fc;
          }
          if ((uVar8 & 0x7fffffff) != 0) {
            piVar19 = (int *)(uVar8 << 3);
            goto LAB_0c3ae6fc;
          }
          iVar2 = 0;
          piVar19 = (int *)0x0;
          piVar13 = (int *)0x0;
        }
        else {
          piVar19 = (int *)0xfffffffc;
LAB_0c3ae6fc:
          iVar2 = FUN_0c689664(piVar19);
          piVar9 = (int *)unaff_r4[0x15];
          piVar7 = (int *)unaff_r4[0x14];
          piVar3 = (int *)unaff_r4[0x16];
          piVar13 = (int *)(iVar2 + (int)piVar19);
        }
        piVar15 = (int *)(iVar2 + iVar20);
        if (piVar15 != (int *)0x0) {
          piVar19 = (int *)0x27;
        }
        if (piVar15 != (int *)0x0) {
          *(int **)(iVar2 + iVar20) = piVar19;
        }
        piVar18 = piVar15 + 1;
        piVar16 = piVar15;
        piVar6 = piVar9;
        if (piVar9 != piVar7) {
          do {
            piVar19 = piVar6;
            piVar6 = piVar19 + -1;
            piVar16[-1] = *piVar6;
            piVar16 = piVar16 + -1;
          } while (piVar7 != piVar6);
          piVar16 = (int *)(~((int)piVar9 - (int)piVar19 & 0xfffffffcU ^ 3) + (int)piVar15);
        }
        unaff_r4[0x14] = piVar16;
        unaff_r4[0x15] = piVar18;
        unaff_r4[0x16] = piVar13;
        if (piVar7 == (int *)0x0) {
          piVar3 = piVar13;
          if (piVar18 < piVar13) {
            piVar15 = piVar15 + 2;
            goto LAB_0c3ad680;
          }
        }
        else {
          FUN_0c688864(piVar7,(int)piVar3 - (int)piVar7);
          piVar18 = (int *)unaff_r4[0x15];
          piVar7 = (int *)unaff_r4[0x16];
          piVar3 = piVar7;
          if (piVar18 < piVar7) {
            piVar15 = (int *)0x4;
            if (piVar18 != (int *)0x0) goto LAB_0c3ad67e;
            unaff_r4[0x15] = 4;
            if (piVar7 < (int *)0x5) goto LAB_0c3ad890;
            goto LAB_0c3ad68e;
          }
        }
      }
LAB_0c3adc20:
      piVar19 = (int *)unaff_r4[0x14];
      unaff_r6 = (int *)((int)piVar18 - (int)piVar19);
      piVar13 = (int *)(((int)unaff_r6 >> 2) + 1);
      if ((int *)0x3fffffff < piVar13) goto LAB_0c3aebf2;
      uVar8 = (int)piVar3 - (int)piVar19 >> 2;
      if ((uint)((int)piVar3 - (int)piVar19) < 0x7ffffff9) {
        if ((int *)(uVar8 * 2) < piVar13) {
          piVar7 = unaff_r6 + 1;
          goto LAB_0c3ae778;
        }
        if ((uVar8 & 0x7fffffff) != 0) {
          piVar7 = (int *)(uVar8 << 3);
          goto LAB_0c3ae778;
        }
        iVar20 = 0;
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = (int *)0xfffffffc;
LAB_0c3ae778:
        iVar20 = FUN_0c689664(piVar7);
        piVar19 = (int *)unaff_r4[0x14];
        piVar18 = (int *)unaff_r4[0x15];
        piVar3 = (int *)unaff_r4[0x16];
        piVar7 = (int *)(iVar20 + (int)piVar7);
      }
      piVar9 = (int *)(iVar20 + (int)unaff_r6);
      if (piVar9 != (int *)0x0) {
        piVar13 = (int *)0x2c;
      }
      if (piVar9 != (int *)0x0) {
        *(int **)(iVar20 + (int)unaff_r6) = piVar13;
      }
      piVar15 = piVar9 + 1;
      piVar6 = piVar9;
      piVar13 = piVar18;
      if (piVar18 != piVar19) {
        do {
          piVar13 = piVar13 + -1;
          unaff_r6 = piVar6 + -1;
          *unaff_r6 = *piVar13;
          piVar6 = unaff_r6;
        } while (piVar13 != piVar19);
        piVar6 = (int *)(~((int)piVar18 + (-4 - (int)piVar19) & 0xfffffffcU ^ 3) + (int)piVar9);
      }
      unaff_r4[0x14] = piVar6;
      unaff_r4[0x15] = piVar15;
      unaff_r4[0x16] = piVar7;
      if (piVar19 == (int *)0x0) {
        piVar19 = unaff_r6;
        if (piVar15 < piVar7) {
          piVar9 = piVar9 + 2;
          goto LAB_0c3ad692;
        }
      }
      else {
        FUN_0c688864(piVar19,(int)piVar3 - (int)piVar19);
        piVar15 = (int *)unaff_r4[0x15];
        piVar7 = (int *)unaff_r4[0x16];
        piVar19 = piVar7;
        if (piVar15 < piVar7) {
          piVar13 = (int *)0x4;
          piVar9 = (int *)0x4;
          if (piVar15 != (int *)0x0) goto LAB_0c3ad68e;
          unaff_r4[0x15] = 4;
          if (piVar7 < (int *)0x5) goto LAB_0c3adcc4;
          goto LAB_0c3ad6a2;
        }
      }
LAB_0c3ad890:
      piVar3 = (int *)unaff_r4[0x14];
      iVar20 = (int)piVar15 - (int)piVar3;
      piVar13 = (int *)((iVar20 >> 2) + 1);
      unaff_r6 = piVar19;
      if ((int *)0x3fffffff < piVar13) goto LAB_0c3aebf2;
      uVar8 = (int)piVar7 - (int)piVar3 >> 2;
      if ((uint)((int)piVar7 - (int)piVar3) < 0x7ffffff9) {
        if ((int *)(uVar8 * 2) < piVar13) {
          iVar2 = iVar20 + 4;
          goto LAB_0c3ae746;
        }
        if ((uVar8 & 0x7fffffff) != 0) {
          iVar2 = uVar8 << 3;
          goto LAB_0c3ae746;
        }
        iVar5 = 0;
        unaff_r6 = (int *)0x0;
      }
      else {
        iVar2 = -4;
LAB_0c3ae746:
        iVar5 = FUN_0c689664(iVar2);
        piVar3 = (int *)unaff_r4[0x14];
        piVar15 = (int *)unaff_r4[0x15];
        piVar7 = (int *)unaff_r4[0x16];
        unaff_r6 = (int *)(iVar2 + iVar5);
      }
      piVar19 = (int *)(iVar5 + iVar20);
      if (piVar19 != (int *)0x0) {
        piVar13 = (int *)0x1c;
      }
      if (piVar19 != (int *)0x0) {
        *(int **)(iVar5 + iVar20) = piVar13;
      }
      piVar9 = piVar19 + 1;
      piVar18 = piVar19;
      piVar13 = piVar15;
      if (piVar15 != piVar3) {
        do {
          piVar13 = piVar13 + -1;
          piVar18[-1] = *piVar13;
          piVar18 = piVar18 + -1;
        } while (piVar13 != piVar3);
        piVar18 = (int *)(~((int)piVar15 + (-4 - (int)piVar3) & 0xfffffffcU ^ 3) + (int)piVar19);
      }
      unaff_r4[0x14] = piVar18;
      unaff_r4[0x15] = piVar9;
      unaff_r4[0x16] = unaff_r6;
      if (piVar3 == (int *)0x0) {
        piVar7 = unaff_r6;
        if (unaff_r6 <= piVar9) goto LAB_0c3adcc4;
        piVar19 = piVar19 + 2;
        goto LAB_0c3ad6a6;
      }
      FUN_0c688864(piVar3,(int)piVar7 - (int)piVar3);
      piVar9 = (int *)unaff_r4[0x15];
      piVar3 = (int *)unaff_r4[0x16];
      piVar7 = piVar3;
      if (piVar9 < piVar3) {
        piVar19 = (int *)0x4;
        piVar7 = unaff_r6;
        piVar13 = piVar9;
        if (piVar9 != (int *)0x0) goto LAB_0c3ad6a2;
        unaff_r4[0x15] = 4;
        if (piVar3 < (int *)0x5) goto LAB_0c3ad934;
        goto LAB_0c3ad6b6;
      }
LAB_0c3adcc4:
      piVar15 = (int *)unaff_r4[0x14];
      iVar20 = (int)piVar9 - (int)piVar15;
      piVar13 = (int *)((iVar20 >> 2) + 1);
      unaff_r6 = piVar7;
      if ((int *)0x3fffffff < piVar13) goto LAB_0c3aebf2;
      uVar8 = (int)piVar7 - (int)piVar15 >> 2;
      if ((uint)((int)piVar7 - (int)piVar15) < 0x7ffffff9) {
        if ((int *)(uVar8 * 2) < piVar13) {
          iVar2 = iVar20 + 4;
          goto LAB_0c3adcf6;
        }
        if ((uVar8 & 0x7fffffff) != 0) {
          iVar2 = uVar8 << 3;
          goto LAB_0c3adcf6;
        }
        piVar3 = (int *)0x0;
        iVar5 = 0;
      }
      else {
        iVar2 = -4;
LAB_0c3adcf6:
        iVar5 = FUN_0c689664(iVar2);
        piVar9 = (int *)unaff_r4[0x15];
        piVar15 = (int *)unaff_r4[0x14];
        piVar3 = (int *)(iVar5 + iVar2);
        unaff_r6 = (int *)unaff_r4[0x16];
      }
      piVar13 = (int *)(iVar5 + iVar20);
      if (piVar13 != (int *)0x0) {
        uVar8 = 0x2e;
      }
      if (piVar13 != (int *)0x0) {
        *(uint *)(iVar5 + iVar20) = uVar8;
      }
      piVar19 = piVar13 + 1;
      piVar18 = piVar13;
      piVar7 = piVar9;
      if (piVar9 != piVar15) {
        do {
          piVar6 = piVar7;
          piVar7 = piVar6 + -1;
          piVar18[-1] = *piVar7;
          piVar18 = piVar18 + -1;
        } while (piVar15 != piVar7);
        piVar18 = (int *)(~((int)piVar9 - (int)piVar6 & 0xfffffffcU ^ 3) + (int)piVar13);
      }
      unaff_r4[0x14] = piVar18;
      unaff_r4[0x15] = piVar19;
      unaff_r4[0x16] = piVar3;
      if (piVar15 == (int *)0x0) {
        if (piVar3 <= piVar19) goto LAB_0c3ad934;
        piVar13 = piVar13 + 2;
        goto LAB_0c3ad6b8;
      }
      FUN_0c688864(piVar15,(int)unaff_r6 - (int)piVar15);
      piVar19 = (int *)unaff_r4[0x15];
      piVar3 = (int *)unaff_r4[0x16];
      if (piVar3 <= piVar19) goto LAB_0c3ad934;
      piVar13 = (int *)0x4;
      if (piVar19 != (int *)0x0) goto LAB_0c3ad6b6;
LAB_0c3ad6bc:
      unaff_r4[0x15] = piVar13;
    }
    else {
      piVar7 = (int *)unaff_r4[0x14];
      iVar20 = (int)piVar13 - (int)piVar7;
      uVar8 = (iVar20 >> 2) + 1;
      if (0x3fffffff < uVar8) goto LAB_0c3aebf2;
      uVar11 = (int)unaff_r6 - (int)piVar7 >> 2;
      if ((uint)((int)unaff_r6 - (int)piVar7) < 0x7ffffff9) {
        if (uVar11 * 2 < uVar8) {
          iVar2 = iVar20 + 4;
          goto LAB_0c3ae6e4;
        }
        if ((uVar11 & 0x7fffffff) != 0) {
          iVar2 = uVar11 << 3;
          goto LAB_0c3ae6e4;
        }
        lVar27 = (ulonglong)uVar11 << 0x20;
        piVar19 = (int *)0x0;
      }
      else {
        iVar2 = -4;
LAB_0c3ae6e4:
        lVar27 = FUN_0c689664(iVar2);
        piVar13 = (int *)unaff_r4[0x15];
        piVar7 = (int *)unaff_r4[0x14];
        unaff_r6 = (int *)unaff_r4[0x16];
        piVar19 = (int *)((int)lVar27 + iVar2);
      }
      uVar25 = (undefined4)((ulonglong)lVar27 >> 0x20);
      piVar3 = (int *)((int)lVar27 + iVar20);
      if (piVar3 != (int *)0x0) {
        uVar25 = 1;
      }
      if (piVar3 != (int *)0x0) {
        *(undefined4 *)((int)lVar27 + iVar20) = uVar25;
      }
      piVar18 = piVar3 + 1;
      piVar9 = piVar13;
      piVar15 = piVar3;
      if (piVar13 != piVar7) {
        do {
          piVar9 = piVar9 + -1;
          piVar15[-1] = *piVar9;
          piVar15 = piVar15 + -1;
        } while (piVar9 != piVar7);
        piVar15 = (int *)(~((int)piVar13 + (-4 - (int)piVar7) & 0xfffffffcU ^ 3) + (int)piVar3);
      }
      unaff_r4[0x14] = piVar15;
      unaff_r4[0x15] = piVar18;
      unaff_r4[0x16] = piVar19;
      if (piVar7 == (int *)0x0) {
        if (piVar18 < piVar19) {
          piVar13 = piVar3 + 2;
          goto LAB_0c3ad642;
        }
      }
      else {
        FUN_0c688864(piVar7,(int)unaff_r6 - (int)piVar7);
        piVar18 = (int *)unaff_r4[0x15];
        piVar19 = (int *)unaff_r4[0x16];
        if (piVar18 < piVar19) {
          piVar13 = (int *)0x4;
          piVar7 = piVar19;
          if (piVar18 != (int *)0x0) {
            piVar13 = piVar18 + 1;
            goto LAB_0c3ad642;
          }
          goto LAB_0c3ad64c;
        }
      }
LAB_0c3ad756:
      piVar3 = (int *)unaff_r4[0x14];
      iVar20 = (int)piVar18 - (int)piVar3;
      piVar13 = (int *)((iVar20 >> 2) + 1);
      unaff_r6 = piVar19;
      if ((int *)0x3fffffff < piVar13) goto LAB_0c3aebf2;
      uVar8 = (int)piVar19 - (int)piVar3 >> 2;
      if ((uint)((int)piVar19 - (int)piVar3) < 0x7ffffff9) {
        if ((int *)(uVar8 * 2) < piVar13) {
          iVar2 = iVar20 + 4;
          goto LAB_0c3ae75c;
        }
        if ((uVar8 & 0x7fffffff) != 0) {
          iVar2 = uVar8 << 3;
          goto LAB_0c3ae75c;
        }
        iVar5 = 0;
        piVar7 = (int *)0x0;
      }
      else {
        iVar2 = -4;
LAB_0c3ae75c:
        iVar5 = FUN_0c689664(iVar2);
        piVar18 = (int *)unaff_r4[0x15];
        piVar3 = (int *)unaff_r4[0x14];
        piVar19 = (int *)unaff_r4[0x16];
        piVar7 = (int *)(iVar5 + iVar2);
      }
      piVar9 = (int *)(iVar5 + iVar20);
      if (piVar9 != (int *)0x0) {
        uVar8 = 7;
      }
      if (piVar9 != (int *)0x0) {
        *(uint *)(iVar5 + iVar20) = uVar8;
      }
      piVar13 = piVar9 + 1;
      piVar6 = piVar9;
      piVar15 = piVar18;
      if (piVar18 != piVar3) {
        do {
          piVar16 = piVar15;
          piVar15 = piVar16 + -1;
          piVar6[-1] = *piVar15;
          piVar6 = piVar6 + -1;
        } while (piVar3 != piVar15);
        piVar6 = (int *)(~((int)piVar18 - (int)piVar16 & 0xfffffffcU ^ 3) + (int)piVar9);
      }
      unaff_r4[0x14] = piVar6;
      unaff_r4[0x15] = piVar13;
      unaff_r4[0x16] = piVar7;
      if (piVar3 == (int *)0x0) {
        if (piVar7 <= piVar13) goto LAB_0c3adb86;
        piVar9 = piVar9 + 2;
        goto FUN_0c3ad658;
      }
      FUN_0c688864(piVar3,(int)piVar19 - (int)piVar3);
      piVar13 = (int *)unaff_r4[0x15];
      piVar3 = (int *)unaff_r4[0x16];
      piVar7 = piVar3;
      if (piVar13 < piVar3) {
        piVar7 = (int *)0x4;
        piVar9 = (int *)0x4;
        if (piVar13 != (int *)0x0) goto LAB_0c3ad654;
        unaff_r4[0x15] = 4;
        if (piVar3 < (int *)0x5) goto LAB_0c3ad7f6;
        goto LAB_0c3ad668;
      }
LAB_0c3adb86:
      piVar15 = (int *)unaff_r4[0x14];
      iVar20 = (int)piVar13 - (int)piVar15;
      uVar8 = (iVar20 >> 2) + 1;
      unaff_r6 = piVar19;
      if (0x3fffffff < uVar8) goto LAB_0c3aebf2;
      piVar19 = (int *)((int)piVar7 - (int)piVar15 >> 2);
      if ((uint)((int)piVar7 - (int)piVar15) < 0x7ffffff9) {
        if ((uint)((int)piVar19 * 2) < uVar8) {
          piVar19 = (int *)(iVar20 + 4);
          goto LAB_0c3ae716;
        }
        if (((uint)piVar19 & 0x7fffffff) != 0) {
          piVar19 = (int *)((int)piVar19 << 3);
          goto LAB_0c3ae716;
        }
        piVar3 = (int *)0x0;
        iVar2 = 0;
      }
      else {
        piVar19 = (int *)0xfffffffc;
LAB_0c3ae716:
        iVar2 = FUN_0c689664(piVar19);
        piVar13 = (int *)unaff_r4[0x15];
        piVar15 = (int *)unaff_r4[0x14];
        piVar7 = (int *)unaff_r4[0x16];
        piVar3 = (int *)(iVar2 + (int)piVar19);
      }
      piVar18 = (int *)(iVar2 + iVar20);
      if (piVar18 != (int *)0x0) {
        piVar19 = (int *)0x1f;
      }
      if (piVar18 != (int *)0x0) {
        *(int **)(iVar2 + iVar20) = piVar19;
      }
      piVar9 = piVar18 + 1;
      piVar6 = piVar13;
      piVar16 = piVar18;
      if (piVar13 != piVar15) {
        do {
          piVar6 = piVar6 + -1;
          piVar19 = piVar16 + -1;
          *piVar19 = *piVar6;
          piVar16 = piVar19;
        } while (piVar6 != piVar15);
        piVar16 = (int *)(~((int)piVar13 + (-4 - (int)piVar15) & 0xfffffffcU ^ 3) + (int)piVar18);
      }
      unaff_r4[0x14] = piVar16;
      unaff_r4[0x15] = piVar9;
      unaff_r4[0x16] = piVar3;
      if (piVar15 == (int *)0x0) {
        if (piVar3 <= piVar9) goto LAB_0c3ad7f6;
        piVar18 = piVar18 + 2;
        goto LAB_0c3ad66c;
      }
      FUN_0c688864(piVar15,(int)piVar7 - (int)piVar15);
      piVar9 = (int *)unaff_r4[0x15];
      piVar3 = (int *)unaff_r4[0x16];
      if (piVar3 <= piVar9) goto LAB_0c3ad7f6;
      piVar18 = (int *)0x4;
      piVar7 = piVar9;
      if (piVar9 != (int *)0x0) goto LAB_0c3ad668;
      unaff_r4[0x15] = 4;
      if (piVar3 < (int *)0x5) goto LAB_0c3adc20;
LAB_0c3ad67e:
      piVar15 = piVar18 + 1;
LAB_0c3ad680:
      *piVar18 = 0x2c;
      piVar7 = (int *)unaff_r4[0x16];
      unaff_r4[0x15] = piVar15;
      if (piVar7 <= piVar15) goto LAB_0c3ad890;
LAB_0c3ad68e:
      piVar9 = piVar15 + 1;
LAB_0c3ad692:
      *piVar15 = 0x1c;
      piVar7 = (int *)unaff_r4[0x16];
      unaff_r4[0x15] = piVar9;
      piVar13 = piVar9;
      if (piVar7 <= piVar9) goto LAB_0c3adcc4;
LAB_0c3ad6a2:
      piVar19 = piVar13 + 1;
      unaff_r6 = piVar7;
      piVar9 = piVar13;
LAB_0c3ad6a6:
      *piVar9 = 0x2e;
      piVar3 = (int *)unaff_r4[0x16];
      unaff_r4[0x15] = piVar19;
      if (piVar19 < piVar3) {
LAB_0c3ad6b6:
        piVar13 = piVar19 + 1;
LAB_0c3ad6b8:
        *piVar19 = 0x28;
        goto LAB_0c3ad6bc;
      }
LAB_0c3ad934:
      piVar7 = (int *)unaff_r4[0x14];
      iVar20 = (int)piVar19 - (int)piVar7;
      piVar13 = (int *)((iVar20 >> 2) + 1);
      if ((int *)0x3fffffff < piVar13) goto LAB_0c3aebf2;
      uVar8 = (int)piVar3 - (int)piVar7 >> 2;
      if ((uint)((int)piVar3 - (int)piVar7) < 0x7ffffff9) {
        if ((int *)(uVar8 * 2) < piVar13) {
          uVar8 = iVar20 + 4;
          goto LAB_0c3ae72e;
        }
        if ((uVar8 & 0x7fffffff) != 0) {
          uVar8 = uVar8 << 3;
          goto LAB_0c3ae72e;
        }
        iVar2 = 0;
        iVar5 = 0;
      }
      else {
        uVar8 = 0xfffffffc;
LAB_0c3ae72e:
        iVar2 = FUN_0c689664(uVar8);
        piVar19 = (int *)unaff_r4[0x15];
        piVar7 = (int *)unaff_r4[0x14];
        piVar3 = (int *)unaff_r4[0x16];
        iVar5 = iVar2 + uVar8;
      }
      piVar13 = (int *)(iVar2 + iVar20);
      if (piVar13 != (int *)0x0) {
        uVar8 = 0x28;
      }
      if (piVar13 != (int *)0x0) {
        *(uint *)(iVar2 + iVar20) = uVar8;
      }
      piVar18 = piVar13 + 1;
      piVar9 = piVar19;
      piVar15 = piVar13;
      if (piVar19 != piVar7) {
        do {
          piVar9 = piVar9 + -1;
          piVar15[-1] = *piVar9;
          piVar15 = piVar15 + -1;
        } while (piVar9 != piVar7);
        piVar13 = (int *)((int)piVar13 + ~((int)piVar19 + (-4 - (int)piVar7) & 0xfffffffcU ^ 3));
      }
      unaff_r4[0x14] = piVar13;
      unaff_r4[0x15] = piVar18;
      unaff_r4[0x16] = iVar5;
      if (piVar7 != (int *)0x0) {
        FUN_0c688864(piVar7,(int)piVar3 - (int)piVar7);
      }
    }
    puVar21 = (undefined4 *)FUN_0c689664(0x70);
    if (puVar21 != (undefined4 *)0x0) {
      FUN_0c3a8454();
      puVar21[0xc] = 0;
      puVar21[0xd] = 0;
      puVar21[9] = 0;
      puVar21[10] = 0;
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
      puVar21[8] = 0;
      puVar21[0xb] = 0;
      *(undefined2 *)(puVar21 + 0x10) = 0;
      *(undefined4 *)((int)puVar21 + 0x57) = 0;
    }
    unaff_r6 = unaff_r4 + 0x18;
    piVar7 = (int *)*unaff_r6;
    piVar19 = unaff_r6;
    piVar13 = unaff_r6;
    if (piVar7 != (int *)0x0) {
      uVar8 = piVar7[4];
      do {
        piVar19 = piVar7;
        if (uVar8 < 0x2ccdb8c1) {
          if (0x2ccdb8bf < uVar8) {
            if (*piVar13 != 0) {
              piVar7 = (int *)(*piVar13 + 0x10);
              goto LAB_0c3ade5a;
            }
            break;
          }
          piVar3 = (int *)piVar7[1];
          piVar13 = piVar7 + 1;
        }
        else {
          piVar3 = (int *)*piVar7;
          piVar13 = piVar7;
        }
        if (piVar3 == (int *)0x0) break;
        uVar8 = piVar3[4];
        piVar7 = piVar3;
      } while( true );
    }
    piVar3 = (int *)FUN_0c689664(0x18);
    piVar7 = piVar3 + 4;
    if (piVar7 != (int *)0x0) {
      piVar3[4] = 0x2ccdb8c0;
      piVar3[5] = 0;
    }
    piVar3[2] = (int)piVar19;
    *piVar3 = 0;
    piVar3[1] = 0;
    *piVar13 = (int)piVar3;
    iVar20 = *(int *)unaff_r4[0x17];
    if (iVar20 != 0) {
      unaff_r4[0x17] = iVar20;
      piVar3 = (int *)*piVar13;
    }
    piVar13 = (int *)unaff_r4[0x18];
    bVar26 = piVar13 == piVar3;
    if (bVar26) {
      iVar20 = 1;
    }
    uVar12 = (undefined1)iVar20;
    if (!bVar26) {
      uVar12 = 0;
    }
    *(undefined1 *)(piVar3 + 3) = uVar12;
    if (!bVar26) {
      do {
        piVar19 = (int *)piVar3[2];
        if ((char)piVar19[3] != '\0') break;
        piVar15 = (int *)piVar19[2];
        piVar9 = (int *)*piVar15;
        if (piVar19 == piVar9) {
          piVar9 = (int *)piVar15[1];
          if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
            if ((int *)*piVar19 != piVar3) {
              piVar13 = (int *)piVar19[1];
              iVar20 = *piVar13;
              piVar19[1] = iVar20;
              if (iVar20 != 0) {
                *(int **)(iVar20 + 8) = piVar19;
                piVar15 = (int *)piVar19[2];
              }
              piVar13[2] = (int)piVar15;
              piVar3 = (int *)*piVar15;
              if (piVar19 == piVar3) {
                *piVar15 = (int)piVar13;
              }
              if (piVar19 != piVar3) {
                piVar15[1] = (int)piVar13;
              }
              *piVar13 = (int)piVar19;
              piVar19[2] = (int)piVar13;
              piVar15 = (int *)piVar13[2];
              piVar19 = piVar13;
            }
            *(undefined1 *)(piVar19 + 3) = 1;
            iVar20 = *piVar15;
            *(undefined1 *)(piVar15 + 3) = 0;
            iVar2 = *(int *)(iVar20 + 4);
            *piVar15 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar15;
            }
            piVar19 = (int *)piVar15[2];
            *(int **)(iVar20 + 8) = piVar19;
            piVar13 = (int *)*piVar19;
            if (piVar13 == piVar15) {
              *piVar19 = iVar20;
            }
            if (piVar13 != piVar15) {
              piVar19[1] = iVar20;
            }
            *(int **)(iVar20 + 4) = piVar15;
            piVar15[2] = iVar20;
            break;
          }
        }
        else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          if ((int *)*piVar19 == piVar3) {
            iVar20 = piVar3[1];
            *piVar19 = iVar20;
            if (iVar20 != 0) {
              *(int **)(iVar20 + 8) = piVar19;
              piVar15 = (int *)piVar19[2];
            }
            piVar3[2] = (int)piVar15;
            piVar13 = (int *)*piVar15;
            if (piVar19 == piVar13) {
              *piVar15 = (int)piVar3;
            }
            if (piVar19 != piVar13) {
              piVar15[1] = (int)piVar3;
            }
            piVar3[1] = (int)piVar19;
            piVar19[2] = (int)piVar3;
            piVar15 = (int *)piVar3[2];
            piVar19 = piVar3;
          }
          *(undefined1 *)(piVar19 + 3) = 1;
          piVar13 = (int *)piVar15[1];
          *(undefined1 *)(piVar15 + 3) = 0;
          iVar20 = *piVar13;
          piVar15[1] = iVar20;
          if (iVar20 != 0) {
            *(int **)(iVar20 + 8) = piVar15;
          }
          puVar23 = (undefined4 *)piVar15[2];
          piVar13[2] = (int)puVar23;
          piVar19 = (int *)*puVar23;
          if (piVar19 == piVar15) {
            *puVar23 = piVar13;
          }
          if (piVar19 != piVar15) {
            puVar23[1] = piVar13;
          }
          *piVar13 = (int)piVar15;
          piVar15[2] = (int)piVar13;
          break;
        }
        *(undefined1 *)(piVar19 + 3) = 1;
        *(bool *)(piVar15 + 3) = piVar13 == piVar15;
        *(undefined1 *)(piVar9 + 3) = 1;
        piVar3 = piVar15;
      } while (piVar13 != piVar15);
    }
    unaff_r4[0x19] = unaff_r4[0x19] + 1;
LAB_0c3ade5a:
    piVar7[1] = (int)puVar21;
    puVar21 = (undefined4 *)FUN_0c689664(0x54);
    if (puVar21 != (undefined4 *)0x0) {
      FUN_0c3a8454();
      puVar21[9] = 0;
      puVar21[0xf] = 0;
      puVar21[10] = 0;
      puVar21[0xb] = 0;
      puVar21[0xc] = 0;
      puVar21[0xd] = 0;
      puVar21[0x10] = 0;
      puVar21[0x11] = 0;
      puVar21[0x13] = 0;
      puVar21[0x14] = 0;
      *puVar21 = 0x2cd13288;
      puVar21[8] = 0;
      puVar21[0xe] = 0;
      puVar21[0x12] = 0x7fffffff;
    }
    piVar7 = (int *)unaff_r4[0x18];
    piVar19 = unaff_r6;
    piVar13 = unaff_r6;
    if (piVar7 != (int *)0x0) {
      uVar8 = piVar7[4];
      do {
        piVar19 = piVar7;
        if (uVar8 < 0x2cd1137d) {
          if (0x2cd1137b < uVar8) {
            if (*piVar13 != 0) {
              piVar7 = (int *)(*piVar13 + 0x10);
              goto LAB_0c3adfd0;
            }
            break;
          }
          piVar3 = (int *)piVar7[1];
          piVar13 = piVar7 + 1;
        }
        else {
          piVar3 = (int *)*piVar7;
          piVar13 = piVar7;
        }
        if (piVar3 == (int *)0x0) break;
        uVar8 = piVar3[4];
        piVar7 = piVar3;
      } while( true );
    }
    piVar3 = (int *)FUN_0c689664(0x18);
    piVar7 = piVar3 + 4;
    if (piVar7 != (int *)0x0) {
      piVar3[4] = 0x2cd1137c;
      piVar3[5] = 0;
    }
    piVar3[2] = (int)piVar19;
    *piVar3 = 0;
    piVar3[1] = 0;
    *piVar13 = (int)piVar3;
    iVar20 = *(int *)unaff_r4[0x17];
    if (iVar20 != 0) {
      unaff_r4[0x17] = iVar20;
      piVar3 = (int *)*piVar13;
    }
    piVar13 = (int *)unaff_r4[0x18];
    bVar26 = piVar13 == piVar3;
    if (bVar26) {
      iVar20 = 1;
    }
    uVar12 = (undefined1)iVar20;
    if (!bVar26) {
      uVar12 = 0;
    }
    *(undefined1 *)(piVar3 + 3) = uVar12;
    if (!bVar26) {
      do {
        piVar19 = (int *)piVar3[2];
        if ((char)piVar19[3] != '\0') break;
        piVar15 = (int *)piVar19[2];
        piVar9 = (int *)*piVar15;
        if (piVar19 == piVar9) {
          piVar9 = (int *)piVar15[1];
          if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
            if ((int *)*piVar19 != piVar3) {
              piVar13 = (int *)piVar19[1];
              iVar20 = *piVar13;
              piVar19[1] = iVar20;
              if (iVar20 != 0) {
                *(int **)(iVar20 + 8) = piVar19;
                piVar15 = (int *)piVar19[2];
              }
              piVar13[2] = (int)piVar15;
              piVar3 = (int *)*piVar15;
              if (piVar19 == piVar3) {
                *piVar15 = (int)piVar13;
              }
              if (piVar19 != piVar3) {
                piVar15[1] = (int)piVar13;
              }
              *piVar13 = (int)piVar19;
              piVar19[2] = (int)piVar13;
              piVar15 = (int *)piVar13[2];
              piVar19 = piVar13;
            }
            *(undefined1 *)(piVar19 + 3) = 1;
            iVar20 = *piVar15;
            *(undefined1 *)(piVar15 + 3) = 0;
            iVar2 = *(int *)(iVar20 + 4);
            *piVar15 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar15;
            }
            piVar19 = (int *)piVar15[2];
            *(int **)(iVar20 + 8) = piVar19;
            piVar13 = (int *)*piVar19;
            if (piVar13 == piVar15) {
              *piVar19 = iVar20;
            }
            if (piVar13 != piVar15) {
              piVar19[1] = iVar20;
            }
            *(int **)(iVar20 + 4) = piVar15;
            piVar15[2] = iVar20;
            break;
          }
        }
        else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          if ((int *)*piVar19 == piVar3) {
            iVar20 = piVar3[1];
            *piVar19 = iVar20;
            if (iVar20 != 0) {
              *(int **)(iVar20 + 8) = piVar19;
              piVar15 = (int *)piVar19[2];
            }
            piVar3[2] = (int)piVar15;
            piVar13 = (int *)*piVar15;
            if (piVar19 == piVar13) {
              *piVar15 = (int)piVar3;
            }
            if (piVar19 != piVar13) {
              piVar15[1] = (int)piVar3;
            }
            piVar3[1] = (int)piVar19;
            piVar19[2] = (int)piVar3;
            piVar15 = (int *)piVar3[2];
            piVar19 = piVar3;
          }
          *(undefined1 *)(piVar19 + 3) = 1;
          piVar13 = (int *)piVar15[1];
          *(undefined1 *)(piVar15 + 3) = 0;
          iVar20 = *piVar13;
          piVar15[1] = iVar20;
          if (iVar20 != 0) {
            *(int **)(iVar20 + 8) = piVar15;
          }
          puVar23 = (undefined4 *)piVar15[2];
          piVar13[2] = (int)puVar23;
          piVar19 = (int *)*puVar23;
          if (piVar19 == piVar15) {
            *puVar23 = piVar13;
          }
          if (piVar19 != piVar15) {
            puVar23[1] = piVar13;
          }
          *piVar13 = (int)piVar15;
          piVar15[2] = (int)piVar13;
          break;
        }
        *(undefined1 *)(piVar19 + 3) = 1;
        *(bool *)(piVar15 + 3) = piVar13 == piVar15;
        *(undefined1 *)(piVar9 + 3) = 1;
        piVar3 = piVar15;
      } while (piVar13 != piVar15);
    }
    unaff_r4[0x19] = unaff_r4[0x19] + 1;
LAB_0c3adfd0:
    piVar7[1] = (int)puVar21;
    puVar21 = (undefined4 *)FUN_0c689664(0x24);
    if (puVar21 != (undefined4 *)0x0) {
      FUN_0c3a8454();
      puVar21[8] = 0;
      *puVar21 = 0x2cd132c0;
      *(undefined1 *)(puVar21 + 6) = 0;
    }
    piVar7 = (int *)unaff_r4[0x18];
    piVar19 = unaff_r6;
    piVar13 = unaff_r6;
    if (piVar7 != (int *)0x0) {
      uVar8 = piVar7[4];
      do {
        piVar19 = piVar7;
        if (uVar8 < 0x2cd11385) {
          if (0x2cd11383 < uVar8) {
            if (*piVar13 != 0) {
              piVar7 = (int *)(*piVar13 + 0x10);
              goto LAB_0c3ae112;
            }
            break;
          }
          piVar3 = (int *)piVar7[1];
          piVar13 = piVar7 + 1;
        }
        else {
          piVar3 = (int *)*piVar7;
          piVar13 = piVar7;
        }
        if (piVar3 == (int *)0x0) break;
        uVar8 = piVar3[4];
        piVar7 = piVar3;
      } while( true );
    }
    piVar3 = (int *)FUN_0c689664(0x18);
    piVar7 = piVar3 + 4;
    if (piVar7 != (int *)0x0) {
      piVar3[4] = 0x2cd11384;
      piVar3[5] = 0;
    }
    piVar3[2] = (int)piVar19;
    *piVar3 = 0;
    piVar3[1] = 0;
    *piVar13 = (int)piVar3;
    iVar20 = *(int *)unaff_r4[0x17];
    if (iVar20 != 0) {
      unaff_r4[0x17] = iVar20;
      piVar3 = (int *)*piVar13;
    }
    piVar13 = (int *)unaff_r4[0x18];
    bVar26 = piVar13 == piVar3;
    if (bVar26) {
      iVar20 = 1;
    }
    uVar12 = (undefined1)iVar20;
    if (!bVar26) {
      uVar12 = 0;
    }
    *(undefined1 *)(piVar3 + 3) = uVar12;
    if (!bVar26) {
      do {
        piVar19 = (int *)piVar3[2];
        if ((char)piVar19[3] != '\0') break;
        piVar15 = (int *)piVar19[2];
        piVar9 = (int *)*piVar15;
        if (piVar19 == piVar9) {
          piVar9 = (int *)piVar15[1];
          if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
            if ((int *)*piVar19 != piVar3) {
              piVar13 = (int *)piVar19[1];
              iVar20 = *piVar13;
              piVar19[1] = iVar20;
              if (iVar20 != 0) {
                *(int **)(iVar20 + 8) = piVar19;
                piVar15 = (int *)piVar19[2];
              }
              piVar13[2] = (int)piVar15;
              piVar3 = (int *)*piVar15;
              if (piVar19 == piVar3) {
                *piVar15 = (int)piVar13;
              }
              if (piVar19 != piVar3) {
                piVar15[1] = (int)piVar13;
              }
              *piVar13 = (int)piVar19;
              piVar19[2] = (int)piVar13;
              piVar15 = (int *)piVar13[2];
              piVar19 = piVar13;
            }
            *(undefined1 *)(piVar19 + 3) = 1;
            iVar20 = *piVar15;
            *(undefined1 *)(piVar15 + 3) = 0;
            iVar2 = *(int *)(iVar20 + 4);
            *piVar15 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar15;
            }
            piVar19 = (int *)piVar15[2];
            *(int **)(iVar20 + 8) = piVar19;
            piVar13 = (int *)*piVar19;
            if (piVar13 == piVar15) {
              *piVar19 = iVar20;
            }
            if (piVar13 != piVar15) {
              piVar19[1] = iVar20;
            }
            *(int **)(iVar20 + 4) = piVar15;
            piVar15[2] = iVar20;
            break;
          }
        }
        else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          if ((int *)*piVar19 == piVar3) {
            iVar20 = piVar3[1];
            *piVar19 = iVar20;
            if (iVar20 != 0) {
              *(int **)(iVar20 + 8) = piVar19;
              piVar15 = (int *)piVar19[2];
            }
            piVar3[2] = (int)piVar15;
            piVar13 = (int *)*piVar15;
            if (piVar19 == piVar13) {
              *piVar15 = (int)piVar3;
            }
            if (piVar19 != piVar13) {
              piVar15[1] = (int)piVar3;
            }
            piVar3[1] = (int)piVar19;
            piVar19[2] = (int)piVar3;
            piVar15 = (int *)piVar3[2];
            piVar19 = piVar3;
          }
          *(undefined1 *)(piVar19 + 3) = 1;
          piVar13 = (int *)piVar15[1];
          *(undefined1 *)(piVar15 + 3) = 0;
          iVar20 = *piVar13;
          piVar15[1] = iVar20;
          if (iVar20 != 0) {
            *(int **)(iVar20 + 8) = piVar15;
          }
          puVar23 = (undefined4 *)piVar15[2];
          piVar13[2] = (int)puVar23;
          piVar19 = (int *)*puVar23;
          if (piVar19 == piVar15) {
            *puVar23 = piVar13;
          }
          if (piVar19 != piVar15) {
            puVar23[1] = piVar13;
          }
          *piVar13 = (int)piVar15;
          piVar15[2] = (int)piVar13;
          break;
        }
        *(undefined1 *)(piVar19 + 3) = 1;
        *(bool *)(piVar15 + 3) = piVar13 == piVar15;
        *(undefined1 *)(piVar9 + 3) = 1;
        piVar3 = piVar15;
      } while (piVar13 != piVar15);
    }
    unaff_r4[0x19] = unaff_r4[0x19] + 1;
LAB_0c3ae112:
    piVar7[1] = (int)puVar21;
    puVar21 = (undefined4 *)FUN_0c689664(0x38);
    if (puVar21 != (undefined4 *)0x0) {
      FUN_0c3a8454();
      puVar21[8] = 0;
      puVar21[9] = 0;
      puVar21[10] = 0;
      puVar21[0xb] = 0;
      puVar21[0xc] = 0;
      puVar21[0xd] = 0;
      *puVar21 = 0x2cd13368;
    }
    piVar7 = (int *)unaff_r4[0x18];
    piVar19 = unaff_r6;
    piVar13 = unaff_r6;
    if (piVar7 != (int *)0x0) {
      uVar8 = piVar7[4];
      do {
        piVar19 = piVar7;
        if (uVar8 < 0x2cd1139d) {
          if (0x2cd1139b < uVar8) {
            if (*piVar13 != 0) {
              piVar7 = (int *)(*piVar13 + 0x10);
              goto LAB_0c3ae270;
            }
            break;
          }
          piVar3 = (int *)piVar7[1];
          piVar13 = piVar7 + 1;
        }
        else {
          piVar3 = (int *)*piVar7;
          piVar13 = piVar7;
        }
        if (piVar3 == (int *)0x0) break;
        uVar8 = piVar3[4];
        piVar7 = piVar3;
      } while( true );
    }
    piVar3 = (int *)FUN_0c689664(0x18);
    piVar7 = piVar3 + 4;
    if (piVar7 != (int *)0x0) {
      piVar3[4] = 0x2cd1139c;
      piVar3[5] = 0;
    }
    piVar3[2] = (int)piVar19;
    *piVar3 = 0;
    piVar3[1] = 0;
    *piVar13 = (int)piVar3;
    iVar20 = *(int *)unaff_r4[0x17];
    if (iVar20 != 0) {
      unaff_r4[0x17] = iVar20;
      piVar3 = (int *)*piVar13;
    }
    piVar13 = (int *)unaff_r4[0x18];
    bVar26 = piVar13 == piVar3;
    if (bVar26) {
      iVar20 = 1;
    }
    uVar12 = (undefined1)iVar20;
    if (!bVar26) {
      uVar12 = 0;
    }
    *(undefined1 *)(piVar3 + 3) = uVar12;
    if (!bVar26) {
      do {
        piVar19 = (int *)piVar3[2];
        if ((char)piVar19[3] != '\0') break;
        piVar15 = (int *)piVar19[2];
        piVar9 = (int *)*piVar15;
        if (piVar19 == piVar9) {
          piVar9 = (int *)piVar15[1];
          if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
            if ((int *)*piVar19 != piVar3) {
              piVar13 = (int *)piVar19[1];
              iVar20 = *piVar13;
              piVar19[1] = iVar20;
              if (iVar20 != 0) {
                *(int **)(iVar20 + 8) = piVar19;
                piVar15 = (int *)piVar19[2];
              }
              piVar13[2] = (int)piVar15;
              piVar3 = (int *)*piVar15;
              if (piVar19 == piVar3) {
                *piVar15 = (int)piVar13;
              }
              if (piVar19 != piVar3) {
                piVar15[1] = (int)piVar13;
              }
              *piVar13 = (int)piVar19;
              piVar19[2] = (int)piVar13;
              piVar15 = (int *)piVar13[2];
              piVar19 = piVar13;
            }
            *(undefined1 *)(piVar19 + 3) = 1;
            iVar20 = *piVar15;
            *(undefined1 *)(piVar15 + 3) = 0;
            iVar2 = *(int *)(iVar20 + 4);
            *piVar15 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar15;
            }
            piVar19 = (int *)piVar15[2];
            *(int **)(iVar20 + 8) = piVar19;
            piVar13 = (int *)*piVar19;
            if (piVar13 == piVar15) {
              *piVar19 = iVar20;
            }
            if (piVar13 != piVar15) {
              piVar19[1] = iVar20;
            }
            *(int **)(iVar20 + 4) = piVar15;
            piVar15[2] = iVar20;
            break;
          }
        }
        else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          if ((int *)*piVar19 == piVar3) {
            iVar20 = piVar3[1];
            *piVar19 = iVar20;
            if (iVar20 != 0) {
              *(int **)(iVar20 + 8) = piVar19;
              piVar15 = (int *)piVar19[2];
            }
            piVar3[2] = (int)piVar15;
            piVar13 = (int *)*piVar15;
            if (piVar19 == piVar13) {
              *piVar15 = (int)piVar3;
            }
            if (piVar19 != piVar13) {
              piVar15[1] = (int)piVar3;
            }
            piVar3[1] = (int)piVar19;
            piVar19[2] = (int)piVar3;
            piVar15 = (int *)piVar3[2];
            piVar19 = piVar3;
          }
          *(undefined1 *)(piVar19 + 3) = 1;
          piVar13 = (int *)piVar15[1];
          *(undefined1 *)(piVar15 + 3) = 0;
          iVar20 = *piVar13;
          piVar15[1] = iVar20;
          if (iVar20 != 0) {
            *(int **)(iVar20 + 8) = piVar15;
          }
          puVar23 = (undefined4 *)piVar15[2];
          piVar13[2] = (int)puVar23;
          piVar19 = (int *)*puVar23;
          if (piVar19 == piVar15) {
            *puVar23 = piVar13;
          }
          if (piVar19 != piVar15) {
            puVar23[1] = piVar13;
          }
          *piVar13 = (int)piVar15;
          piVar15[2] = (int)piVar13;
          break;
        }
        *(undefined1 *)(piVar19 + 3) = 1;
        *(bool *)(piVar15 + 3) = piVar13 == piVar15;
        *(undefined1 *)(piVar9 + 3) = 1;
        piVar3 = piVar15;
      } while (piVar13 != piVar15);
    }
    unaff_r4[0x19] = unaff_r4[0x19] + 1;
LAB_0c3ae270:
    piVar7[1] = (int)puVar21;
    puVar21 = (undefined4 *)FUN_0c689664(0x20);
    if (puVar21 != (undefined4 *)0x0) {
      FUN_0c3a8454();
      *(undefined1 *)(puVar21 + 6) = 0;
      *puVar21 = 0x2cd13250;
    }
    piVar7 = (int *)unaff_r4[0x18];
    piVar19 = unaff_r6;
    piVar13 = unaff_r6;
    if (piVar7 != (int *)0x0) {
      uVar8 = piVar7[4];
      do {
        piVar19 = piVar7;
        if (uVar8 < 0x2cd112f5) {
          if (0x2cd112f3 < uVar8) {
            if (*piVar13 != 0) {
              *(undefined4 **)(*piVar13 + 0x14) = puVar21;
              uVar1 = *(ushort *)(unaff_r8 + 8);
              goto joined_r0x0c3ae440;
            }
            break;
          }
          piVar3 = (int *)piVar7[1];
          piVar13 = piVar7 + 1;
        }
        else {
          piVar3 = (int *)*piVar7;
          piVar13 = piVar7;
        }
        if (piVar3 == (int *)0x0) break;
        uVar8 = piVar3[4];
        piVar7 = piVar3;
      } while( true );
    }
    piVar7 = (int *)FUN_0c689664(0x18);
    if (piVar7 != (int *)0xfffffff0) {
      piVar7[4] = 0x2cd112f4;
      piVar7[5] = 0;
    }
    piVar7[2] = (int)piVar19;
    *piVar7 = 0;
    piVar7[1] = 0;
    *piVar13 = (int)piVar7;
    iVar20 = *(int *)unaff_r4[0x17];
    piVar19 = piVar7;
    if (iVar20 != 0) {
      unaff_r4[0x17] = iVar20;
      piVar19 = (int *)*piVar13;
    }
    piVar13 = (int *)unaff_r4[0x18];
    bVar26 = piVar13 == piVar19;
    if (bVar26) {
      iVar20 = 1;
    }
    uVar12 = (undefined1)iVar20;
    if (!bVar26) {
      uVar12 = 0;
    }
    *(undefined1 *)(piVar19 + 3) = uVar12;
    if (!bVar26) {
      do {
        piVar3 = (int *)piVar19[2];
        if ((char)piVar3[3] != '\0') break;
        piVar15 = (int *)piVar3[2];
        piVar9 = (int *)*piVar15;
        if (piVar3 == piVar9) {
          piVar9 = (int *)piVar15[1];
          if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
            if (piVar19 != (int *)*piVar3) {
              piVar13 = (int *)piVar3[1];
              iVar20 = *piVar13;
              piVar3[1] = iVar20;
              if (iVar20 != 0) {
                *(int **)(iVar20 + 8) = piVar3;
                piVar15 = (int *)piVar3[2];
              }
              piVar13[2] = (int)piVar15;
              piVar19 = (int *)*piVar15;
              if (piVar3 == piVar19) {
                *piVar15 = (int)piVar13;
              }
              if (piVar3 != piVar19) {
                piVar15[1] = (int)piVar13;
              }
              *piVar13 = (int)piVar3;
              piVar3[2] = (int)piVar13;
              piVar15 = (int *)piVar13[2];
              piVar3 = piVar13;
            }
            *(undefined1 *)(piVar3 + 3) = 1;
            iVar20 = *piVar15;
            *(undefined1 *)(piVar15 + 3) = 0;
            iVar2 = *(int *)(iVar20 + 4);
            *piVar15 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar15;
            }
            piVar13 = (int *)piVar15[2];
            *(int **)(iVar20 + 8) = piVar13;
            piVar19 = (int *)*piVar13;
            if (piVar19 == piVar15) {
              *piVar13 = iVar20;
            }
            if (piVar19 != piVar15) {
              piVar13[1] = iVar20;
            }
            *(int **)(iVar20 + 4) = piVar15;
            piVar15[2] = iVar20;
            break;
          }
        }
        else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          piVar13 = (int *)*piVar3;
          if (piVar19 == piVar13) {
            iVar20 = piVar13[1];
            *piVar3 = iVar20;
            if (iVar20 != 0) {
              *(int **)(iVar20 + 8) = piVar3;
              piVar15 = (int *)piVar3[2];
            }
            piVar13[2] = (int)piVar15;
            piVar19 = (int *)*piVar15;
            if (piVar3 == piVar19) {
              *piVar15 = (int)piVar13;
            }
            if (piVar3 != piVar19) {
              piVar15[1] = (int)piVar13;
            }
            piVar13[1] = (int)piVar3;
            piVar3[2] = (int)piVar13;
            piVar15 = (int *)piVar13[2];
            piVar3 = piVar13;
          }
          *(undefined1 *)(piVar3 + 3) = 1;
          piVar13 = (int *)piVar15[1];
          *(undefined1 *)(piVar15 + 3) = 0;
          iVar20 = *piVar13;
          piVar15[1] = iVar20;
          if (iVar20 != 0) {
            *(int **)(iVar20 + 8) = piVar15;
          }
          puVar23 = (undefined4 *)piVar15[2];
          piVar13[2] = (int)puVar23;
          piVar19 = (int *)*puVar23;
          if (piVar19 == piVar15) {
            *puVar23 = piVar13;
          }
          if (piVar19 != piVar15) {
            puVar23[1] = piVar13;
          }
          *piVar13 = (int)piVar15;
          piVar15[2] = (int)piVar13;
          break;
        }
        *(undefined1 *)(piVar3 + 3) = 1;
        *(bool *)(piVar15 + 3) = piVar13 == piVar15;
        *(undefined1 *)(piVar9 + 3) = 1;
        piVar19 = piVar15;
      } while (piVar13 != piVar15);
    }
    unaff_r4[0x19] = unaff_r4[0x19] + 1;
    piVar7[5] = (int)puVar21;
    uVar1 = *(ushort *)(unaff_r8 + 8);
joined_r0x0c3ae440:
    if ((uVar1 != 0xb) && (1 < uVar1 - 0xd)) goto LAB_0c3ae448;
    puVar23 = (undefined4 *)unaff_r4[0x15];
    puVar21 = (undefined4 *)unaff_r4[0x16];
    if (puVar23 < puVar21) {
      if (puVar23 != (undefined4 *)0x0) {
        *puVar23 = 0x16;
      }
      unaff_r4[0x15] = puVar23 + 1;
    }
    else {
      puVar4 = (undefined4 *)unaff_r4[0x14];
      iVar20 = (int)puVar23 - (int)puVar4;
      piVar13 = (int *)((iVar20 >> 2) + 1);
      if ((int *)0x3fffffff < piVar13) goto LAB_0c3aebf2;
      uVar8 = (int)puVar21 - (int)puVar4 >> 2;
      if ((uint)((int)puVar21 - (int)puVar4) < 0x7ffffff9) {
        if ((int *)(uVar8 * 2) < piVar13) {
          iVar2 = iVar20 + 4;
          goto LAB_0c3ae4d6;
        }
        if ((uVar8 & 0x7fffffff) != 0) {
          iVar2 = uVar8 << 3;
          goto LAB_0c3ae4d6;
        }
        iVar5 = 0;
        iVar2 = 0;
      }
      else {
        iVar2 = -4;
LAB_0c3ae4d6:
        iVar5 = FUN_0c689664(iVar2);
        puVar23 = (undefined4 *)unaff_r4[0x15];
        puVar4 = (undefined4 *)unaff_r4[0x14];
        puVar21 = (undefined4 *)unaff_r4[0x16];
        iVar2 = iVar5 + iVar2;
      }
      puVar24 = (undefined4 *)(iVar5 + iVar20);
      if (puVar24 != (undefined4 *)0x0) {
        uVar8 = 0x16;
      }
      if (puVar24 != (undefined4 *)0x0) {
        *(uint *)(iVar5 + iVar20) = uVar8;
      }
      puVar22 = puVar24 + 1;
      puVar10 = puVar24;
      puVar14 = puVar23;
      if (puVar23 != puVar4) {
        do {
          puVar17 = puVar14;
          puVar14 = puVar17 + -1;
          puVar10[-1] = *puVar14;
          puVar10 = puVar10 + -1;
        } while (puVar4 != puVar14);
        puVar24 = (undefined4 *)((int)puVar24 + ~((int)puVar23 - (int)puVar17 & 0xfffffffcU ^ 3));
      }
      unaff_r4[0x14] = puVar24;
      unaff_r4[0x15] = puVar22;
      unaff_r4[0x16] = iVar2;
      if (puVar4 != (undefined4 *)0x0) {
        FUN_0c688864(puVar4,(int)puVar21 - (int)puVar4);
      }
    }
    puVar21 = (undefined4 *)FUN_0c689664(0x2c);
    if (puVar21 != (undefined4 *)0x0) {
      FUN_0c3a8454();
      puVar21[8] = 0;
      puVar21[9] = 0;
      *puVar21 = 0x2cd132f8;
      puVar21[10] = 0;
    }
    piVar7 = (int *)unaff_r4[0x18];
    piVar19 = unaff_r6;
    piVar13 = unaff_r6;
    if (piVar7 != (int *)0x0) {
      uVar8 = piVar7[4];
      do {
        piVar19 = piVar7;
        if (uVar8 < 0x2cd11315) {
          if (0x2cd11313 < uVar8) {
            if (*piVar13 != 0) {
              piVar7 = (int *)(*piVar13 + 0x10);
              goto LAB_0c3ae864;
            }
            break;
          }
          piVar3 = (int *)piVar7[1];
          piVar13 = piVar7 + 1;
        }
        else {
          piVar3 = (int *)*piVar7;
          piVar13 = piVar7;
        }
        if (piVar3 == (int *)0x0) break;
        uVar8 = piVar3[4];
        piVar7 = piVar3;
      } while( true );
    }
    piVar3 = (int *)FUN_0c689664(0x18);
    piVar7 = piVar3 + 4;
    if (piVar7 != (int *)0x0) {
      piVar3[4] = 0x2cd11314;
      piVar3[5] = 0;
    }
    piVar3[2] = (int)piVar19;
    *piVar3 = 0;
    piVar3[1] = 0;
    *piVar13 = (int)piVar3;
    iVar20 = *(int *)unaff_r4[0x17];
    if (iVar20 != 0) {
      unaff_r4[0x17] = iVar20;
      piVar3 = (int *)*piVar13;
    }
    piVar13 = (int *)unaff_r4[0x18];
    bVar26 = piVar13 == piVar3;
    if (bVar26) {
      iVar20 = 1;
    }
    uVar12 = (undefined1)iVar20;
    if (!bVar26) {
      uVar12 = 0;
    }
    *(undefined1 *)(piVar3 + 3) = uVar12;
    if (!bVar26) {
      do {
        piVar19 = (int *)piVar3[2];
        if ((char)piVar19[3] != '\0') break;
        piVar15 = (int *)piVar19[2];
        piVar9 = (int *)*piVar15;
        if (piVar19 == piVar9) {
          piVar9 = (int *)piVar15[1];
          if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
            if ((int *)*piVar19 != piVar3) {
              piVar13 = (int *)piVar19[1];
              iVar20 = *piVar13;
              piVar19[1] = iVar20;
              if (iVar20 != 0) {
                *(int **)(iVar20 + 8) = piVar19;
                piVar15 = (int *)piVar19[2];
              }
              piVar13[2] = (int)piVar15;
              piVar3 = (int *)*piVar15;
              if (piVar19 == piVar3) {
                *piVar15 = (int)piVar13;
              }
              if (piVar19 != piVar3) {
                piVar15[1] = (int)piVar13;
              }
              *piVar13 = (int)piVar19;
              piVar19[2] = (int)piVar13;
              piVar15 = (int *)piVar13[2];
              piVar19 = piVar13;
            }
            *(undefined1 *)(piVar19 + 3) = 1;
            iVar2 = *piVar15;
            *(undefined1 *)(piVar15 + 3) = 0;
            iVar20 = *(int *)(iVar2 + 4);
            *piVar15 = iVar20;
            if (iVar20 != 0) {
              *(int **)(iVar20 + 8) = piVar15;
            }
            piVar13 = (int *)piVar15[2];
            *(int **)(iVar2 + 8) = piVar13;
            piVar19 = (int *)*piVar13;
            if (piVar19 == piVar15) {
              *piVar13 = iVar2;
            }
            if (piVar19 != piVar15) {
              piVar13[1] = iVar2;
            }
            *(int **)(iVar2 + 4) = piVar15;
            piVar15[2] = iVar2;
            break;
          }
        }
        else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          if ((int *)*piVar19 == piVar3) {
            iVar20 = piVar3[1];
            *piVar19 = iVar20;
            if (iVar20 != 0) {
              *(int **)(iVar20 + 8) = piVar19;
              piVar15 = (int *)piVar19[2];
            }
            piVar3[2] = (int)piVar15;
            piVar13 = (int *)*piVar15;
            if (piVar19 == piVar13) {
              *piVar15 = (int)piVar3;
            }
            if (piVar19 != piVar13) {
              piVar15[1] = (int)piVar3;
            }
            piVar3[1] = (int)piVar19;
            piVar19[2] = (int)piVar3;
            piVar15 = (int *)piVar3[2];
            piVar19 = piVar3;
          }
          *(undefined1 *)(piVar19 + 3) = 1;
          piVar13 = (int *)piVar15[1];
          *(undefined1 *)(piVar15 + 3) = 0;
          iVar20 = *piVar13;
          piVar15[1] = iVar20;
          if (iVar20 != 0) {
            *(int **)(iVar20 + 8) = piVar15;
          }
          puVar23 = (undefined4 *)piVar15[2];
          piVar13[2] = (int)puVar23;
          piVar19 = (int *)*puVar23;
          if (piVar19 == piVar15) {
            *puVar23 = piVar13;
          }
          if (piVar19 != piVar15) {
            puVar23[1] = piVar13;
          }
          *piVar13 = (int)piVar15;
          piVar15[2] = (int)piVar13;
          break;
        }
        *(undefined1 *)(piVar19 + 3) = 1;
        *(bool *)(piVar15 + 3) = piVar13 == piVar15;
        *(undefined1 *)(piVar9 + 3) = 1;
        piVar3 = piVar15;
      } while (piVar13 != piVar15);
    }
    unaff_r4[0x19] = unaff_r4[0x19] + 1;
LAB_0c3ae864:
    piVar7[1] = (int)puVar21;
LAB_0c3ae448:
    puVar21 = (undefined4 *)FUN_0c689664(0x2c);
    if (puVar21 != (undefined4 *)0x0) {
      FUN_0c3a8454();
      puVar21[9] = 0;
      *puVar21 = 0x2cd134f0;
      puVar21[10] = 0;
      *(undefined1 *)(puVar21 + 8) = 1;
      *(undefined1 *)(puVar21 + 6) = 0;
    }
    piVar7 = (int *)unaff_r4[0x18];
    piVar13 = unaff_r6;
    if (piVar7 != (int *)0x0) {
      uVar8 = piVar7[4];
      unaff_r6 = piVar7;
      do {
        if (uVar8 < 0x2cd4644d) {
          if (0x2cd4644b < uVar8) {
            if (*piVar13 != 0) {
              *(undefined4 **)(*piVar13 + 0x14) = puVar21;
              return unaff_r4;
            }
            break;
          }
          piVar7 = (int *)unaff_r6[1];
          piVar13 = unaff_r6 + 1;
        }
        else {
          piVar7 = (int *)*unaff_r6;
          piVar13 = unaff_r6;
        }
        if (piVar7 == (int *)0x0) break;
        uVar8 = piVar7[4];
        unaff_r6 = piVar7;
      } while( true );
    }
    piVar7 = (int *)FUN_0c689664(0x18);
    if (piVar7 != (int *)0xfffffff0) {
      piVar7[4] = 0x2cd4644c;
      piVar7[5] = 0;
    }
    piVar7[2] = (int)unaff_r6;
    *piVar7 = 0;
    piVar7[1] = 0;
    *piVar13 = (int)piVar7;
    iVar20 = *(int *)unaff_r4[0x17];
    piVar19 = piVar7;
    if (iVar20 != 0) {
      unaff_r4[0x17] = iVar20;
      piVar19 = (int *)*piVar13;
    }
    piVar13 = (int *)unaff_r4[0x18];
    bVar26 = piVar13 == piVar19;
    if (bVar26) {
      iVar20 = 1;
    }
    uVar12 = (undefined1)iVar20;
    if (!bVar26) {
      uVar12 = 0;
    }
    *(undefined1 *)(piVar19 + 3) = uVar12;
    if (!bVar26) {
      do {
        piVar3 = (int *)piVar19[2];
        if ((char)piVar3[3] != '\0') break;
        piVar15 = (int *)piVar3[2];
        piVar9 = (int *)*piVar15;
        if (piVar3 == piVar9) {
          iVar20 = piVar15[1];
          if ((iVar20 == 0) || (*(char *)(iVar20 + 0xc) != '\0')) {
            if ((int *)*piVar3 != piVar19) {
              piVar13 = (int *)piVar3[1];
              iVar20 = *piVar13;
              piVar3[1] = iVar20;
              if (iVar20 != 0) {
                *(int **)(iVar20 + 8) = piVar3;
                piVar15 = (int *)piVar3[2];
              }
              piVar13[2] = (int)piVar15;
              piVar19 = (int *)*piVar15;
              if (piVar3 == piVar19) {
                *piVar15 = (int)piVar13;
              }
              if (piVar3 != piVar19) {
                piVar15[1] = (int)piVar13;
              }
              *piVar13 = (int)piVar3;
              piVar3[2] = (int)piVar13;
              piVar15 = (int *)piVar13[2];
              piVar3 = piVar13;
            }
            *(undefined1 *)(piVar3 + 3) = 1;
            iVar2 = *piVar15;
            *(undefined1 *)(piVar15 + 3) = 0;
            iVar20 = *(int *)(iVar2 + 4);
            *piVar15 = iVar20;
            if (iVar20 != 0) {
              *(int **)(iVar20 + 8) = piVar15;
            }
            piVar19 = (int *)piVar15[2];
            *(int **)(iVar2 + 8) = piVar19;
            piVar13 = (int *)*piVar19;
            if (piVar13 == piVar15) {
              *piVar19 = iVar2;
            }
            if (piVar13 != piVar15) {
              piVar19[1] = iVar2;
            }
            *(int **)(iVar2 + 4) = piVar15;
            piVar15[2] = iVar2;
            break;
          }
          *(undefined1 *)(piVar3 + 3) = 1;
          *(bool *)(piVar15 + 3) = piVar13 == piVar15;
          *(undefined1 *)(iVar20 + 0xc) = 1;
        }
        else {
          if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
            if ((int *)*piVar3 == piVar19) {
              iVar20 = piVar19[1];
              *piVar3 = iVar20;
              if (iVar20 != 0) {
                *(int **)(iVar20 + 8) = piVar3;
                piVar15 = (int *)piVar3[2];
              }
              piVar19[2] = (int)piVar15;
              piVar13 = (int *)*piVar15;
              if (piVar3 == piVar13) {
                *piVar15 = (int)piVar19;
              }
              if (piVar3 != piVar13) {
                piVar15[1] = (int)piVar19;
              }
              piVar19[1] = (int)piVar3;
              piVar3[2] = (int)piVar19;
              piVar15 = (int *)piVar19[2];
              piVar3 = piVar19;
            }
            *(undefined1 *)(piVar3 + 3) = 1;
            piVar13 = (int *)piVar15[1];
            *(undefined1 *)(piVar15 + 3) = 0;
            iVar20 = *piVar13;
            piVar15[1] = iVar20;
            if (iVar20 != 0) {
              *(int **)(iVar20 + 8) = piVar15;
            }
            puVar23 = (undefined4 *)piVar15[2];
            piVar13[2] = (int)puVar23;
            piVar19 = (int *)*puVar23;
            if (piVar19 == piVar15) {
              *puVar23 = piVar13;
            }
            if (piVar19 != piVar15) {
              puVar23[1] = piVar13;
            }
            *piVar13 = (int)piVar15;
            piVar15[2] = (int)piVar13;
            break;
          }
          *(undefined1 *)(piVar3 + 3) = 1;
          *(bool *)(piVar15 + 3) = piVar13 == piVar15;
          *(undefined1 *)(piVar9 + 3) = 1;
        }
        piVar19 = piVar15;
      } while (piVar13 != piVar15);
    }
    unaff_r4[0x19] = unaff_r4[0x19] + 1;
    piVar7[5] = (int)puVar21;
    return unaff_r4;
  }
LAB_0c3aebf2:
  puVar21 = (undefined4 *)heapcheck();
  piStack_20 = piVar13;
  FUN_0c3a40a8();
  puVar21[0x192] = 0;
  *puVar21 = 0x2cd135f0;
  puVar21[400] = 0xffffffff;
  *(undefined1 *)(puVar21 + 0x191) = 1;
  puVar21[0x193] = puVar21;
  FUN_0c36f824(0x2cb79498);
  piVar13 = (int *)puVar21[0x15];
  piVar7 = (int *)puVar21[0x16];
  if (piVar7 <= piVar13) {
    piVar19 = (int *)puVar21[0x14];
    piVar3 = (int *)((int)piVar13 - (int)piVar19);
    uVar8 = ((int)piVar3 >> 2) + 1;
    if (0x3fffffff < uVar8) goto LAB_0c3afa5e;
    uVar11 = (int)piVar7 - (int)piVar19 >> 2;
    if ((uint)((int)piVar7 - (int)piVar19) < 0x7ffffff9) {
      if (uVar11 * 2 < uVar8) {
        unaff_r6 = piVar3 + 1;
        goto LAB_0c3af73e;
      }
      if ((uVar11 & 0x7fffffff) != 0) {
        unaff_r6 = (int *)(uVar11 << 3);
        goto LAB_0c3af73e;
      }
      lVar27 = (ulonglong)uVar11 << 0x20;
      unaff_r6 = (int *)0x0;
      piVar9 = (int *)0x0;
    }
    else {
      unaff_r6 = (int *)0xfffffffc;
LAB_0c3af73e:
      lVar27 = FUN_0c689664(unaff_r6);
      piVar13 = (int *)puVar21[0x15];
      piVar19 = (int *)puVar21[0x14];
      piVar7 = (int *)puVar21[0x16];
      piVar9 = (int *)((int)lVar27 + (int)unaff_r6);
    }
    uVar25 = (undefined4)((ulonglong)lVar27 >> 0x20);
    piVar15 = (int *)((int)lVar27 + (int)piVar3);
    if (piVar15 != (int *)0x0) {
      uVar25 = 2;
    }
    if (piVar15 != (int *)0x0) {
      *(undefined4 *)((int)lVar27 + (int)piVar3) = uVar25;
    }
    piVar3 = piVar15 + 1;
    piVar18 = piVar13;
    piVar6 = piVar15;
    if (piVar13 != piVar19) {
      do {
        piVar18 = piVar18 + -1;
        unaff_r6 = piVar6 + -1;
        *unaff_r6 = *piVar18;
        piVar6 = unaff_r6;
      } while (piVar18 != piVar19);
      piVar6 = (int *)(~((int)piVar13 + (-4 - (int)piVar19) & 0xfffffffcU ^ 3) + (int)piVar15);
    }
    puVar21[0x14] = piVar6;
    puVar21[0x15] = piVar3;
    puVar21[0x16] = piVar9;
    if (piVar19 == (int *)0x0) {
      if (piVar3 < piVar9) {
        piVar13 = piVar15 + 2;
        goto LAB_0c3aec44;
      }
    }
    else {
      FUN_0c688864(piVar19,(int)piVar7 - (int)piVar19);
      piVar3 = (int *)puVar21[0x15];
      piVar9 = (int *)puVar21[0x16];
      if (piVar3 < piVar9) {
        piVar13 = (int *)0x4;
        if (piVar3 != (int *)0x0) {
          piVar13 = piVar3 + 1;
          goto LAB_0c3aec44;
        }
        goto LAB_0c3aec4c;
      }
    }
LAB_0c3aed02:
    piVar7 = (int *)puVar21[0x14];
    unaff_r6 = (int *)((int)piVar3 - (int)piVar7);
    uVar8 = ((int)unaff_r6 >> 2) + 1;
    if (0x3fffffff < uVar8) goto LAB_0c3afa5e;
    uVar11 = (int)piVar9 - (int)piVar7 >> 2;
    if ((uint)((int)piVar9 - (int)piVar7) < 0x7ffffff9) {
      if (uVar11 * 2 < uVar8) {
        piVar19 = unaff_r6 + 1;
        goto LAB_0c3af70c;
      }
      if ((uVar11 & 0x7fffffff) != 0) {
        piVar19 = (int *)(uVar11 << 3);
        goto LAB_0c3af70c;
      }
      iVar20 = 0;
      piVar19 = (int *)0x0;
    }
    else {
      piVar19 = (int *)0xfffffffc;
LAB_0c3af70c:
      iVar20 = FUN_0c689664(piVar19);
      piVar3 = (int *)puVar21[0x15];
      piVar7 = (int *)puVar21[0x14];
      piVar9 = (int *)puVar21[0x16];
      piVar19 = (int *)(iVar20 + (int)piVar19);
    }
    piVar15 = (int *)(iVar20 + (int)unaff_r6);
    if (piVar15 != (int *)0x0) {
      uVar11 = 7;
    }
    if (piVar15 != (int *)0x0) {
      *(uint *)(iVar20 + (int)unaff_r6) = uVar11;
    }
    piVar13 = piVar15 + 1;
    piVar6 = piVar15;
    piVar18 = piVar3;
    if (piVar3 != piVar7) {
      do {
        piVar18 = piVar18 + -1;
        unaff_r6 = piVar6 + -1;
        *unaff_r6 = *piVar18;
        piVar6 = unaff_r6;
      } while (piVar18 != piVar7);
      piVar6 = (int *)(~((int)piVar3 + (-4 - (int)piVar7) & 0xfffffffcU ^ 3) + (int)piVar15);
    }
    puVar21[0x14] = piVar6;
    puVar21[0x15] = piVar13;
    puVar21[0x16] = piVar19;
    if (piVar7 == (int *)0x0) {
      if (piVar19 <= piVar13) goto LAB_0c3aeee2;
      piVar3 = piVar15 + 2;
      goto LAB_0c3aec56;
    }
    FUN_0c688864(piVar7,(int)piVar9 - (int)piVar7);
    piVar13 = (int *)puVar21[0x15];
    piVar7 = (int *)puVar21[0x16];
    piVar19 = piVar7;
    if (piVar13 < piVar7) {
      piVar3 = (int *)0x4;
      if (piVar13 != (int *)0x0) goto LAB_0c3aec54;
      puVar21[0x15] = 4;
      if (piVar7 < (int *)0x5) goto LAB_0c3aed9e;
      goto LAB_0c3aec66;
    }
LAB_0c3aeee2:
    piVar9 = (int *)puVar21[0x14];
    piVar3 = (int *)((int)piVar13 - (int)piVar9);
    uVar8 = ((int)piVar3 >> 2) + 1;
    if (0x3fffffff < uVar8) goto LAB_0c3afa5e;
    uVar11 = (int)piVar19 - (int)piVar9 >> 2;
    if ((uint)((int)piVar19 - (int)piVar9) < 0x7ffffff9) {
      if (uVar11 * 2 < uVar8) {
        unaff_r6 = piVar3 + 1;
        goto LAB_0c3aef12;
      }
      if ((uVar11 & 0x7fffffff) != 0) {
        unaff_r6 = (int *)(uVar11 << 3);
        goto LAB_0c3aef12;
      }
      lVar27 = (ulonglong)uVar11 << 0x20;
      unaff_r6 = (int *)0x0;
      piVar7 = (int *)0x0;
    }
    else {
      unaff_r6 = (int *)0xfffffffc;
LAB_0c3aef12:
      lVar27 = FUN_0c689664(unaff_r6);
      piVar13 = (int *)puVar21[0x15];
      piVar9 = (int *)puVar21[0x14];
      piVar19 = (int *)puVar21[0x16];
      piVar7 = (int *)((int)lVar27 + (int)unaff_r6);
    }
    uVar25 = (undefined4)((ulonglong)lVar27 >> 0x20);
    piVar15 = (int *)((int)lVar27 + (int)piVar3);
    if (piVar15 != (int *)0x0) {
      uVar25 = 0x1c;
    }
    if (piVar15 != (int *)0x0) {
      *(undefined4 *)((int)lVar27 + (int)piVar3) = uVar25;
    }
    piVar3 = piVar15 + 1;
    piVar18 = piVar13;
    piVar6 = piVar15;
    if (piVar13 != piVar9) {
      do {
        piVar18 = piVar18 + -1;
        unaff_r6 = piVar6 + -1;
        *unaff_r6 = *piVar18;
        piVar6 = unaff_r6;
      } while (piVar18 != piVar9);
      piVar6 = (int *)(~((int)piVar13 + (-4 - (int)piVar9) & 0xfffffffcU ^ 3) + (int)piVar15);
    }
    puVar21[0x14] = piVar6;
    puVar21[0x15] = piVar3;
    puVar21[0x16] = piVar7;
    if (piVar9 == (int *)0x0) {
      if (piVar7 <= piVar3) goto LAB_0c3aed9e;
      piVar15 = piVar15 + 2;
      goto LAB_0c3aec68;
    }
    FUN_0c688864(piVar9,(int)piVar19 - (int)piVar9);
    piVar3 = (int *)puVar21[0x15];
    piVar7 = (int *)puVar21[0x16];
    if (piVar7 <= piVar3) goto LAB_0c3aed9e;
    piVar15 = (int *)0x4;
    if (piVar3 != (int *)0x0) goto LAB_0c3aec66;
    puVar21[0x15] = 4;
    if ((int *)0x4 < piVar7) goto LAB_0c3aec78;
    goto LAB_0c3aef8a;
  }
  piVar3 = piVar13 + 1;
  piVar9 = piVar7;
  if (piVar13 != (int *)0x0) {
    *piVar13 = 2;
    piVar9 = (int *)puVar21[0x16];
  }
  puVar21[0x15] = piVar3;
  if (piVar9 <= piVar3) goto LAB_0c3aed02;
  piVar13 = piVar13 + 2;
LAB_0c3aec44:
  *piVar3 = 7;
  piVar9 = (int *)puVar21[0x16];
LAB_0c3aec4c:
  puVar21[0x15] = piVar13;
  piVar19 = piVar9;
  if (piVar9 <= piVar13) goto LAB_0c3aeee2;
LAB_0c3aec54:
  piVar3 = piVar13 + 1;
LAB_0c3aec56:
  *piVar13 = 0x1c;
  piVar7 = (int *)puVar21[0x16];
  puVar21[0x15] = piVar3;
  if (piVar3 < piVar7) {
LAB_0c3aec66:
    piVar15 = piVar3 + 1;
LAB_0c3aec68:
    *piVar3 = 0x2c;
    puVar21[0x15] = piVar15;
    piVar7 = (int *)puVar21[0x16];
    if ((int *)puVar21[0x16] <= piVar15) goto LAB_0c3aef8a;
LAB_0c3aec78:
    piVar9 = piVar15 + 1;
LAB_0c3aec7a:
    *piVar15 = 0x28;
LAB_0c3aec7e:
    puVar21[0x15] = piVar9;
    goto LAB_0c3aec80;
  }
LAB_0c3aed9e:
  piVar13 = (int *)puVar21[0x14];
  unaff_r6 = (int *)((int)piVar3 - (int)piVar13);
  uVar8 = ((int)unaff_r6 >> 2) + 1;
  if (0x3fffffff < uVar8) goto LAB_0c3afa5e;
  uVar11 = (int)piVar7 - (int)piVar13 >> 2;
  if ((uint)((int)piVar7 - (int)piVar13) < 0x7ffffff9) {
    if (uVar11 * 2 < uVar8) {
      piVar19 = unaff_r6 + 1;
      goto LAB_0c3af75a;
    }
    if ((uVar11 & 0x7fffffff) != 0) {
      piVar19 = (int *)(uVar11 << 3);
      goto LAB_0c3af75a;
    }
    iVar20 = 0;
    piVar19 = (int *)0x0;
  }
  else {
    piVar19 = (int *)0xfffffffc;
LAB_0c3af75a:
    iVar20 = FUN_0c689664(piVar19);
    piVar3 = (int *)puVar21[0x15];
    piVar13 = (int *)puVar21[0x14];
    piVar7 = (int *)puVar21[0x16];
    piVar19 = (int *)(iVar20 + (int)piVar19);
  }
  piVar9 = (int *)(iVar20 + (int)unaff_r6);
  if (piVar9 != (int *)0x0) {
    uVar11 = 0x2c;
  }
  if (piVar9 != (int *)0x0) {
    *(uint *)(iVar20 + (int)unaff_r6) = uVar11;
  }
  piVar15 = piVar9 + 1;
  piVar6 = piVar9;
  piVar18 = piVar3;
  if (piVar3 != piVar13) {
    do {
      piVar18 = piVar18 + -1;
      unaff_r6 = piVar6 + -1;
      *unaff_r6 = *piVar18;
      piVar6 = unaff_r6;
    } while (piVar18 != piVar13);
    piVar6 = (int *)(~((int)piVar3 + (-4 - (int)piVar13) & 0xfffffffcU ^ 3) + (int)piVar9);
  }
  puVar21[0x14] = piVar6;
  puVar21[0x15] = piVar15;
  puVar21[0x16] = piVar19;
  if (piVar13 == (int *)0x0) {
    piVar7 = piVar19;
    if (piVar15 < piVar19) {
      piVar9 = piVar9 + 2;
      goto LAB_0c3aec7a;
    }
  }
  else {
    FUN_0c688864(piVar13,(int)piVar7 - (int)piVar13);
    piVar15 = (int *)puVar21[0x15];
    piVar7 = (int *)puVar21[0x16];
    if (piVar15 < (int *)puVar21[0x16]) {
      piVar9 = (int *)0x4;
      if (piVar15 != (int *)0x0) goto LAB_0c3aec78;
      goto LAB_0c3aec7e;
    }
  }
LAB_0c3aef8a:
  piVar13 = (int *)puVar21[0x14];
  piVar3 = (int *)((int)piVar15 - (int)piVar13);
  uVar8 = ((int)piVar3 >> 2) + 1;
  if (0x3fffffff < uVar8) {
LAB_0c3afa5e:
    uVar25 = 0xc3afa63;
    piVar13 = (int *)heapcheck();
    uStack_b8 = uRam2cb79498;
    uStack_b4 = uRam2cb7949c;
    uStack_b0 = uRam2cb794a0;
    uStack_ac = uRam2cb794a4;
    uStack_a8 = uRam2cb794a8;
    uStack_a4 = uRam2cb794ac;
    uStack_a0 = uRam2cb794b0;
    piStack_34 = piVar3;
    puStack_30 = puVar21;
    piStack_2c = unaff_r6;
    ppiStack_28 = &piStack_20;
    uStack_24 = uVar25;
    func_0x0c4c8980(auStack_9c,0,100);
    FUN_0c36f824(&uStack_b8);
    iVar20 = func_0x0c4c85b0(&uStack_b8);
    aiStack_c8[0] = 0;
    aiStack_c8[1] = 0;
    aiStack_c8[2] = 0;
    aiStack_c8[3] = 0;
    FUN_0c141fe0(0,aiStack_c8);
    piVar13[2] = aiStack_c8[0];
    *(int *)(piVar13[3] + 0xc4) = aiStack_c8[0];
    FUN_0c12a8bc((int)&uStack_b8 + iVar20,0x80 - iVar20,0x2cb794b4);
    FUN_0c130d20(6,0x2cb79574,0x2cb794c0,&uStack_b8);
    iVar20 = FUN_0c110a98(&uStack_b8,0x16,0x1b6);
    *piVar13 = iVar20;
    if (-1 < iVar20) {
      *(undefined1 *)(piVar13 + 1) = 0;
      return (undefined4 *)0x1;
    }
    puVar21 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb7958c,0x2cb794c0,*puVar21);
    return (undefined4 *)0x0;
  }
  uVar11 = (int)piVar7 - (int)piVar13 >> 2;
  if ((uint)((int)piVar7 - (int)piVar13) < 0x7ffffff9) {
    if (uVar11 * 2 < uVar8) {
      piVar19 = piVar3 + 1;
      goto LAB_0c3af726;
    }
    if ((uVar11 & 0x7fffffff) != 0) {
      piVar19 = (int *)(uVar11 << 3);
      goto LAB_0c3af726;
    }
    iVar20 = 0;
    piVar19 = (int *)0x0;
    iVar2 = 0;
  }
  else {
    piVar19 = (int *)0xfffffffc;
LAB_0c3af726:
    iVar20 = FUN_0c689664(piVar19);
    piVar15 = (int *)puVar21[0x15];
    piVar13 = (int *)puVar21[0x14];
    piVar7 = (int *)puVar21[0x16];
    iVar2 = iVar20 + (int)piVar19;
  }
  piVar9 = (int *)(iVar20 + (int)piVar3);
  if (piVar9 != (int *)0x0) {
    piVar19 = (int *)0x28;
  }
  if (piVar9 != (int *)0x0) {
    *(int **)(iVar20 + (int)piVar3) = piVar19;
  }
  piVar18 = piVar9 + 1;
  piVar19 = piVar15;
  piVar3 = piVar9;
  if (piVar15 != piVar13) {
    do {
      piVar19 = piVar19 + -1;
      piVar3[-1] = *piVar19;
      piVar3 = piVar3 + -1;
    } while (piVar19 != piVar13);
    piVar9 = (int *)((int)piVar9 + ~((int)piVar15 + (-4 - (int)piVar13) & 0xfffffffcU ^ 3));
  }
  puVar21[0x14] = piVar9;
  puVar21[0x15] = piVar18;
  puVar21[0x16] = iVar2;
  if (piVar13 != (int *)0x0) {
    FUN_0c688864(piVar13,(int)piVar7 - (int)piVar13);
  }
LAB_0c3aec80:
  puVar23 = (undefined4 *)FUN_0c689664(0x70);
  if (puVar23 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar23,puVar21);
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
  piVar13 = puVar21 + 0x18;
  piVar7 = (int *)*piVar13;
  piVar19 = piVar13;
  piVar3 = piVar13;
  if (piVar7 != (int *)0x0) {
    bVar26 = _FUN_0c3aeed8 <= (uint)piVar7[4];
    if (!bVar26 || piVar7[4] == _FUN_0c3aeed8) goto LAB_0c3aecec;
    while (piVar9 = (int *)*piVar7, piVar19 = piVar7, piVar3 = piVar7, piVar9 != (int *)0x0) {
      while (bVar26 = _FUN_0c3aeed8 <= (uint)piVar9[4], piVar7 = piVar9,
            (uint)piVar9[4] <= _FUN_0c3aeed8) {
LAB_0c3aecec:
        piVar19 = piVar7;
        if (bVar26) {
          if (*piVar3 == 0) goto LAB_0c3af00e;
          piVar7 = (int *)(*piVar3 + 0x10);
          goto LAB_0c3af0f8;
        }
        piVar9 = (int *)piVar7[1];
        piVar3 = piVar7 + 1;
        if (piVar9 == (int *)0x0) goto LAB_0c3af00e;
      }
    }
  }
LAB_0c3af00e:
  piVar9 = (int *)FUN_0c689664(0x18);
  piVar7 = piVar9 + 4;
  if (piVar7 != (int *)0x0) {
    piVar9[4] = 0x2ccdb8c0;
    piVar9[5] = 0;
  }
  piVar9[2] = (int)piVar19;
  *piVar9 = 0;
  piVar9[1] = 0;
  *piVar3 = (int)piVar9;
  iVar20 = *(int *)puVar21[0x17];
  if (iVar20 != 0) {
    puVar21[0x17] = iVar20;
    piVar9 = (int *)*piVar3;
  }
  piVar19 = (int *)puVar21[0x18];
  bVar26 = piVar19 == piVar9;
  if (bVar26) {
    iVar20 = 1;
  }
  uVar12 = (undefined1)iVar20;
  if (!bVar26) {
    uVar12 = 0;
  }
  *(undefined1 *)(piVar9 + 3) = uVar12;
  if (!bVar26) {
    do {
      piVar3 = (int *)piVar9[2];
      if ((char)piVar3[3] != '\0') break;
      piVar18 = (int *)piVar3[2];
      piVar15 = (int *)*piVar18;
      if (piVar3 == piVar15) {
        piVar15 = (int *)piVar18[1];
        if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
          if ((int *)*piVar3 != piVar9) {
            piVar19 = (int *)piVar3[1];
            iVar20 = *piVar19;
            piVar3[1] = iVar20;
            if (iVar20 != 0) {
              *(int **)(iVar20 + 8) = piVar3;
              piVar18 = (int *)piVar3[2];
            }
            piVar19[2] = (int)piVar18;
            piVar9 = (int *)*piVar18;
            if (piVar3 == piVar9) {
              *piVar18 = (int)piVar19;
            }
            if (piVar3 != piVar9) {
              piVar18[1] = (int)piVar19;
            }
            *piVar19 = (int)piVar3;
            piVar3[2] = (int)piVar19;
            piVar18 = (int *)piVar19[2];
            piVar3 = piVar19;
          }
          *(undefined1 *)(piVar3 + 3) = 1;
          iVar2 = *piVar18;
          *(undefined1 *)(piVar18 + 3) = 0;
          iVar20 = *(int *)(iVar2 + 4);
          *piVar18 = iVar20;
          if (iVar20 != 0) {
            *(int **)(iVar20 + 8) = piVar18;
          }
          piVar19 = (int *)piVar18[2];
          *(int **)(iVar2 + 8) = piVar19;
          piVar3 = (int *)*piVar19;
          if (piVar3 == piVar18) {
            *piVar19 = iVar2;
          }
          if (piVar3 != piVar18) {
            piVar19[1] = iVar2;
          }
          *(int **)(iVar2 + 4) = piVar18;
          piVar18[2] = iVar2;
          break;
        }
      }
      else if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
        if ((int *)*piVar3 == piVar9) {
          iVar20 = piVar9[1];
          *piVar3 = iVar20;
          if (iVar20 != 0) {
            *(int **)(iVar20 + 8) = piVar3;
            piVar18 = (int *)piVar3[2];
          }
          piVar9[2] = (int)piVar18;
          piVar19 = (int *)*piVar18;
          if (piVar3 == piVar19) {
            *piVar18 = (int)piVar9;
          }
          if (piVar3 != piVar19) {
            piVar18[1] = (int)piVar9;
          }
          piVar9[1] = (int)piVar3;
          piVar3[2] = (int)piVar9;
          piVar18 = (int *)piVar9[2];
          piVar3 = piVar9;
        }
        *(undefined1 *)(piVar3 + 3) = 1;
        piVar19 = (int *)piVar18[1];
        *(undefined1 *)(piVar18 + 3) = 0;
        iVar20 = *piVar19;
        piVar18[1] = iVar20;
        if (iVar20 != 0) {
          *(int **)(iVar20 + 8) = piVar18;
        }
        puVar4 = (undefined4 *)piVar18[2];
        piVar19[2] = (int)puVar4;
        piVar3 = (int *)*puVar4;
        if (piVar3 == piVar18) {
          *puVar4 = piVar19;
        }
        if (piVar3 != piVar18) {
          puVar4[1] = piVar19;
        }
        *piVar19 = (int)piVar18;
        piVar18[2] = (int)piVar19;
        break;
      }
      *(undefined1 *)(piVar3 + 3) = 1;
      *(bool *)(piVar18 + 3) = piVar19 == piVar18;
      *(undefined1 *)(piVar15 + 3) = 1;
      piVar9 = piVar18;
    } while (piVar19 != piVar18);
  }
  puVar21[0x19] = puVar21[0x19] + 1;
LAB_0c3af0f8:
  piVar7[1] = (int)puVar23;
  puVar23 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar23 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar23,puVar21);
    *puVar23 = 0x2cd133a0;
  }
  piVar19 = (int *)puVar21[0x18];
  piVar3 = piVar13;
  piVar7 = piVar13;
  if (piVar19 != (int *)0x0) {
    uVar8 = piVar19[4];
    do {
      piVar3 = piVar19;
      if (uVar8 < 0x2cd113b5) {
        if (0x2cd113b3 < uVar8) {
          if (*piVar7 != 0) {
            piVar19 = (int *)(*piVar7 + 0x10);
            goto LAB_0c3af22a;
          }
          break;
        }
        piVar9 = (int *)piVar19[1];
        piVar7 = piVar19 + 1;
      }
      else {
        piVar9 = (int *)*piVar19;
        piVar7 = piVar19;
      }
      if (piVar9 == (int *)0x0) break;
      uVar8 = piVar9[4];
      piVar19 = piVar9;
    } while( true );
  }
  piVar9 = (int *)FUN_0c689664(0x18);
  piVar19 = piVar9 + 4;
  if (piVar19 != (int *)0x0) {
    piVar9[4] = 0x2cd113b4;
    piVar9[5] = 0;
  }
  piVar9[2] = (int)piVar3;
  *piVar9 = 0;
  piVar9[1] = 0;
  *piVar7 = (int)piVar9;
  iVar20 = *(int *)puVar21[0x17];
  if (iVar20 != 0) {
    puVar21[0x17] = iVar20;
    piVar9 = (int *)*piVar7;
  }
  piVar7 = (int *)puVar21[0x18];
  bVar26 = piVar7 == piVar9;
  if (bVar26) {
    iVar20 = 1;
  }
  uVar12 = (undefined1)iVar20;
  if (!bVar26) {
    uVar12 = 0;
  }
  *(undefined1 *)(piVar9 + 3) = uVar12;
  if (!bVar26) {
    do {
      piVar3 = (int *)piVar9[2];
      if ((char)piVar3[3] != '\0') break;
      piVar18 = (int *)piVar3[2];
      piVar15 = (int *)*piVar18;
      if (piVar3 == piVar15) {
        piVar15 = (int *)piVar18[1];
        if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
          if ((int *)*piVar3 != piVar9) {
            piVar7 = (int *)piVar3[1];
            iVar20 = *piVar7;
            piVar3[1] = iVar20;
            if (iVar20 != 0) {
              *(int **)(iVar20 + 8) = piVar3;
              piVar18 = (int *)piVar3[2];
            }
            piVar7[2] = (int)piVar18;
            piVar9 = (int *)*piVar18;
            if (piVar3 == piVar9) {
              *piVar18 = (int)piVar7;
            }
            if (piVar3 != piVar9) {
              piVar18[1] = (int)piVar7;
            }
            *piVar7 = (int)piVar3;
            piVar3[2] = (int)piVar7;
            piVar18 = (int *)piVar7[2];
            piVar3 = piVar7;
          }
          *(undefined1 *)(piVar3 + 3) = 1;
          iVar2 = *piVar18;
          *(undefined1 *)(piVar18 + 3) = 0;
          iVar20 = *(int *)(iVar2 + 4);
          *piVar18 = iVar20;
          if (iVar20 != 0) {
            *(int **)(iVar20 + 8) = piVar18;
          }
          piVar7 = (int *)piVar18[2];
          *(int **)(iVar2 + 8) = piVar7;
          piVar3 = (int *)*piVar7;
          if (piVar3 == piVar18) {
            *piVar7 = iVar2;
          }
          if (piVar3 != piVar18) {
            piVar7[1] = iVar2;
          }
          *(int **)(iVar2 + 4) = piVar18;
          piVar18[2] = iVar2;
          break;
        }
      }
      else if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
        if ((int *)*piVar3 == piVar9) {
          iVar20 = piVar9[1];
          *piVar3 = iVar20;
          if (iVar20 != 0) {
            *(int **)(iVar20 + 8) = piVar3;
            piVar18 = (int *)piVar3[2];
          }
          piVar9[2] = (int)piVar18;
          piVar7 = (int *)*piVar18;
          if (piVar3 == piVar7) {
            *piVar18 = (int)piVar9;
          }
          if (piVar3 != piVar7) {
            piVar18[1] = (int)piVar9;
          }
          piVar9[1] = (int)piVar3;
          piVar3[2] = (int)piVar9;
          piVar18 = (int *)piVar9[2];
          piVar3 = piVar9;
        }
        *(undefined1 *)(piVar3 + 3) = 1;
        piVar7 = (int *)piVar18[1];
        *(undefined1 *)(piVar18 + 3) = 0;
        iVar20 = *piVar7;
        piVar18[1] = iVar20;
        if (iVar20 != 0) {
          *(int **)(iVar20 + 8) = piVar18;
        }
        puVar4 = (undefined4 *)piVar18[2];
        piVar7[2] = (int)puVar4;
        piVar3 = (int *)*puVar4;
        if (piVar3 == piVar18) {
          *puVar4 = piVar7;
        }
        if (piVar3 != piVar18) {
          puVar4[1] = piVar7;
        }
        *piVar7 = (int)piVar18;
        piVar18[2] = (int)piVar7;
        break;
      }
      *(undefined1 *)(piVar3 + 3) = 1;
      *(bool *)(piVar18 + 3) = piVar7 == piVar18;
      *(undefined1 *)(piVar15 + 3) = 1;
      piVar9 = piVar18;
    } while (piVar7 != piVar18);
  }
  puVar21[0x19] = puVar21[0x19] + 1;
LAB_0c3af22a:
  piVar19[1] = (int)puVar23;
  puVar23 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar23 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar23,puVar21);
    *puVar23 = 0x2cd133d8;
  }
  piVar19 = (int *)puVar21[0x18];
  piVar3 = piVar13;
  piVar7 = piVar13;
  if (piVar19 != (int *)0x0) {
    uVar8 = piVar19[4];
    do {
      piVar3 = piVar19;
      if (uVar8 < 0x2cd113bd) {
        if (0x2cd113bb < uVar8) {
          if (*piVar7 != 0) {
            piVar19 = (int *)(*piVar7 + 0x10);
            goto LAB_0c3af376;
          }
          break;
        }
        piVar9 = (int *)piVar19[1];
        piVar7 = piVar19 + 1;
      }
      else {
        piVar9 = (int *)*piVar19;
        piVar7 = piVar19;
      }
      if (piVar9 == (int *)0x0) break;
      uVar8 = piVar9[4];
      piVar19 = piVar9;
    } while( true );
  }
  piVar9 = (int *)FUN_0c689664(0x18);
  piVar19 = piVar9 + 4;
  if (piVar19 != (int *)0x0) {
    piVar9[4] = 0x2cd113bc;
    piVar9[5] = 0;
  }
  piVar9[2] = (int)piVar3;
  *piVar9 = 0;
  piVar9[1] = 0;
  *piVar7 = (int)piVar9;
  iVar20 = *(int *)puVar21[0x17];
  if (iVar20 != 0) {
    puVar21[0x17] = iVar20;
    piVar9 = (int *)*piVar7;
  }
  piVar7 = (int *)puVar21[0x18];
  bVar26 = piVar7 == piVar9;
  if (bVar26) {
    iVar20 = 1;
  }
  uVar12 = (undefined1)iVar20;
  if (!bVar26) {
    uVar12 = 0;
  }
  *(undefined1 *)(piVar9 + 3) = uVar12;
  if (!bVar26) {
    do {
      piVar3 = (int *)piVar9[2];
      if ((char)piVar3[3] != '\0') break;
      piVar18 = (int *)piVar3[2];
      piVar15 = (int *)*piVar18;
      if (piVar3 == piVar15) {
        piVar15 = (int *)piVar18[1];
        if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
          if (piVar9 != (int *)*piVar3) {
            piVar7 = (int *)piVar3[1];
            iVar20 = *piVar7;
            piVar3[1] = iVar20;
            if (iVar20 != 0) {
              *(int **)(iVar20 + 8) = piVar3;
              piVar18 = (int *)piVar3[2];
            }
            piVar7[2] = (int)piVar18;
            piVar9 = (int *)*piVar18;
            if (piVar3 == piVar9) {
              *piVar18 = (int)piVar7;
            }
            if (piVar3 != piVar9) {
              piVar18[1] = (int)piVar7;
            }
            *piVar7 = (int)piVar3;
            piVar3[2] = (int)piVar7;
            piVar18 = (int *)piVar7[2];
            piVar3 = piVar7;
          }
          *(undefined1 *)(piVar3 + 3) = 1;
          iVar2 = *piVar18;
          *(undefined1 *)(piVar18 + 3) = 0;
          iVar20 = *(int *)(iVar2 + 4);
          *piVar18 = iVar20;
          if (iVar20 != 0) {
            *(int **)(iVar20 + 8) = piVar18;
          }
          piVar7 = (int *)piVar18[2];
          *(int **)(iVar2 + 8) = piVar7;
          piVar3 = (int *)*piVar7;
          if (piVar3 == piVar18) {
            *piVar7 = iVar2;
          }
          if (piVar3 != piVar18) {
            piVar7[1] = iVar2;
          }
          *(int **)(iVar2 + 4) = piVar18;
          piVar18[2] = iVar2;
          break;
        }
      }
      else if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
        piVar7 = (int *)*piVar3;
        if (piVar9 == piVar7) {
          iVar20 = piVar7[1];
          *piVar3 = iVar20;
          if (iVar20 != 0) {
            *(int **)(iVar20 + 8) = piVar3;
            piVar18 = (int *)piVar3[2];
          }
          piVar7[2] = (int)piVar18;
          piVar9 = (int *)*piVar18;
          if (piVar3 == piVar9) {
            *piVar18 = (int)piVar7;
          }
          if (piVar3 != piVar9) {
            piVar18[1] = (int)piVar7;
          }
          piVar7[1] = (int)piVar3;
          piVar3[2] = (int)piVar7;
          piVar18 = (int *)piVar7[2];
          piVar3 = piVar7;
        }
        *(undefined1 *)(piVar3 + 3) = 1;
        piVar7 = (int *)piVar18[1];
        *(undefined1 *)(piVar18 + 3) = 0;
        iVar20 = *piVar7;
        piVar18[1] = iVar20;
        if (iVar20 != 0) {
          *(int **)(iVar20 + 8) = piVar18;
        }
        puVar4 = (undefined4 *)piVar18[2];
        piVar7[2] = (int)puVar4;
        piVar3 = (int *)*puVar4;
        if (piVar3 == piVar18) {
          *puVar4 = piVar7;
        }
        if (piVar3 != piVar18) {
          puVar4[1] = piVar7;
        }
        *piVar7 = (int)piVar18;
        piVar18[2] = (int)piVar7;
        break;
      }
      *(undefined1 *)(piVar3 + 3) = 1;
      *(bool *)(piVar18 + 3) = piVar7 == piVar18;
      *(undefined1 *)(piVar15 + 3) = 1;
      piVar9 = piVar18;
    } while (piVar7 != piVar18);
  }
  puVar21[0x19] = puVar21[0x19] + 1;
LAB_0c3af376:
  piVar19[1] = (int)puVar23;
  puVar23 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar23 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar23,puVar21);
    *(undefined1 *)(puVar23 + 6) = 0;
    *puVar23 = 0x2cd13410;
  }
  piVar19 = (int *)puVar21[0x18];
  piVar3 = piVar13;
  piVar7 = piVar13;
  if (piVar19 != (int *)0x0) {
    uVar8 = piVar19[4];
    do {
      piVar3 = piVar19;
      if (uVar8 < 0x2cd113c5) {
        if (0x2cd113c3 < uVar8) {
          if (*piVar7 != 0) {
            piVar19 = (int *)(*piVar7 + 0x10);
            goto LAB_0c3af4ae;
          }
          break;
        }
        piVar9 = (int *)piVar19[1];
        piVar7 = piVar19 + 1;
      }
      else {
        piVar9 = (int *)*piVar19;
        piVar7 = piVar19;
      }
      if (piVar9 == (int *)0x0) break;
      uVar8 = piVar9[4];
      piVar19 = piVar9;
    } while( true );
  }
  piVar9 = (int *)FUN_0c689664(0x18);
  piVar19 = piVar9 + 4;
  if (piVar19 != (int *)0x0) {
    piVar9[4] = 0x2cd113c4;
    piVar9[5] = 0;
  }
  piVar9[2] = (int)piVar3;
  *piVar9 = 0;
  piVar9[1] = 0;
  *piVar7 = (int)piVar9;
  iVar20 = *(int *)puVar21[0x17];
  if (iVar20 != 0) {
    puVar21[0x17] = iVar20;
    piVar9 = (int *)*piVar7;
  }
  piVar7 = (int *)puVar21[0x18];
  bVar26 = piVar7 == piVar9;
  if (bVar26) {
    iVar20 = 1;
  }
  uVar12 = (undefined1)iVar20;
  if (!bVar26) {
    uVar12 = 0;
  }
  *(undefined1 *)(piVar9 + 3) = uVar12;
  if (!bVar26) {
    do {
      piVar3 = (int *)piVar9[2];
      if ((char)piVar3[3] != '\0') break;
      piVar18 = (int *)piVar3[2];
      piVar15 = (int *)*piVar18;
      if (piVar3 == piVar15) {
        piVar15 = (int *)piVar18[1];
        if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
          if ((int *)*piVar3 != piVar9) {
            piVar7 = (int *)piVar3[1];
            iVar20 = *piVar7;
            piVar3[1] = iVar20;
            if (iVar20 != 0) {
              *(int **)(iVar20 + 8) = piVar3;
              piVar18 = (int *)piVar3[2];
            }
            piVar7[2] = (int)piVar18;
            piVar9 = (int *)*piVar18;
            if (piVar3 == piVar9) {
              *piVar18 = (int)piVar7;
            }
            if (piVar3 != piVar9) {
              piVar18[1] = (int)piVar7;
            }
            *piVar7 = (int)piVar3;
            piVar3[2] = (int)piVar7;
            piVar18 = (int *)piVar7[2];
            piVar3 = piVar7;
          }
          *(undefined1 *)(piVar3 + 3) = 1;
          iVar2 = *piVar18;
          *(undefined1 *)(piVar18 + 3) = 0;
          iVar20 = *(int *)(iVar2 + 4);
          *piVar18 = iVar20;
          if (iVar20 != 0) {
            *(int **)(iVar20 + 8) = piVar18;
          }
          piVar7 = (int *)piVar18[2];
          *(int **)(iVar2 + 8) = piVar7;
          piVar3 = (int *)*piVar7;
          if (piVar3 == piVar18) {
            *piVar7 = iVar2;
          }
          if (piVar3 != piVar18) {
            piVar7[1] = iVar2;
          }
          *(int **)(iVar2 + 4) = piVar18;
          piVar18[2] = iVar2;
          break;
        }
      }
      else if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
        if ((int *)*piVar3 == piVar9) {
          iVar20 = piVar9[1];
          *piVar3 = iVar20;
          if (iVar20 != 0) {
            *(int **)(iVar20 + 8) = piVar3;
            piVar18 = (int *)piVar3[2];
          }
          piVar9[2] = (int)piVar18;
          piVar7 = (int *)*piVar18;
          if (piVar3 == piVar7) {
            *piVar18 = (int)piVar9;
          }
          if (piVar3 != piVar7) {
            piVar18[1] = (int)piVar9;
          }
          piVar9[1] = (int)piVar3;
          piVar3[2] = (int)piVar9;
          piVar18 = (int *)piVar9[2];
          piVar3 = piVar9;
        }
        *(undefined1 *)(piVar3 + 3) = 1;
        piVar7 = (int *)piVar18[1];
        *(undefined1 *)(piVar18 + 3) = 0;
        iVar20 = *piVar7;
        piVar18[1] = iVar20;
        if (iVar20 != 0) {
          *(int **)(iVar20 + 8) = piVar18;
        }
        puVar4 = (undefined4 *)piVar18[2];
        piVar7[2] = (int)puVar4;
        piVar3 = (int *)*puVar4;
        if (piVar3 == piVar18) {
          *puVar4 = piVar7;
        }
        if (piVar3 != piVar18) {
          puVar4[1] = piVar7;
        }
        *piVar7 = (int)piVar18;
        piVar18[2] = (int)piVar7;
        break;
      }
      *(undefined1 *)(piVar3 + 3) = 1;
      *(bool *)(piVar18 + 3) = piVar7 == piVar18;
      *(undefined1 *)(piVar15 + 3) = 1;
      piVar9 = piVar18;
    } while (piVar7 != piVar18);
  }
  puVar21[0x19] = puVar21[0x19] + 1;
LAB_0c3af4ae:
  piVar19[1] = (int)puVar23;
  puVar23 = (undefined4 *)FUN_0c689664(0x2c);
  if (puVar23 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar23,puVar21);
    puVar23[9] = 0;
    *puVar23 = 0x2cd134f0;
    puVar23[10] = 0;
    *(undefined1 *)(puVar23 + 8) = 1;
    *(undefined1 *)(puVar23 + 6) = 0;
  }
  piVar19 = (int *)puVar21[0x18];
  piVar3 = piVar13;
  piVar7 = piVar13;
  if (piVar19 != (int *)0x0) {
    uVar8 = piVar19[4];
    do {
      piVar3 = piVar19;
      if (uVar8 < 0x2cd4644d) {
        if (0x2cd4644b < uVar8) {
          if (*piVar7 != 0) {
            piVar19 = (int *)(*piVar7 + 0x10);
            goto LAB_0c3af60e;
          }
          break;
        }
        piVar9 = (int *)piVar19[1];
        piVar7 = piVar19 + 1;
      }
      else {
        piVar9 = (int *)*piVar19;
        piVar7 = piVar19;
      }
      if (piVar9 == (int *)0x0) break;
      uVar8 = piVar9[4];
      piVar19 = piVar9;
    } while( true );
  }
  piVar9 = (int *)FUN_0c689664(0x18);
  piVar19 = piVar9 + 4;
  if (piVar19 != (int *)0x0) {
    piVar9[4] = 0x2cd4644c;
    piVar9[5] = 0;
  }
  piVar9[2] = (int)piVar3;
  *piVar9 = 0;
  piVar9[1] = 0;
  *piVar7 = (int)piVar9;
  iVar20 = *(int *)puVar21[0x17];
  if (iVar20 != 0) {
    puVar21[0x17] = iVar20;
    piVar9 = (int *)*piVar7;
  }
  piVar7 = (int *)puVar21[0x18];
  bVar26 = piVar7 == piVar9;
  if (bVar26) {
    iVar20 = 1;
  }
  uVar12 = (undefined1)iVar20;
  if (!bVar26) {
    uVar12 = 0;
  }
  *(undefined1 *)(piVar9 + 3) = uVar12;
  if (!bVar26) {
    do {
      piVar3 = (int *)piVar9[2];
      if ((char)piVar3[3] != '\0') break;
      piVar18 = (int *)piVar3[2];
      piVar15 = (int *)*piVar18;
      if (piVar3 == piVar15) {
        piVar15 = (int *)piVar18[1];
        if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
          if ((int *)*piVar3 != piVar9) {
            piVar7 = (int *)piVar3[1];
            iVar20 = *piVar7;
            piVar3[1] = iVar20;
            if (iVar20 != 0) {
              *(int **)(iVar20 + 8) = piVar3;
              piVar18 = (int *)piVar3[2];
            }
            piVar7[2] = (int)piVar18;
            piVar9 = (int *)*piVar18;
            if (piVar3 == piVar9) {
              *piVar18 = (int)piVar7;
            }
            if (piVar3 != piVar9) {
              piVar18[1] = (int)piVar7;
            }
            *piVar7 = (int)piVar3;
            piVar3[2] = (int)piVar7;
            piVar18 = (int *)piVar7[2];
            piVar3 = piVar7;
          }
          *(undefined1 *)(piVar3 + 3) = 1;
          iVar2 = *piVar18;
          *(undefined1 *)(piVar18 + 3) = 0;
          iVar20 = *(int *)(iVar2 + 4);
          *piVar18 = iVar20;
          if (iVar20 != 0) {
            *(int **)(iVar20 + 8) = piVar18;
          }
          piVar7 = (int *)piVar18[2];
          *(int **)(iVar2 + 8) = piVar7;
          piVar3 = (int *)*piVar7;
          if (piVar3 == piVar18) {
            *piVar7 = iVar2;
          }
          if (piVar3 != piVar18) {
            piVar7[1] = iVar2;
          }
          *(int **)(iVar2 + 4) = piVar18;
          piVar18[2] = iVar2;
          break;
        }
      }
      else if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
        if ((int *)*piVar3 == piVar9) {
          iVar20 = piVar9[1];
          *piVar3 = iVar20;
          if (iVar20 != 0) {
            *(int **)(iVar20 + 8) = piVar3;
            piVar18 = (int *)piVar3[2];
          }
          piVar9[2] = (int)piVar18;
          piVar7 = (int *)*piVar18;
          if (piVar3 == piVar7) {
            *piVar18 = (int)piVar9;
          }
          if (piVar3 != piVar7) {
            piVar18[1] = (int)piVar9;
          }
          piVar9[1] = (int)piVar3;
          piVar3[2] = (int)piVar9;
          piVar18 = (int *)piVar9[2];
          piVar3 = piVar9;
        }
        *(undefined1 *)(piVar3 + 3) = 1;
        piVar7 = (int *)piVar18[1];
        *(undefined1 *)(piVar18 + 3) = 0;
        iVar20 = *piVar7;
        piVar18[1] = iVar20;
        if (iVar20 != 0) {
          *(int **)(iVar20 + 8) = piVar18;
        }
        puVar4 = (undefined4 *)piVar18[2];
        piVar7[2] = (int)puVar4;
        piVar3 = (int *)*puVar4;
        if (piVar3 == piVar18) {
          *puVar4 = piVar7;
        }
        if (piVar3 != piVar18) {
          puVar4[1] = piVar7;
        }
        *piVar7 = (int)piVar18;
        piVar18[2] = (int)piVar7;
        break;
      }
      *(undefined1 *)(piVar3 + 3) = 1;
      *(bool *)(piVar18 + 3) = piVar7 == piVar18;
      *(undefined1 *)(piVar15 + 3) = 1;
      piVar9 = piVar18;
    } while (piVar7 != piVar18);
  }
  puVar21[0x19] = puVar21[0x19] + 1;
LAB_0c3af60e:
  piVar19[1] = (int)puVar23;
  puVar23 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar23 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar23,puVar21);
    *(undefined1 *)(puVar23 + 6) = 0;
    *puVar23 = 0x2cd13250;
  }
  piVar19 = (int *)puVar21[0x18];
  piVar7 = piVar13;
  if (piVar19 != (int *)0x0) {
    uVar8 = piVar19[4];
    piVar13 = piVar19;
    do {
      if (uVar8 < 0x2cd112f5) {
        if (0x2cd112f3 < uVar8) {
          if (*piVar7 != 0) {
            *(undefined4 **)(*piVar7 + 0x14) = puVar23;
            return puVar21;
          }
          break;
        }
        piVar19 = (int *)piVar13[1];
        piVar7 = piVar13 + 1;
      }
      else {
        piVar19 = (int *)*piVar13;
        piVar7 = piVar13;
      }
      if (piVar19 == (int *)0x0) break;
      uVar8 = piVar19[4];
      piVar13 = piVar19;
    } while( true );
  }
  piVar19 = (int *)FUN_0c689664(0x18);
  if (piVar19 != (int *)0xfffffff0) {
    piVar19[4] = 0x2cd112f4;
    piVar19[5] = 0;
  }
  piVar19[2] = (int)piVar13;
  *piVar19 = 0;
  piVar19[1] = 0;
  *piVar7 = (int)piVar19;
  iVar20 = *(int *)puVar21[0x17];
  piVar13 = piVar19;
  if (iVar20 != 0) {
    puVar21[0x17] = iVar20;
    piVar13 = (int *)*piVar7;
  }
  piVar7 = (int *)puVar21[0x18];
  bVar26 = piVar7 == piVar13;
  if (bVar26) {
    iVar20 = 1;
  }
  uVar12 = (undefined1)iVar20;
  if (!bVar26) {
    uVar12 = 0;
  }
  *(undefined1 *)(piVar13 + 3) = uVar12;
  if (!bVar26) {
    do {
      piVar3 = (int *)piVar13[2];
      if ((char)piVar3[3] != '\0') break;
      piVar15 = (int *)piVar3[2];
      piVar9 = (int *)*piVar15;
      if (piVar3 == piVar9) {
        iVar20 = piVar15[1];
        if ((iVar20 == 0) || (*(char *)(iVar20 + 0xc) != '\0')) {
          if ((int *)*piVar3 != piVar13) {
            piVar13 = (int *)piVar3[1];
            iVar20 = *piVar13;
            piVar3[1] = iVar20;
            if (iVar20 != 0) {
              *(int **)(iVar20 + 8) = piVar3;
              piVar15 = (int *)piVar3[2];
            }
            piVar13[2] = (int)piVar15;
            piVar7 = (int *)*piVar15;
            if (piVar3 == piVar7) {
              *piVar15 = (int)piVar13;
            }
            if (piVar3 != piVar7) {
              piVar15[1] = (int)piVar13;
            }
            *piVar13 = (int)piVar3;
            piVar3[2] = (int)piVar13;
            piVar15 = (int *)piVar13[2];
            piVar3 = piVar13;
          }
          *(undefined1 *)(piVar3 + 3) = 1;
          iVar2 = *piVar15;
          *(undefined1 *)(piVar15 + 3) = 0;
          iVar20 = *(int *)(iVar2 + 4);
          *piVar15 = iVar20;
          if (iVar20 != 0) {
            *(int **)(iVar20 + 8) = piVar15;
          }
          piVar7 = (int *)piVar15[2];
          *(int **)(iVar2 + 8) = piVar7;
          piVar13 = (int *)*piVar7;
          if (piVar13 == piVar15) {
            *piVar7 = iVar2;
          }
          if (piVar13 != piVar15) {
            piVar7[1] = iVar2;
          }
          *(int **)(iVar2 + 4) = piVar15;
          piVar15[2] = iVar2;
          break;
        }
        *(undefined1 *)(piVar3 + 3) = 1;
        *(bool *)(piVar15 + 3) = piVar7 == piVar15;
        *(undefined1 *)(iVar20 + 0xc) = 1;
      }
      else {
        if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          if ((int *)*piVar3 == piVar13) {
            iVar20 = piVar13[1];
            *piVar3 = iVar20;
            if (iVar20 != 0) {
              *(int **)(iVar20 + 8) = piVar3;
              piVar15 = (int *)piVar3[2];
            }
            piVar13[2] = (int)piVar15;
            piVar7 = (int *)*piVar15;
            if (piVar3 == piVar7) {
              *piVar15 = (int)piVar13;
            }
            if (piVar3 != piVar7) {
              piVar15[1] = (int)piVar13;
            }
            piVar13[1] = (int)piVar3;
            piVar3[2] = (int)piVar13;
            piVar15 = (int *)piVar13[2];
            piVar3 = piVar13;
          }
          *(undefined1 *)(piVar3 + 3) = 1;
          piVar13 = (int *)piVar15[1];
          *(undefined1 *)(piVar15 + 3) = 0;
          iVar20 = *piVar13;
          piVar15[1] = iVar20;
          if (iVar20 != 0) {
            *(int **)(iVar20 + 8) = piVar15;
          }
          puVar4 = (undefined4 *)piVar15[2];
          piVar13[2] = (int)puVar4;
          piVar7 = (int *)*puVar4;
          if (piVar7 == piVar15) {
            *puVar4 = piVar13;
          }
          if (piVar7 != piVar15) {
            puVar4[1] = piVar13;
          }
          *piVar13 = (int)piVar15;
          piVar15[2] = (int)piVar13;
          break;
        }
        *(undefined1 *)(piVar3 + 3) = 1;
        *(bool *)(piVar15 + 3) = piVar7 == piVar15;
        *(undefined1 *)(piVar9 + 3) = 1;
      }
      piVar13 = piVar15;
    } while (piVar7 != piVar15);
  }
  puVar21[0x19] = puVar21[0x19] + 1;
  piVar19[5] = (int)puVar23;
  return puVar21;
}


