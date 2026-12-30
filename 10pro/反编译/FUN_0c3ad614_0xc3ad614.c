// FUN_0c3ad614 @ 0xc3ad614  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0c3ad614(int param_1)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  int *piVar11;
  uint uVar12;
  undefined1 uVar13;
  uint uVar14;
  int iVar15;
  int *piVar16;
  undefined4 *puVar17;
  undefined4 *unaff_r4;
  int unaff_r5;
  int *piVar18;
  undefined4 *unaff_r6;
  int *piVar19;
  int *piVar20;
  int unaff_r8;
  undefined4 *puVar21;
  int unaff_r9;
  undefined4 *puVar22;
  int *piVar23;
  undefined4 *puVar24;
  undefined4 uVar25;
  char in_ZR;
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
  
  if (in_ZR == '\0') {
    piVar23 = (int *)(param_1 + 0x10);
  }
  else {
    piVar19 = (int *)FUN_0c689664(0x18);
    piVar23 = piVar19 + 4;
    if (piVar23 != (int *)0x0) {
      piVar19[4] = 0x2cd112cc;
      piVar19[5] = 0;
    }
    piVar19[2] = unaff_r5;
    *piVar19 = 0;
    piVar19[1] = 0;
    *unaff_r6 = piVar19;
    iVar15 = *(int *)unaff_r4[0x17];
    if (iVar15 != 0) {
      unaff_r4[0x17] = iVar15;
      piVar19 = (int *)*unaff_r6;
    }
    piVar20 = (int *)unaff_r4[0x18];
    bVar26 = piVar20 == piVar19;
    if (bVar26) {
      iVar15 = 1;
    }
    uVar13 = (undefined1)iVar15;
    if (!bVar26) {
      uVar13 = 0;
    }
    *(undefined1 *)(piVar19 + 3) = uVar13;
    if (!bVar26) {
      do {
        piVar6 = (int *)piVar19[2];
        if ((char)piVar6[3] != '\0') break;
        piVar7 = (int *)piVar6[2];
        piVar8 = (int *)*piVar7;
        if (piVar6 == piVar8) {
          piVar8 = (int *)piVar7[1];
          if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
            if ((int *)*piVar6 != piVar19) {
              piVar19 = (int *)piVar6[1];
              iVar15 = *piVar19;
              piVar6[1] = iVar15;
              if (iVar15 != 0) {
                *(int **)(iVar15 + 8) = piVar6;
                piVar7 = (int *)piVar6[2];
              }
              piVar19[2] = (int)piVar7;
              piVar20 = (int *)*piVar7;
              if (piVar6 == piVar20) {
                *piVar7 = (int)piVar19;
              }
              if (piVar6 != piVar20) {
                piVar7[1] = (int)piVar19;
              }
              *piVar19 = (int)piVar6;
              piVar6[2] = (int)piVar19;
              piVar7 = (int *)piVar19[2];
              piVar6 = piVar19;
            }
            *(undefined1 *)(piVar6 + 3) = 1;
            iVar9 = *piVar7;
            *(undefined1 *)(piVar7 + 3) = 0;
            iVar15 = *(int *)(iVar9 + 4);
            *piVar7 = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar7;
            }
            piVar19 = (int *)piVar7[2];
            *(int **)(iVar9 + 8) = piVar19;
            piVar20 = (int *)*piVar19;
            if (piVar20 == piVar7) {
              *piVar19 = iVar9;
            }
            if (piVar20 != piVar7) {
              piVar19[1] = iVar9;
            }
            *(int **)(iVar9 + 4) = piVar7;
            piVar7[2] = iVar9;
            break;
          }
        }
        else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar6 == piVar19) {
            iVar15 = piVar19[1];
            *piVar6 = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar6;
              piVar7 = (int *)piVar6[2];
            }
            piVar19[2] = (int)piVar7;
            piVar20 = (int *)*piVar7;
            if (piVar6 == piVar20) {
              *piVar7 = (int)piVar19;
            }
            if (piVar6 != piVar20) {
              piVar7[1] = (int)piVar19;
            }
            piVar19[1] = (int)piVar6;
            piVar6[2] = (int)piVar19;
            piVar7 = (int *)piVar19[2];
            piVar6 = piVar19;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          piVar19 = (int *)piVar7[1];
          *(undefined1 *)(piVar7 + 3) = 0;
          iVar15 = *piVar19;
          piVar7[1] = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar7;
          }
          puVar3 = (undefined4 *)piVar7[2];
          piVar19[2] = (int)puVar3;
          piVar20 = (int *)*puVar3;
          if (piVar20 == piVar7) {
            *puVar3 = piVar19;
          }
          if (piVar20 != piVar7) {
            puVar3[1] = piVar19;
          }
          *piVar19 = (int)piVar7;
          piVar7[2] = (int)piVar19;
          break;
        }
        *(undefined1 *)(piVar6 + 3) = 1;
        *(bool *)(piVar7 + 3) = piVar20 == piVar7;
        *(undefined1 *)(piVar8 + 3) = 1;
        piVar19 = piVar7;
      } while (piVar20 != piVar7);
    }
    unaff_r4[0x19] = unaff_r4[0x19] + 1;
  }
  piVar23[1] = unaff_r9;
  piVar23 = (int *)unaff_r4[0x15];
  piVar19 = (int *)unaff_r4[0x16];
  if (piVar23 < piVar19) {
    piVar6 = piVar23 + 1;
    piVar20 = piVar19;
    if (piVar23 != (int *)0x0) {
      *piVar23 = 1;
      piVar20 = (int *)unaff_r4[0x16];
    }
    unaff_r4[0x15] = piVar6;
    if (piVar20 <= piVar6) goto LAB_0c3ad756;
    piVar23 = piVar23 + 2;
    piVar19 = piVar20;
LAB_0c3ad642:
    *piVar6 = 7;
    piVar8 = (int *)unaff_r4[0x16];
LAB_0c3ad64c:
    piVar20 = piVar19;
    unaff_r4[0x15] = piVar23;
    if (piVar23 < piVar8) {
LAB_0c3ad654:
      piVar16 = piVar23 + 1;
FUN_0c3ad658:
      *piVar23 = 0x1f;
      piVar6 = (int *)unaff_r4[0x16];
      unaff_r4[0x15] = piVar16;
      piVar19 = piVar16;
      if (piVar6 <= piVar16) goto LAB_0c3ad7f6;
LAB_0c3ad668:
      piVar18 = piVar19 + 1;
      piVar16 = piVar19;
LAB_0c3ad66c:
      *piVar16 = 0x27;
      unaff_r4[0x15] = piVar18;
      piVar6 = (int *)unaff_r4[0x16];
      if ((int *)unaff_r4[0x16] <= piVar18) goto LAB_0c3adc20;
LAB_0c3ad67e:
      piVar8 = piVar18 + 1;
LAB_0c3ad680:
      *piVar18 = 0x2c;
      piVar7 = (int *)unaff_r4[0x16];
      unaff_r4[0x15] = piVar8;
      if (piVar7 <= piVar8) goto LAB_0c3ad890;
LAB_0c3ad68e:
      piVar16 = piVar8 + 1;
LAB_0c3ad692:
      *piVar8 = 0x1c;
      piVar7 = (int *)unaff_r4[0x16];
      unaff_r4[0x15] = piVar16;
      piVar23 = piVar16;
      if (piVar7 <= piVar16) goto LAB_0c3adcc4;
LAB_0c3ad6a2:
      piVar20 = piVar23 + 1;
      piVar19 = piVar7;
      piVar16 = piVar23;
LAB_0c3ad6a6:
      *piVar16 = 0x2e;
      piVar6 = (int *)unaff_r4[0x16];
      unaff_r4[0x15] = piVar20;
      if (piVar6 <= piVar20) goto LAB_0c3ad934;
LAB_0c3ad6b6:
      piVar23 = piVar20 + 1;
LAB_0c3ad6b8:
      *piVar20 = 0x28;
LAB_0c3ad6bc:
      unaff_r4[0x15] = piVar23;
    }
    else {
LAB_0c3adb86:
      piVar7 = (int *)unaff_r4[0x14];
      iVar15 = (int)piVar23 - (int)piVar7;
      uVar14 = (iVar15 >> 2) + 1;
      piVar19 = piVar20;
      if (0x3fffffff < uVar14) goto LAB_0c3aebf2;
      piVar20 = (int *)((int)piVar8 - (int)piVar7 >> 2);
      if ((uint)((int)piVar8 - (int)piVar7) < 0x7ffffff9) {
        if ((uint)((int)piVar20 * 2) < uVar14) {
          piVar20 = (int *)(iVar15 + 4);
          goto LAB_0c3ae716;
        }
        if (((uint)piVar20 & 0x7fffffff) != 0) {
          piVar20 = (int *)((int)piVar20 << 3);
          goto LAB_0c3ae716;
        }
        piVar6 = (int *)0x0;
        iVar9 = 0;
      }
      else {
        piVar20 = (int *)0xfffffffc;
LAB_0c3ae716:
        iVar9 = FUN_0c689664(piVar20);
        piVar23 = (int *)unaff_r4[0x15];
        piVar7 = (int *)unaff_r4[0x14];
        piVar8 = (int *)unaff_r4[0x16];
        piVar6 = (int *)(iVar9 + (int)piVar20);
      }
      piVar18 = (int *)(iVar9 + iVar15);
      if (piVar18 != (int *)0x0) {
        piVar20 = (int *)0x1f;
      }
      if (piVar18 != (int *)0x0) {
        *(int **)(iVar9 + iVar15) = piVar20;
      }
      piVar16 = piVar18 + 1;
      piVar19 = piVar23;
      piVar11 = piVar18;
      if (piVar23 != piVar7) {
        do {
          piVar19 = piVar19 + -1;
          piVar20 = piVar11 + -1;
          *piVar20 = *piVar19;
          piVar11 = piVar20;
        } while (piVar19 != piVar7);
        piVar11 = (int *)(~((int)piVar23 + (-4 - (int)piVar7) & 0xfffffffcU ^ 3) + (int)piVar18);
      }
      unaff_r4[0x14] = piVar11;
      unaff_r4[0x15] = piVar16;
      unaff_r4[0x16] = piVar6;
      if (piVar7 == (int *)0x0) {
        if (piVar16 < piVar6) {
          piVar18 = piVar18 + 2;
          goto LAB_0c3ad66c;
        }
      }
      else {
        FUN_0c688864(piVar7,(int)piVar8 - (int)piVar7);
        piVar16 = (int *)unaff_r4[0x15];
        piVar6 = (int *)unaff_r4[0x16];
        if (piVar16 < piVar6) {
          piVar18 = (int *)0x4;
          piVar19 = piVar16;
          if (piVar16 != (int *)0x0) goto LAB_0c3ad668;
          unaff_r4[0x15] = 4;
          if ((int *)0x4 < piVar6) goto LAB_0c3ad67e;
          goto LAB_0c3adc20;
        }
      }
LAB_0c3ad7f6:
      piVar7 = (int *)unaff_r4[0x14];
      iVar15 = (int)piVar16 - (int)piVar7;
      piVar23 = (int *)((iVar15 >> 2) + 1);
      piVar19 = piVar20;
      if ((int *)0x3fffffff < piVar23) goto LAB_0c3aebf2;
      uVar14 = (int)piVar6 - (int)piVar7 >> 2;
      if ((uint)((int)piVar6 - (int)piVar7) < 0x7ffffff9) {
        if ((int *)(uVar14 * 2) < piVar23) {
          piVar20 = (int *)(iVar15 + 4);
          goto LAB_0c3ae6fc;
        }
        if ((uVar14 & 0x7fffffff) != 0) {
          piVar20 = (int *)(uVar14 << 3);
          goto LAB_0c3ae6fc;
        }
        iVar9 = 0;
        piVar20 = (int *)0x0;
        piVar19 = (int *)0x0;
      }
      else {
        piVar20 = (int *)0xfffffffc;
LAB_0c3ae6fc:
        iVar9 = FUN_0c689664(piVar20);
        piVar16 = (int *)unaff_r4[0x15];
        piVar7 = (int *)unaff_r4[0x14];
        piVar6 = (int *)unaff_r4[0x16];
        piVar19 = (int *)(iVar9 + (int)piVar20);
      }
      piVar8 = (int *)(iVar9 + iVar15);
      if (piVar8 != (int *)0x0) {
        piVar20 = (int *)0x27;
      }
      if (piVar8 != (int *)0x0) {
        *(int **)(iVar9 + iVar15) = piVar20;
      }
      piVar18 = piVar8 + 1;
      piVar11 = piVar8;
      piVar23 = piVar16;
      if (piVar16 != piVar7) {
        do {
          piVar20 = piVar23;
          piVar23 = piVar20 + -1;
          piVar11[-1] = *piVar23;
          piVar11 = piVar11 + -1;
        } while (piVar7 != piVar23);
        piVar11 = (int *)(~((int)piVar16 - (int)piVar20 & 0xfffffffcU ^ 3) + (int)piVar8);
      }
      unaff_r4[0x14] = piVar11;
      unaff_r4[0x15] = piVar18;
      unaff_r4[0x16] = piVar19;
      if (piVar7 != (int *)0x0) {
        FUN_0c688864(piVar7,(int)piVar6 - (int)piVar7);
        piVar18 = (int *)unaff_r4[0x15];
        piVar7 = (int *)unaff_r4[0x16];
        piVar6 = piVar7;
        if (piVar7 <= piVar18) goto LAB_0c3adc20;
        piVar8 = (int *)0x4;
        if (piVar18 != (int *)0x0) goto LAB_0c3ad67e;
        unaff_r4[0x15] = 4;
        if (piVar7 < (int *)0x5) goto LAB_0c3ad890;
        goto LAB_0c3ad68e;
      }
      piVar6 = piVar19;
      if (piVar18 < piVar19) {
        piVar8 = piVar8 + 2;
        goto LAB_0c3ad680;
      }
LAB_0c3adc20:
      piVar20 = (int *)unaff_r4[0x14];
      piVar19 = (int *)((int)piVar18 - (int)piVar20);
      piVar23 = (int *)(((int)piVar19 >> 2) + 1);
      if ((int *)0x3fffffff < piVar23) goto LAB_0c3aebf2;
      uVar14 = (int)piVar6 - (int)piVar20 >> 2;
      if ((uint)((int)piVar6 - (int)piVar20) < 0x7ffffff9) {
        if ((int *)(uVar14 * 2) < piVar23) {
          piVar7 = piVar19 + 1;
          goto LAB_0c3ae778;
        }
        if ((uVar14 & 0x7fffffff) != 0) {
          piVar7 = (int *)(uVar14 << 3);
          goto LAB_0c3ae778;
        }
        iVar15 = 0;
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = (int *)0xfffffffc;
LAB_0c3ae778:
        iVar15 = FUN_0c689664(piVar7);
        piVar20 = (int *)unaff_r4[0x14];
        piVar18 = (int *)unaff_r4[0x15];
        piVar6 = (int *)unaff_r4[0x16];
        piVar7 = (int *)(iVar15 + (int)piVar7);
      }
      piVar16 = (int *)(iVar15 + (int)piVar19);
      if (piVar16 != (int *)0x0) {
        piVar23 = (int *)0x2c;
      }
      if (piVar16 != (int *)0x0) {
        *(int **)(iVar15 + (int)piVar19) = piVar23;
      }
      piVar8 = piVar16 + 1;
      piVar11 = piVar16;
      piVar23 = piVar18;
      if (piVar18 != piVar20) {
        do {
          piVar23 = piVar23 + -1;
          piVar19 = piVar11 + -1;
          *piVar19 = *piVar23;
          piVar11 = piVar19;
        } while (piVar23 != piVar20);
        piVar11 = (int *)(~((int)piVar18 + (-4 - (int)piVar20) & 0xfffffffcU ^ 3) + (int)piVar16);
      }
      unaff_r4[0x14] = piVar11;
      unaff_r4[0x15] = piVar8;
      unaff_r4[0x16] = piVar7;
      if (piVar20 == (int *)0x0) {
        piVar20 = piVar19;
        if (piVar8 < piVar7) {
          piVar16 = piVar16 + 2;
          goto LAB_0c3ad692;
        }
      }
      else {
        FUN_0c688864(piVar20,(int)piVar6 - (int)piVar20);
        piVar8 = (int *)unaff_r4[0x15];
        piVar7 = (int *)unaff_r4[0x16];
        piVar20 = piVar7;
        if (piVar8 < piVar7) {
          piVar23 = (int *)0x4;
          piVar16 = (int *)0x4;
          if (piVar8 != (int *)0x0) goto LAB_0c3ad68e;
          unaff_r4[0x15] = 4;
          if ((int *)0x4 < piVar7) goto LAB_0c3ad6a2;
          goto LAB_0c3adcc4;
        }
      }
LAB_0c3ad890:
      piVar6 = (int *)unaff_r4[0x14];
      iVar15 = (int)piVar8 - (int)piVar6;
      piVar23 = (int *)((iVar15 >> 2) + 1);
      piVar19 = piVar20;
      if ((int *)0x3fffffff < piVar23) goto LAB_0c3aebf2;
      uVar14 = (int)piVar7 - (int)piVar6 >> 2;
      if ((uint)((int)piVar7 - (int)piVar6) < 0x7ffffff9) {
        if ((int *)(uVar14 * 2) < piVar23) {
          iVar9 = iVar15 + 4;
          goto LAB_0c3ae746;
        }
        if ((uVar14 & 0x7fffffff) != 0) {
          iVar9 = uVar14 << 3;
          goto LAB_0c3ae746;
        }
        iVar5 = 0;
        piVar19 = (int *)0x0;
      }
      else {
        iVar9 = -4;
LAB_0c3ae746:
        iVar5 = FUN_0c689664(iVar9);
        piVar6 = (int *)unaff_r4[0x14];
        piVar8 = (int *)unaff_r4[0x15];
        piVar7 = (int *)unaff_r4[0x16];
        piVar19 = (int *)(iVar9 + iVar5);
      }
      piVar20 = (int *)(iVar5 + iVar15);
      if (piVar20 != (int *)0x0) {
        piVar23 = (int *)0x1c;
      }
      if (piVar20 != (int *)0x0) {
        *(int **)(iVar5 + iVar15) = piVar23;
      }
      piVar16 = piVar20 + 1;
      piVar18 = piVar20;
      piVar23 = piVar8;
      if (piVar8 != piVar6) {
        do {
          piVar23 = piVar23 + -1;
          piVar18[-1] = *piVar23;
          piVar18 = piVar18 + -1;
        } while (piVar23 != piVar6);
        piVar18 = (int *)(~((int)piVar8 + (-4 - (int)piVar6) & 0xfffffffcU ^ 3) + (int)piVar20);
      }
      unaff_r4[0x14] = piVar18;
      unaff_r4[0x15] = piVar16;
      unaff_r4[0x16] = piVar19;
      if (piVar6 == (int *)0x0) {
        piVar7 = piVar19;
        if (piVar16 < piVar19) {
          piVar20 = piVar20 + 2;
          goto LAB_0c3ad6a6;
        }
LAB_0c3adcc4:
        piVar8 = (int *)unaff_r4[0x14];
        iVar15 = (int)piVar16 - (int)piVar8;
        piVar23 = (int *)((iVar15 >> 2) + 1);
        piVar19 = piVar7;
        if ((int *)0x3fffffff < piVar23) goto LAB_0c3aebf2;
        uVar14 = (int)piVar7 - (int)piVar8 >> 2;
        if ((uint)((int)piVar7 - (int)piVar8) < 0x7ffffff9) {
          if ((int *)(uVar14 * 2) < piVar23) {
            iVar9 = iVar15 + 4;
            goto LAB_0c3adcf6;
          }
          if ((uVar14 & 0x7fffffff) != 0) {
            iVar9 = uVar14 << 3;
            goto LAB_0c3adcf6;
          }
          piVar6 = (int *)0x0;
          iVar5 = 0;
        }
        else {
          iVar9 = -4;
LAB_0c3adcf6:
          iVar5 = FUN_0c689664(iVar9);
          piVar16 = (int *)unaff_r4[0x15];
          piVar8 = (int *)unaff_r4[0x14];
          piVar6 = (int *)(iVar5 + iVar9);
          piVar19 = (int *)unaff_r4[0x16];
        }
        piVar23 = (int *)(iVar5 + iVar15);
        if (piVar23 != (int *)0x0) {
          uVar14 = 0x2e;
        }
        if (piVar23 != (int *)0x0) {
          *(uint *)(iVar5 + iVar15) = uVar14;
        }
        piVar20 = piVar23 + 1;
        piVar18 = piVar23;
        piVar7 = piVar16;
        if (piVar16 != piVar8) {
          do {
            piVar11 = piVar7;
            piVar7 = piVar11 + -1;
            piVar18[-1] = *piVar7;
            piVar18 = piVar18 + -1;
          } while (piVar8 != piVar7);
          piVar18 = (int *)(~((int)piVar16 - (int)piVar11 & 0xfffffffcU ^ 3) + (int)piVar23);
        }
        unaff_r4[0x14] = piVar18;
        unaff_r4[0x15] = piVar20;
        unaff_r4[0x16] = piVar6;
        if (piVar8 == (int *)0x0) {
          if (piVar20 < piVar6) {
            piVar23 = piVar23 + 2;
            goto LAB_0c3ad6b8;
          }
        }
        else {
          FUN_0c688864(piVar8,(int)piVar19 - (int)piVar8);
          piVar20 = (int *)unaff_r4[0x15];
          piVar6 = (int *)unaff_r4[0x16];
          if (piVar20 < piVar6) {
            piVar23 = (int *)0x4;
            if (piVar20 != (int *)0x0) goto LAB_0c3ad6b6;
            goto LAB_0c3ad6bc;
          }
        }
      }
      else {
        FUN_0c688864(piVar6,(int)piVar7 - (int)piVar6);
        piVar16 = (int *)unaff_r4[0x15];
        piVar6 = (int *)unaff_r4[0x16];
        piVar7 = piVar6;
        if (piVar6 <= piVar16) goto LAB_0c3adcc4;
        piVar20 = (int *)0x4;
        piVar7 = piVar19;
        piVar23 = piVar16;
        if (piVar16 != (int *)0x0) goto LAB_0c3ad6a2;
        unaff_r4[0x15] = 4;
        if ((int *)0x4 < piVar6) goto LAB_0c3ad6b6;
      }
LAB_0c3ad934:
      piVar7 = (int *)unaff_r4[0x14];
      iVar15 = (int)piVar20 - (int)piVar7;
      piVar23 = (int *)((iVar15 >> 2) + 1);
      if ((int *)0x3fffffff < piVar23) goto LAB_0c3aebf2;
      uVar14 = (int)piVar6 - (int)piVar7 >> 2;
      if ((uint)((int)piVar6 - (int)piVar7) < 0x7ffffff9) {
        if ((int *)(uVar14 * 2) < piVar23) {
          uVar14 = iVar15 + 4;
          goto LAB_0c3ae72e;
        }
        if ((uVar14 & 0x7fffffff) != 0) {
          uVar14 = uVar14 << 3;
          goto LAB_0c3ae72e;
        }
        iVar9 = 0;
        iVar5 = 0;
      }
      else {
        uVar14 = 0xfffffffc;
LAB_0c3ae72e:
        iVar9 = FUN_0c689664(uVar14);
        piVar20 = (int *)unaff_r4[0x15];
        piVar7 = (int *)unaff_r4[0x14];
        piVar6 = (int *)unaff_r4[0x16];
        iVar5 = iVar9 + uVar14;
      }
      piVar19 = (int *)(iVar9 + iVar15);
      if (piVar19 != (int *)0x0) {
        uVar14 = 0x28;
      }
      if (piVar19 != (int *)0x0) {
        *(uint *)(iVar9 + iVar15) = uVar14;
      }
      piVar16 = piVar19 + 1;
      piVar23 = piVar20;
      piVar8 = piVar19;
      if (piVar20 != piVar7) {
        do {
          piVar23 = piVar23 + -1;
          piVar8[-1] = *piVar23;
          piVar8 = piVar8 + -1;
        } while (piVar23 != piVar7);
        piVar19 = (int *)((int)piVar19 + ~((int)piVar20 + (-4 - (int)piVar7) & 0xfffffffcU ^ 3));
      }
      unaff_r4[0x14] = piVar19;
      unaff_r4[0x15] = piVar16;
      unaff_r4[0x16] = iVar5;
      if (piVar7 != (int *)0x0) {
        FUN_0c688864(piVar7,(int)piVar6 - (int)piVar7);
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
    piVar19 = unaff_r4 + 0x18;
    piVar20 = (int *)*piVar19;
    piVar6 = piVar19;
    piVar23 = piVar19;
    if (piVar20 != (int *)0x0) {
      uVar14 = piVar20[4];
      do {
        piVar6 = piVar20;
        if (uVar14 < 0x2ccdb8c1) {
          if (0x2ccdb8bf < uVar14) {
            if (*piVar23 != 0) {
              piVar20 = (int *)(*piVar23 + 0x10);
              goto LAB_0c3ade5a;
            }
            break;
          }
          piVar7 = (int *)piVar20[1];
          piVar23 = piVar20 + 1;
        }
        else {
          piVar7 = (int *)*piVar20;
          piVar23 = piVar20;
        }
        if (piVar7 == (int *)0x0) break;
        uVar14 = piVar7[4];
        piVar20 = piVar7;
      } while( true );
    }
    piVar7 = (int *)FUN_0c689664(0x18);
    piVar20 = piVar7 + 4;
    if (piVar20 != (int *)0x0) {
      piVar7[4] = 0x2ccdb8c0;
      piVar7[5] = 0;
    }
    piVar7[2] = (int)piVar6;
    *piVar7 = 0;
    piVar7[1] = 0;
    *piVar23 = (int)piVar7;
    iVar15 = *(int *)unaff_r4[0x17];
    if (iVar15 != 0) {
      unaff_r4[0x17] = iVar15;
      piVar7 = (int *)*piVar23;
    }
    piVar23 = (int *)unaff_r4[0x18];
    bVar26 = piVar23 == piVar7;
    if (bVar26) {
      iVar15 = 1;
    }
    uVar13 = (undefined1)iVar15;
    if (!bVar26) {
      uVar13 = 0;
    }
    *(undefined1 *)(piVar7 + 3) = uVar13;
    if (!bVar26) {
      do {
        piVar6 = (int *)piVar7[2];
        if ((char)piVar6[3] != '\0') break;
        piVar16 = (int *)piVar6[2];
        piVar8 = (int *)*piVar16;
        if (piVar6 == piVar8) {
          piVar8 = (int *)piVar16[1];
          if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
            if ((int *)*piVar6 != piVar7) {
              piVar23 = (int *)piVar6[1];
              iVar15 = *piVar23;
              piVar6[1] = iVar15;
              if (iVar15 != 0) {
                *(int **)(iVar15 + 8) = piVar6;
                piVar16 = (int *)piVar6[2];
              }
              piVar23[2] = (int)piVar16;
              piVar7 = (int *)*piVar16;
              if (piVar6 == piVar7) {
                *piVar16 = (int)piVar23;
              }
              if (piVar6 != piVar7) {
                piVar16[1] = (int)piVar23;
              }
              *piVar23 = (int)piVar6;
              piVar6[2] = (int)piVar23;
              piVar16 = (int *)piVar23[2];
              piVar6 = piVar23;
            }
            *(undefined1 *)(piVar6 + 3) = 1;
            iVar15 = *piVar16;
            *(undefined1 *)(piVar16 + 3) = 0;
            iVar9 = *(int *)(iVar15 + 4);
            *piVar16 = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar16;
            }
            piVar6 = (int *)piVar16[2];
            *(int **)(iVar15 + 8) = piVar6;
            piVar23 = (int *)*piVar6;
            if (piVar23 == piVar16) {
              *piVar6 = iVar15;
            }
            if (piVar23 != piVar16) {
              piVar6[1] = iVar15;
            }
            *(int **)(iVar15 + 4) = piVar16;
            piVar16[2] = iVar15;
            break;
          }
        }
        else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar6 == piVar7) {
            iVar15 = piVar7[1];
            *piVar6 = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar6;
              piVar16 = (int *)piVar6[2];
            }
            piVar7[2] = (int)piVar16;
            piVar23 = (int *)*piVar16;
            if (piVar6 == piVar23) {
              *piVar16 = (int)piVar7;
            }
            if (piVar6 != piVar23) {
              piVar16[1] = (int)piVar7;
            }
            piVar7[1] = (int)piVar6;
            piVar6[2] = (int)piVar7;
            piVar16 = (int *)piVar7[2];
            piVar6 = piVar7;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          piVar23 = (int *)piVar16[1];
          *(undefined1 *)(piVar16 + 3) = 0;
          iVar15 = *piVar23;
          piVar16[1] = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar16;
          }
          puVar22 = (undefined4 *)piVar16[2];
          piVar23[2] = (int)puVar22;
          piVar6 = (int *)*puVar22;
          if (piVar6 == piVar16) {
            *puVar22 = piVar23;
          }
          if (piVar6 != piVar16) {
            puVar22[1] = piVar23;
          }
          *piVar23 = (int)piVar16;
          piVar16[2] = (int)piVar23;
          break;
        }
        *(undefined1 *)(piVar6 + 3) = 1;
        *(bool *)(piVar16 + 3) = piVar23 == piVar16;
        *(undefined1 *)(piVar8 + 3) = 1;
        piVar7 = piVar16;
      } while (piVar23 != piVar16);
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
    piVar6 = piVar19;
    piVar23 = piVar19;
    if (piVar20 != (int *)0x0) {
      uVar14 = piVar20[4];
      do {
        piVar6 = piVar20;
        if (uVar14 < 0x2cd1137d) {
          if (0x2cd1137b < uVar14) {
            if (*piVar23 != 0) {
              piVar20 = (int *)(*piVar23 + 0x10);
              goto LAB_0c3adfd0;
            }
            break;
          }
          piVar7 = (int *)piVar20[1];
          piVar23 = piVar20 + 1;
        }
        else {
          piVar7 = (int *)*piVar20;
          piVar23 = piVar20;
        }
        if (piVar7 == (int *)0x0) break;
        uVar14 = piVar7[4];
        piVar20 = piVar7;
      } while( true );
    }
    piVar7 = (int *)FUN_0c689664(0x18);
    piVar20 = piVar7 + 4;
    if (piVar20 != (int *)0x0) {
      piVar7[4] = 0x2cd1137c;
      piVar7[5] = 0;
    }
    piVar7[2] = (int)piVar6;
    *piVar7 = 0;
    piVar7[1] = 0;
    *piVar23 = (int)piVar7;
    iVar15 = *(int *)unaff_r4[0x17];
    if (iVar15 != 0) {
      unaff_r4[0x17] = iVar15;
      piVar7 = (int *)*piVar23;
    }
    piVar23 = (int *)unaff_r4[0x18];
    bVar26 = piVar23 == piVar7;
    if (bVar26) {
      iVar15 = 1;
    }
    uVar13 = (undefined1)iVar15;
    if (!bVar26) {
      uVar13 = 0;
    }
    *(undefined1 *)(piVar7 + 3) = uVar13;
    if (!bVar26) {
      do {
        piVar6 = (int *)piVar7[2];
        if ((char)piVar6[3] != '\0') break;
        piVar16 = (int *)piVar6[2];
        piVar8 = (int *)*piVar16;
        if (piVar6 == piVar8) {
          piVar8 = (int *)piVar16[1];
          if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
            if ((int *)*piVar6 != piVar7) {
              piVar23 = (int *)piVar6[1];
              iVar15 = *piVar23;
              piVar6[1] = iVar15;
              if (iVar15 != 0) {
                *(int **)(iVar15 + 8) = piVar6;
                piVar16 = (int *)piVar6[2];
              }
              piVar23[2] = (int)piVar16;
              piVar7 = (int *)*piVar16;
              if (piVar6 == piVar7) {
                *piVar16 = (int)piVar23;
              }
              if (piVar6 != piVar7) {
                piVar16[1] = (int)piVar23;
              }
              *piVar23 = (int)piVar6;
              piVar6[2] = (int)piVar23;
              piVar16 = (int *)piVar23[2];
              piVar6 = piVar23;
            }
            *(undefined1 *)(piVar6 + 3) = 1;
            iVar15 = *piVar16;
            *(undefined1 *)(piVar16 + 3) = 0;
            iVar9 = *(int *)(iVar15 + 4);
            *piVar16 = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar16;
            }
            piVar6 = (int *)piVar16[2];
            *(int **)(iVar15 + 8) = piVar6;
            piVar23 = (int *)*piVar6;
            if (piVar23 == piVar16) {
              *piVar6 = iVar15;
            }
            if (piVar23 != piVar16) {
              piVar6[1] = iVar15;
            }
            *(int **)(iVar15 + 4) = piVar16;
            piVar16[2] = iVar15;
            break;
          }
        }
        else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar6 == piVar7) {
            iVar15 = piVar7[1];
            *piVar6 = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar6;
              piVar16 = (int *)piVar6[2];
            }
            piVar7[2] = (int)piVar16;
            piVar23 = (int *)*piVar16;
            if (piVar6 == piVar23) {
              *piVar16 = (int)piVar7;
            }
            if (piVar6 != piVar23) {
              piVar16[1] = (int)piVar7;
            }
            piVar7[1] = (int)piVar6;
            piVar6[2] = (int)piVar7;
            piVar16 = (int *)piVar7[2];
            piVar6 = piVar7;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          piVar23 = (int *)piVar16[1];
          *(undefined1 *)(piVar16 + 3) = 0;
          iVar15 = *piVar23;
          piVar16[1] = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar16;
          }
          puVar22 = (undefined4 *)piVar16[2];
          piVar23[2] = (int)puVar22;
          piVar6 = (int *)*puVar22;
          if (piVar6 == piVar16) {
            *puVar22 = piVar23;
          }
          if (piVar6 != piVar16) {
            puVar22[1] = piVar23;
          }
          *piVar23 = (int)piVar16;
          piVar16[2] = (int)piVar23;
          break;
        }
        *(undefined1 *)(piVar6 + 3) = 1;
        *(bool *)(piVar16 + 3) = piVar23 == piVar16;
        *(undefined1 *)(piVar8 + 3) = 1;
        piVar7 = piVar16;
      } while (piVar23 != piVar16);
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
    piVar6 = piVar19;
    piVar23 = piVar19;
    if (piVar20 != (int *)0x0) {
      uVar14 = piVar20[4];
      do {
        piVar6 = piVar20;
        if (uVar14 < 0x2cd11385) {
          if (0x2cd11383 < uVar14) {
            if (*piVar23 != 0) {
              piVar20 = (int *)(*piVar23 + 0x10);
              goto LAB_0c3ae112;
            }
            break;
          }
          piVar7 = (int *)piVar20[1];
          piVar23 = piVar20 + 1;
        }
        else {
          piVar7 = (int *)*piVar20;
          piVar23 = piVar20;
        }
        if (piVar7 == (int *)0x0) break;
        uVar14 = piVar7[4];
        piVar20 = piVar7;
      } while( true );
    }
    piVar7 = (int *)FUN_0c689664(0x18);
    piVar20 = piVar7 + 4;
    if (piVar20 != (int *)0x0) {
      piVar7[4] = 0x2cd11384;
      piVar7[5] = 0;
    }
    piVar7[2] = (int)piVar6;
    *piVar7 = 0;
    piVar7[1] = 0;
    *piVar23 = (int)piVar7;
    iVar15 = *(int *)unaff_r4[0x17];
    if (iVar15 != 0) {
      unaff_r4[0x17] = iVar15;
      piVar7 = (int *)*piVar23;
    }
    piVar23 = (int *)unaff_r4[0x18];
    bVar26 = piVar23 == piVar7;
    if (bVar26) {
      iVar15 = 1;
    }
    uVar13 = (undefined1)iVar15;
    if (!bVar26) {
      uVar13 = 0;
    }
    *(undefined1 *)(piVar7 + 3) = uVar13;
    if (!bVar26) {
      do {
        piVar6 = (int *)piVar7[2];
        if ((char)piVar6[3] != '\0') break;
        piVar16 = (int *)piVar6[2];
        piVar8 = (int *)*piVar16;
        if (piVar6 == piVar8) {
          piVar8 = (int *)piVar16[1];
          if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
            if ((int *)*piVar6 != piVar7) {
              piVar23 = (int *)piVar6[1];
              iVar15 = *piVar23;
              piVar6[1] = iVar15;
              if (iVar15 != 0) {
                *(int **)(iVar15 + 8) = piVar6;
                piVar16 = (int *)piVar6[2];
              }
              piVar23[2] = (int)piVar16;
              piVar7 = (int *)*piVar16;
              if (piVar6 == piVar7) {
                *piVar16 = (int)piVar23;
              }
              if (piVar6 != piVar7) {
                piVar16[1] = (int)piVar23;
              }
              *piVar23 = (int)piVar6;
              piVar6[2] = (int)piVar23;
              piVar16 = (int *)piVar23[2];
              piVar6 = piVar23;
            }
            *(undefined1 *)(piVar6 + 3) = 1;
            iVar15 = *piVar16;
            *(undefined1 *)(piVar16 + 3) = 0;
            iVar9 = *(int *)(iVar15 + 4);
            *piVar16 = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar16;
            }
            piVar6 = (int *)piVar16[2];
            *(int **)(iVar15 + 8) = piVar6;
            piVar23 = (int *)*piVar6;
            if (piVar23 == piVar16) {
              *piVar6 = iVar15;
            }
            if (piVar23 != piVar16) {
              piVar6[1] = iVar15;
            }
            *(int **)(iVar15 + 4) = piVar16;
            piVar16[2] = iVar15;
            break;
          }
        }
        else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar6 == piVar7) {
            iVar15 = piVar7[1];
            *piVar6 = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar6;
              piVar16 = (int *)piVar6[2];
            }
            piVar7[2] = (int)piVar16;
            piVar23 = (int *)*piVar16;
            if (piVar6 == piVar23) {
              *piVar16 = (int)piVar7;
            }
            if (piVar6 != piVar23) {
              piVar16[1] = (int)piVar7;
            }
            piVar7[1] = (int)piVar6;
            piVar6[2] = (int)piVar7;
            piVar16 = (int *)piVar7[2];
            piVar6 = piVar7;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          piVar23 = (int *)piVar16[1];
          *(undefined1 *)(piVar16 + 3) = 0;
          iVar15 = *piVar23;
          piVar16[1] = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar16;
          }
          puVar22 = (undefined4 *)piVar16[2];
          piVar23[2] = (int)puVar22;
          piVar6 = (int *)*puVar22;
          if (piVar6 == piVar16) {
            *puVar22 = piVar23;
          }
          if (piVar6 != piVar16) {
            puVar22[1] = piVar23;
          }
          *piVar23 = (int)piVar16;
          piVar16[2] = (int)piVar23;
          break;
        }
        *(undefined1 *)(piVar6 + 3) = 1;
        *(bool *)(piVar16 + 3) = piVar23 == piVar16;
        *(undefined1 *)(piVar8 + 3) = 1;
        piVar7 = piVar16;
      } while (piVar23 != piVar16);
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
    piVar6 = piVar19;
    piVar23 = piVar19;
    if (piVar20 != (int *)0x0) {
      uVar14 = piVar20[4];
      do {
        piVar6 = piVar20;
        if (uVar14 < 0x2cd1139d) {
          if (0x2cd1139b < uVar14) {
            if (*piVar23 != 0) {
              piVar20 = (int *)(*piVar23 + 0x10);
              goto LAB_0c3ae270;
            }
            break;
          }
          piVar7 = (int *)piVar20[1];
          piVar23 = piVar20 + 1;
        }
        else {
          piVar7 = (int *)*piVar20;
          piVar23 = piVar20;
        }
        if (piVar7 == (int *)0x0) break;
        uVar14 = piVar7[4];
        piVar20 = piVar7;
      } while( true );
    }
    piVar7 = (int *)FUN_0c689664(0x18);
    piVar20 = piVar7 + 4;
    if (piVar20 != (int *)0x0) {
      piVar7[4] = 0x2cd1139c;
      piVar7[5] = 0;
    }
    piVar7[2] = (int)piVar6;
    *piVar7 = 0;
    piVar7[1] = 0;
    *piVar23 = (int)piVar7;
    iVar15 = *(int *)unaff_r4[0x17];
    if (iVar15 != 0) {
      unaff_r4[0x17] = iVar15;
      piVar7 = (int *)*piVar23;
    }
    piVar23 = (int *)unaff_r4[0x18];
    bVar26 = piVar23 == piVar7;
    if (bVar26) {
      iVar15 = 1;
    }
    uVar13 = (undefined1)iVar15;
    if (!bVar26) {
      uVar13 = 0;
    }
    *(undefined1 *)(piVar7 + 3) = uVar13;
    if (!bVar26) {
      do {
        piVar6 = (int *)piVar7[2];
        if ((char)piVar6[3] != '\0') break;
        piVar16 = (int *)piVar6[2];
        piVar8 = (int *)*piVar16;
        if (piVar6 == piVar8) {
          piVar8 = (int *)piVar16[1];
          if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
            if ((int *)*piVar6 != piVar7) {
              piVar23 = (int *)piVar6[1];
              iVar15 = *piVar23;
              piVar6[1] = iVar15;
              if (iVar15 != 0) {
                *(int **)(iVar15 + 8) = piVar6;
                piVar16 = (int *)piVar6[2];
              }
              piVar23[2] = (int)piVar16;
              piVar7 = (int *)*piVar16;
              if (piVar6 == piVar7) {
                *piVar16 = (int)piVar23;
              }
              if (piVar6 != piVar7) {
                piVar16[1] = (int)piVar23;
              }
              *piVar23 = (int)piVar6;
              piVar6[2] = (int)piVar23;
              piVar16 = (int *)piVar23[2];
              piVar6 = piVar23;
            }
            *(undefined1 *)(piVar6 + 3) = 1;
            iVar15 = *piVar16;
            *(undefined1 *)(piVar16 + 3) = 0;
            iVar9 = *(int *)(iVar15 + 4);
            *piVar16 = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar16;
            }
            piVar6 = (int *)piVar16[2];
            *(int **)(iVar15 + 8) = piVar6;
            piVar23 = (int *)*piVar6;
            if (piVar23 == piVar16) {
              *piVar6 = iVar15;
            }
            if (piVar23 != piVar16) {
              piVar6[1] = iVar15;
            }
            *(int **)(iVar15 + 4) = piVar16;
            piVar16[2] = iVar15;
            break;
          }
        }
        else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar6 == piVar7) {
            iVar15 = piVar7[1];
            *piVar6 = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar6;
              piVar16 = (int *)piVar6[2];
            }
            piVar7[2] = (int)piVar16;
            piVar23 = (int *)*piVar16;
            if (piVar6 == piVar23) {
              *piVar16 = (int)piVar7;
            }
            if (piVar6 != piVar23) {
              piVar16[1] = (int)piVar7;
            }
            piVar7[1] = (int)piVar6;
            piVar6[2] = (int)piVar7;
            piVar16 = (int *)piVar7[2];
            piVar6 = piVar7;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          piVar23 = (int *)piVar16[1];
          *(undefined1 *)(piVar16 + 3) = 0;
          iVar15 = *piVar23;
          piVar16[1] = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar16;
          }
          puVar22 = (undefined4 *)piVar16[2];
          piVar23[2] = (int)puVar22;
          piVar6 = (int *)*puVar22;
          if (piVar6 == piVar16) {
            *puVar22 = piVar23;
          }
          if (piVar6 != piVar16) {
            puVar22[1] = piVar23;
          }
          *piVar23 = (int)piVar16;
          piVar16[2] = (int)piVar23;
          break;
        }
        *(undefined1 *)(piVar6 + 3) = 1;
        *(bool *)(piVar16 + 3) = piVar23 == piVar16;
        *(undefined1 *)(piVar8 + 3) = 1;
        piVar7 = piVar16;
      } while (piVar23 != piVar16);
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
    piVar6 = piVar19;
    piVar23 = piVar19;
    if (piVar20 != (int *)0x0) {
      uVar14 = piVar20[4];
      do {
        piVar6 = piVar20;
        if (uVar14 < 0x2cd112f5) {
          if (0x2cd112f3 < uVar14) {
            if (*piVar23 != 0) {
              *(undefined4 **)(*piVar23 + 0x14) = puVar3;
              uVar1 = *(ushort *)(unaff_r8 + 8);
              goto joined_r0x0c3ae440;
            }
            break;
          }
          piVar7 = (int *)piVar20[1];
          piVar23 = piVar20 + 1;
        }
        else {
          piVar7 = (int *)*piVar20;
          piVar23 = piVar20;
        }
        if (piVar7 == (int *)0x0) break;
        uVar14 = piVar7[4];
        piVar20 = piVar7;
      } while( true );
    }
    piVar20 = (int *)FUN_0c689664(0x18);
    if (piVar20 != (int *)0xfffffff0) {
      piVar20[4] = 0x2cd112f4;
      piVar20[5] = 0;
    }
    piVar20[2] = (int)piVar6;
    *piVar20 = 0;
    piVar20[1] = 0;
    *piVar23 = (int)piVar20;
    iVar15 = *(int *)unaff_r4[0x17];
    piVar6 = piVar20;
    if (iVar15 != 0) {
      unaff_r4[0x17] = iVar15;
      piVar6 = (int *)*piVar23;
    }
    piVar23 = (int *)unaff_r4[0x18];
    bVar26 = piVar23 == piVar6;
    if (bVar26) {
      iVar15 = 1;
    }
    uVar13 = (undefined1)iVar15;
    if (!bVar26) {
      uVar13 = 0;
    }
    *(undefined1 *)(piVar6 + 3) = uVar13;
    if (!bVar26) {
      do {
        piVar7 = (int *)piVar6[2];
        if ((char)piVar7[3] != '\0') break;
        piVar16 = (int *)piVar7[2];
        piVar8 = (int *)*piVar16;
        if (piVar7 == piVar8) {
          piVar8 = (int *)piVar16[1];
          if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
            if (piVar6 != (int *)*piVar7) {
              piVar23 = (int *)piVar7[1];
              iVar15 = *piVar23;
              piVar7[1] = iVar15;
              if (iVar15 != 0) {
                *(int **)(iVar15 + 8) = piVar7;
                piVar16 = (int *)piVar7[2];
              }
              piVar23[2] = (int)piVar16;
              piVar6 = (int *)*piVar16;
              if (piVar7 == piVar6) {
                *piVar16 = (int)piVar23;
              }
              if (piVar7 != piVar6) {
                piVar16[1] = (int)piVar23;
              }
              *piVar23 = (int)piVar7;
              piVar7[2] = (int)piVar23;
              piVar16 = (int *)piVar23[2];
              piVar7 = piVar23;
            }
            *(undefined1 *)(piVar7 + 3) = 1;
            iVar15 = *piVar16;
            *(undefined1 *)(piVar16 + 3) = 0;
            iVar9 = *(int *)(iVar15 + 4);
            *piVar16 = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar16;
            }
            piVar23 = (int *)piVar16[2];
            *(int **)(iVar15 + 8) = piVar23;
            piVar6 = (int *)*piVar23;
            if (piVar6 == piVar16) {
              *piVar23 = iVar15;
            }
            if (piVar6 != piVar16) {
              piVar23[1] = iVar15;
            }
            *(int **)(iVar15 + 4) = piVar16;
            piVar16[2] = iVar15;
            break;
          }
        }
        else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          piVar23 = (int *)*piVar7;
          if (piVar6 == piVar23) {
            iVar15 = piVar23[1];
            *piVar7 = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar7;
              piVar16 = (int *)piVar7[2];
            }
            piVar23[2] = (int)piVar16;
            piVar6 = (int *)*piVar16;
            if (piVar7 == piVar6) {
              *piVar16 = (int)piVar23;
            }
            if (piVar7 != piVar6) {
              piVar16[1] = (int)piVar23;
            }
            piVar23[1] = (int)piVar7;
            piVar7[2] = (int)piVar23;
            piVar16 = (int *)piVar23[2];
            piVar7 = piVar23;
          }
          *(undefined1 *)(piVar7 + 3) = 1;
          piVar23 = (int *)piVar16[1];
          *(undefined1 *)(piVar16 + 3) = 0;
          iVar15 = *piVar23;
          piVar16[1] = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar16;
          }
          puVar22 = (undefined4 *)piVar16[2];
          piVar23[2] = (int)puVar22;
          piVar6 = (int *)*puVar22;
          if (piVar6 == piVar16) {
            *puVar22 = piVar23;
          }
          if (piVar6 != piVar16) {
            puVar22[1] = piVar23;
          }
          *piVar23 = (int)piVar16;
          piVar16[2] = (int)piVar23;
          break;
        }
        *(undefined1 *)(piVar7 + 3) = 1;
        *(bool *)(piVar16 + 3) = piVar23 == piVar16;
        *(undefined1 *)(piVar8 + 3) = 1;
        piVar6 = piVar16;
      } while (piVar23 != piVar16);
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
      puVar4 = (undefined4 *)unaff_r4[0x14];
      iVar15 = (int)puVar22 - (int)puVar4;
      piVar23 = (int *)((iVar15 >> 2) + 1);
      if ((int *)0x3fffffff < piVar23) goto LAB_0c3aebf2;
      uVar14 = (int)puVar3 - (int)puVar4 >> 2;
      if ((uint)((int)puVar3 - (int)puVar4) < 0x7ffffff9) {
        if ((int *)(uVar14 * 2) < piVar23) {
          iVar9 = iVar15 + 4;
          goto LAB_0c3ae4d6;
        }
        if ((uVar14 & 0x7fffffff) != 0) {
          iVar9 = uVar14 << 3;
          goto LAB_0c3ae4d6;
        }
        iVar5 = 0;
        iVar9 = 0;
      }
      else {
        iVar9 = -4;
LAB_0c3ae4d6:
        iVar5 = FUN_0c689664(iVar9);
        puVar22 = (undefined4 *)unaff_r4[0x15];
        puVar4 = (undefined4 *)unaff_r4[0x14];
        puVar3 = (undefined4 *)unaff_r4[0x16];
        iVar9 = iVar5 + iVar9;
      }
      puVar24 = (undefined4 *)(iVar5 + iVar15);
      if (puVar24 != (undefined4 *)0x0) {
        uVar14 = 0x16;
      }
      if (puVar24 != (undefined4 *)0x0) {
        *(uint *)(iVar5 + iVar15) = uVar14;
      }
      puVar21 = puVar24 + 1;
      puVar10 = puVar24;
      puVar2 = puVar22;
      if (puVar22 != puVar4) {
        do {
          puVar17 = puVar2;
          puVar2 = puVar17 + -1;
          puVar10[-1] = *puVar2;
          puVar10 = puVar10 + -1;
        } while (puVar4 != puVar2);
        puVar24 = (undefined4 *)((int)puVar24 + ~((int)puVar22 - (int)puVar17 & 0xfffffffcU ^ 3));
      }
      unaff_r4[0x14] = puVar24;
      unaff_r4[0x15] = puVar21;
      unaff_r4[0x16] = iVar9;
      if (puVar4 != (undefined4 *)0x0) {
        FUN_0c688864(puVar4,(int)puVar3 - (int)puVar4);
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
    piVar6 = piVar19;
    piVar23 = piVar19;
    if (piVar20 != (int *)0x0) {
      uVar14 = piVar20[4];
      do {
        piVar6 = piVar20;
        if (uVar14 < 0x2cd11315) {
          if (0x2cd11313 < uVar14) {
            if (*piVar23 != 0) {
              piVar20 = (int *)(*piVar23 + 0x10);
              goto LAB_0c3ae864;
            }
            break;
          }
          piVar7 = (int *)piVar20[1];
          piVar23 = piVar20 + 1;
        }
        else {
          piVar7 = (int *)*piVar20;
          piVar23 = piVar20;
        }
        if (piVar7 == (int *)0x0) break;
        uVar14 = piVar7[4];
        piVar20 = piVar7;
      } while( true );
    }
    piVar7 = (int *)FUN_0c689664(0x18);
    piVar20 = piVar7 + 4;
    if (piVar20 != (int *)0x0) {
      piVar7[4] = 0x2cd11314;
      piVar7[5] = 0;
    }
    piVar7[2] = (int)piVar6;
    *piVar7 = 0;
    piVar7[1] = 0;
    *piVar23 = (int)piVar7;
    iVar15 = *(int *)unaff_r4[0x17];
    if (iVar15 != 0) {
      unaff_r4[0x17] = iVar15;
      piVar7 = (int *)*piVar23;
    }
    piVar23 = (int *)unaff_r4[0x18];
    bVar26 = piVar23 == piVar7;
    if (bVar26) {
      iVar15 = 1;
    }
    uVar13 = (undefined1)iVar15;
    if (!bVar26) {
      uVar13 = 0;
    }
    *(undefined1 *)(piVar7 + 3) = uVar13;
    if (!bVar26) {
      do {
        piVar6 = (int *)piVar7[2];
        if ((char)piVar6[3] != '\0') break;
        piVar16 = (int *)piVar6[2];
        piVar8 = (int *)*piVar16;
        if (piVar6 == piVar8) {
          piVar8 = (int *)piVar16[1];
          if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
            if ((int *)*piVar6 != piVar7) {
              piVar23 = (int *)piVar6[1];
              iVar15 = *piVar23;
              piVar6[1] = iVar15;
              if (iVar15 != 0) {
                *(int **)(iVar15 + 8) = piVar6;
                piVar16 = (int *)piVar6[2];
              }
              piVar23[2] = (int)piVar16;
              piVar7 = (int *)*piVar16;
              if (piVar6 == piVar7) {
                *piVar16 = (int)piVar23;
              }
              if (piVar6 != piVar7) {
                piVar16[1] = (int)piVar23;
              }
              *piVar23 = (int)piVar6;
              piVar6[2] = (int)piVar23;
              piVar16 = (int *)piVar23[2];
              piVar6 = piVar23;
            }
            *(undefined1 *)(piVar6 + 3) = 1;
            iVar9 = *piVar16;
            *(undefined1 *)(piVar16 + 3) = 0;
            iVar15 = *(int *)(iVar9 + 4);
            *piVar16 = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar16;
            }
            piVar23 = (int *)piVar16[2];
            *(int **)(iVar9 + 8) = piVar23;
            piVar6 = (int *)*piVar23;
            if (piVar6 == piVar16) {
              *piVar23 = iVar9;
            }
            if (piVar6 != piVar16) {
              piVar23[1] = iVar9;
            }
            *(int **)(iVar9 + 4) = piVar16;
            piVar16[2] = iVar9;
            break;
          }
        }
        else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar6 == piVar7) {
            iVar15 = piVar7[1];
            *piVar6 = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar6;
              piVar16 = (int *)piVar6[2];
            }
            piVar7[2] = (int)piVar16;
            piVar23 = (int *)*piVar16;
            if (piVar6 == piVar23) {
              *piVar16 = (int)piVar7;
            }
            if (piVar6 != piVar23) {
              piVar16[1] = (int)piVar7;
            }
            piVar7[1] = (int)piVar6;
            piVar6[2] = (int)piVar7;
            piVar16 = (int *)piVar7[2];
            piVar6 = piVar7;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          piVar23 = (int *)piVar16[1];
          *(undefined1 *)(piVar16 + 3) = 0;
          iVar15 = *piVar23;
          piVar16[1] = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar16;
          }
          puVar22 = (undefined4 *)piVar16[2];
          piVar23[2] = (int)puVar22;
          piVar6 = (int *)*puVar22;
          if (piVar6 == piVar16) {
            *puVar22 = piVar23;
          }
          if (piVar6 != piVar16) {
            puVar22[1] = piVar23;
          }
          *piVar23 = (int)piVar16;
          piVar16[2] = (int)piVar23;
          break;
        }
        *(undefined1 *)(piVar6 + 3) = 1;
        *(bool *)(piVar16 + 3) = piVar23 == piVar16;
        *(undefined1 *)(piVar8 + 3) = 1;
        piVar7 = piVar16;
      } while (piVar23 != piVar16);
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
    piVar23 = piVar19;
    if (piVar20 != (int *)0x0) {
      uVar14 = piVar20[4];
      piVar19 = piVar20;
      do {
        if (uVar14 < 0x2cd4644d) {
          if (0x2cd4644b < uVar14) {
            if (*piVar23 != 0) {
              *(undefined4 **)(*piVar23 + 0x14) = puVar3;
              return unaff_r4;
            }
            break;
          }
          piVar20 = (int *)piVar19[1];
          piVar23 = piVar19 + 1;
        }
        else {
          piVar20 = (int *)*piVar19;
          piVar23 = piVar19;
        }
        if (piVar20 == (int *)0x0) break;
        uVar14 = piVar20[4];
        piVar19 = piVar20;
      } while( true );
    }
    piVar20 = (int *)FUN_0c689664(0x18);
    if (piVar20 != (int *)0xfffffff0) {
      piVar20[4] = 0x2cd4644c;
      piVar20[5] = 0;
    }
    piVar20[2] = (int)piVar19;
    *piVar20 = 0;
    piVar20[1] = 0;
    *piVar23 = (int)piVar20;
    iVar15 = *(int *)unaff_r4[0x17];
    piVar19 = piVar20;
    if (iVar15 != 0) {
      unaff_r4[0x17] = iVar15;
      piVar19 = (int *)*piVar23;
    }
    piVar23 = (int *)unaff_r4[0x18];
    bVar26 = piVar23 == piVar19;
    if (bVar26) {
      iVar15 = 1;
    }
    uVar13 = (undefined1)iVar15;
    if (!bVar26) {
      uVar13 = 0;
    }
    *(undefined1 *)(piVar19 + 3) = uVar13;
    if (!bVar26) {
      do {
        piVar6 = (int *)piVar19[2];
        if ((char)piVar6[3] != '\0') break;
        piVar8 = (int *)piVar6[2];
        piVar7 = (int *)*piVar8;
        if (piVar6 == piVar7) {
          iVar15 = piVar8[1];
          if ((iVar15 == 0) || (*(char *)(iVar15 + 0xc) != '\0')) {
            if ((int *)*piVar6 != piVar19) {
              piVar19 = (int *)piVar6[1];
              iVar15 = *piVar19;
              piVar6[1] = iVar15;
              if (iVar15 != 0) {
                *(int **)(iVar15 + 8) = piVar6;
                piVar8 = (int *)piVar6[2];
              }
              piVar19[2] = (int)piVar8;
              piVar23 = (int *)*piVar8;
              if (piVar6 == piVar23) {
                *piVar8 = (int)piVar19;
              }
              if (piVar6 != piVar23) {
                piVar8[1] = (int)piVar19;
              }
              *piVar19 = (int)piVar6;
              piVar6[2] = (int)piVar19;
              piVar8 = (int *)piVar19[2];
              piVar6 = piVar19;
            }
            *(undefined1 *)(piVar6 + 3) = 1;
            iVar9 = *piVar8;
            *(undefined1 *)(piVar8 + 3) = 0;
            iVar15 = *(int *)(iVar9 + 4);
            *piVar8 = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar8;
            }
            piVar23 = (int *)piVar8[2];
            *(int **)(iVar9 + 8) = piVar23;
            piVar19 = (int *)*piVar23;
            if (piVar19 == piVar8) {
              *piVar23 = iVar9;
            }
            if (piVar19 != piVar8) {
              piVar23[1] = iVar9;
            }
            *(int **)(iVar9 + 4) = piVar8;
            piVar8[2] = iVar9;
            break;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          *(bool *)(piVar8 + 3) = piVar23 == piVar8;
          *(undefined1 *)(iVar15 + 0xc) = 1;
        }
        else {
          if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
            if ((int *)*piVar6 == piVar19) {
              iVar15 = piVar19[1];
              *piVar6 = iVar15;
              if (iVar15 != 0) {
                *(int **)(iVar15 + 8) = piVar6;
                piVar8 = (int *)piVar6[2];
              }
              piVar19[2] = (int)piVar8;
              piVar23 = (int *)*piVar8;
              if (piVar6 == piVar23) {
                *piVar8 = (int)piVar19;
              }
              if (piVar6 != piVar23) {
                piVar8[1] = (int)piVar19;
              }
              piVar19[1] = (int)piVar6;
              piVar6[2] = (int)piVar19;
              piVar8 = (int *)piVar19[2];
              piVar6 = piVar19;
            }
            *(undefined1 *)(piVar6 + 3) = 1;
            piVar19 = (int *)piVar8[1];
            *(undefined1 *)(piVar8 + 3) = 0;
            iVar15 = *piVar19;
            piVar8[1] = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar8;
            }
            puVar22 = (undefined4 *)piVar8[2];
            piVar19[2] = (int)puVar22;
            piVar23 = (int *)*puVar22;
            if (piVar23 == piVar8) {
              *puVar22 = piVar19;
            }
            if (piVar23 != piVar8) {
              puVar22[1] = piVar19;
            }
            *piVar19 = (int)piVar8;
            piVar8[2] = (int)piVar19;
            break;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          *(bool *)(piVar8 + 3) = piVar23 == piVar8;
          *(undefined1 *)(piVar7 + 3) = 1;
        }
        piVar19 = piVar8;
      } while (piVar23 != piVar8);
    }
    unaff_r4[0x19] = unaff_r4[0x19] + 1;
    piVar20[5] = (int)puVar3;
    return unaff_r4;
  }
  piVar7 = (int *)unaff_r4[0x14];
  iVar15 = (int)piVar23 - (int)piVar7;
  uVar14 = (iVar15 >> 2) + 1;
  if (uVar14 < 0x40000000) {
    uVar12 = (int)piVar19 - (int)piVar7 >> 2;
    if ((uint)((int)piVar19 - (int)piVar7) < 0x7ffffff9) {
      if (uVar12 * 2 < uVar14) {
        iVar9 = iVar15 + 4;
        goto LAB_0c3ae6e4;
      }
      if ((uVar12 & 0x7fffffff) != 0) {
        iVar9 = uVar12 << 3;
        goto LAB_0c3ae6e4;
      }
      lVar27 = (ulonglong)uVar12 << 0x20;
      piVar20 = (int *)0x0;
    }
    else {
      iVar9 = -4;
LAB_0c3ae6e4:
      lVar27 = FUN_0c689664(iVar9);
      piVar23 = (int *)unaff_r4[0x15];
      piVar7 = (int *)unaff_r4[0x14];
      piVar19 = (int *)unaff_r4[0x16];
      piVar20 = (int *)((int)lVar27 + iVar9);
    }
    uVar25 = (undefined4)((ulonglong)lVar27 >> 0x20);
    piVar8 = (int *)((int)lVar27 + iVar15);
    if (piVar8 != (int *)0x0) {
      uVar25 = 1;
    }
    if (piVar8 != (int *)0x0) {
      *(undefined4 *)((int)lVar27 + iVar15) = uVar25;
    }
    piVar6 = piVar8 + 1;
    piVar16 = piVar23;
    piVar18 = piVar8;
    if (piVar23 != piVar7) {
      do {
        piVar16 = piVar16 + -1;
        piVar18[-1] = *piVar16;
        piVar18 = piVar18 + -1;
      } while (piVar16 != piVar7);
      piVar18 = (int *)(~((int)piVar23 + (-4 - (int)piVar7) & 0xfffffffcU ^ 3) + (int)piVar8);
    }
    unaff_r4[0x14] = piVar18;
    unaff_r4[0x15] = piVar6;
    unaff_r4[0x16] = piVar20;
    if (piVar7 == (int *)0x0) {
      if (piVar6 < piVar20) {
        piVar23 = piVar8 + 2;
        goto LAB_0c3ad642;
      }
    }
    else {
      FUN_0c688864(piVar7,(int)piVar19 - (int)piVar7);
      piVar6 = (int *)unaff_r4[0x15];
      piVar20 = (int *)unaff_r4[0x16];
      if (piVar6 < piVar20) {
        piVar23 = (int *)0x4;
        piVar8 = piVar20;
        if (piVar6 != (int *)0x0) {
          piVar23 = piVar6 + 1;
          goto LAB_0c3ad642;
        }
        goto LAB_0c3ad64c;
      }
    }
LAB_0c3ad756:
    piVar7 = (int *)unaff_r4[0x14];
    iVar15 = (int)piVar6 - (int)piVar7;
    piVar23 = (int *)((iVar15 >> 2) + 1);
    piVar19 = piVar20;
    if (piVar23 < (int *)0x40000000) {
      uVar14 = (int)piVar20 - (int)piVar7 >> 2;
      if ((uint)((int)piVar20 - (int)piVar7) < 0x7ffffff9) {
        if ((int *)(uVar14 * 2) < piVar23) {
          iVar9 = iVar15 + 4;
          goto LAB_0c3ae75c;
        }
        if ((uVar14 & 0x7fffffff) != 0) {
          iVar9 = uVar14 << 3;
          goto LAB_0c3ae75c;
        }
        iVar5 = 0;
        piVar8 = (int *)0x0;
      }
      else {
        iVar9 = -4;
LAB_0c3ae75c:
        iVar5 = FUN_0c689664(iVar9);
        piVar6 = (int *)unaff_r4[0x15];
        piVar7 = (int *)unaff_r4[0x14];
        piVar20 = (int *)unaff_r4[0x16];
        piVar8 = (int *)(iVar5 + iVar9);
      }
      piVar16 = (int *)(iVar5 + iVar15);
      if (piVar16 != (int *)0x0) {
        uVar14 = 7;
      }
      if (piVar16 != (int *)0x0) {
        *(uint *)(iVar5 + iVar15) = uVar14;
      }
      piVar23 = piVar16 + 1;
      piVar18 = piVar16;
      piVar19 = piVar6;
      if (piVar6 != piVar7) {
        do {
          piVar11 = piVar19;
          piVar19 = piVar11 + -1;
          piVar18[-1] = *piVar19;
          piVar18 = piVar18 + -1;
        } while (piVar7 != piVar19);
        piVar18 = (int *)(~((int)piVar6 - (int)piVar11 & 0xfffffffcU ^ 3) + (int)piVar16);
      }
      unaff_r4[0x14] = piVar18;
      unaff_r4[0x15] = piVar23;
      unaff_r4[0x16] = piVar8;
      if (piVar7 == (int *)0x0) {
        if (piVar23 < piVar8) {
          piVar16 = piVar16 + 2;
          goto FUN_0c3ad658;
        }
      }
      else {
        FUN_0c688864(piVar7,(int)piVar20 - (int)piVar7);
        piVar23 = (int *)unaff_r4[0x15];
        piVar6 = (int *)unaff_r4[0x16];
        piVar8 = piVar6;
        if (piVar23 < piVar6) {
          piVar19 = (int *)0x4;
          piVar16 = (int *)0x4;
          if (piVar23 != (int *)0x0) goto LAB_0c3ad654;
          unaff_r4[0x15] = 4;
          if ((int *)0x4 < piVar6) goto LAB_0c3ad668;
          goto LAB_0c3ad7f6;
        }
      }
      goto LAB_0c3adb86;
    }
  }
LAB_0c3aebf2:
  puVar3 = (undefined4 *)heapcheck();
  piStack_20 = piVar23;
  FUN_0c3a40a8();
  puVar3[0x192] = 0;
  *puVar3 = 0x2cd135f0;
  puVar3[400] = 0xffffffff;
  *(undefined1 *)(puVar3 + 0x191) = 1;
  puVar3[0x193] = puVar3;
  FUN_0c36f824(0x2cb79498);
  piVar23 = (int *)puVar3[0x15];
  piVar20 = (int *)puVar3[0x16];
  if (piVar20 <= piVar23) {
    piVar6 = (int *)puVar3[0x14];
    piVar7 = (int *)((int)piVar23 - (int)piVar6);
    uVar14 = ((int)piVar7 >> 2) + 1;
    if (0x3fffffff < uVar14) goto LAB_0c3afa5e;
    uVar12 = (int)piVar20 - (int)piVar6 >> 2;
    if ((uint)((int)piVar20 - (int)piVar6) < 0x7ffffff9) {
      if (uVar12 * 2 < uVar14) {
        piVar19 = piVar7 + 1;
        goto LAB_0c3af73e;
      }
      if ((uVar12 & 0x7fffffff) != 0) {
        piVar19 = (int *)(uVar12 << 3);
        goto LAB_0c3af73e;
      }
      lVar27 = (ulonglong)uVar12 << 0x20;
      piVar19 = (int *)0x0;
      piVar8 = (int *)0x0;
    }
    else {
      piVar19 = (int *)0xfffffffc;
LAB_0c3af73e:
      lVar27 = FUN_0c689664(piVar19);
      piVar23 = (int *)puVar3[0x15];
      piVar6 = (int *)puVar3[0x14];
      piVar20 = (int *)puVar3[0x16];
      piVar8 = (int *)((int)lVar27 + (int)piVar19);
    }
    uVar25 = (undefined4)((ulonglong)lVar27 >> 0x20);
    piVar16 = (int *)((int)lVar27 + (int)piVar7);
    if (piVar16 != (int *)0x0) {
      uVar25 = 2;
    }
    if (piVar16 != (int *)0x0) {
      *(undefined4 *)((int)lVar27 + (int)piVar7) = uVar25;
    }
    piVar7 = piVar16 + 1;
    piVar18 = piVar23;
    piVar11 = piVar16;
    if (piVar23 != piVar6) {
      do {
        piVar18 = piVar18 + -1;
        piVar19 = piVar11 + -1;
        *piVar19 = *piVar18;
        piVar11 = piVar19;
      } while (piVar18 != piVar6);
      piVar11 = (int *)(~((int)piVar23 + (-4 - (int)piVar6) & 0xfffffffcU ^ 3) + (int)piVar16);
    }
    puVar3[0x14] = piVar11;
    puVar3[0x15] = piVar7;
    puVar3[0x16] = piVar8;
    if (piVar6 == (int *)0x0) {
      if (piVar7 < piVar8) {
        piVar23 = piVar16 + 2;
        goto LAB_0c3aec44;
      }
    }
    else {
      FUN_0c688864(piVar6,(int)piVar20 - (int)piVar6);
      piVar7 = (int *)puVar3[0x15];
      piVar8 = (int *)puVar3[0x16];
      if (piVar7 < piVar8) {
        piVar23 = (int *)0x4;
        if (piVar7 != (int *)0x0) {
          piVar23 = piVar7 + 1;
          goto LAB_0c3aec44;
        }
        goto LAB_0c3aec4c;
      }
    }
LAB_0c3aed02:
    piVar20 = (int *)puVar3[0x14];
    piVar19 = (int *)((int)piVar7 - (int)piVar20);
    uVar14 = ((int)piVar19 >> 2) + 1;
    if (0x3fffffff < uVar14) goto LAB_0c3afa5e;
    uVar12 = (int)piVar8 - (int)piVar20 >> 2;
    if ((uint)((int)piVar8 - (int)piVar20) < 0x7ffffff9) {
      if (uVar12 * 2 < uVar14) {
        piVar6 = piVar19 + 1;
        goto LAB_0c3af70c;
      }
      if ((uVar12 & 0x7fffffff) != 0) {
        piVar6 = (int *)(uVar12 << 3);
        goto LAB_0c3af70c;
      }
      iVar15 = 0;
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = (int *)0xfffffffc;
LAB_0c3af70c:
      iVar15 = FUN_0c689664(piVar6);
      piVar7 = (int *)puVar3[0x15];
      piVar20 = (int *)puVar3[0x14];
      piVar8 = (int *)puVar3[0x16];
      piVar6 = (int *)(iVar15 + (int)piVar6);
    }
    piVar16 = (int *)(iVar15 + (int)piVar19);
    if (piVar16 != (int *)0x0) {
      uVar12 = 7;
    }
    if (piVar16 != (int *)0x0) {
      *(uint *)(iVar15 + (int)piVar19) = uVar12;
    }
    piVar23 = piVar16 + 1;
    piVar11 = piVar16;
    piVar18 = piVar7;
    if (piVar7 != piVar20) {
      do {
        piVar18 = piVar18 + -1;
        piVar19 = piVar11 + -1;
        *piVar19 = *piVar18;
        piVar11 = piVar19;
      } while (piVar18 != piVar20);
      piVar11 = (int *)(~((int)piVar7 + (-4 - (int)piVar20) & 0xfffffffcU ^ 3) + (int)piVar16);
    }
    puVar3[0x14] = piVar11;
    puVar3[0x15] = piVar23;
    puVar3[0x16] = piVar6;
    if (piVar20 == (int *)0x0) {
      if (piVar6 <= piVar23) goto LAB_0c3aeee2;
      piVar7 = piVar16 + 2;
      goto LAB_0c3aec56;
    }
    FUN_0c688864(piVar20,(int)piVar8 - (int)piVar20);
    piVar23 = (int *)puVar3[0x15];
    piVar20 = (int *)puVar3[0x16];
    piVar6 = piVar20;
    if (piVar23 < piVar20) {
      piVar7 = (int *)0x4;
      if (piVar23 != (int *)0x0) goto LAB_0c3aec54;
      puVar3[0x15] = 4;
      if (piVar20 < (int *)0x5) goto LAB_0c3aed9e;
      goto LAB_0c3aec66;
    }
LAB_0c3aeee2:
    piVar8 = (int *)puVar3[0x14];
    piVar7 = (int *)((int)piVar23 - (int)piVar8);
    uVar14 = ((int)piVar7 >> 2) + 1;
    if (0x3fffffff < uVar14) goto LAB_0c3afa5e;
    uVar12 = (int)piVar6 - (int)piVar8 >> 2;
    if ((uint)((int)piVar6 - (int)piVar8) < 0x7ffffff9) {
      if (uVar12 * 2 < uVar14) {
        piVar19 = piVar7 + 1;
        goto LAB_0c3aef12;
      }
      if ((uVar12 & 0x7fffffff) != 0) {
        piVar19 = (int *)(uVar12 << 3);
        goto LAB_0c3aef12;
      }
      lVar27 = (ulonglong)uVar12 << 0x20;
      piVar19 = (int *)0x0;
      piVar20 = (int *)0x0;
    }
    else {
      piVar19 = (int *)0xfffffffc;
LAB_0c3aef12:
      lVar27 = FUN_0c689664(piVar19);
      piVar23 = (int *)puVar3[0x15];
      piVar8 = (int *)puVar3[0x14];
      piVar6 = (int *)puVar3[0x16];
      piVar20 = (int *)((int)lVar27 + (int)piVar19);
    }
    uVar25 = (undefined4)((ulonglong)lVar27 >> 0x20);
    piVar16 = (int *)((int)lVar27 + (int)piVar7);
    if (piVar16 != (int *)0x0) {
      uVar25 = 0x1c;
    }
    if (piVar16 != (int *)0x0) {
      *(undefined4 *)((int)lVar27 + (int)piVar7) = uVar25;
    }
    piVar7 = piVar16 + 1;
    piVar18 = piVar23;
    piVar11 = piVar16;
    if (piVar23 != piVar8) {
      do {
        piVar18 = piVar18 + -1;
        piVar19 = piVar11 + -1;
        *piVar19 = *piVar18;
        piVar11 = piVar19;
      } while (piVar18 != piVar8);
      piVar11 = (int *)(~((int)piVar23 + (-4 - (int)piVar8) & 0xfffffffcU ^ 3) + (int)piVar16);
    }
    puVar3[0x14] = piVar11;
    puVar3[0x15] = piVar7;
    puVar3[0x16] = piVar20;
    if (piVar8 == (int *)0x0) {
      if (piVar20 <= piVar7) goto LAB_0c3aed9e;
      piVar16 = piVar16 + 2;
      goto LAB_0c3aec68;
    }
    FUN_0c688864(piVar8,(int)piVar6 - (int)piVar8);
    piVar7 = (int *)puVar3[0x15];
    piVar20 = (int *)puVar3[0x16];
    if (piVar20 <= piVar7) goto LAB_0c3aed9e;
    piVar16 = (int *)0x4;
    if (piVar7 != (int *)0x0) goto LAB_0c3aec66;
    puVar3[0x15] = 4;
    if ((int *)0x4 < piVar20) goto LAB_0c3aec78;
    goto LAB_0c3aef8a;
  }
  piVar7 = piVar23 + 1;
  piVar8 = piVar20;
  if (piVar23 != (int *)0x0) {
    *piVar23 = 2;
    piVar8 = (int *)puVar3[0x16];
  }
  puVar3[0x15] = piVar7;
  if (piVar8 <= piVar7) goto LAB_0c3aed02;
  piVar23 = piVar23 + 2;
LAB_0c3aec44:
  *piVar7 = 7;
  piVar8 = (int *)puVar3[0x16];
LAB_0c3aec4c:
  puVar3[0x15] = piVar23;
  piVar6 = piVar8;
  if (piVar8 <= piVar23) goto LAB_0c3aeee2;
LAB_0c3aec54:
  piVar7 = piVar23 + 1;
LAB_0c3aec56:
  *piVar23 = 0x1c;
  piVar20 = (int *)puVar3[0x16];
  puVar3[0x15] = piVar7;
  if (piVar7 < piVar20) {
LAB_0c3aec66:
    piVar16 = piVar7 + 1;
LAB_0c3aec68:
    *piVar7 = 0x2c;
    puVar3[0x15] = piVar16;
    piVar20 = (int *)puVar3[0x16];
    if ((int *)puVar3[0x16] <= piVar16) goto LAB_0c3aef8a;
LAB_0c3aec78:
    piVar8 = piVar16 + 1;
LAB_0c3aec7a:
    *piVar16 = 0x28;
LAB_0c3aec7e:
    puVar3[0x15] = piVar8;
    goto LAB_0c3aec80;
  }
LAB_0c3aed9e:
  piVar23 = (int *)puVar3[0x14];
  piVar19 = (int *)((int)piVar7 - (int)piVar23);
  uVar14 = ((int)piVar19 >> 2) + 1;
  if (0x3fffffff < uVar14) goto LAB_0c3afa5e;
  uVar12 = (int)piVar20 - (int)piVar23 >> 2;
  if ((uint)((int)piVar20 - (int)piVar23) < 0x7ffffff9) {
    if (uVar12 * 2 < uVar14) {
      piVar6 = piVar19 + 1;
      goto LAB_0c3af75a;
    }
    if ((uVar12 & 0x7fffffff) != 0) {
      piVar6 = (int *)(uVar12 << 3);
      goto LAB_0c3af75a;
    }
    iVar15 = 0;
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)0xfffffffc;
LAB_0c3af75a:
    iVar15 = FUN_0c689664(piVar6);
    piVar7 = (int *)puVar3[0x15];
    piVar23 = (int *)puVar3[0x14];
    piVar20 = (int *)puVar3[0x16];
    piVar6 = (int *)(iVar15 + (int)piVar6);
  }
  piVar8 = (int *)(iVar15 + (int)piVar19);
  if (piVar8 != (int *)0x0) {
    uVar12 = 0x2c;
  }
  if (piVar8 != (int *)0x0) {
    *(uint *)(iVar15 + (int)piVar19) = uVar12;
  }
  piVar16 = piVar8 + 1;
  piVar11 = piVar8;
  piVar18 = piVar7;
  if (piVar7 != piVar23) {
    do {
      piVar18 = piVar18 + -1;
      piVar19 = piVar11 + -1;
      *piVar19 = *piVar18;
      piVar11 = piVar19;
    } while (piVar18 != piVar23);
    piVar11 = (int *)(~((int)piVar7 + (-4 - (int)piVar23) & 0xfffffffcU ^ 3) + (int)piVar8);
  }
  puVar3[0x14] = piVar11;
  puVar3[0x15] = piVar16;
  puVar3[0x16] = piVar6;
  if (piVar23 == (int *)0x0) {
    piVar20 = piVar6;
    if (piVar16 < piVar6) {
      piVar8 = piVar8 + 2;
      goto LAB_0c3aec7a;
    }
  }
  else {
    FUN_0c688864(piVar23,(int)piVar20 - (int)piVar23);
    piVar16 = (int *)puVar3[0x15];
    piVar20 = (int *)puVar3[0x16];
    if (piVar16 < (int *)puVar3[0x16]) {
      piVar8 = (int *)0x4;
      if (piVar16 != (int *)0x0) goto LAB_0c3aec78;
      goto LAB_0c3aec7e;
    }
  }
LAB_0c3aef8a:
  piVar23 = (int *)puVar3[0x14];
  piVar7 = (int *)((int)piVar16 - (int)piVar23);
  uVar14 = ((int)piVar7 >> 2) + 1;
  if (0x3fffffff < uVar14) {
LAB_0c3afa5e:
    uVar25 = 0xc3afa63;
    piVar23 = (int *)heapcheck();
    uStack_b8 = uRam2cb79498;
    uStack_b4 = uRam2cb7949c;
    uStack_b0 = uRam2cb794a0;
    uStack_ac = uRam2cb794a4;
    uStack_a8 = uRam2cb794a8;
    uStack_a4 = uRam2cb794ac;
    uStack_a0 = uRam2cb794b0;
    piStack_34 = piVar7;
    puStack_30 = puVar3;
    piStack_2c = piVar19;
    ppiStack_28 = &piStack_20;
    uStack_24 = uVar25;
    func_0x0c4c8980(auStack_9c,0,100);
    FUN_0c36f824(&uStack_b8);
    iVar15 = func_0x0c4c85b0(&uStack_b8);
    aiStack_c8[0] = 0;
    aiStack_c8[1] = 0;
    aiStack_c8[2] = 0;
    aiStack_c8[3] = 0;
    FUN_0c141fe0(0,aiStack_c8);
    piVar23[2] = aiStack_c8[0];
    *(int *)(piVar23[3] + 0xc4) = aiStack_c8[0];
    FUN_0c12a8bc((int)&uStack_b8 + iVar15,0x80 - iVar15,0x2cb794b4);
    FUN_0c130d20(6,0x2cb79574,0x2cb794c0,&uStack_b8);
    iVar15 = FUN_0c110a98(&uStack_b8,0x16,0x1b6);
    *piVar23 = iVar15;
    if (iVar15 < 0) {
      puVar3 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb7958c,0x2cb794c0,*puVar3);
      return (undefined4 *)0x0;
    }
    *(undefined1 *)(piVar23 + 1) = 0;
    return (undefined4 *)0x1;
  }
  uVar12 = (int)piVar20 - (int)piVar23 >> 2;
  if ((uint)((int)piVar20 - (int)piVar23) < 0x7ffffff9) {
    if (uVar12 * 2 < uVar14) {
      piVar19 = piVar7 + 1;
      goto LAB_0c3af726;
    }
    if ((uVar12 & 0x7fffffff) != 0) {
      piVar19 = (int *)(uVar12 << 3);
      goto LAB_0c3af726;
    }
    iVar15 = 0;
    piVar19 = (int *)0x0;
    iVar9 = 0;
  }
  else {
    piVar19 = (int *)0xfffffffc;
LAB_0c3af726:
    iVar15 = FUN_0c689664(piVar19);
    piVar16 = (int *)puVar3[0x15];
    piVar23 = (int *)puVar3[0x14];
    piVar20 = (int *)puVar3[0x16];
    iVar9 = iVar15 + (int)piVar19;
  }
  piVar6 = (int *)(iVar15 + (int)piVar7);
  if (piVar6 != (int *)0x0) {
    piVar19 = (int *)0x28;
  }
  if (piVar6 != (int *)0x0) {
    *(int **)(iVar15 + (int)piVar7) = piVar19;
  }
  piVar8 = piVar6 + 1;
  piVar19 = piVar16;
  piVar7 = piVar6;
  if (piVar16 != piVar23) {
    do {
      piVar19 = piVar19 + -1;
      piVar7[-1] = *piVar19;
      piVar7 = piVar7 + -1;
    } while (piVar19 != piVar23);
    piVar6 = (int *)((int)piVar6 + ~((int)piVar16 + (-4 - (int)piVar23) & 0xfffffffcU ^ 3));
  }
  puVar3[0x14] = piVar6;
  puVar3[0x15] = piVar8;
  puVar3[0x16] = iVar9;
  if (piVar23 != (int *)0x0) {
    FUN_0c688864(piVar23,(int)piVar20 - (int)piVar23);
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
  piVar19 = puVar3 + 0x18;
  piVar23 = (int *)*piVar19;
  piVar20 = piVar19;
  piVar6 = piVar19;
  if (piVar23 != (int *)0x0) {
    bVar26 = _FUN_0c3aeed8 <= (uint)piVar23[4];
    if (!bVar26 || piVar23[4] == _FUN_0c3aeed8) goto LAB_0c3aecec;
    while (piVar7 = (int *)*piVar23, piVar20 = piVar23, piVar6 = piVar23, piVar7 != (int *)0x0) {
      while (bVar26 = _FUN_0c3aeed8 <= (uint)piVar7[4], piVar23 = piVar7,
            (uint)piVar7[4] <= _FUN_0c3aeed8) {
LAB_0c3aecec:
        piVar20 = piVar23;
        if (bVar26) {
          if (*piVar6 == 0) goto LAB_0c3af00e;
          piVar23 = (int *)(*piVar6 + 0x10);
          goto LAB_0c3af0f8;
        }
        piVar7 = (int *)piVar23[1];
        piVar6 = piVar23 + 1;
        if (piVar7 == (int *)0x0) goto LAB_0c3af00e;
      }
    }
  }
LAB_0c3af00e:
  piVar7 = (int *)FUN_0c689664(0x18);
  piVar23 = piVar7 + 4;
  if (piVar23 != (int *)0x0) {
    piVar7[4] = 0x2ccdb8c0;
    piVar7[5] = 0;
  }
  piVar7[2] = (int)piVar20;
  *piVar7 = 0;
  piVar7[1] = 0;
  *piVar6 = (int)piVar7;
  iVar15 = *(int *)puVar3[0x17];
  if (iVar15 != 0) {
    puVar3[0x17] = iVar15;
    piVar7 = (int *)*piVar6;
  }
  piVar20 = (int *)puVar3[0x18];
  bVar26 = piVar20 == piVar7;
  if (bVar26) {
    iVar15 = 1;
  }
  uVar13 = (undefined1)iVar15;
  if (!bVar26) {
    uVar13 = 0;
  }
  *(undefined1 *)(piVar7 + 3) = uVar13;
  if (!bVar26) {
    do {
      piVar6 = (int *)piVar7[2];
      if ((char)piVar6[3] != '\0') break;
      piVar16 = (int *)piVar6[2];
      piVar8 = (int *)*piVar16;
      if (piVar6 == piVar8) {
        piVar8 = (int *)piVar16[1];
        if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar6 != piVar7) {
            piVar20 = (int *)piVar6[1];
            iVar15 = *piVar20;
            piVar6[1] = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar6;
              piVar16 = (int *)piVar6[2];
            }
            piVar20[2] = (int)piVar16;
            piVar7 = (int *)*piVar16;
            if (piVar6 == piVar7) {
              *piVar16 = (int)piVar20;
            }
            if (piVar6 != piVar7) {
              piVar16[1] = (int)piVar20;
            }
            *piVar20 = (int)piVar6;
            piVar6[2] = (int)piVar20;
            piVar16 = (int *)piVar20[2];
            piVar6 = piVar20;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          iVar9 = *piVar16;
          *(undefined1 *)(piVar16 + 3) = 0;
          iVar15 = *(int *)(iVar9 + 4);
          *piVar16 = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar16;
          }
          piVar20 = (int *)piVar16[2];
          *(int **)(iVar9 + 8) = piVar20;
          piVar6 = (int *)*piVar20;
          if (piVar6 == piVar16) {
            *piVar20 = iVar9;
          }
          if (piVar6 != piVar16) {
            piVar20[1] = iVar9;
          }
          *(int **)(iVar9 + 4) = piVar16;
          piVar16[2] = iVar9;
          break;
        }
      }
      else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
        if ((int *)*piVar6 == piVar7) {
          iVar15 = piVar7[1];
          *piVar6 = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar6;
            piVar16 = (int *)piVar6[2];
          }
          piVar7[2] = (int)piVar16;
          piVar20 = (int *)*piVar16;
          if (piVar6 == piVar20) {
            *piVar16 = (int)piVar7;
          }
          if (piVar6 != piVar20) {
            piVar16[1] = (int)piVar7;
          }
          piVar7[1] = (int)piVar6;
          piVar6[2] = (int)piVar7;
          piVar16 = (int *)piVar7[2];
          piVar6 = piVar7;
        }
        *(undefined1 *)(piVar6 + 3) = 1;
        piVar20 = (int *)piVar16[1];
        *(undefined1 *)(piVar16 + 3) = 0;
        iVar15 = *piVar20;
        piVar16[1] = iVar15;
        if (iVar15 != 0) {
          *(int **)(iVar15 + 8) = piVar16;
        }
        puVar4 = (undefined4 *)piVar16[2];
        piVar20[2] = (int)puVar4;
        piVar6 = (int *)*puVar4;
        if (piVar6 == piVar16) {
          *puVar4 = piVar20;
        }
        if (piVar6 != piVar16) {
          puVar4[1] = piVar20;
        }
        *piVar20 = (int)piVar16;
        piVar16[2] = (int)piVar20;
        break;
      }
      *(undefined1 *)(piVar6 + 3) = 1;
      *(bool *)(piVar16 + 3) = piVar20 == piVar16;
      *(undefined1 *)(piVar8 + 3) = 1;
      piVar7 = piVar16;
    } while (piVar20 != piVar16);
  }
  puVar3[0x19] = puVar3[0x19] + 1;
LAB_0c3af0f8:
  piVar23[1] = (int)puVar22;
  puVar22 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar22 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar22,puVar3);
    *puVar22 = 0x2cd133a0;
  }
  piVar20 = (int *)puVar3[0x18];
  piVar6 = piVar19;
  piVar23 = piVar19;
  if (piVar20 != (int *)0x0) {
    uVar14 = piVar20[4];
    do {
      piVar6 = piVar20;
      if (uVar14 < 0x2cd113b5) {
        if (0x2cd113b3 < uVar14) {
          if (*piVar23 != 0) {
            piVar20 = (int *)(*piVar23 + 0x10);
            goto LAB_0c3af22a;
          }
          break;
        }
        piVar7 = (int *)piVar20[1];
        piVar23 = piVar20 + 1;
      }
      else {
        piVar7 = (int *)*piVar20;
        piVar23 = piVar20;
      }
      if (piVar7 == (int *)0x0) break;
      uVar14 = piVar7[4];
      piVar20 = piVar7;
    } while( true );
  }
  piVar7 = (int *)FUN_0c689664(0x18);
  piVar20 = piVar7 + 4;
  if (piVar20 != (int *)0x0) {
    piVar7[4] = 0x2cd113b4;
    piVar7[5] = 0;
  }
  piVar7[2] = (int)piVar6;
  *piVar7 = 0;
  piVar7[1] = 0;
  *piVar23 = (int)piVar7;
  iVar15 = *(int *)puVar3[0x17];
  if (iVar15 != 0) {
    puVar3[0x17] = iVar15;
    piVar7 = (int *)*piVar23;
  }
  piVar23 = (int *)puVar3[0x18];
  bVar26 = piVar23 == piVar7;
  if (bVar26) {
    iVar15 = 1;
  }
  uVar13 = (undefined1)iVar15;
  if (!bVar26) {
    uVar13 = 0;
  }
  *(undefined1 *)(piVar7 + 3) = uVar13;
  if (!bVar26) {
    do {
      piVar6 = (int *)piVar7[2];
      if ((char)piVar6[3] != '\0') break;
      piVar16 = (int *)piVar6[2];
      piVar8 = (int *)*piVar16;
      if (piVar6 == piVar8) {
        piVar8 = (int *)piVar16[1];
        if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar6 != piVar7) {
            piVar23 = (int *)piVar6[1];
            iVar15 = *piVar23;
            piVar6[1] = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar6;
              piVar16 = (int *)piVar6[2];
            }
            piVar23[2] = (int)piVar16;
            piVar7 = (int *)*piVar16;
            if (piVar6 == piVar7) {
              *piVar16 = (int)piVar23;
            }
            if (piVar6 != piVar7) {
              piVar16[1] = (int)piVar23;
            }
            *piVar23 = (int)piVar6;
            piVar6[2] = (int)piVar23;
            piVar16 = (int *)piVar23[2];
            piVar6 = piVar23;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          iVar9 = *piVar16;
          *(undefined1 *)(piVar16 + 3) = 0;
          iVar15 = *(int *)(iVar9 + 4);
          *piVar16 = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar16;
          }
          piVar23 = (int *)piVar16[2];
          *(int **)(iVar9 + 8) = piVar23;
          piVar6 = (int *)*piVar23;
          if (piVar6 == piVar16) {
            *piVar23 = iVar9;
          }
          if (piVar6 != piVar16) {
            piVar23[1] = iVar9;
          }
          *(int **)(iVar9 + 4) = piVar16;
          piVar16[2] = iVar9;
          break;
        }
      }
      else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
        if ((int *)*piVar6 == piVar7) {
          iVar15 = piVar7[1];
          *piVar6 = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar6;
            piVar16 = (int *)piVar6[2];
          }
          piVar7[2] = (int)piVar16;
          piVar23 = (int *)*piVar16;
          if (piVar6 == piVar23) {
            *piVar16 = (int)piVar7;
          }
          if (piVar6 != piVar23) {
            piVar16[1] = (int)piVar7;
          }
          piVar7[1] = (int)piVar6;
          piVar6[2] = (int)piVar7;
          piVar16 = (int *)piVar7[2];
          piVar6 = piVar7;
        }
        *(undefined1 *)(piVar6 + 3) = 1;
        piVar23 = (int *)piVar16[1];
        *(undefined1 *)(piVar16 + 3) = 0;
        iVar15 = *piVar23;
        piVar16[1] = iVar15;
        if (iVar15 != 0) {
          *(int **)(iVar15 + 8) = piVar16;
        }
        puVar4 = (undefined4 *)piVar16[2];
        piVar23[2] = (int)puVar4;
        piVar6 = (int *)*puVar4;
        if (piVar6 == piVar16) {
          *puVar4 = piVar23;
        }
        if (piVar6 != piVar16) {
          puVar4[1] = piVar23;
        }
        *piVar23 = (int)piVar16;
        piVar16[2] = (int)piVar23;
        break;
      }
      *(undefined1 *)(piVar6 + 3) = 1;
      *(bool *)(piVar16 + 3) = piVar23 == piVar16;
      *(undefined1 *)(piVar8 + 3) = 1;
      piVar7 = piVar16;
    } while (piVar23 != piVar16);
  }
  puVar3[0x19] = puVar3[0x19] + 1;
LAB_0c3af22a:
  piVar20[1] = (int)puVar22;
  puVar22 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar22 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar22,puVar3);
    *puVar22 = 0x2cd133d8;
  }
  piVar20 = (int *)puVar3[0x18];
  piVar6 = piVar19;
  piVar23 = piVar19;
  if (piVar20 != (int *)0x0) {
    uVar14 = piVar20[4];
    do {
      piVar6 = piVar20;
      if (uVar14 < 0x2cd113bd) {
        if (0x2cd113bb < uVar14) {
          if (*piVar23 != 0) {
            piVar20 = (int *)(*piVar23 + 0x10);
            goto LAB_0c3af376;
          }
          break;
        }
        piVar7 = (int *)piVar20[1];
        piVar23 = piVar20 + 1;
      }
      else {
        piVar7 = (int *)*piVar20;
        piVar23 = piVar20;
      }
      if (piVar7 == (int *)0x0) break;
      uVar14 = piVar7[4];
      piVar20 = piVar7;
    } while( true );
  }
  piVar7 = (int *)FUN_0c689664(0x18);
  piVar20 = piVar7 + 4;
  if (piVar20 != (int *)0x0) {
    piVar7[4] = 0x2cd113bc;
    piVar7[5] = 0;
  }
  piVar7[2] = (int)piVar6;
  *piVar7 = 0;
  piVar7[1] = 0;
  *piVar23 = (int)piVar7;
  iVar15 = *(int *)puVar3[0x17];
  if (iVar15 != 0) {
    puVar3[0x17] = iVar15;
    piVar7 = (int *)*piVar23;
  }
  piVar23 = (int *)puVar3[0x18];
  bVar26 = piVar23 == piVar7;
  if (bVar26) {
    iVar15 = 1;
  }
  uVar13 = (undefined1)iVar15;
  if (!bVar26) {
    uVar13 = 0;
  }
  *(undefined1 *)(piVar7 + 3) = uVar13;
  if (!bVar26) {
    do {
      piVar6 = (int *)piVar7[2];
      if ((char)piVar6[3] != '\0') break;
      piVar16 = (int *)piVar6[2];
      piVar8 = (int *)*piVar16;
      if (piVar6 == piVar8) {
        piVar8 = (int *)piVar16[1];
        if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if (piVar7 != (int *)*piVar6) {
            piVar23 = (int *)piVar6[1];
            iVar15 = *piVar23;
            piVar6[1] = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar6;
              piVar16 = (int *)piVar6[2];
            }
            piVar23[2] = (int)piVar16;
            piVar7 = (int *)*piVar16;
            if (piVar6 == piVar7) {
              *piVar16 = (int)piVar23;
            }
            if (piVar6 != piVar7) {
              piVar16[1] = (int)piVar23;
            }
            *piVar23 = (int)piVar6;
            piVar6[2] = (int)piVar23;
            piVar16 = (int *)piVar23[2];
            piVar6 = piVar23;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          iVar9 = *piVar16;
          *(undefined1 *)(piVar16 + 3) = 0;
          iVar15 = *(int *)(iVar9 + 4);
          *piVar16 = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar16;
          }
          piVar23 = (int *)piVar16[2];
          *(int **)(iVar9 + 8) = piVar23;
          piVar6 = (int *)*piVar23;
          if (piVar6 == piVar16) {
            *piVar23 = iVar9;
          }
          if (piVar6 != piVar16) {
            piVar23[1] = iVar9;
          }
          *(int **)(iVar9 + 4) = piVar16;
          piVar16[2] = iVar9;
          break;
        }
      }
      else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
        piVar23 = (int *)*piVar6;
        if (piVar7 == piVar23) {
          iVar15 = piVar23[1];
          *piVar6 = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar6;
            piVar16 = (int *)piVar6[2];
          }
          piVar23[2] = (int)piVar16;
          piVar7 = (int *)*piVar16;
          if (piVar6 == piVar7) {
            *piVar16 = (int)piVar23;
          }
          if (piVar6 != piVar7) {
            piVar16[1] = (int)piVar23;
          }
          piVar23[1] = (int)piVar6;
          piVar6[2] = (int)piVar23;
          piVar16 = (int *)piVar23[2];
          piVar6 = piVar23;
        }
        *(undefined1 *)(piVar6 + 3) = 1;
        piVar23 = (int *)piVar16[1];
        *(undefined1 *)(piVar16 + 3) = 0;
        iVar15 = *piVar23;
        piVar16[1] = iVar15;
        if (iVar15 != 0) {
          *(int **)(iVar15 + 8) = piVar16;
        }
        puVar4 = (undefined4 *)piVar16[2];
        piVar23[2] = (int)puVar4;
        piVar6 = (int *)*puVar4;
        if (piVar6 == piVar16) {
          *puVar4 = piVar23;
        }
        if (piVar6 != piVar16) {
          puVar4[1] = piVar23;
        }
        *piVar23 = (int)piVar16;
        piVar16[2] = (int)piVar23;
        break;
      }
      *(undefined1 *)(piVar6 + 3) = 1;
      *(bool *)(piVar16 + 3) = piVar23 == piVar16;
      *(undefined1 *)(piVar8 + 3) = 1;
      piVar7 = piVar16;
    } while (piVar23 != piVar16);
  }
  puVar3[0x19] = puVar3[0x19] + 1;
LAB_0c3af376:
  piVar20[1] = (int)puVar22;
  puVar22 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar22 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar22,puVar3);
    *(undefined1 *)(puVar22 + 6) = 0;
    *puVar22 = 0x2cd13410;
  }
  piVar20 = (int *)puVar3[0x18];
  piVar6 = piVar19;
  piVar23 = piVar19;
  if (piVar20 != (int *)0x0) {
    uVar14 = piVar20[4];
    do {
      piVar6 = piVar20;
      if (uVar14 < 0x2cd113c5) {
        if (0x2cd113c3 < uVar14) {
          if (*piVar23 != 0) {
            piVar20 = (int *)(*piVar23 + 0x10);
            goto LAB_0c3af4ae;
          }
          break;
        }
        piVar7 = (int *)piVar20[1];
        piVar23 = piVar20 + 1;
      }
      else {
        piVar7 = (int *)*piVar20;
        piVar23 = piVar20;
      }
      if (piVar7 == (int *)0x0) break;
      uVar14 = piVar7[4];
      piVar20 = piVar7;
    } while( true );
  }
  piVar7 = (int *)FUN_0c689664(0x18);
  piVar20 = piVar7 + 4;
  if (piVar20 != (int *)0x0) {
    piVar7[4] = 0x2cd113c4;
    piVar7[5] = 0;
  }
  piVar7[2] = (int)piVar6;
  *piVar7 = 0;
  piVar7[1] = 0;
  *piVar23 = (int)piVar7;
  iVar15 = *(int *)puVar3[0x17];
  if (iVar15 != 0) {
    puVar3[0x17] = iVar15;
    piVar7 = (int *)*piVar23;
  }
  piVar23 = (int *)puVar3[0x18];
  bVar26 = piVar23 == piVar7;
  if (bVar26) {
    iVar15 = 1;
  }
  uVar13 = (undefined1)iVar15;
  if (!bVar26) {
    uVar13 = 0;
  }
  *(undefined1 *)(piVar7 + 3) = uVar13;
  if (!bVar26) {
    do {
      piVar6 = (int *)piVar7[2];
      if ((char)piVar6[3] != '\0') break;
      piVar16 = (int *)piVar6[2];
      piVar8 = (int *)*piVar16;
      if (piVar6 == piVar8) {
        piVar8 = (int *)piVar16[1];
        if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar6 != piVar7) {
            piVar23 = (int *)piVar6[1];
            iVar15 = *piVar23;
            piVar6[1] = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar6;
              piVar16 = (int *)piVar6[2];
            }
            piVar23[2] = (int)piVar16;
            piVar7 = (int *)*piVar16;
            if (piVar6 == piVar7) {
              *piVar16 = (int)piVar23;
            }
            if (piVar6 != piVar7) {
              piVar16[1] = (int)piVar23;
            }
            *piVar23 = (int)piVar6;
            piVar6[2] = (int)piVar23;
            piVar16 = (int *)piVar23[2];
            piVar6 = piVar23;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          iVar9 = *piVar16;
          *(undefined1 *)(piVar16 + 3) = 0;
          iVar15 = *(int *)(iVar9 + 4);
          *piVar16 = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar16;
          }
          piVar23 = (int *)piVar16[2];
          *(int **)(iVar9 + 8) = piVar23;
          piVar6 = (int *)*piVar23;
          if (piVar6 == piVar16) {
            *piVar23 = iVar9;
          }
          if (piVar6 != piVar16) {
            piVar23[1] = iVar9;
          }
          *(int **)(iVar9 + 4) = piVar16;
          piVar16[2] = iVar9;
          break;
        }
      }
      else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
        if ((int *)*piVar6 == piVar7) {
          iVar15 = piVar7[1];
          *piVar6 = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar6;
            piVar16 = (int *)piVar6[2];
          }
          piVar7[2] = (int)piVar16;
          piVar23 = (int *)*piVar16;
          if (piVar6 == piVar23) {
            *piVar16 = (int)piVar7;
          }
          if (piVar6 != piVar23) {
            piVar16[1] = (int)piVar7;
          }
          piVar7[1] = (int)piVar6;
          piVar6[2] = (int)piVar7;
          piVar16 = (int *)piVar7[2];
          piVar6 = piVar7;
        }
        *(undefined1 *)(piVar6 + 3) = 1;
        piVar23 = (int *)piVar16[1];
        *(undefined1 *)(piVar16 + 3) = 0;
        iVar15 = *piVar23;
        piVar16[1] = iVar15;
        if (iVar15 != 0) {
          *(int **)(iVar15 + 8) = piVar16;
        }
        puVar4 = (undefined4 *)piVar16[2];
        piVar23[2] = (int)puVar4;
        piVar6 = (int *)*puVar4;
        if (piVar6 == piVar16) {
          *puVar4 = piVar23;
        }
        if (piVar6 != piVar16) {
          puVar4[1] = piVar23;
        }
        *piVar23 = (int)piVar16;
        piVar16[2] = (int)piVar23;
        break;
      }
      *(undefined1 *)(piVar6 + 3) = 1;
      *(bool *)(piVar16 + 3) = piVar23 == piVar16;
      *(undefined1 *)(piVar8 + 3) = 1;
      piVar7 = piVar16;
    } while (piVar23 != piVar16);
  }
  puVar3[0x19] = puVar3[0x19] + 1;
LAB_0c3af4ae:
  piVar20[1] = (int)puVar22;
  puVar22 = (undefined4 *)FUN_0c689664(0x2c);
  if (puVar22 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar22,puVar3);
    puVar22[9] = 0;
    *puVar22 = 0x2cd134f0;
    puVar22[10] = 0;
    *(undefined1 *)(puVar22 + 8) = 1;
    *(undefined1 *)(puVar22 + 6) = 0;
  }
  piVar20 = (int *)puVar3[0x18];
  piVar6 = piVar19;
  piVar23 = piVar19;
  if (piVar20 != (int *)0x0) {
    uVar14 = piVar20[4];
    do {
      piVar6 = piVar20;
      if (uVar14 < 0x2cd4644d) {
        if (0x2cd4644b < uVar14) {
          if (*piVar23 != 0) {
            piVar20 = (int *)(*piVar23 + 0x10);
            goto LAB_0c3af60e;
          }
          break;
        }
        piVar7 = (int *)piVar20[1];
        piVar23 = piVar20 + 1;
      }
      else {
        piVar7 = (int *)*piVar20;
        piVar23 = piVar20;
      }
      if (piVar7 == (int *)0x0) break;
      uVar14 = piVar7[4];
      piVar20 = piVar7;
    } while( true );
  }
  piVar7 = (int *)FUN_0c689664(0x18);
  piVar20 = piVar7 + 4;
  if (piVar20 != (int *)0x0) {
    piVar7[4] = 0x2cd4644c;
    piVar7[5] = 0;
  }
  piVar7[2] = (int)piVar6;
  *piVar7 = 0;
  piVar7[1] = 0;
  *piVar23 = (int)piVar7;
  iVar15 = *(int *)puVar3[0x17];
  if (iVar15 != 0) {
    puVar3[0x17] = iVar15;
    piVar7 = (int *)*piVar23;
  }
  piVar23 = (int *)puVar3[0x18];
  bVar26 = piVar23 == piVar7;
  if (bVar26) {
    iVar15 = 1;
  }
  uVar13 = (undefined1)iVar15;
  if (!bVar26) {
    uVar13 = 0;
  }
  *(undefined1 *)(piVar7 + 3) = uVar13;
  if (!bVar26) {
    do {
      piVar6 = (int *)piVar7[2];
      if ((char)piVar6[3] != '\0') break;
      piVar16 = (int *)piVar6[2];
      piVar8 = (int *)*piVar16;
      if (piVar6 == piVar8) {
        piVar8 = (int *)piVar16[1];
        if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar6 != piVar7) {
            piVar23 = (int *)piVar6[1];
            iVar15 = *piVar23;
            piVar6[1] = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar6;
              piVar16 = (int *)piVar6[2];
            }
            piVar23[2] = (int)piVar16;
            piVar7 = (int *)*piVar16;
            if (piVar6 == piVar7) {
              *piVar16 = (int)piVar23;
            }
            if (piVar6 != piVar7) {
              piVar16[1] = (int)piVar23;
            }
            *piVar23 = (int)piVar6;
            piVar6[2] = (int)piVar23;
            piVar16 = (int *)piVar23[2];
            piVar6 = piVar23;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          iVar9 = *piVar16;
          *(undefined1 *)(piVar16 + 3) = 0;
          iVar15 = *(int *)(iVar9 + 4);
          *piVar16 = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar16;
          }
          piVar23 = (int *)piVar16[2];
          *(int **)(iVar9 + 8) = piVar23;
          piVar6 = (int *)*piVar23;
          if (piVar6 == piVar16) {
            *piVar23 = iVar9;
          }
          if (piVar6 != piVar16) {
            piVar23[1] = iVar9;
          }
          *(int **)(iVar9 + 4) = piVar16;
          piVar16[2] = iVar9;
          break;
        }
      }
      else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
        if ((int *)*piVar6 == piVar7) {
          iVar15 = piVar7[1];
          *piVar6 = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar6;
            piVar16 = (int *)piVar6[2];
          }
          piVar7[2] = (int)piVar16;
          piVar23 = (int *)*piVar16;
          if (piVar6 == piVar23) {
            *piVar16 = (int)piVar7;
          }
          if (piVar6 != piVar23) {
            piVar16[1] = (int)piVar7;
          }
          piVar7[1] = (int)piVar6;
          piVar6[2] = (int)piVar7;
          piVar16 = (int *)piVar7[2];
          piVar6 = piVar7;
        }
        *(undefined1 *)(piVar6 + 3) = 1;
        piVar23 = (int *)piVar16[1];
        *(undefined1 *)(piVar16 + 3) = 0;
        iVar15 = *piVar23;
        piVar16[1] = iVar15;
        if (iVar15 != 0) {
          *(int **)(iVar15 + 8) = piVar16;
        }
        puVar4 = (undefined4 *)piVar16[2];
        piVar23[2] = (int)puVar4;
        piVar6 = (int *)*puVar4;
        if (piVar6 == piVar16) {
          *puVar4 = piVar23;
        }
        if (piVar6 != piVar16) {
          puVar4[1] = piVar23;
        }
        *piVar23 = (int)piVar16;
        piVar16[2] = (int)piVar23;
        break;
      }
      *(undefined1 *)(piVar6 + 3) = 1;
      *(bool *)(piVar16 + 3) = piVar23 == piVar16;
      *(undefined1 *)(piVar8 + 3) = 1;
      piVar7 = piVar16;
    } while (piVar23 != piVar16);
  }
  puVar3[0x19] = puVar3[0x19] + 1;
LAB_0c3af60e:
  piVar20[1] = (int)puVar22;
  puVar22 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar22 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar22,puVar3);
    *(undefined1 *)(puVar22 + 6) = 0;
    *puVar22 = 0x2cd13250;
  }
  piVar20 = (int *)puVar3[0x18];
  piVar23 = piVar19;
  if (piVar20 != (int *)0x0) {
    uVar14 = piVar20[4];
    piVar19 = piVar20;
    do {
      if (uVar14 < 0x2cd112f5) {
        if (0x2cd112f3 < uVar14) {
          if (*piVar23 != 0) {
            *(undefined4 **)(*piVar23 + 0x14) = puVar22;
            return puVar3;
          }
          break;
        }
        piVar20 = (int *)piVar19[1];
        piVar23 = piVar19 + 1;
      }
      else {
        piVar20 = (int *)*piVar19;
        piVar23 = piVar19;
      }
      if (piVar20 == (int *)0x0) break;
      uVar14 = piVar20[4];
      piVar19 = piVar20;
    } while( true );
  }
  piVar20 = (int *)FUN_0c689664(0x18);
  if (piVar20 != (int *)0xfffffff0) {
    piVar20[4] = 0x2cd112f4;
    piVar20[5] = 0;
  }
  piVar20[2] = (int)piVar19;
  *piVar20 = 0;
  piVar20[1] = 0;
  *piVar23 = (int)piVar20;
  iVar15 = *(int *)puVar3[0x17];
  piVar19 = piVar20;
  if (iVar15 != 0) {
    puVar3[0x17] = iVar15;
    piVar19 = (int *)*piVar23;
  }
  piVar23 = (int *)puVar3[0x18];
  bVar26 = piVar23 == piVar19;
  if (bVar26) {
    iVar15 = 1;
  }
  uVar13 = (undefined1)iVar15;
  if (!bVar26) {
    uVar13 = 0;
  }
  *(undefined1 *)(piVar19 + 3) = uVar13;
  if (!bVar26) {
    do {
      piVar6 = (int *)piVar19[2];
      if ((char)piVar6[3] != '\0') break;
      piVar8 = (int *)piVar6[2];
      piVar7 = (int *)*piVar8;
      if (piVar6 == piVar7) {
        iVar15 = piVar8[1];
        if ((iVar15 == 0) || (*(char *)(iVar15 + 0xc) != '\0')) {
          if ((int *)*piVar6 != piVar19) {
            piVar19 = (int *)piVar6[1];
            iVar15 = *piVar19;
            piVar6[1] = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar6;
              piVar8 = (int *)piVar6[2];
            }
            piVar19[2] = (int)piVar8;
            piVar23 = (int *)*piVar8;
            if (piVar6 == piVar23) {
              *piVar8 = (int)piVar19;
            }
            if (piVar6 != piVar23) {
              piVar8[1] = (int)piVar19;
            }
            *piVar19 = (int)piVar6;
            piVar6[2] = (int)piVar19;
            piVar8 = (int *)piVar19[2];
            piVar6 = piVar19;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          iVar9 = *piVar8;
          *(undefined1 *)(piVar8 + 3) = 0;
          iVar15 = *(int *)(iVar9 + 4);
          *piVar8 = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar8;
          }
          piVar23 = (int *)piVar8[2];
          *(int **)(iVar9 + 8) = piVar23;
          piVar19 = (int *)*piVar23;
          if (piVar19 == piVar8) {
            *piVar23 = iVar9;
          }
          if (piVar19 != piVar8) {
            piVar23[1] = iVar9;
          }
          *(int **)(iVar9 + 4) = piVar8;
          piVar8[2] = iVar9;
          break;
        }
        *(undefined1 *)(piVar6 + 3) = 1;
        *(bool *)(piVar8 + 3) = piVar23 == piVar8;
        *(undefined1 *)(iVar15 + 0xc) = 1;
      }
      else {
        if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
          if ((int *)*piVar6 == piVar19) {
            iVar15 = piVar19[1];
            *piVar6 = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar6;
              piVar8 = (int *)piVar6[2];
            }
            piVar19[2] = (int)piVar8;
            piVar23 = (int *)*piVar8;
            if (piVar6 == piVar23) {
              *piVar8 = (int)piVar19;
            }
            if (piVar6 != piVar23) {
              piVar8[1] = (int)piVar19;
            }
            piVar19[1] = (int)piVar6;
            piVar6[2] = (int)piVar19;
            piVar8 = (int *)piVar19[2];
            piVar6 = piVar19;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          piVar19 = (int *)piVar8[1];
          *(undefined1 *)(piVar8 + 3) = 0;
          iVar15 = *piVar19;
          piVar8[1] = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar8;
          }
          puVar4 = (undefined4 *)piVar8[2];
          piVar19[2] = (int)puVar4;
          piVar23 = (int *)*puVar4;
          if (piVar23 == piVar8) {
            *puVar4 = piVar19;
          }
          if (piVar23 != piVar8) {
            puVar4[1] = piVar19;
          }
          *piVar19 = (int)piVar8;
          piVar8[2] = (int)piVar19;
          break;
        }
        *(undefined1 *)(piVar6 + 3) = 1;
        *(bool *)(piVar8 + 3) = piVar23 == piVar8;
        *(undefined1 *)(piVar7 + 3) = 1;
      }
      piVar19 = piVar8;
    } while (piVar23 != piVar8);
  }
  puVar3[0x19] = puVar3[0x19] + 1;
  piVar20[5] = (int)puVar22;
  return puVar3;
}


