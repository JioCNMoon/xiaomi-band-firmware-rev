// FUN_0c3adb34 @ 0xc3adb34  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0c3adb34(int *param_1,int param_2,int *param_3,int param_4)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  undefined4 *puVar12;
  int *piVar13;
  uint uVar14;
  undefined1 uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int *piVar19;
  undefined4 *puVar20;
  undefined4 *unaff_r4;
  int *piVar21;
  int unaff_r8;
  undefined4 *puVar22;
  undefined4 unaff_r9;
  undefined4 *puVar23;
  int in_r12;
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
  
  if (param_4 != 0) {
    *(int *)(param_4 + 8) = param_2;
    param_3 = *(int **)(param_2 + 8);
  }
  param_1[2] = (int)param_3;
  iVar17 = *param_3;
  if (param_2 == iVar17) {
    *param_3 = (int)param_1;
  }
  if (param_2 != iVar17) {
    param_3[1] = (int)param_1;
  }
  *param_1 = param_2;
  *(int **)(param_2 + 8) = param_1;
  piVar10 = (int *)param_1[2];
  *(undefined1 *)(param_1 + 3) = 1;
  iVar18 = *piVar10;
  *(undefined1 *)(piVar10 + 3) = 0;
  iVar17 = *(int *)(iVar18 + 4);
  *piVar10 = iVar17;
  if (iVar17 != 0) {
    *(int **)(iVar17 + 8) = piVar10;
  }
  piVar4 = (int *)piVar10[2];
  *(int **)(iVar18 + 8) = piVar4;
  piVar9 = (int *)*piVar4;
  if (piVar9 == piVar10) {
    *piVar4 = iVar18;
  }
  if (piVar9 != piVar10) {
    piVar4[1] = iVar18;
  }
  *(int **)(iVar18 + 4) = piVar10;
  piVar10[2] = iVar18;
  unaff_r4[0x19] = unaff_r4[0x19] + 1;
  *(undefined4 *)(in_r12 + 4) = unaff_r9;
  piVar4 = (int *)unaff_r4[0x15];
  piVar10 = (int *)unaff_r4[0x16];
  if (piVar4 < piVar10) {
    piVar7 = piVar4 + 1;
    piVar9 = piVar10;
    if (piVar4 != (int *)0x0) {
      *piVar4 = 1;
      piVar9 = (int *)unaff_r4[0x16];
    }
    unaff_r4[0x15] = piVar7;
    if (piVar9 <= piVar7) goto LAB_0c3ad756;
    piVar4 = piVar4 + 2;
    piVar10 = piVar9;
LAB_0c3ad642:
    *piVar7 = 7;
    piVar11 = (int *)unaff_r4[0x16];
LAB_0c3ad64c:
    piVar9 = piVar10;
    unaff_r4[0x15] = piVar4;
    if (piVar4 < piVar11) {
LAB_0c3ad654:
      piVar19 = piVar4 + 1;
FUN_0c3ad658:
      *piVar4 = 0x1f;
      piVar7 = (int *)unaff_r4[0x16];
      unaff_r4[0x15] = piVar19;
      piVar10 = piVar19;
      if (piVar7 <= piVar19) goto LAB_0c3ad7f6;
LAB_0c3ad668:
      piVar21 = piVar10 + 1;
      piVar19 = piVar10;
LAB_0c3ad66c:
      *piVar19 = 0x27;
      unaff_r4[0x15] = piVar21;
      piVar7 = (int *)unaff_r4[0x16];
      if ((int *)unaff_r4[0x16] <= piVar21) goto LAB_0c3adc20;
LAB_0c3ad67e:
      piVar11 = piVar21 + 1;
LAB_0c3ad680:
      *piVar21 = 0x2c;
      piVar8 = (int *)unaff_r4[0x16];
      unaff_r4[0x15] = piVar11;
      if (piVar8 <= piVar11) goto LAB_0c3ad890;
LAB_0c3ad68e:
      piVar19 = piVar11 + 1;
LAB_0c3ad692:
      *piVar11 = 0x1c;
      piVar8 = (int *)unaff_r4[0x16];
      unaff_r4[0x15] = piVar19;
      piVar4 = piVar19;
      if (piVar8 <= piVar19) goto LAB_0c3adcc4;
LAB_0c3ad6a2:
      piVar9 = piVar4 + 1;
      piVar10 = piVar8;
      piVar19 = piVar4;
LAB_0c3ad6a6:
      *piVar19 = 0x2e;
      piVar7 = (int *)unaff_r4[0x16];
      unaff_r4[0x15] = piVar9;
      if (piVar7 <= piVar9) goto LAB_0c3ad934;
LAB_0c3ad6b6:
      piVar4 = piVar9 + 1;
LAB_0c3ad6b8:
      *piVar9 = 0x28;
LAB_0c3ad6bc:
      unaff_r4[0x15] = piVar4;
    }
    else {
LAB_0c3adb86:
      piVar8 = (int *)unaff_r4[0x14];
      iVar17 = (int)piVar4 - (int)piVar8;
      uVar16 = (iVar17 >> 2) + 1;
      piVar10 = piVar9;
      if (0x3fffffff < uVar16) goto LAB_0c3aebf2;
      piVar9 = (int *)((int)piVar11 - (int)piVar8 >> 2);
      if ((uint)((int)piVar11 - (int)piVar8) < 0x7ffffff9) {
        if ((uint)((int)piVar9 * 2) < uVar16) {
          piVar9 = (int *)(iVar17 + 4);
          goto LAB_0c3ae716;
        }
        if (((uint)piVar9 & 0x7fffffff) != 0) {
          piVar9 = (int *)((int)piVar9 << 3);
          goto LAB_0c3ae716;
        }
        piVar7 = (int *)0x0;
        iVar18 = 0;
      }
      else {
        piVar9 = (int *)0xfffffffc;
LAB_0c3ae716:
        iVar18 = FUN_0c689664(piVar9);
        piVar4 = (int *)unaff_r4[0x15];
        piVar8 = (int *)unaff_r4[0x14];
        piVar11 = (int *)unaff_r4[0x16];
        piVar7 = (int *)(iVar18 + (int)piVar9);
      }
      piVar21 = (int *)(iVar18 + iVar17);
      if (piVar21 != (int *)0x0) {
        piVar9 = (int *)0x1f;
      }
      if (piVar21 != (int *)0x0) {
        *(int **)(iVar18 + iVar17) = piVar9;
      }
      piVar19 = piVar21 + 1;
      piVar10 = piVar4;
      piVar13 = piVar21;
      if (piVar4 != piVar8) {
        do {
          piVar10 = piVar10 + -1;
          piVar9 = piVar13 + -1;
          *piVar9 = *piVar10;
          piVar13 = piVar9;
        } while (piVar10 != piVar8);
        piVar13 = (int *)(~((int)piVar4 + (-4 - (int)piVar8) & 0xfffffffcU ^ 3) + (int)piVar21);
      }
      unaff_r4[0x14] = piVar13;
      unaff_r4[0x15] = piVar19;
      unaff_r4[0x16] = piVar7;
      if (piVar8 == (int *)0x0) {
        if (piVar19 < piVar7) {
          piVar21 = piVar21 + 2;
          goto LAB_0c3ad66c;
        }
      }
      else {
        FUN_0c688864(piVar8,(int)piVar11 - (int)piVar8);
        piVar19 = (int *)unaff_r4[0x15];
        piVar7 = (int *)unaff_r4[0x16];
        if (piVar19 < piVar7) {
          piVar21 = (int *)0x4;
          piVar10 = piVar19;
          if (piVar19 != (int *)0x0) goto LAB_0c3ad668;
          unaff_r4[0x15] = 4;
          if ((int *)0x4 < piVar7) goto LAB_0c3ad67e;
          goto LAB_0c3adc20;
        }
      }
LAB_0c3ad7f6:
      piVar8 = (int *)unaff_r4[0x14];
      iVar17 = (int)piVar19 - (int)piVar8;
      piVar4 = (int *)((iVar17 >> 2) + 1);
      piVar10 = piVar9;
      if ((int *)0x3fffffff < piVar4) goto LAB_0c3aebf2;
      uVar16 = (int)piVar7 - (int)piVar8 >> 2;
      if ((uint)((int)piVar7 - (int)piVar8) < 0x7ffffff9) {
        if ((int *)(uVar16 * 2) < piVar4) {
          piVar9 = (int *)(iVar17 + 4);
          goto LAB_0c3ae6fc;
        }
        if ((uVar16 & 0x7fffffff) != 0) {
          piVar9 = (int *)(uVar16 << 3);
          goto LAB_0c3ae6fc;
        }
        iVar18 = 0;
        piVar9 = (int *)0x0;
        piVar10 = (int *)0x0;
      }
      else {
        piVar9 = (int *)0xfffffffc;
LAB_0c3ae6fc:
        iVar18 = FUN_0c689664(piVar9);
        piVar19 = (int *)unaff_r4[0x15];
        piVar8 = (int *)unaff_r4[0x14];
        piVar7 = (int *)unaff_r4[0x16];
        piVar10 = (int *)(iVar18 + (int)piVar9);
      }
      piVar11 = (int *)(iVar18 + iVar17);
      if (piVar11 != (int *)0x0) {
        piVar9 = (int *)0x27;
      }
      if (piVar11 != (int *)0x0) {
        *(int **)(iVar18 + iVar17) = piVar9;
      }
      piVar21 = piVar11 + 1;
      piVar13 = piVar11;
      piVar4 = piVar19;
      if (piVar19 != piVar8) {
        do {
          piVar9 = piVar4;
          piVar4 = piVar9 + -1;
          piVar13[-1] = *piVar4;
          piVar13 = piVar13 + -1;
        } while (piVar8 != piVar4);
        piVar13 = (int *)(~((int)piVar19 - (int)piVar9 & 0xfffffffcU ^ 3) + (int)piVar11);
      }
      unaff_r4[0x14] = piVar13;
      unaff_r4[0x15] = piVar21;
      unaff_r4[0x16] = piVar10;
      if (piVar8 != (int *)0x0) {
        FUN_0c688864(piVar8,(int)piVar7 - (int)piVar8);
        piVar21 = (int *)unaff_r4[0x15];
        piVar8 = (int *)unaff_r4[0x16];
        piVar7 = piVar8;
        if (piVar8 <= piVar21) goto LAB_0c3adc20;
        piVar11 = (int *)0x4;
        if (piVar21 != (int *)0x0) goto LAB_0c3ad67e;
        unaff_r4[0x15] = 4;
        if (piVar8 < (int *)0x5) goto LAB_0c3ad890;
        goto LAB_0c3ad68e;
      }
      piVar7 = piVar10;
      if (piVar21 < piVar10) {
        piVar11 = piVar11 + 2;
        goto LAB_0c3ad680;
      }
LAB_0c3adc20:
      piVar9 = (int *)unaff_r4[0x14];
      piVar10 = (int *)((int)piVar21 - (int)piVar9);
      piVar4 = (int *)(((int)piVar10 >> 2) + 1);
      if ((int *)0x3fffffff < piVar4) goto LAB_0c3aebf2;
      uVar16 = (int)piVar7 - (int)piVar9 >> 2;
      if ((uint)((int)piVar7 - (int)piVar9) < 0x7ffffff9) {
        if ((int *)(uVar16 * 2) < piVar4) {
          piVar8 = piVar10 + 1;
          goto LAB_0c3ae778;
        }
        if ((uVar16 & 0x7fffffff) != 0) {
          piVar8 = (int *)(uVar16 << 3);
          goto LAB_0c3ae778;
        }
        iVar17 = 0;
        piVar8 = (int *)0x0;
      }
      else {
        piVar8 = (int *)0xfffffffc;
LAB_0c3ae778:
        iVar17 = FUN_0c689664(piVar8);
        piVar9 = (int *)unaff_r4[0x14];
        piVar21 = (int *)unaff_r4[0x15];
        piVar7 = (int *)unaff_r4[0x16];
        piVar8 = (int *)(iVar17 + (int)piVar8);
      }
      piVar19 = (int *)(iVar17 + (int)piVar10);
      if (piVar19 != (int *)0x0) {
        piVar4 = (int *)0x2c;
      }
      if (piVar19 != (int *)0x0) {
        *(int **)(iVar17 + (int)piVar10) = piVar4;
      }
      piVar11 = piVar19 + 1;
      piVar13 = piVar19;
      piVar4 = piVar21;
      if (piVar21 != piVar9) {
        do {
          piVar4 = piVar4 + -1;
          piVar10 = piVar13 + -1;
          *piVar10 = *piVar4;
          piVar13 = piVar10;
        } while (piVar4 != piVar9);
        piVar13 = (int *)(~((int)piVar21 + (-4 - (int)piVar9) & 0xfffffffcU ^ 3) + (int)piVar19);
      }
      unaff_r4[0x14] = piVar13;
      unaff_r4[0x15] = piVar11;
      unaff_r4[0x16] = piVar8;
      if (piVar9 == (int *)0x0) {
        piVar9 = piVar10;
        if (piVar11 < piVar8) {
          piVar19 = piVar19 + 2;
          goto LAB_0c3ad692;
        }
      }
      else {
        FUN_0c688864(piVar9,(int)piVar7 - (int)piVar9);
        piVar11 = (int *)unaff_r4[0x15];
        piVar8 = (int *)unaff_r4[0x16];
        piVar9 = piVar8;
        if (piVar11 < piVar8) {
          piVar4 = (int *)0x4;
          piVar19 = (int *)0x4;
          if (piVar11 != (int *)0x0) goto LAB_0c3ad68e;
          unaff_r4[0x15] = 4;
          if ((int *)0x4 < piVar8) goto LAB_0c3ad6a2;
          goto LAB_0c3adcc4;
        }
      }
LAB_0c3ad890:
      piVar7 = (int *)unaff_r4[0x14];
      iVar17 = (int)piVar11 - (int)piVar7;
      piVar4 = (int *)((iVar17 >> 2) + 1);
      piVar10 = piVar9;
      if ((int *)0x3fffffff < piVar4) goto LAB_0c3aebf2;
      uVar16 = (int)piVar8 - (int)piVar7 >> 2;
      if ((uint)((int)piVar8 - (int)piVar7) < 0x7ffffff9) {
        if ((int *)(uVar16 * 2) < piVar4) {
          iVar18 = iVar17 + 4;
          goto LAB_0c3ae746;
        }
        if ((uVar16 & 0x7fffffff) != 0) {
          iVar18 = uVar16 << 3;
          goto LAB_0c3ae746;
        }
        iVar6 = 0;
        piVar10 = (int *)0x0;
      }
      else {
        iVar18 = -4;
LAB_0c3ae746:
        iVar6 = FUN_0c689664(iVar18);
        piVar7 = (int *)unaff_r4[0x14];
        piVar11 = (int *)unaff_r4[0x15];
        piVar8 = (int *)unaff_r4[0x16];
        piVar10 = (int *)(iVar18 + iVar6);
      }
      piVar9 = (int *)(iVar6 + iVar17);
      if (piVar9 != (int *)0x0) {
        piVar4 = (int *)0x1c;
      }
      if (piVar9 != (int *)0x0) {
        *(int **)(iVar6 + iVar17) = piVar4;
      }
      piVar19 = piVar9 + 1;
      piVar21 = piVar9;
      piVar4 = piVar11;
      if (piVar11 != piVar7) {
        do {
          piVar4 = piVar4 + -1;
          piVar21[-1] = *piVar4;
          piVar21 = piVar21 + -1;
        } while (piVar4 != piVar7);
        piVar21 = (int *)(~((int)piVar11 + (-4 - (int)piVar7) & 0xfffffffcU ^ 3) + (int)piVar9);
      }
      unaff_r4[0x14] = piVar21;
      unaff_r4[0x15] = piVar19;
      unaff_r4[0x16] = piVar10;
      if (piVar7 == (int *)0x0) {
        piVar8 = piVar10;
        if (piVar19 < piVar10) {
          piVar9 = piVar9 + 2;
          goto LAB_0c3ad6a6;
        }
LAB_0c3adcc4:
        piVar11 = (int *)unaff_r4[0x14];
        iVar17 = (int)piVar19 - (int)piVar11;
        piVar4 = (int *)((iVar17 >> 2) + 1);
        piVar10 = piVar8;
        if ((int *)0x3fffffff < piVar4) goto LAB_0c3aebf2;
        uVar16 = (int)piVar8 - (int)piVar11 >> 2;
        if ((uint)((int)piVar8 - (int)piVar11) < 0x7ffffff9) {
          if ((int *)(uVar16 * 2) < piVar4) {
            iVar18 = iVar17 + 4;
            goto LAB_0c3adcf6;
          }
          if ((uVar16 & 0x7fffffff) != 0) {
            iVar18 = uVar16 << 3;
            goto LAB_0c3adcf6;
          }
          piVar7 = (int *)0x0;
          iVar6 = 0;
        }
        else {
          iVar18 = -4;
LAB_0c3adcf6:
          iVar6 = FUN_0c689664(iVar18);
          piVar19 = (int *)unaff_r4[0x15];
          piVar11 = (int *)unaff_r4[0x14];
          piVar7 = (int *)(iVar6 + iVar18);
          piVar10 = (int *)unaff_r4[0x16];
        }
        piVar4 = (int *)(iVar6 + iVar17);
        if (piVar4 != (int *)0x0) {
          uVar16 = 0x2e;
        }
        if (piVar4 != (int *)0x0) {
          *(uint *)(iVar6 + iVar17) = uVar16;
        }
        piVar9 = piVar4 + 1;
        piVar21 = piVar4;
        piVar8 = piVar19;
        if (piVar19 != piVar11) {
          do {
            piVar13 = piVar8;
            piVar8 = piVar13 + -1;
            piVar21[-1] = *piVar8;
            piVar21 = piVar21 + -1;
          } while (piVar11 != piVar8);
          piVar21 = (int *)(~((int)piVar19 - (int)piVar13 & 0xfffffffcU ^ 3) + (int)piVar4);
        }
        unaff_r4[0x14] = piVar21;
        unaff_r4[0x15] = piVar9;
        unaff_r4[0x16] = piVar7;
        if (piVar11 == (int *)0x0) {
          if (piVar9 < piVar7) {
            piVar4 = piVar4 + 2;
            goto LAB_0c3ad6b8;
          }
        }
        else {
          FUN_0c688864(piVar11,(int)piVar10 - (int)piVar11);
          piVar9 = (int *)unaff_r4[0x15];
          piVar7 = (int *)unaff_r4[0x16];
          if (piVar9 < piVar7) {
            piVar4 = (int *)0x4;
            if (piVar9 != (int *)0x0) goto LAB_0c3ad6b6;
            goto LAB_0c3ad6bc;
          }
        }
      }
      else {
        FUN_0c688864(piVar7,(int)piVar8 - (int)piVar7);
        piVar19 = (int *)unaff_r4[0x15];
        piVar7 = (int *)unaff_r4[0x16];
        piVar8 = piVar7;
        if (piVar7 <= piVar19) goto LAB_0c3adcc4;
        piVar9 = (int *)0x4;
        piVar8 = piVar10;
        piVar4 = piVar19;
        if (piVar19 != (int *)0x0) goto LAB_0c3ad6a2;
        unaff_r4[0x15] = 4;
        if ((int *)0x4 < piVar7) goto LAB_0c3ad6b6;
      }
LAB_0c3ad934:
      piVar8 = (int *)unaff_r4[0x14];
      iVar17 = (int)piVar9 - (int)piVar8;
      piVar4 = (int *)((iVar17 >> 2) + 1);
      if ((int *)0x3fffffff < piVar4) goto LAB_0c3aebf2;
      uVar16 = (int)piVar7 - (int)piVar8 >> 2;
      if ((uint)((int)piVar7 - (int)piVar8) < 0x7ffffff9) {
        if ((int *)(uVar16 * 2) < piVar4) {
          uVar16 = iVar17 + 4;
          goto LAB_0c3ae72e;
        }
        if ((uVar16 & 0x7fffffff) != 0) {
          uVar16 = uVar16 << 3;
          goto LAB_0c3ae72e;
        }
        iVar18 = 0;
        iVar6 = 0;
      }
      else {
        uVar16 = 0xfffffffc;
LAB_0c3ae72e:
        iVar18 = FUN_0c689664(uVar16);
        piVar9 = (int *)unaff_r4[0x15];
        piVar8 = (int *)unaff_r4[0x14];
        piVar7 = (int *)unaff_r4[0x16];
        iVar6 = iVar18 + uVar16;
      }
      piVar10 = (int *)(iVar18 + iVar17);
      if (piVar10 != (int *)0x0) {
        uVar16 = 0x28;
      }
      if (piVar10 != (int *)0x0) {
        *(uint *)(iVar18 + iVar17) = uVar16;
      }
      piVar19 = piVar10 + 1;
      piVar4 = piVar9;
      piVar11 = piVar10;
      if (piVar9 != piVar8) {
        do {
          piVar4 = piVar4 + -1;
          piVar11[-1] = *piVar4;
          piVar11 = piVar11 + -1;
        } while (piVar4 != piVar8);
        piVar10 = (int *)((int)piVar10 + ~((int)piVar9 + (-4 - (int)piVar8) & 0xfffffffcU ^ 3));
      }
      unaff_r4[0x14] = piVar10;
      unaff_r4[0x15] = piVar19;
      unaff_r4[0x16] = iVar6;
      if (piVar8 != (int *)0x0) {
        FUN_0c688864(piVar8,(int)piVar7 - (int)piVar8);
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
    piVar10 = unaff_r4 + 0x18;
    piVar9 = (int *)*piVar10;
    piVar7 = piVar10;
    piVar4 = piVar10;
    if (piVar9 != (int *)0x0) {
      uVar16 = piVar9[4];
      do {
        piVar7 = piVar9;
        if (uVar16 < 0x2ccdb8c1) {
          if (0x2ccdb8bf < uVar16) {
            if (*piVar4 != 0) {
              piVar9 = (int *)(*piVar4 + 0x10);
              goto LAB_0c3ade5a;
            }
            break;
          }
          piVar8 = (int *)piVar9[1];
          piVar4 = piVar9 + 1;
        }
        else {
          piVar8 = (int *)*piVar9;
          piVar4 = piVar9;
        }
        if (piVar8 == (int *)0x0) break;
        uVar16 = piVar8[4];
        piVar9 = piVar8;
      } while( true );
    }
    piVar8 = (int *)FUN_0c689664(0x18);
    piVar9 = piVar8 + 4;
    if (piVar9 != (int *)0x0) {
      piVar8[4] = 0x2ccdb8c0;
      piVar8[5] = 0;
    }
    piVar8[2] = (int)piVar7;
    *piVar8 = 0;
    piVar8[1] = 0;
    *piVar4 = (int)piVar8;
    iVar17 = *(int *)unaff_r4[0x17];
    if (iVar17 != 0) {
      unaff_r4[0x17] = iVar17;
      piVar8 = (int *)*piVar4;
    }
    piVar4 = (int *)unaff_r4[0x18];
    bVar26 = piVar4 == piVar8;
    if (bVar26) {
      iVar17 = 1;
    }
    uVar15 = (undefined1)iVar17;
    if (!bVar26) {
      uVar15 = 0;
    }
    *(undefined1 *)(piVar8 + 3) = uVar15;
    if (!bVar26) {
      do {
        piVar7 = (int *)piVar8[2];
        if ((char)piVar7[3] != '\0') break;
        piVar19 = (int *)piVar7[2];
        piVar11 = (int *)*piVar19;
        if (piVar7 == piVar11) {
          piVar11 = (int *)piVar19[1];
          if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
            if ((int *)*piVar7 != piVar8) {
              piVar4 = (int *)piVar7[1];
              iVar17 = *piVar4;
              piVar7[1] = iVar17;
              if (iVar17 != 0) {
                *(int **)(iVar17 + 8) = piVar7;
                piVar19 = (int *)piVar7[2];
              }
              piVar4[2] = (int)piVar19;
              piVar8 = (int *)*piVar19;
              if (piVar7 == piVar8) {
                *piVar19 = (int)piVar4;
              }
              if (piVar7 != piVar8) {
                piVar19[1] = (int)piVar4;
              }
              *piVar4 = (int)piVar7;
              piVar7[2] = (int)piVar4;
              piVar19 = (int *)piVar4[2];
              piVar7 = piVar4;
            }
            *(undefined1 *)(piVar7 + 3) = 1;
            iVar17 = *piVar19;
            *(undefined1 *)(piVar19 + 3) = 0;
            iVar18 = *(int *)(iVar17 + 4);
            *piVar19 = iVar18;
            if (iVar18 != 0) {
              *(int **)(iVar18 + 8) = piVar19;
            }
            piVar7 = (int *)piVar19[2];
            *(int **)(iVar17 + 8) = piVar7;
            piVar4 = (int *)*piVar7;
            if (piVar4 == piVar19) {
              *piVar7 = iVar17;
            }
            if (piVar4 != piVar19) {
              piVar7[1] = iVar17;
            }
            *(int **)(iVar17 + 4) = piVar19;
            piVar19[2] = iVar17;
            break;
          }
        }
        else if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
          if ((int *)*piVar7 == piVar8) {
            iVar17 = piVar8[1];
            *piVar7 = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar7;
              piVar19 = (int *)piVar7[2];
            }
            piVar8[2] = (int)piVar19;
            piVar4 = (int *)*piVar19;
            if (piVar7 == piVar4) {
              *piVar19 = (int)piVar8;
            }
            if (piVar7 != piVar4) {
              piVar19[1] = (int)piVar8;
            }
            piVar8[1] = (int)piVar7;
            piVar7[2] = (int)piVar8;
            piVar19 = (int *)piVar8[2];
            piVar7 = piVar8;
          }
          *(undefined1 *)(piVar7 + 3) = 1;
          piVar4 = (int *)piVar19[1];
          *(undefined1 *)(piVar19 + 3) = 0;
          iVar17 = *piVar4;
          piVar19[1] = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar19;
          }
          puVar23 = (undefined4 *)piVar19[2];
          piVar4[2] = (int)puVar23;
          piVar7 = (int *)*puVar23;
          if (piVar7 == piVar19) {
            *puVar23 = piVar4;
          }
          if (piVar7 != piVar19) {
            puVar23[1] = piVar4;
          }
          *piVar4 = (int)piVar19;
          piVar19[2] = (int)piVar4;
          break;
        }
        *(undefined1 *)(piVar7 + 3) = 1;
        *(bool *)(piVar19 + 3) = piVar4 == piVar19;
        *(undefined1 *)(piVar11 + 3) = 1;
        piVar8 = piVar19;
      } while (piVar4 != piVar19);
    }
    unaff_r4[0x19] = unaff_r4[0x19] + 1;
LAB_0c3ade5a:
    piVar9[1] = (int)puVar3;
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
    piVar9 = (int *)unaff_r4[0x18];
    piVar7 = piVar10;
    piVar4 = piVar10;
    if (piVar9 != (int *)0x0) {
      uVar16 = piVar9[4];
      do {
        piVar7 = piVar9;
        if (uVar16 < 0x2cd1137d) {
          if (0x2cd1137b < uVar16) {
            if (*piVar4 != 0) {
              piVar9 = (int *)(*piVar4 + 0x10);
              goto LAB_0c3adfd0;
            }
            break;
          }
          piVar8 = (int *)piVar9[1];
          piVar4 = piVar9 + 1;
        }
        else {
          piVar8 = (int *)*piVar9;
          piVar4 = piVar9;
        }
        if (piVar8 == (int *)0x0) break;
        uVar16 = piVar8[4];
        piVar9 = piVar8;
      } while( true );
    }
    piVar8 = (int *)FUN_0c689664(0x18);
    piVar9 = piVar8 + 4;
    if (piVar9 != (int *)0x0) {
      piVar8[4] = 0x2cd1137c;
      piVar8[5] = 0;
    }
    piVar8[2] = (int)piVar7;
    *piVar8 = 0;
    piVar8[1] = 0;
    *piVar4 = (int)piVar8;
    iVar17 = *(int *)unaff_r4[0x17];
    if (iVar17 != 0) {
      unaff_r4[0x17] = iVar17;
      piVar8 = (int *)*piVar4;
    }
    piVar4 = (int *)unaff_r4[0x18];
    bVar26 = piVar4 == piVar8;
    if (bVar26) {
      iVar17 = 1;
    }
    uVar15 = (undefined1)iVar17;
    if (!bVar26) {
      uVar15 = 0;
    }
    *(undefined1 *)(piVar8 + 3) = uVar15;
    if (!bVar26) {
      do {
        piVar7 = (int *)piVar8[2];
        if ((char)piVar7[3] != '\0') break;
        piVar19 = (int *)piVar7[2];
        piVar11 = (int *)*piVar19;
        if (piVar7 == piVar11) {
          piVar11 = (int *)piVar19[1];
          if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
            if ((int *)*piVar7 != piVar8) {
              piVar4 = (int *)piVar7[1];
              iVar17 = *piVar4;
              piVar7[1] = iVar17;
              if (iVar17 != 0) {
                *(int **)(iVar17 + 8) = piVar7;
                piVar19 = (int *)piVar7[2];
              }
              piVar4[2] = (int)piVar19;
              piVar8 = (int *)*piVar19;
              if (piVar7 == piVar8) {
                *piVar19 = (int)piVar4;
              }
              if (piVar7 != piVar8) {
                piVar19[1] = (int)piVar4;
              }
              *piVar4 = (int)piVar7;
              piVar7[2] = (int)piVar4;
              piVar19 = (int *)piVar4[2];
              piVar7 = piVar4;
            }
            *(undefined1 *)(piVar7 + 3) = 1;
            iVar17 = *piVar19;
            *(undefined1 *)(piVar19 + 3) = 0;
            iVar18 = *(int *)(iVar17 + 4);
            *piVar19 = iVar18;
            if (iVar18 != 0) {
              *(int **)(iVar18 + 8) = piVar19;
            }
            piVar7 = (int *)piVar19[2];
            *(int **)(iVar17 + 8) = piVar7;
            piVar4 = (int *)*piVar7;
            if (piVar4 == piVar19) {
              *piVar7 = iVar17;
            }
            if (piVar4 != piVar19) {
              piVar7[1] = iVar17;
            }
            *(int **)(iVar17 + 4) = piVar19;
            piVar19[2] = iVar17;
            break;
          }
        }
        else if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
          if ((int *)*piVar7 == piVar8) {
            iVar17 = piVar8[1];
            *piVar7 = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar7;
              piVar19 = (int *)piVar7[2];
            }
            piVar8[2] = (int)piVar19;
            piVar4 = (int *)*piVar19;
            if (piVar7 == piVar4) {
              *piVar19 = (int)piVar8;
            }
            if (piVar7 != piVar4) {
              piVar19[1] = (int)piVar8;
            }
            piVar8[1] = (int)piVar7;
            piVar7[2] = (int)piVar8;
            piVar19 = (int *)piVar8[2];
            piVar7 = piVar8;
          }
          *(undefined1 *)(piVar7 + 3) = 1;
          piVar4 = (int *)piVar19[1];
          *(undefined1 *)(piVar19 + 3) = 0;
          iVar17 = *piVar4;
          piVar19[1] = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar19;
          }
          puVar23 = (undefined4 *)piVar19[2];
          piVar4[2] = (int)puVar23;
          piVar7 = (int *)*puVar23;
          if (piVar7 == piVar19) {
            *puVar23 = piVar4;
          }
          if (piVar7 != piVar19) {
            puVar23[1] = piVar4;
          }
          *piVar4 = (int)piVar19;
          piVar19[2] = (int)piVar4;
          break;
        }
        *(undefined1 *)(piVar7 + 3) = 1;
        *(bool *)(piVar19 + 3) = piVar4 == piVar19;
        *(undefined1 *)(piVar11 + 3) = 1;
        piVar8 = piVar19;
      } while (piVar4 != piVar19);
    }
    unaff_r4[0x19] = unaff_r4[0x19] + 1;
LAB_0c3adfd0:
    piVar9[1] = (int)puVar3;
    puVar3 = (undefined4 *)FUN_0c689664(0x24);
    if (puVar3 != (undefined4 *)0x0) {
      FUN_0c3a8454();
      puVar3[8] = 0;
      *puVar3 = 0x2cd132c0;
      *(undefined1 *)(puVar3 + 6) = 0;
    }
    piVar9 = (int *)unaff_r4[0x18];
    piVar7 = piVar10;
    piVar4 = piVar10;
    if (piVar9 != (int *)0x0) {
      uVar16 = piVar9[4];
      do {
        piVar7 = piVar9;
        if (uVar16 < 0x2cd11385) {
          if (0x2cd11383 < uVar16) {
            if (*piVar4 != 0) {
              piVar9 = (int *)(*piVar4 + 0x10);
              goto LAB_0c3ae112;
            }
            break;
          }
          piVar8 = (int *)piVar9[1];
          piVar4 = piVar9 + 1;
        }
        else {
          piVar8 = (int *)*piVar9;
          piVar4 = piVar9;
        }
        if (piVar8 == (int *)0x0) break;
        uVar16 = piVar8[4];
        piVar9 = piVar8;
      } while( true );
    }
    piVar8 = (int *)FUN_0c689664(0x18);
    piVar9 = piVar8 + 4;
    if (piVar9 != (int *)0x0) {
      piVar8[4] = 0x2cd11384;
      piVar8[5] = 0;
    }
    piVar8[2] = (int)piVar7;
    *piVar8 = 0;
    piVar8[1] = 0;
    *piVar4 = (int)piVar8;
    iVar17 = *(int *)unaff_r4[0x17];
    if (iVar17 != 0) {
      unaff_r4[0x17] = iVar17;
      piVar8 = (int *)*piVar4;
    }
    piVar4 = (int *)unaff_r4[0x18];
    bVar26 = piVar4 == piVar8;
    if (bVar26) {
      iVar17 = 1;
    }
    uVar15 = (undefined1)iVar17;
    if (!bVar26) {
      uVar15 = 0;
    }
    *(undefined1 *)(piVar8 + 3) = uVar15;
    if (!bVar26) {
      do {
        piVar7 = (int *)piVar8[2];
        if ((char)piVar7[3] != '\0') break;
        piVar19 = (int *)piVar7[2];
        piVar11 = (int *)*piVar19;
        if (piVar7 == piVar11) {
          piVar11 = (int *)piVar19[1];
          if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
            if ((int *)*piVar7 != piVar8) {
              piVar4 = (int *)piVar7[1];
              iVar17 = *piVar4;
              piVar7[1] = iVar17;
              if (iVar17 != 0) {
                *(int **)(iVar17 + 8) = piVar7;
                piVar19 = (int *)piVar7[2];
              }
              piVar4[2] = (int)piVar19;
              piVar8 = (int *)*piVar19;
              if (piVar7 == piVar8) {
                *piVar19 = (int)piVar4;
              }
              if (piVar7 != piVar8) {
                piVar19[1] = (int)piVar4;
              }
              *piVar4 = (int)piVar7;
              piVar7[2] = (int)piVar4;
              piVar19 = (int *)piVar4[2];
              piVar7 = piVar4;
            }
            *(undefined1 *)(piVar7 + 3) = 1;
            iVar17 = *piVar19;
            *(undefined1 *)(piVar19 + 3) = 0;
            iVar18 = *(int *)(iVar17 + 4);
            *piVar19 = iVar18;
            if (iVar18 != 0) {
              *(int **)(iVar18 + 8) = piVar19;
            }
            piVar7 = (int *)piVar19[2];
            *(int **)(iVar17 + 8) = piVar7;
            piVar4 = (int *)*piVar7;
            if (piVar4 == piVar19) {
              *piVar7 = iVar17;
            }
            if (piVar4 != piVar19) {
              piVar7[1] = iVar17;
            }
            *(int **)(iVar17 + 4) = piVar19;
            piVar19[2] = iVar17;
            break;
          }
        }
        else if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
          if ((int *)*piVar7 == piVar8) {
            iVar17 = piVar8[1];
            *piVar7 = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar7;
              piVar19 = (int *)piVar7[2];
            }
            piVar8[2] = (int)piVar19;
            piVar4 = (int *)*piVar19;
            if (piVar7 == piVar4) {
              *piVar19 = (int)piVar8;
            }
            if (piVar7 != piVar4) {
              piVar19[1] = (int)piVar8;
            }
            piVar8[1] = (int)piVar7;
            piVar7[2] = (int)piVar8;
            piVar19 = (int *)piVar8[2];
            piVar7 = piVar8;
          }
          *(undefined1 *)(piVar7 + 3) = 1;
          piVar4 = (int *)piVar19[1];
          *(undefined1 *)(piVar19 + 3) = 0;
          iVar17 = *piVar4;
          piVar19[1] = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar19;
          }
          puVar23 = (undefined4 *)piVar19[2];
          piVar4[2] = (int)puVar23;
          piVar7 = (int *)*puVar23;
          if (piVar7 == piVar19) {
            *puVar23 = piVar4;
          }
          if (piVar7 != piVar19) {
            puVar23[1] = piVar4;
          }
          *piVar4 = (int)piVar19;
          piVar19[2] = (int)piVar4;
          break;
        }
        *(undefined1 *)(piVar7 + 3) = 1;
        *(bool *)(piVar19 + 3) = piVar4 == piVar19;
        *(undefined1 *)(piVar11 + 3) = 1;
        piVar8 = piVar19;
      } while (piVar4 != piVar19);
    }
    unaff_r4[0x19] = unaff_r4[0x19] + 1;
LAB_0c3ae112:
    piVar9[1] = (int)puVar3;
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
    piVar9 = (int *)unaff_r4[0x18];
    piVar7 = piVar10;
    piVar4 = piVar10;
    if (piVar9 != (int *)0x0) {
      uVar16 = piVar9[4];
      do {
        piVar7 = piVar9;
        if (uVar16 < 0x2cd1139d) {
          if (0x2cd1139b < uVar16) {
            if (*piVar4 != 0) {
              piVar9 = (int *)(*piVar4 + 0x10);
              goto LAB_0c3ae270;
            }
            break;
          }
          piVar8 = (int *)piVar9[1];
          piVar4 = piVar9 + 1;
        }
        else {
          piVar8 = (int *)*piVar9;
          piVar4 = piVar9;
        }
        if (piVar8 == (int *)0x0) break;
        uVar16 = piVar8[4];
        piVar9 = piVar8;
      } while( true );
    }
    piVar8 = (int *)FUN_0c689664(0x18);
    piVar9 = piVar8 + 4;
    if (piVar9 != (int *)0x0) {
      piVar8[4] = 0x2cd1139c;
      piVar8[5] = 0;
    }
    piVar8[2] = (int)piVar7;
    *piVar8 = 0;
    piVar8[1] = 0;
    *piVar4 = (int)piVar8;
    iVar17 = *(int *)unaff_r4[0x17];
    if (iVar17 != 0) {
      unaff_r4[0x17] = iVar17;
      piVar8 = (int *)*piVar4;
    }
    piVar4 = (int *)unaff_r4[0x18];
    bVar26 = piVar4 == piVar8;
    if (bVar26) {
      iVar17 = 1;
    }
    uVar15 = (undefined1)iVar17;
    if (!bVar26) {
      uVar15 = 0;
    }
    *(undefined1 *)(piVar8 + 3) = uVar15;
    if (!bVar26) {
      do {
        piVar7 = (int *)piVar8[2];
        if ((char)piVar7[3] != '\0') break;
        piVar19 = (int *)piVar7[2];
        piVar11 = (int *)*piVar19;
        if (piVar7 == piVar11) {
          piVar11 = (int *)piVar19[1];
          if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
            if ((int *)*piVar7 != piVar8) {
              piVar4 = (int *)piVar7[1];
              iVar17 = *piVar4;
              piVar7[1] = iVar17;
              if (iVar17 != 0) {
                *(int **)(iVar17 + 8) = piVar7;
                piVar19 = (int *)piVar7[2];
              }
              piVar4[2] = (int)piVar19;
              piVar8 = (int *)*piVar19;
              if (piVar7 == piVar8) {
                *piVar19 = (int)piVar4;
              }
              if (piVar7 != piVar8) {
                piVar19[1] = (int)piVar4;
              }
              *piVar4 = (int)piVar7;
              piVar7[2] = (int)piVar4;
              piVar19 = (int *)piVar4[2];
              piVar7 = piVar4;
            }
            *(undefined1 *)(piVar7 + 3) = 1;
            iVar17 = *piVar19;
            *(undefined1 *)(piVar19 + 3) = 0;
            iVar18 = *(int *)(iVar17 + 4);
            *piVar19 = iVar18;
            if (iVar18 != 0) {
              *(int **)(iVar18 + 8) = piVar19;
            }
            piVar7 = (int *)piVar19[2];
            *(int **)(iVar17 + 8) = piVar7;
            piVar4 = (int *)*piVar7;
            if (piVar4 == piVar19) {
              *piVar7 = iVar17;
            }
            if (piVar4 != piVar19) {
              piVar7[1] = iVar17;
            }
            *(int **)(iVar17 + 4) = piVar19;
            piVar19[2] = iVar17;
            break;
          }
        }
        else if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
          if ((int *)*piVar7 == piVar8) {
            iVar17 = piVar8[1];
            *piVar7 = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar7;
              piVar19 = (int *)piVar7[2];
            }
            piVar8[2] = (int)piVar19;
            piVar4 = (int *)*piVar19;
            if (piVar7 == piVar4) {
              *piVar19 = (int)piVar8;
            }
            if (piVar7 != piVar4) {
              piVar19[1] = (int)piVar8;
            }
            piVar8[1] = (int)piVar7;
            piVar7[2] = (int)piVar8;
            piVar19 = (int *)piVar8[2];
            piVar7 = piVar8;
          }
          *(undefined1 *)(piVar7 + 3) = 1;
          piVar4 = (int *)piVar19[1];
          *(undefined1 *)(piVar19 + 3) = 0;
          iVar17 = *piVar4;
          piVar19[1] = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar19;
          }
          puVar23 = (undefined4 *)piVar19[2];
          piVar4[2] = (int)puVar23;
          piVar7 = (int *)*puVar23;
          if (piVar7 == piVar19) {
            *puVar23 = piVar4;
          }
          if (piVar7 != piVar19) {
            puVar23[1] = piVar4;
          }
          *piVar4 = (int)piVar19;
          piVar19[2] = (int)piVar4;
          break;
        }
        *(undefined1 *)(piVar7 + 3) = 1;
        *(bool *)(piVar19 + 3) = piVar4 == piVar19;
        *(undefined1 *)(piVar11 + 3) = 1;
        piVar8 = piVar19;
      } while (piVar4 != piVar19);
    }
    unaff_r4[0x19] = unaff_r4[0x19] + 1;
LAB_0c3ae270:
    piVar9[1] = (int)puVar3;
    puVar3 = (undefined4 *)FUN_0c689664(0x20);
    if (puVar3 != (undefined4 *)0x0) {
      FUN_0c3a8454();
      *(undefined1 *)(puVar3 + 6) = 0;
      *puVar3 = 0x2cd13250;
    }
    piVar9 = (int *)unaff_r4[0x18];
    piVar7 = piVar10;
    piVar4 = piVar10;
    if (piVar9 != (int *)0x0) {
      uVar16 = piVar9[4];
      do {
        piVar7 = piVar9;
        if (uVar16 < 0x2cd112f5) {
          if (0x2cd112f3 < uVar16) {
            if (*piVar4 != 0) {
              *(undefined4 **)(*piVar4 + 0x14) = puVar3;
              uVar1 = *(ushort *)(unaff_r8 + 8);
              goto joined_r0x0c3ae440;
            }
            break;
          }
          piVar8 = (int *)piVar9[1];
          piVar4 = piVar9 + 1;
        }
        else {
          piVar8 = (int *)*piVar9;
          piVar4 = piVar9;
        }
        if (piVar8 == (int *)0x0) break;
        uVar16 = piVar8[4];
        piVar9 = piVar8;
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
    *piVar4 = (int)piVar9;
    iVar17 = *(int *)unaff_r4[0x17];
    piVar7 = piVar9;
    if (iVar17 != 0) {
      unaff_r4[0x17] = iVar17;
      piVar7 = (int *)*piVar4;
    }
    piVar4 = (int *)unaff_r4[0x18];
    bVar26 = piVar4 == piVar7;
    if (bVar26) {
      iVar17 = 1;
    }
    uVar15 = (undefined1)iVar17;
    if (!bVar26) {
      uVar15 = 0;
    }
    *(undefined1 *)(piVar7 + 3) = uVar15;
    if (!bVar26) {
      do {
        piVar8 = (int *)piVar7[2];
        if ((char)piVar8[3] != '\0') break;
        piVar19 = (int *)piVar8[2];
        piVar11 = (int *)*piVar19;
        if (piVar8 == piVar11) {
          piVar11 = (int *)piVar19[1];
          if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
            if (piVar7 != (int *)*piVar8) {
              piVar4 = (int *)piVar8[1];
              iVar17 = *piVar4;
              piVar8[1] = iVar17;
              if (iVar17 != 0) {
                *(int **)(iVar17 + 8) = piVar8;
                piVar19 = (int *)piVar8[2];
              }
              piVar4[2] = (int)piVar19;
              piVar7 = (int *)*piVar19;
              if (piVar8 == piVar7) {
                *piVar19 = (int)piVar4;
              }
              if (piVar8 != piVar7) {
                piVar19[1] = (int)piVar4;
              }
              *piVar4 = (int)piVar8;
              piVar8[2] = (int)piVar4;
              piVar19 = (int *)piVar4[2];
              piVar8 = piVar4;
            }
            *(undefined1 *)(piVar8 + 3) = 1;
            iVar17 = *piVar19;
            *(undefined1 *)(piVar19 + 3) = 0;
            iVar18 = *(int *)(iVar17 + 4);
            *piVar19 = iVar18;
            if (iVar18 != 0) {
              *(int **)(iVar18 + 8) = piVar19;
            }
            piVar4 = (int *)piVar19[2];
            *(int **)(iVar17 + 8) = piVar4;
            piVar7 = (int *)*piVar4;
            if (piVar7 == piVar19) {
              *piVar4 = iVar17;
            }
            if (piVar7 != piVar19) {
              piVar4[1] = iVar17;
            }
            *(int **)(iVar17 + 4) = piVar19;
            piVar19[2] = iVar17;
            break;
          }
        }
        else if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
          piVar4 = (int *)*piVar8;
          if (piVar7 == piVar4) {
            iVar17 = piVar4[1];
            *piVar8 = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar8;
              piVar19 = (int *)piVar8[2];
            }
            piVar4[2] = (int)piVar19;
            piVar7 = (int *)*piVar19;
            if (piVar8 == piVar7) {
              *piVar19 = (int)piVar4;
            }
            if (piVar8 != piVar7) {
              piVar19[1] = (int)piVar4;
            }
            piVar4[1] = (int)piVar8;
            piVar8[2] = (int)piVar4;
            piVar19 = (int *)piVar4[2];
            piVar8 = piVar4;
          }
          *(undefined1 *)(piVar8 + 3) = 1;
          piVar4 = (int *)piVar19[1];
          *(undefined1 *)(piVar19 + 3) = 0;
          iVar17 = *piVar4;
          piVar19[1] = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar19;
          }
          puVar23 = (undefined4 *)piVar19[2];
          piVar4[2] = (int)puVar23;
          piVar7 = (int *)*puVar23;
          if (piVar7 == piVar19) {
            *puVar23 = piVar4;
          }
          if (piVar7 != piVar19) {
            puVar23[1] = piVar4;
          }
          *piVar4 = (int)piVar19;
          piVar19[2] = (int)piVar4;
          break;
        }
        *(undefined1 *)(piVar8 + 3) = 1;
        *(bool *)(piVar19 + 3) = piVar4 == piVar19;
        *(undefined1 *)(piVar11 + 3) = 1;
        piVar7 = piVar19;
      } while (piVar4 != piVar19);
    }
    unaff_r4[0x19] = unaff_r4[0x19] + 1;
    piVar9[5] = (int)puVar3;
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
      piVar4 = (int *)((iVar17 >> 2) + 1);
      if ((int *)0x3fffffff < piVar4) goto LAB_0c3aebf2;
      uVar16 = (int)puVar3 - (int)puVar5 >> 2;
      if ((uint)((int)puVar3 - (int)puVar5) < 0x7ffffff9) {
        if ((int *)(uVar16 * 2) < piVar4) {
          iVar18 = iVar17 + 4;
          goto LAB_0c3ae4d6;
        }
        if ((uVar16 & 0x7fffffff) != 0) {
          iVar18 = uVar16 << 3;
          goto LAB_0c3ae4d6;
        }
        iVar6 = 0;
        iVar18 = 0;
      }
      else {
        iVar18 = -4;
LAB_0c3ae4d6:
        iVar6 = FUN_0c689664(iVar18);
        puVar23 = (undefined4 *)unaff_r4[0x15];
        puVar5 = (undefined4 *)unaff_r4[0x14];
        puVar3 = (undefined4 *)unaff_r4[0x16];
        iVar18 = iVar6 + iVar18;
      }
      puVar24 = (undefined4 *)(iVar6 + iVar17);
      if (puVar24 != (undefined4 *)0x0) {
        uVar16 = 0x16;
      }
      if (puVar24 != (undefined4 *)0x0) {
        *(uint *)(iVar6 + iVar17) = uVar16;
      }
      puVar22 = puVar24 + 1;
      puVar12 = puVar24;
      puVar2 = puVar23;
      if (puVar23 != puVar5) {
        do {
          puVar20 = puVar2;
          puVar2 = puVar20 + -1;
          puVar12[-1] = *puVar2;
          puVar12 = puVar12 + -1;
        } while (puVar5 != puVar2);
        puVar24 = (undefined4 *)((int)puVar24 + ~((int)puVar23 - (int)puVar20 & 0xfffffffcU ^ 3));
      }
      unaff_r4[0x14] = puVar24;
      unaff_r4[0x15] = puVar22;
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
    piVar9 = (int *)unaff_r4[0x18];
    piVar7 = piVar10;
    piVar4 = piVar10;
    if (piVar9 != (int *)0x0) {
      uVar16 = piVar9[4];
      do {
        piVar7 = piVar9;
        if (uVar16 < 0x2cd11315) {
          if (0x2cd11313 < uVar16) {
            if (*piVar4 != 0) {
              piVar9 = (int *)(*piVar4 + 0x10);
              goto LAB_0c3ae864;
            }
            break;
          }
          piVar8 = (int *)piVar9[1];
          piVar4 = piVar9 + 1;
        }
        else {
          piVar8 = (int *)*piVar9;
          piVar4 = piVar9;
        }
        if (piVar8 == (int *)0x0) break;
        uVar16 = piVar8[4];
        piVar9 = piVar8;
      } while( true );
    }
    piVar8 = (int *)FUN_0c689664(0x18);
    piVar9 = piVar8 + 4;
    if (piVar9 != (int *)0x0) {
      piVar8[4] = 0x2cd11314;
      piVar8[5] = 0;
    }
    piVar8[2] = (int)piVar7;
    *piVar8 = 0;
    piVar8[1] = 0;
    *piVar4 = (int)piVar8;
    iVar17 = *(int *)unaff_r4[0x17];
    if (iVar17 != 0) {
      unaff_r4[0x17] = iVar17;
      piVar8 = (int *)*piVar4;
    }
    piVar4 = (int *)unaff_r4[0x18];
    bVar26 = piVar4 == piVar8;
    if (bVar26) {
      iVar17 = 1;
    }
    uVar15 = (undefined1)iVar17;
    if (!bVar26) {
      uVar15 = 0;
    }
    *(undefined1 *)(piVar8 + 3) = uVar15;
    if (!bVar26) {
      do {
        piVar7 = (int *)piVar8[2];
        if ((char)piVar7[3] != '\0') break;
        piVar19 = (int *)piVar7[2];
        piVar11 = (int *)*piVar19;
        if (piVar7 == piVar11) {
          piVar11 = (int *)piVar19[1];
          if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
            if ((int *)*piVar7 != piVar8) {
              piVar4 = (int *)piVar7[1];
              iVar17 = *piVar4;
              piVar7[1] = iVar17;
              if (iVar17 != 0) {
                *(int **)(iVar17 + 8) = piVar7;
                piVar19 = (int *)piVar7[2];
              }
              piVar4[2] = (int)piVar19;
              piVar8 = (int *)*piVar19;
              if (piVar7 == piVar8) {
                *piVar19 = (int)piVar4;
              }
              if (piVar7 != piVar8) {
                piVar19[1] = (int)piVar4;
              }
              *piVar4 = (int)piVar7;
              piVar7[2] = (int)piVar4;
              piVar19 = (int *)piVar4[2];
              piVar7 = piVar4;
            }
            *(undefined1 *)(piVar7 + 3) = 1;
            iVar18 = *piVar19;
            *(undefined1 *)(piVar19 + 3) = 0;
            iVar17 = *(int *)(iVar18 + 4);
            *piVar19 = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar19;
            }
            piVar4 = (int *)piVar19[2];
            *(int **)(iVar18 + 8) = piVar4;
            piVar7 = (int *)*piVar4;
            if (piVar7 == piVar19) {
              *piVar4 = iVar18;
            }
            if (piVar7 != piVar19) {
              piVar4[1] = iVar18;
            }
            *(int **)(iVar18 + 4) = piVar19;
            piVar19[2] = iVar18;
            break;
          }
        }
        else if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
          if ((int *)*piVar7 == piVar8) {
            iVar17 = piVar8[1];
            *piVar7 = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar7;
              piVar19 = (int *)piVar7[2];
            }
            piVar8[2] = (int)piVar19;
            piVar4 = (int *)*piVar19;
            if (piVar7 == piVar4) {
              *piVar19 = (int)piVar8;
            }
            if (piVar7 != piVar4) {
              piVar19[1] = (int)piVar8;
            }
            piVar8[1] = (int)piVar7;
            piVar7[2] = (int)piVar8;
            piVar19 = (int *)piVar8[2];
            piVar7 = piVar8;
          }
          *(undefined1 *)(piVar7 + 3) = 1;
          piVar4 = (int *)piVar19[1];
          *(undefined1 *)(piVar19 + 3) = 0;
          iVar17 = *piVar4;
          piVar19[1] = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar19;
          }
          puVar23 = (undefined4 *)piVar19[2];
          piVar4[2] = (int)puVar23;
          piVar7 = (int *)*puVar23;
          if (piVar7 == piVar19) {
            *puVar23 = piVar4;
          }
          if (piVar7 != piVar19) {
            puVar23[1] = piVar4;
          }
          *piVar4 = (int)piVar19;
          piVar19[2] = (int)piVar4;
          break;
        }
        *(undefined1 *)(piVar7 + 3) = 1;
        *(bool *)(piVar19 + 3) = piVar4 == piVar19;
        *(undefined1 *)(piVar11 + 3) = 1;
        piVar8 = piVar19;
      } while (piVar4 != piVar19);
    }
    unaff_r4[0x19] = unaff_r4[0x19] + 1;
LAB_0c3ae864:
    piVar9[1] = (int)puVar3;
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
    piVar9 = (int *)unaff_r4[0x18];
    piVar4 = piVar10;
    if (piVar9 != (int *)0x0) {
      uVar16 = piVar9[4];
      piVar10 = piVar9;
      do {
        if (uVar16 < 0x2cd4644d) {
          if (0x2cd4644b < uVar16) {
            if (*piVar4 != 0) {
              *(undefined4 **)(*piVar4 + 0x14) = puVar3;
              return unaff_r4;
            }
            break;
          }
          piVar9 = (int *)piVar10[1];
          piVar4 = piVar10 + 1;
        }
        else {
          piVar9 = (int *)*piVar10;
          piVar4 = piVar10;
        }
        if (piVar9 == (int *)0x0) break;
        uVar16 = piVar9[4];
        piVar10 = piVar9;
      } while( true );
    }
    piVar9 = (int *)FUN_0c689664(0x18);
    if (piVar9 != (int *)0xfffffff0) {
      piVar9[4] = 0x2cd4644c;
      piVar9[5] = 0;
    }
    piVar9[2] = (int)piVar10;
    *piVar9 = 0;
    piVar9[1] = 0;
    *piVar4 = (int)piVar9;
    iVar17 = *(int *)unaff_r4[0x17];
    piVar10 = piVar9;
    if (iVar17 != 0) {
      unaff_r4[0x17] = iVar17;
      piVar10 = (int *)*piVar4;
    }
    piVar4 = (int *)unaff_r4[0x18];
    bVar26 = piVar4 == piVar10;
    if (bVar26) {
      iVar17 = 1;
    }
    uVar15 = (undefined1)iVar17;
    if (!bVar26) {
      uVar15 = 0;
    }
    *(undefined1 *)(piVar10 + 3) = uVar15;
    if (!bVar26) {
      do {
        piVar7 = (int *)piVar10[2];
        if ((char)piVar7[3] != '\0') break;
        piVar11 = (int *)piVar7[2];
        piVar8 = (int *)*piVar11;
        if (piVar7 == piVar8) {
          iVar17 = piVar11[1];
          if ((iVar17 == 0) || (*(char *)(iVar17 + 0xc) != '\0')) {
            if ((int *)*piVar7 != piVar10) {
              piVar10 = (int *)piVar7[1];
              iVar17 = *piVar10;
              piVar7[1] = iVar17;
              if (iVar17 != 0) {
                *(int **)(iVar17 + 8) = piVar7;
                piVar11 = (int *)piVar7[2];
              }
              piVar10[2] = (int)piVar11;
              piVar4 = (int *)*piVar11;
              if (piVar7 == piVar4) {
                *piVar11 = (int)piVar10;
              }
              if (piVar7 != piVar4) {
                piVar11[1] = (int)piVar10;
              }
              *piVar10 = (int)piVar7;
              piVar7[2] = (int)piVar10;
              piVar11 = (int *)piVar10[2];
              piVar7 = piVar10;
            }
            *(undefined1 *)(piVar7 + 3) = 1;
            iVar18 = *piVar11;
            *(undefined1 *)(piVar11 + 3) = 0;
            iVar17 = *(int *)(iVar18 + 4);
            *piVar11 = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar11;
            }
            piVar4 = (int *)piVar11[2];
            *(int **)(iVar18 + 8) = piVar4;
            piVar10 = (int *)*piVar4;
            if (piVar10 == piVar11) {
              *piVar4 = iVar18;
            }
            if (piVar10 != piVar11) {
              piVar4[1] = iVar18;
            }
            *(int **)(iVar18 + 4) = piVar11;
            piVar11[2] = iVar18;
            break;
          }
          *(undefined1 *)(piVar7 + 3) = 1;
          *(bool *)(piVar11 + 3) = piVar4 == piVar11;
          *(undefined1 *)(iVar17 + 0xc) = 1;
        }
        else {
          if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
            if ((int *)*piVar7 == piVar10) {
              iVar17 = piVar10[1];
              *piVar7 = iVar17;
              if (iVar17 != 0) {
                *(int **)(iVar17 + 8) = piVar7;
                piVar11 = (int *)piVar7[2];
              }
              piVar10[2] = (int)piVar11;
              piVar4 = (int *)*piVar11;
              if (piVar7 == piVar4) {
                *piVar11 = (int)piVar10;
              }
              if (piVar7 != piVar4) {
                piVar11[1] = (int)piVar10;
              }
              piVar10[1] = (int)piVar7;
              piVar7[2] = (int)piVar10;
              piVar11 = (int *)piVar10[2];
              piVar7 = piVar10;
            }
            *(undefined1 *)(piVar7 + 3) = 1;
            piVar10 = (int *)piVar11[1];
            *(undefined1 *)(piVar11 + 3) = 0;
            iVar17 = *piVar10;
            piVar11[1] = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar11;
            }
            puVar23 = (undefined4 *)piVar11[2];
            piVar10[2] = (int)puVar23;
            piVar4 = (int *)*puVar23;
            if (piVar4 == piVar11) {
              *puVar23 = piVar10;
            }
            if (piVar4 != piVar11) {
              puVar23[1] = piVar10;
            }
            *piVar10 = (int)piVar11;
            piVar11[2] = (int)piVar10;
            break;
          }
          *(undefined1 *)(piVar7 + 3) = 1;
          *(bool *)(piVar11 + 3) = piVar4 == piVar11;
          *(undefined1 *)(piVar8 + 3) = 1;
        }
        piVar10 = piVar11;
      } while (piVar4 != piVar11);
    }
    unaff_r4[0x19] = unaff_r4[0x19] + 1;
    piVar9[5] = (int)puVar3;
    return unaff_r4;
  }
  piVar8 = (int *)unaff_r4[0x14];
  iVar17 = (int)piVar4 - (int)piVar8;
  uVar16 = (iVar17 >> 2) + 1;
  if (uVar16 < 0x40000000) {
    uVar14 = (int)piVar10 - (int)piVar8 >> 2;
    if ((uint)((int)piVar10 - (int)piVar8) < 0x7ffffff9) {
      if (uVar14 * 2 < uVar16) {
        iVar18 = iVar17 + 4;
        goto LAB_0c3ae6e4;
      }
      if ((uVar14 & 0x7fffffff) != 0) {
        iVar18 = uVar14 << 3;
        goto LAB_0c3ae6e4;
      }
      lVar27 = (ulonglong)uVar14 << 0x20;
      piVar9 = (int *)0x0;
    }
    else {
      iVar18 = -4;
LAB_0c3ae6e4:
      lVar27 = FUN_0c689664(iVar18);
      piVar4 = (int *)unaff_r4[0x15];
      piVar8 = (int *)unaff_r4[0x14];
      piVar10 = (int *)unaff_r4[0x16];
      piVar9 = (int *)((int)lVar27 + iVar18);
    }
    uVar25 = (undefined4)((ulonglong)lVar27 >> 0x20);
    piVar11 = (int *)((int)lVar27 + iVar17);
    if (piVar11 != (int *)0x0) {
      uVar25 = 1;
    }
    if (piVar11 != (int *)0x0) {
      *(undefined4 *)((int)lVar27 + iVar17) = uVar25;
    }
    piVar7 = piVar11 + 1;
    piVar19 = piVar4;
    piVar21 = piVar11;
    if (piVar4 != piVar8) {
      do {
        piVar19 = piVar19 + -1;
        piVar21[-1] = *piVar19;
        piVar21 = piVar21 + -1;
      } while (piVar19 != piVar8);
      piVar21 = (int *)(~((int)piVar4 + (-4 - (int)piVar8) & 0xfffffffcU ^ 3) + (int)piVar11);
    }
    unaff_r4[0x14] = piVar21;
    unaff_r4[0x15] = piVar7;
    unaff_r4[0x16] = piVar9;
    if (piVar8 == (int *)0x0) {
      if (piVar7 < piVar9) {
        piVar4 = piVar11 + 2;
        goto LAB_0c3ad642;
      }
    }
    else {
      FUN_0c688864(piVar8,(int)piVar10 - (int)piVar8);
      piVar7 = (int *)unaff_r4[0x15];
      piVar9 = (int *)unaff_r4[0x16];
      if (piVar7 < piVar9) {
        piVar4 = (int *)0x4;
        piVar11 = piVar9;
        if (piVar7 != (int *)0x0) {
          piVar4 = piVar7 + 1;
          goto LAB_0c3ad642;
        }
        goto LAB_0c3ad64c;
      }
    }
LAB_0c3ad756:
    piVar8 = (int *)unaff_r4[0x14];
    iVar17 = (int)piVar7 - (int)piVar8;
    piVar4 = (int *)((iVar17 >> 2) + 1);
    piVar10 = piVar9;
    if (piVar4 < (int *)0x40000000) {
      uVar16 = (int)piVar9 - (int)piVar8 >> 2;
      if ((uint)((int)piVar9 - (int)piVar8) < 0x7ffffff9) {
        if ((int *)(uVar16 * 2) < piVar4) {
          iVar18 = iVar17 + 4;
          goto LAB_0c3ae75c;
        }
        if ((uVar16 & 0x7fffffff) != 0) {
          iVar18 = uVar16 << 3;
          goto LAB_0c3ae75c;
        }
        iVar6 = 0;
        piVar11 = (int *)0x0;
      }
      else {
        iVar18 = -4;
LAB_0c3ae75c:
        iVar6 = FUN_0c689664(iVar18);
        piVar7 = (int *)unaff_r4[0x15];
        piVar8 = (int *)unaff_r4[0x14];
        piVar9 = (int *)unaff_r4[0x16];
        piVar11 = (int *)(iVar6 + iVar18);
      }
      piVar19 = (int *)(iVar6 + iVar17);
      if (piVar19 != (int *)0x0) {
        uVar16 = 7;
      }
      if (piVar19 != (int *)0x0) {
        *(uint *)(iVar6 + iVar17) = uVar16;
      }
      piVar4 = piVar19 + 1;
      piVar21 = piVar19;
      piVar10 = piVar7;
      if (piVar7 != piVar8) {
        do {
          piVar13 = piVar10;
          piVar10 = piVar13 + -1;
          piVar21[-1] = *piVar10;
          piVar21 = piVar21 + -1;
        } while (piVar8 != piVar10);
        piVar21 = (int *)(~((int)piVar7 - (int)piVar13 & 0xfffffffcU ^ 3) + (int)piVar19);
      }
      unaff_r4[0x14] = piVar21;
      unaff_r4[0x15] = piVar4;
      unaff_r4[0x16] = piVar11;
      if (piVar8 == (int *)0x0) {
        if (piVar4 < piVar11) {
          piVar19 = piVar19 + 2;
          goto FUN_0c3ad658;
        }
      }
      else {
        FUN_0c688864(piVar8,(int)piVar9 - (int)piVar8);
        piVar4 = (int *)unaff_r4[0x15];
        piVar7 = (int *)unaff_r4[0x16];
        piVar11 = piVar7;
        if (piVar4 < piVar7) {
          piVar10 = (int *)0x4;
          piVar19 = (int *)0x4;
          if (piVar4 != (int *)0x0) goto LAB_0c3ad654;
          unaff_r4[0x15] = 4;
          if ((int *)0x4 < piVar7) goto LAB_0c3ad668;
          goto LAB_0c3ad7f6;
        }
      }
      goto LAB_0c3adb86;
    }
  }
LAB_0c3aebf2:
  puVar3 = (undefined4 *)heapcheck();
  piStack_20 = piVar4;
  FUN_0c3a40a8();
  puVar3[0x192] = 0;
  *puVar3 = 0x2cd135f0;
  puVar3[400] = 0xffffffff;
  *(undefined1 *)(puVar3 + 0x191) = 1;
  puVar3[0x193] = puVar3;
  FUN_0c36f824(0x2cb79498);
  piVar4 = (int *)puVar3[0x15];
  piVar9 = (int *)puVar3[0x16];
  if (piVar9 <= piVar4) {
    piVar7 = (int *)puVar3[0x14];
    piVar8 = (int *)((int)piVar4 - (int)piVar7);
    uVar16 = ((int)piVar8 >> 2) + 1;
    if (0x3fffffff < uVar16) goto LAB_0c3afa5e;
    uVar14 = (int)piVar9 - (int)piVar7 >> 2;
    if ((uint)((int)piVar9 - (int)piVar7) < 0x7ffffff9) {
      if (uVar14 * 2 < uVar16) {
        piVar10 = piVar8 + 1;
        goto LAB_0c3af73e;
      }
      if ((uVar14 & 0x7fffffff) != 0) {
        piVar10 = (int *)(uVar14 << 3);
        goto LAB_0c3af73e;
      }
      lVar27 = (ulonglong)uVar14 << 0x20;
      piVar10 = (int *)0x0;
      piVar11 = (int *)0x0;
    }
    else {
      piVar10 = (int *)0xfffffffc;
LAB_0c3af73e:
      lVar27 = FUN_0c689664(piVar10);
      piVar4 = (int *)puVar3[0x15];
      piVar7 = (int *)puVar3[0x14];
      piVar9 = (int *)puVar3[0x16];
      piVar11 = (int *)((int)lVar27 + (int)piVar10);
    }
    uVar25 = (undefined4)((ulonglong)lVar27 >> 0x20);
    piVar19 = (int *)((int)lVar27 + (int)piVar8);
    if (piVar19 != (int *)0x0) {
      uVar25 = 2;
    }
    if (piVar19 != (int *)0x0) {
      *(undefined4 *)((int)lVar27 + (int)piVar8) = uVar25;
    }
    piVar8 = piVar19 + 1;
    piVar21 = piVar4;
    piVar13 = piVar19;
    if (piVar4 != piVar7) {
      do {
        piVar21 = piVar21 + -1;
        piVar10 = piVar13 + -1;
        *piVar10 = *piVar21;
        piVar13 = piVar10;
      } while (piVar21 != piVar7);
      piVar13 = (int *)(~((int)piVar4 + (-4 - (int)piVar7) & 0xfffffffcU ^ 3) + (int)piVar19);
    }
    puVar3[0x14] = piVar13;
    puVar3[0x15] = piVar8;
    puVar3[0x16] = piVar11;
    if (piVar7 == (int *)0x0) {
      if (piVar8 < piVar11) {
        piVar4 = piVar19 + 2;
        goto LAB_0c3aec44;
      }
    }
    else {
      FUN_0c688864(piVar7,(int)piVar9 - (int)piVar7);
      piVar8 = (int *)puVar3[0x15];
      piVar11 = (int *)puVar3[0x16];
      if (piVar8 < piVar11) {
        piVar4 = (int *)0x4;
        if (piVar8 != (int *)0x0) {
          piVar4 = piVar8 + 1;
          goto LAB_0c3aec44;
        }
        goto LAB_0c3aec4c;
      }
    }
LAB_0c3aed02:
    piVar9 = (int *)puVar3[0x14];
    piVar10 = (int *)((int)piVar8 - (int)piVar9);
    uVar16 = ((int)piVar10 >> 2) + 1;
    if (0x3fffffff < uVar16) goto LAB_0c3afa5e;
    uVar14 = (int)piVar11 - (int)piVar9 >> 2;
    if ((uint)((int)piVar11 - (int)piVar9) < 0x7ffffff9) {
      if (uVar14 * 2 < uVar16) {
        piVar7 = piVar10 + 1;
        goto LAB_0c3af70c;
      }
      if ((uVar14 & 0x7fffffff) != 0) {
        piVar7 = (int *)(uVar14 << 3);
        goto LAB_0c3af70c;
      }
      iVar17 = 0;
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = (int *)0xfffffffc;
LAB_0c3af70c:
      iVar17 = FUN_0c689664(piVar7);
      piVar8 = (int *)puVar3[0x15];
      piVar9 = (int *)puVar3[0x14];
      piVar11 = (int *)puVar3[0x16];
      piVar7 = (int *)(iVar17 + (int)piVar7);
    }
    piVar19 = (int *)(iVar17 + (int)piVar10);
    if (piVar19 != (int *)0x0) {
      uVar14 = 7;
    }
    if (piVar19 != (int *)0x0) {
      *(uint *)(iVar17 + (int)piVar10) = uVar14;
    }
    piVar4 = piVar19 + 1;
    piVar13 = piVar19;
    piVar21 = piVar8;
    if (piVar8 != piVar9) {
      do {
        piVar21 = piVar21 + -1;
        piVar10 = piVar13 + -1;
        *piVar10 = *piVar21;
        piVar13 = piVar10;
      } while (piVar21 != piVar9);
      piVar13 = (int *)(~((int)piVar8 + (-4 - (int)piVar9) & 0xfffffffcU ^ 3) + (int)piVar19);
    }
    puVar3[0x14] = piVar13;
    puVar3[0x15] = piVar4;
    puVar3[0x16] = piVar7;
    if (piVar9 == (int *)0x0) {
      if (piVar7 <= piVar4) goto LAB_0c3aeee2;
      piVar8 = piVar19 + 2;
      goto LAB_0c3aec56;
    }
    FUN_0c688864(piVar9,(int)piVar11 - (int)piVar9);
    piVar4 = (int *)puVar3[0x15];
    piVar9 = (int *)puVar3[0x16];
    piVar7 = piVar9;
    if (piVar4 < piVar9) {
      piVar8 = (int *)0x4;
      if (piVar4 != (int *)0x0) goto LAB_0c3aec54;
      puVar3[0x15] = 4;
      if (piVar9 < (int *)0x5) goto LAB_0c3aed9e;
      goto LAB_0c3aec66;
    }
LAB_0c3aeee2:
    piVar11 = (int *)puVar3[0x14];
    piVar8 = (int *)((int)piVar4 - (int)piVar11);
    uVar16 = ((int)piVar8 >> 2) + 1;
    if (0x3fffffff < uVar16) goto LAB_0c3afa5e;
    uVar14 = (int)piVar7 - (int)piVar11 >> 2;
    if ((uint)((int)piVar7 - (int)piVar11) < 0x7ffffff9) {
      if (uVar14 * 2 < uVar16) {
        piVar10 = piVar8 + 1;
        goto LAB_0c3aef12;
      }
      if ((uVar14 & 0x7fffffff) != 0) {
        piVar10 = (int *)(uVar14 << 3);
        goto LAB_0c3aef12;
      }
      lVar27 = (ulonglong)uVar14 << 0x20;
      piVar10 = (int *)0x0;
      piVar9 = (int *)0x0;
    }
    else {
      piVar10 = (int *)0xfffffffc;
LAB_0c3aef12:
      lVar27 = FUN_0c689664(piVar10);
      piVar4 = (int *)puVar3[0x15];
      piVar11 = (int *)puVar3[0x14];
      piVar7 = (int *)puVar3[0x16];
      piVar9 = (int *)((int)lVar27 + (int)piVar10);
    }
    uVar25 = (undefined4)((ulonglong)lVar27 >> 0x20);
    piVar19 = (int *)((int)lVar27 + (int)piVar8);
    if (piVar19 != (int *)0x0) {
      uVar25 = 0x1c;
    }
    if (piVar19 != (int *)0x0) {
      *(undefined4 *)((int)lVar27 + (int)piVar8) = uVar25;
    }
    piVar8 = piVar19 + 1;
    piVar21 = piVar4;
    piVar13 = piVar19;
    if (piVar4 != piVar11) {
      do {
        piVar21 = piVar21 + -1;
        piVar10 = piVar13 + -1;
        *piVar10 = *piVar21;
        piVar13 = piVar10;
      } while (piVar21 != piVar11);
      piVar13 = (int *)(~((int)piVar4 + (-4 - (int)piVar11) & 0xfffffffcU ^ 3) + (int)piVar19);
    }
    puVar3[0x14] = piVar13;
    puVar3[0x15] = piVar8;
    puVar3[0x16] = piVar9;
    if (piVar11 == (int *)0x0) {
      if (piVar9 <= piVar8) goto LAB_0c3aed9e;
      piVar19 = piVar19 + 2;
      goto LAB_0c3aec68;
    }
    FUN_0c688864(piVar11,(int)piVar7 - (int)piVar11);
    piVar8 = (int *)puVar3[0x15];
    piVar9 = (int *)puVar3[0x16];
    if (piVar9 <= piVar8) goto LAB_0c3aed9e;
    piVar19 = (int *)0x4;
    if (piVar8 != (int *)0x0) goto LAB_0c3aec66;
    puVar3[0x15] = 4;
    if ((int *)0x4 < piVar9) goto LAB_0c3aec78;
    goto LAB_0c3aef8a;
  }
  piVar8 = piVar4 + 1;
  piVar11 = piVar9;
  if (piVar4 != (int *)0x0) {
    *piVar4 = 2;
    piVar11 = (int *)puVar3[0x16];
  }
  puVar3[0x15] = piVar8;
  if (piVar11 <= piVar8) goto LAB_0c3aed02;
  piVar4 = piVar4 + 2;
LAB_0c3aec44:
  *piVar8 = 7;
  piVar11 = (int *)puVar3[0x16];
LAB_0c3aec4c:
  puVar3[0x15] = piVar4;
  piVar7 = piVar11;
  if (piVar11 <= piVar4) goto LAB_0c3aeee2;
LAB_0c3aec54:
  piVar8 = piVar4 + 1;
LAB_0c3aec56:
  *piVar4 = 0x1c;
  piVar9 = (int *)puVar3[0x16];
  puVar3[0x15] = piVar8;
  if (piVar8 < piVar9) {
LAB_0c3aec66:
    piVar19 = piVar8 + 1;
LAB_0c3aec68:
    *piVar8 = 0x2c;
    puVar3[0x15] = piVar19;
    piVar9 = (int *)puVar3[0x16];
    if ((int *)puVar3[0x16] <= piVar19) goto LAB_0c3aef8a;
LAB_0c3aec78:
    piVar11 = piVar19 + 1;
LAB_0c3aec7a:
    *piVar19 = 0x28;
LAB_0c3aec7e:
    puVar3[0x15] = piVar11;
    goto LAB_0c3aec80;
  }
LAB_0c3aed9e:
  piVar4 = (int *)puVar3[0x14];
  piVar10 = (int *)((int)piVar8 - (int)piVar4);
  uVar16 = ((int)piVar10 >> 2) + 1;
  if (0x3fffffff < uVar16) goto LAB_0c3afa5e;
  uVar14 = (int)piVar9 - (int)piVar4 >> 2;
  if ((uint)((int)piVar9 - (int)piVar4) < 0x7ffffff9) {
    if (uVar14 * 2 < uVar16) {
      piVar7 = piVar10 + 1;
      goto LAB_0c3af75a;
    }
    if ((uVar14 & 0x7fffffff) != 0) {
      piVar7 = (int *)(uVar14 << 3);
      goto LAB_0c3af75a;
    }
    iVar17 = 0;
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = (int *)0xfffffffc;
LAB_0c3af75a:
    iVar17 = FUN_0c689664(piVar7);
    piVar8 = (int *)puVar3[0x15];
    piVar4 = (int *)puVar3[0x14];
    piVar9 = (int *)puVar3[0x16];
    piVar7 = (int *)(iVar17 + (int)piVar7);
  }
  piVar11 = (int *)(iVar17 + (int)piVar10);
  if (piVar11 != (int *)0x0) {
    uVar14 = 0x2c;
  }
  if (piVar11 != (int *)0x0) {
    *(uint *)(iVar17 + (int)piVar10) = uVar14;
  }
  piVar19 = piVar11 + 1;
  piVar13 = piVar11;
  piVar21 = piVar8;
  if (piVar8 != piVar4) {
    do {
      piVar21 = piVar21 + -1;
      piVar10 = piVar13 + -1;
      *piVar10 = *piVar21;
      piVar13 = piVar10;
    } while (piVar21 != piVar4);
    piVar13 = (int *)(~((int)piVar8 + (-4 - (int)piVar4) & 0xfffffffcU ^ 3) + (int)piVar11);
  }
  puVar3[0x14] = piVar13;
  puVar3[0x15] = piVar19;
  puVar3[0x16] = piVar7;
  if (piVar4 == (int *)0x0) {
    piVar9 = piVar7;
    if (piVar19 < piVar7) {
      piVar11 = piVar11 + 2;
      goto LAB_0c3aec7a;
    }
  }
  else {
    FUN_0c688864(piVar4,(int)piVar9 - (int)piVar4);
    piVar19 = (int *)puVar3[0x15];
    piVar9 = (int *)puVar3[0x16];
    if (piVar19 < (int *)puVar3[0x16]) {
      piVar11 = (int *)0x4;
      if (piVar19 != (int *)0x0) goto LAB_0c3aec78;
      goto LAB_0c3aec7e;
    }
  }
LAB_0c3aef8a:
  piVar4 = (int *)puVar3[0x14];
  piVar8 = (int *)((int)piVar19 - (int)piVar4);
  uVar16 = ((int)piVar8 >> 2) + 1;
  if (0x3fffffff < uVar16) {
LAB_0c3afa5e:
    uVar25 = 0xc3afa63;
    piVar4 = (int *)heapcheck();
    uStack_b8 = uRam2cb79498;
    uStack_b4 = uRam2cb7949c;
    uStack_b0 = uRam2cb794a0;
    uStack_ac = uRam2cb794a4;
    uStack_a8 = uRam2cb794a8;
    uStack_a4 = uRam2cb794ac;
    uStack_a0 = uRam2cb794b0;
    piStack_34 = piVar8;
    puStack_30 = puVar3;
    piStack_2c = piVar10;
    ppiStack_28 = &piStack_20;
    uStack_24 = uVar25;
    func_0x0c4c8980(auStack_9c,0,100);
    FUN_0c36f824(&uStack_b8);
    iVar17 = func_0x0c4c85b0(&uStack_b8);
    aiStack_c8[0] = 0;
    aiStack_c8[1] = 0;
    aiStack_c8[2] = 0;
    aiStack_c8[3] = 0;
    FUN_0c141fe0(0,aiStack_c8);
    piVar4[2] = aiStack_c8[0];
    *(int *)(piVar4[3] + 0xc4) = aiStack_c8[0];
    FUN_0c12a8bc((int)&uStack_b8 + iVar17,0x80 - iVar17,0x2cb794b4);
    FUN_0c130d20(6,0x2cb79574,0x2cb794c0,&uStack_b8);
    iVar17 = FUN_0c110a98(&uStack_b8,0x16,0x1b6);
    *piVar4 = iVar17;
    if (iVar17 < 0) {
      puVar3 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb7958c,0x2cb794c0,*puVar3);
      return (undefined4 *)0x0;
    }
    *(undefined1 *)(piVar4 + 1) = 0;
    return (undefined4 *)0x1;
  }
  uVar14 = (int)piVar9 - (int)piVar4 >> 2;
  if ((uint)((int)piVar9 - (int)piVar4) < 0x7ffffff9) {
    if (uVar14 * 2 < uVar16) {
      piVar10 = piVar8 + 1;
      goto LAB_0c3af726;
    }
    if ((uVar14 & 0x7fffffff) != 0) {
      piVar10 = (int *)(uVar14 << 3);
      goto LAB_0c3af726;
    }
    iVar17 = 0;
    piVar10 = (int *)0x0;
    iVar18 = 0;
  }
  else {
    piVar10 = (int *)0xfffffffc;
LAB_0c3af726:
    iVar17 = FUN_0c689664(piVar10);
    piVar19 = (int *)puVar3[0x15];
    piVar4 = (int *)puVar3[0x14];
    piVar9 = (int *)puVar3[0x16];
    iVar18 = iVar17 + (int)piVar10;
  }
  piVar7 = (int *)(iVar17 + (int)piVar8);
  if (piVar7 != (int *)0x0) {
    piVar10 = (int *)0x28;
  }
  if (piVar7 != (int *)0x0) {
    *(int **)(iVar17 + (int)piVar8) = piVar10;
  }
  piVar11 = piVar7 + 1;
  piVar10 = piVar19;
  piVar8 = piVar7;
  if (piVar19 != piVar4) {
    do {
      piVar10 = piVar10 + -1;
      piVar8[-1] = *piVar10;
      piVar8 = piVar8 + -1;
    } while (piVar10 != piVar4);
    piVar7 = (int *)((int)piVar7 + ~((int)piVar19 + (-4 - (int)piVar4) & 0xfffffffcU ^ 3));
  }
  puVar3[0x14] = piVar7;
  puVar3[0x15] = piVar11;
  puVar3[0x16] = iVar18;
  if (piVar4 != (int *)0x0) {
    FUN_0c688864(piVar4,(int)piVar9 - (int)piVar4);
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
  piVar10 = puVar3 + 0x18;
  piVar4 = (int *)*piVar10;
  piVar9 = piVar10;
  piVar7 = piVar10;
  if (piVar4 != (int *)0x0) {
    bVar26 = _FUN_0c3aeed8 <= (uint)piVar4[4];
    if (!bVar26 || piVar4[4] == _FUN_0c3aeed8) goto LAB_0c3aecec;
    while (piVar8 = (int *)*piVar4, piVar9 = piVar4, piVar7 = piVar4, piVar8 != (int *)0x0) {
      while (bVar26 = _FUN_0c3aeed8 <= (uint)piVar8[4], piVar4 = piVar8,
            (uint)piVar8[4] <= _FUN_0c3aeed8) {
LAB_0c3aecec:
        piVar9 = piVar4;
        if (bVar26) {
          if (*piVar7 == 0) goto LAB_0c3af00e;
          piVar4 = (int *)(*piVar7 + 0x10);
          goto LAB_0c3af0f8;
        }
        piVar8 = (int *)piVar4[1];
        piVar7 = piVar4 + 1;
        if (piVar8 == (int *)0x0) goto LAB_0c3af00e;
      }
    }
  }
LAB_0c3af00e:
  piVar8 = (int *)FUN_0c689664(0x18);
  piVar4 = piVar8 + 4;
  if (piVar4 != (int *)0x0) {
    piVar8[4] = 0x2ccdb8c0;
    piVar8[5] = 0;
  }
  piVar8[2] = (int)piVar9;
  *piVar8 = 0;
  piVar8[1] = 0;
  *piVar7 = (int)piVar8;
  iVar17 = *(int *)puVar3[0x17];
  if (iVar17 != 0) {
    puVar3[0x17] = iVar17;
    piVar8 = (int *)*piVar7;
  }
  piVar9 = (int *)puVar3[0x18];
  bVar26 = piVar9 == piVar8;
  if (bVar26) {
    iVar17 = 1;
  }
  uVar15 = (undefined1)iVar17;
  if (!bVar26) {
    uVar15 = 0;
  }
  *(undefined1 *)(piVar8 + 3) = uVar15;
  if (!bVar26) {
    do {
      piVar7 = (int *)piVar8[2];
      if ((char)piVar7[3] != '\0') break;
      piVar19 = (int *)piVar7[2];
      piVar11 = (int *)*piVar19;
      if (piVar7 == piVar11) {
        piVar11 = (int *)piVar19[1];
        if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
          if ((int *)*piVar7 != piVar8) {
            piVar9 = (int *)piVar7[1];
            iVar17 = *piVar9;
            piVar7[1] = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar7;
              piVar19 = (int *)piVar7[2];
            }
            piVar9[2] = (int)piVar19;
            piVar8 = (int *)*piVar19;
            if (piVar7 == piVar8) {
              *piVar19 = (int)piVar9;
            }
            if (piVar7 != piVar8) {
              piVar19[1] = (int)piVar9;
            }
            *piVar9 = (int)piVar7;
            piVar7[2] = (int)piVar9;
            piVar19 = (int *)piVar9[2];
            piVar7 = piVar9;
          }
          *(undefined1 *)(piVar7 + 3) = 1;
          iVar18 = *piVar19;
          *(undefined1 *)(piVar19 + 3) = 0;
          iVar17 = *(int *)(iVar18 + 4);
          *piVar19 = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar19;
          }
          piVar9 = (int *)piVar19[2];
          *(int **)(iVar18 + 8) = piVar9;
          piVar7 = (int *)*piVar9;
          if (piVar7 == piVar19) {
            *piVar9 = iVar18;
          }
          if (piVar7 != piVar19) {
            piVar9[1] = iVar18;
          }
          *(int **)(iVar18 + 4) = piVar19;
          piVar19[2] = iVar18;
          break;
        }
      }
      else if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
        if ((int *)*piVar7 == piVar8) {
          iVar17 = piVar8[1];
          *piVar7 = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar7;
            piVar19 = (int *)piVar7[2];
          }
          piVar8[2] = (int)piVar19;
          piVar9 = (int *)*piVar19;
          if (piVar7 == piVar9) {
            *piVar19 = (int)piVar8;
          }
          if (piVar7 != piVar9) {
            piVar19[1] = (int)piVar8;
          }
          piVar8[1] = (int)piVar7;
          piVar7[2] = (int)piVar8;
          piVar19 = (int *)piVar8[2];
          piVar7 = piVar8;
        }
        *(undefined1 *)(piVar7 + 3) = 1;
        piVar9 = (int *)piVar19[1];
        *(undefined1 *)(piVar19 + 3) = 0;
        iVar17 = *piVar9;
        piVar19[1] = iVar17;
        if (iVar17 != 0) {
          *(int **)(iVar17 + 8) = piVar19;
        }
        puVar5 = (undefined4 *)piVar19[2];
        piVar9[2] = (int)puVar5;
        piVar7 = (int *)*puVar5;
        if (piVar7 == piVar19) {
          *puVar5 = piVar9;
        }
        if (piVar7 != piVar19) {
          puVar5[1] = piVar9;
        }
        *piVar9 = (int)piVar19;
        piVar19[2] = (int)piVar9;
        break;
      }
      *(undefined1 *)(piVar7 + 3) = 1;
      *(bool *)(piVar19 + 3) = piVar9 == piVar19;
      *(undefined1 *)(piVar11 + 3) = 1;
      piVar8 = piVar19;
    } while (piVar9 != piVar19);
  }
  puVar3[0x19] = puVar3[0x19] + 1;
LAB_0c3af0f8:
  piVar4[1] = (int)puVar23;
  puVar23 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar23 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar23,puVar3);
    *puVar23 = 0x2cd133a0;
  }
  piVar9 = (int *)puVar3[0x18];
  piVar7 = piVar10;
  piVar4 = piVar10;
  if (piVar9 != (int *)0x0) {
    uVar16 = piVar9[4];
    do {
      piVar7 = piVar9;
      if (uVar16 < 0x2cd113b5) {
        if (0x2cd113b3 < uVar16) {
          if (*piVar4 != 0) {
            piVar9 = (int *)(*piVar4 + 0x10);
            goto LAB_0c3af22a;
          }
          break;
        }
        piVar8 = (int *)piVar9[1];
        piVar4 = piVar9 + 1;
      }
      else {
        piVar8 = (int *)*piVar9;
        piVar4 = piVar9;
      }
      if (piVar8 == (int *)0x0) break;
      uVar16 = piVar8[4];
      piVar9 = piVar8;
    } while( true );
  }
  piVar8 = (int *)FUN_0c689664(0x18);
  piVar9 = piVar8 + 4;
  if (piVar9 != (int *)0x0) {
    piVar8[4] = 0x2cd113b4;
    piVar8[5] = 0;
  }
  piVar8[2] = (int)piVar7;
  *piVar8 = 0;
  piVar8[1] = 0;
  *piVar4 = (int)piVar8;
  iVar17 = *(int *)puVar3[0x17];
  if (iVar17 != 0) {
    puVar3[0x17] = iVar17;
    piVar8 = (int *)*piVar4;
  }
  piVar4 = (int *)puVar3[0x18];
  bVar26 = piVar4 == piVar8;
  if (bVar26) {
    iVar17 = 1;
  }
  uVar15 = (undefined1)iVar17;
  if (!bVar26) {
    uVar15 = 0;
  }
  *(undefined1 *)(piVar8 + 3) = uVar15;
  if (!bVar26) {
    do {
      piVar7 = (int *)piVar8[2];
      if ((char)piVar7[3] != '\0') break;
      piVar19 = (int *)piVar7[2];
      piVar11 = (int *)*piVar19;
      if (piVar7 == piVar11) {
        piVar11 = (int *)piVar19[1];
        if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
          if ((int *)*piVar7 != piVar8) {
            piVar4 = (int *)piVar7[1];
            iVar17 = *piVar4;
            piVar7[1] = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar7;
              piVar19 = (int *)piVar7[2];
            }
            piVar4[2] = (int)piVar19;
            piVar8 = (int *)*piVar19;
            if (piVar7 == piVar8) {
              *piVar19 = (int)piVar4;
            }
            if (piVar7 != piVar8) {
              piVar19[1] = (int)piVar4;
            }
            *piVar4 = (int)piVar7;
            piVar7[2] = (int)piVar4;
            piVar19 = (int *)piVar4[2];
            piVar7 = piVar4;
          }
          *(undefined1 *)(piVar7 + 3) = 1;
          iVar18 = *piVar19;
          *(undefined1 *)(piVar19 + 3) = 0;
          iVar17 = *(int *)(iVar18 + 4);
          *piVar19 = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar19;
          }
          piVar4 = (int *)piVar19[2];
          *(int **)(iVar18 + 8) = piVar4;
          piVar7 = (int *)*piVar4;
          if (piVar7 == piVar19) {
            *piVar4 = iVar18;
          }
          if (piVar7 != piVar19) {
            piVar4[1] = iVar18;
          }
          *(int **)(iVar18 + 4) = piVar19;
          piVar19[2] = iVar18;
          break;
        }
      }
      else if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
        if ((int *)*piVar7 == piVar8) {
          iVar17 = piVar8[1];
          *piVar7 = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar7;
            piVar19 = (int *)piVar7[2];
          }
          piVar8[2] = (int)piVar19;
          piVar4 = (int *)*piVar19;
          if (piVar7 == piVar4) {
            *piVar19 = (int)piVar8;
          }
          if (piVar7 != piVar4) {
            piVar19[1] = (int)piVar8;
          }
          piVar8[1] = (int)piVar7;
          piVar7[2] = (int)piVar8;
          piVar19 = (int *)piVar8[2];
          piVar7 = piVar8;
        }
        *(undefined1 *)(piVar7 + 3) = 1;
        piVar4 = (int *)piVar19[1];
        *(undefined1 *)(piVar19 + 3) = 0;
        iVar17 = *piVar4;
        piVar19[1] = iVar17;
        if (iVar17 != 0) {
          *(int **)(iVar17 + 8) = piVar19;
        }
        puVar5 = (undefined4 *)piVar19[2];
        piVar4[2] = (int)puVar5;
        piVar7 = (int *)*puVar5;
        if (piVar7 == piVar19) {
          *puVar5 = piVar4;
        }
        if (piVar7 != piVar19) {
          puVar5[1] = piVar4;
        }
        *piVar4 = (int)piVar19;
        piVar19[2] = (int)piVar4;
        break;
      }
      *(undefined1 *)(piVar7 + 3) = 1;
      *(bool *)(piVar19 + 3) = piVar4 == piVar19;
      *(undefined1 *)(piVar11 + 3) = 1;
      piVar8 = piVar19;
    } while (piVar4 != piVar19);
  }
  puVar3[0x19] = puVar3[0x19] + 1;
LAB_0c3af22a:
  piVar9[1] = (int)puVar23;
  puVar23 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar23 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar23,puVar3);
    *puVar23 = 0x2cd133d8;
  }
  piVar9 = (int *)puVar3[0x18];
  piVar7 = piVar10;
  piVar4 = piVar10;
  if (piVar9 != (int *)0x0) {
    uVar16 = piVar9[4];
    do {
      piVar7 = piVar9;
      if (uVar16 < 0x2cd113bd) {
        if (0x2cd113bb < uVar16) {
          if (*piVar4 != 0) {
            piVar9 = (int *)(*piVar4 + 0x10);
            goto LAB_0c3af376;
          }
          break;
        }
        piVar8 = (int *)piVar9[1];
        piVar4 = piVar9 + 1;
      }
      else {
        piVar8 = (int *)*piVar9;
        piVar4 = piVar9;
      }
      if (piVar8 == (int *)0x0) break;
      uVar16 = piVar8[4];
      piVar9 = piVar8;
    } while( true );
  }
  piVar8 = (int *)FUN_0c689664(0x18);
  piVar9 = piVar8 + 4;
  if (piVar9 != (int *)0x0) {
    piVar8[4] = 0x2cd113bc;
    piVar8[5] = 0;
  }
  piVar8[2] = (int)piVar7;
  *piVar8 = 0;
  piVar8[1] = 0;
  *piVar4 = (int)piVar8;
  iVar17 = *(int *)puVar3[0x17];
  if (iVar17 != 0) {
    puVar3[0x17] = iVar17;
    piVar8 = (int *)*piVar4;
  }
  piVar4 = (int *)puVar3[0x18];
  bVar26 = piVar4 == piVar8;
  if (bVar26) {
    iVar17 = 1;
  }
  uVar15 = (undefined1)iVar17;
  if (!bVar26) {
    uVar15 = 0;
  }
  *(undefined1 *)(piVar8 + 3) = uVar15;
  if (!bVar26) {
    do {
      piVar7 = (int *)piVar8[2];
      if ((char)piVar7[3] != '\0') break;
      piVar19 = (int *)piVar7[2];
      piVar11 = (int *)*piVar19;
      if (piVar7 == piVar11) {
        piVar11 = (int *)piVar19[1];
        if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
          if (piVar8 != (int *)*piVar7) {
            piVar4 = (int *)piVar7[1];
            iVar17 = *piVar4;
            piVar7[1] = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar7;
              piVar19 = (int *)piVar7[2];
            }
            piVar4[2] = (int)piVar19;
            piVar8 = (int *)*piVar19;
            if (piVar7 == piVar8) {
              *piVar19 = (int)piVar4;
            }
            if (piVar7 != piVar8) {
              piVar19[1] = (int)piVar4;
            }
            *piVar4 = (int)piVar7;
            piVar7[2] = (int)piVar4;
            piVar19 = (int *)piVar4[2];
            piVar7 = piVar4;
          }
          *(undefined1 *)(piVar7 + 3) = 1;
          iVar18 = *piVar19;
          *(undefined1 *)(piVar19 + 3) = 0;
          iVar17 = *(int *)(iVar18 + 4);
          *piVar19 = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar19;
          }
          piVar4 = (int *)piVar19[2];
          *(int **)(iVar18 + 8) = piVar4;
          piVar7 = (int *)*piVar4;
          if (piVar7 == piVar19) {
            *piVar4 = iVar18;
          }
          if (piVar7 != piVar19) {
            piVar4[1] = iVar18;
          }
          *(int **)(iVar18 + 4) = piVar19;
          piVar19[2] = iVar18;
          break;
        }
      }
      else if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
        piVar4 = (int *)*piVar7;
        if (piVar8 == piVar4) {
          iVar17 = piVar4[1];
          *piVar7 = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar7;
            piVar19 = (int *)piVar7[2];
          }
          piVar4[2] = (int)piVar19;
          piVar8 = (int *)*piVar19;
          if (piVar7 == piVar8) {
            *piVar19 = (int)piVar4;
          }
          if (piVar7 != piVar8) {
            piVar19[1] = (int)piVar4;
          }
          piVar4[1] = (int)piVar7;
          piVar7[2] = (int)piVar4;
          piVar19 = (int *)piVar4[2];
          piVar7 = piVar4;
        }
        *(undefined1 *)(piVar7 + 3) = 1;
        piVar4 = (int *)piVar19[1];
        *(undefined1 *)(piVar19 + 3) = 0;
        iVar17 = *piVar4;
        piVar19[1] = iVar17;
        if (iVar17 != 0) {
          *(int **)(iVar17 + 8) = piVar19;
        }
        puVar5 = (undefined4 *)piVar19[2];
        piVar4[2] = (int)puVar5;
        piVar7 = (int *)*puVar5;
        if (piVar7 == piVar19) {
          *puVar5 = piVar4;
        }
        if (piVar7 != piVar19) {
          puVar5[1] = piVar4;
        }
        *piVar4 = (int)piVar19;
        piVar19[2] = (int)piVar4;
        break;
      }
      *(undefined1 *)(piVar7 + 3) = 1;
      *(bool *)(piVar19 + 3) = piVar4 == piVar19;
      *(undefined1 *)(piVar11 + 3) = 1;
      piVar8 = piVar19;
    } while (piVar4 != piVar19);
  }
  puVar3[0x19] = puVar3[0x19] + 1;
LAB_0c3af376:
  piVar9[1] = (int)puVar23;
  puVar23 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar23 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar23,puVar3);
    *(undefined1 *)(puVar23 + 6) = 0;
    *puVar23 = 0x2cd13410;
  }
  piVar9 = (int *)puVar3[0x18];
  piVar7 = piVar10;
  piVar4 = piVar10;
  if (piVar9 != (int *)0x0) {
    uVar16 = piVar9[4];
    do {
      piVar7 = piVar9;
      if (uVar16 < 0x2cd113c5) {
        if (0x2cd113c3 < uVar16) {
          if (*piVar4 != 0) {
            piVar9 = (int *)(*piVar4 + 0x10);
            goto LAB_0c3af4ae;
          }
          break;
        }
        piVar8 = (int *)piVar9[1];
        piVar4 = piVar9 + 1;
      }
      else {
        piVar8 = (int *)*piVar9;
        piVar4 = piVar9;
      }
      if (piVar8 == (int *)0x0) break;
      uVar16 = piVar8[4];
      piVar9 = piVar8;
    } while( true );
  }
  piVar8 = (int *)FUN_0c689664(0x18);
  piVar9 = piVar8 + 4;
  if (piVar9 != (int *)0x0) {
    piVar8[4] = 0x2cd113c4;
    piVar8[5] = 0;
  }
  piVar8[2] = (int)piVar7;
  *piVar8 = 0;
  piVar8[1] = 0;
  *piVar4 = (int)piVar8;
  iVar17 = *(int *)puVar3[0x17];
  if (iVar17 != 0) {
    puVar3[0x17] = iVar17;
    piVar8 = (int *)*piVar4;
  }
  piVar4 = (int *)puVar3[0x18];
  bVar26 = piVar4 == piVar8;
  if (bVar26) {
    iVar17 = 1;
  }
  uVar15 = (undefined1)iVar17;
  if (!bVar26) {
    uVar15 = 0;
  }
  *(undefined1 *)(piVar8 + 3) = uVar15;
  if (!bVar26) {
    do {
      piVar7 = (int *)piVar8[2];
      if ((char)piVar7[3] != '\0') break;
      piVar19 = (int *)piVar7[2];
      piVar11 = (int *)*piVar19;
      if (piVar7 == piVar11) {
        piVar11 = (int *)piVar19[1];
        if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
          if ((int *)*piVar7 != piVar8) {
            piVar4 = (int *)piVar7[1];
            iVar17 = *piVar4;
            piVar7[1] = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar7;
              piVar19 = (int *)piVar7[2];
            }
            piVar4[2] = (int)piVar19;
            piVar8 = (int *)*piVar19;
            if (piVar7 == piVar8) {
              *piVar19 = (int)piVar4;
            }
            if (piVar7 != piVar8) {
              piVar19[1] = (int)piVar4;
            }
            *piVar4 = (int)piVar7;
            piVar7[2] = (int)piVar4;
            piVar19 = (int *)piVar4[2];
            piVar7 = piVar4;
          }
          *(undefined1 *)(piVar7 + 3) = 1;
          iVar18 = *piVar19;
          *(undefined1 *)(piVar19 + 3) = 0;
          iVar17 = *(int *)(iVar18 + 4);
          *piVar19 = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar19;
          }
          piVar4 = (int *)piVar19[2];
          *(int **)(iVar18 + 8) = piVar4;
          piVar7 = (int *)*piVar4;
          if (piVar7 == piVar19) {
            *piVar4 = iVar18;
          }
          if (piVar7 != piVar19) {
            piVar4[1] = iVar18;
          }
          *(int **)(iVar18 + 4) = piVar19;
          piVar19[2] = iVar18;
          break;
        }
      }
      else if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
        if ((int *)*piVar7 == piVar8) {
          iVar17 = piVar8[1];
          *piVar7 = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar7;
            piVar19 = (int *)piVar7[2];
          }
          piVar8[2] = (int)piVar19;
          piVar4 = (int *)*piVar19;
          if (piVar7 == piVar4) {
            *piVar19 = (int)piVar8;
          }
          if (piVar7 != piVar4) {
            piVar19[1] = (int)piVar8;
          }
          piVar8[1] = (int)piVar7;
          piVar7[2] = (int)piVar8;
          piVar19 = (int *)piVar8[2];
          piVar7 = piVar8;
        }
        *(undefined1 *)(piVar7 + 3) = 1;
        piVar4 = (int *)piVar19[1];
        *(undefined1 *)(piVar19 + 3) = 0;
        iVar17 = *piVar4;
        piVar19[1] = iVar17;
        if (iVar17 != 0) {
          *(int **)(iVar17 + 8) = piVar19;
        }
        puVar5 = (undefined4 *)piVar19[2];
        piVar4[2] = (int)puVar5;
        piVar7 = (int *)*puVar5;
        if (piVar7 == piVar19) {
          *puVar5 = piVar4;
        }
        if (piVar7 != piVar19) {
          puVar5[1] = piVar4;
        }
        *piVar4 = (int)piVar19;
        piVar19[2] = (int)piVar4;
        break;
      }
      *(undefined1 *)(piVar7 + 3) = 1;
      *(bool *)(piVar19 + 3) = piVar4 == piVar19;
      *(undefined1 *)(piVar11 + 3) = 1;
      piVar8 = piVar19;
    } while (piVar4 != piVar19);
  }
  puVar3[0x19] = puVar3[0x19] + 1;
LAB_0c3af4ae:
  piVar9[1] = (int)puVar23;
  puVar23 = (undefined4 *)FUN_0c689664(0x2c);
  if (puVar23 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar23,puVar3);
    puVar23[9] = 0;
    *puVar23 = 0x2cd134f0;
    puVar23[10] = 0;
    *(undefined1 *)(puVar23 + 8) = 1;
    *(undefined1 *)(puVar23 + 6) = 0;
  }
  piVar9 = (int *)puVar3[0x18];
  piVar7 = piVar10;
  piVar4 = piVar10;
  if (piVar9 != (int *)0x0) {
    uVar16 = piVar9[4];
    do {
      piVar7 = piVar9;
      if (uVar16 < 0x2cd4644d) {
        if (0x2cd4644b < uVar16) {
          if (*piVar4 != 0) {
            piVar9 = (int *)(*piVar4 + 0x10);
            goto LAB_0c3af60e;
          }
          break;
        }
        piVar8 = (int *)piVar9[1];
        piVar4 = piVar9 + 1;
      }
      else {
        piVar8 = (int *)*piVar9;
        piVar4 = piVar9;
      }
      if (piVar8 == (int *)0x0) break;
      uVar16 = piVar8[4];
      piVar9 = piVar8;
    } while( true );
  }
  piVar8 = (int *)FUN_0c689664(0x18);
  piVar9 = piVar8 + 4;
  if (piVar9 != (int *)0x0) {
    piVar8[4] = 0x2cd4644c;
    piVar8[5] = 0;
  }
  piVar8[2] = (int)piVar7;
  *piVar8 = 0;
  piVar8[1] = 0;
  *piVar4 = (int)piVar8;
  iVar17 = *(int *)puVar3[0x17];
  if (iVar17 != 0) {
    puVar3[0x17] = iVar17;
    piVar8 = (int *)*piVar4;
  }
  piVar4 = (int *)puVar3[0x18];
  bVar26 = piVar4 == piVar8;
  if (bVar26) {
    iVar17 = 1;
  }
  uVar15 = (undefined1)iVar17;
  if (!bVar26) {
    uVar15 = 0;
  }
  *(undefined1 *)(piVar8 + 3) = uVar15;
  if (!bVar26) {
    do {
      piVar7 = (int *)piVar8[2];
      if ((char)piVar7[3] != '\0') break;
      piVar19 = (int *)piVar7[2];
      piVar11 = (int *)*piVar19;
      if (piVar7 == piVar11) {
        piVar11 = (int *)piVar19[1];
        if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
          if ((int *)*piVar7 != piVar8) {
            piVar4 = (int *)piVar7[1];
            iVar17 = *piVar4;
            piVar7[1] = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar7;
              piVar19 = (int *)piVar7[2];
            }
            piVar4[2] = (int)piVar19;
            piVar8 = (int *)*piVar19;
            if (piVar7 == piVar8) {
              *piVar19 = (int)piVar4;
            }
            if (piVar7 != piVar8) {
              piVar19[1] = (int)piVar4;
            }
            *piVar4 = (int)piVar7;
            piVar7[2] = (int)piVar4;
            piVar19 = (int *)piVar4[2];
            piVar7 = piVar4;
          }
          *(undefined1 *)(piVar7 + 3) = 1;
          iVar18 = *piVar19;
          *(undefined1 *)(piVar19 + 3) = 0;
          iVar17 = *(int *)(iVar18 + 4);
          *piVar19 = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar19;
          }
          piVar4 = (int *)piVar19[2];
          *(int **)(iVar18 + 8) = piVar4;
          piVar7 = (int *)*piVar4;
          if (piVar7 == piVar19) {
            *piVar4 = iVar18;
          }
          if (piVar7 != piVar19) {
            piVar4[1] = iVar18;
          }
          *(int **)(iVar18 + 4) = piVar19;
          piVar19[2] = iVar18;
          break;
        }
      }
      else if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
        if ((int *)*piVar7 == piVar8) {
          iVar17 = piVar8[1];
          *piVar7 = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar7;
            piVar19 = (int *)piVar7[2];
          }
          piVar8[2] = (int)piVar19;
          piVar4 = (int *)*piVar19;
          if (piVar7 == piVar4) {
            *piVar19 = (int)piVar8;
          }
          if (piVar7 != piVar4) {
            piVar19[1] = (int)piVar8;
          }
          piVar8[1] = (int)piVar7;
          piVar7[2] = (int)piVar8;
          piVar19 = (int *)piVar8[2];
          piVar7 = piVar8;
        }
        *(undefined1 *)(piVar7 + 3) = 1;
        piVar4 = (int *)piVar19[1];
        *(undefined1 *)(piVar19 + 3) = 0;
        iVar17 = *piVar4;
        piVar19[1] = iVar17;
        if (iVar17 != 0) {
          *(int **)(iVar17 + 8) = piVar19;
        }
        puVar5 = (undefined4 *)piVar19[2];
        piVar4[2] = (int)puVar5;
        piVar7 = (int *)*puVar5;
        if (piVar7 == piVar19) {
          *puVar5 = piVar4;
        }
        if (piVar7 != piVar19) {
          puVar5[1] = piVar4;
        }
        *piVar4 = (int)piVar19;
        piVar19[2] = (int)piVar4;
        break;
      }
      *(undefined1 *)(piVar7 + 3) = 1;
      *(bool *)(piVar19 + 3) = piVar4 == piVar19;
      *(undefined1 *)(piVar11 + 3) = 1;
      piVar8 = piVar19;
    } while (piVar4 != piVar19);
  }
  puVar3[0x19] = puVar3[0x19] + 1;
LAB_0c3af60e:
  piVar9[1] = (int)puVar23;
  puVar23 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar23 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar23,puVar3);
    *(undefined1 *)(puVar23 + 6) = 0;
    *puVar23 = 0x2cd13250;
  }
  piVar9 = (int *)puVar3[0x18];
  piVar4 = piVar10;
  if (piVar9 != (int *)0x0) {
    uVar16 = piVar9[4];
    piVar10 = piVar9;
    do {
      if (uVar16 < 0x2cd112f5) {
        if (0x2cd112f3 < uVar16) {
          if (*piVar4 != 0) {
            *(undefined4 **)(*piVar4 + 0x14) = puVar23;
            return puVar3;
          }
          break;
        }
        piVar9 = (int *)piVar10[1];
        piVar4 = piVar10 + 1;
      }
      else {
        piVar9 = (int *)*piVar10;
        piVar4 = piVar10;
      }
      if (piVar9 == (int *)0x0) break;
      uVar16 = piVar9[4];
      piVar10 = piVar9;
    } while( true );
  }
  piVar9 = (int *)FUN_0c689664(0x18);
  if (piVar9 != (int *)0xfffffff0) {
    piVar9[4] = 0x2cd112f4;
    piVar9[5] = 0;
  }
  piVar9[2] = (int)piVar10;
  *piVar9 = 0;
  piVar9[1] = 0;
  *piVar4 = (int)piVar9;
  iVar17 = *(int *)puVar3[0x17];
  piVar10 = piVar9;
  if (iVar17 != 0) {
    puVar3[0x17] = iVar17;
    piVar10 = (int *)*piVar4;
  }
  piVar4 = (int *)puVar3[0x18];
  bVar26 = piVar4 == piVar10;
  if (bVar26) {
    iVar17 = 1;
  }
  uVar15 = (undefined1)iVar17;
  if (!bVar26) {
    uVar15 = 0;
  }
  *(undefined1 *)(piVar10 + 3) = uVar15;
  if (!bVar26) {
    do {
      piVar7 = (int *)piVar10[2];
      if ((char)piVar7[3] != '\0') break;
      piVar11 = (int *)piVar7[2];
      piVar8 = (int *)*piVar11;
      if (piVar7 == piVar8) {
        iVar17 = piVar11[1];
        if ((iVar17 == 0) || (*(char *)(iVar17 + 0xc) != '\0')) {
          if ((int *)*piVar7 != piVar10) {
            piVar10 = (int *)piVar7[1];
            iVar17 = *piVar10;
            piVar7[1] = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar7;
              piVar11 = (int *)piVar7[2];
            }
            piVar10[2] = (int)piVar11;
            piVar4 = (int *)*piVar11;
            if (piVar7 == piVar4) {
              *piVar11 = (int)piVar10;
            }
            if (piVar7 != piVar4) {
              piVar11[1] = (int)piVar10;
            }
            *piVar10 = (int)piVar7;
            piVar7[2] = (int)piVar10;
            piVar11 = (int *)piVar10[2];
            piVar7 = piVar10;
          }
          *(undefined1 *)(piVar7 + 3) = 1;
          iVar18 = *piVar11;
          *(undefined1 *)(piVar11 + 3) = 0;
          iVar17 = *(int *)(iVar18 + 4);
          *piVar11 = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar11;
          }
          piVar4 = (int *)piVar11[2];
          *(int **)(iVar18 + 8) = piVar4;
          piVar10 = (int *)*piVar4;
          if (piVar10 == piVar11) {
            *piVar4 = iVar18;
          }
          if (piVar10 != piVar11) {
            piVar4[1] = iVar18;
          }
          *(int **)(iVar18 + 4) = piVar11;
          piVar11[2] = iVar18;
          break;
        }
        *(undefined1 *)(piVar7 + 3) = 1;
        *(bool *)(piVar11 + 3) = piVar4 == piVar11;
        *(undefined1 *)(iVar17 + 0xc) = 1;
      }
      else {
        if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar7 == piVar10) {
            iVar17 = piVar10[1];
            *piVar7 = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar7;
              piVar11 = (int *)piVar7[2];
            }
            piVar10[2] = (int)piVar11;
            piVar4 = (int *)*piVar11;
            if (piVar7 == piVar4) {
              *piVar11 = (int)piVar10;
            }
            if (piVar7 != piVar4) {
              piVar11[1] = (int)piVar10;
            }
            piVar10[1] = (int)piVar7;
            piVar7[2] = (int)piVar10;
            piVar11 = (int *)piVar10[2];
            piVar7 = piVar10;
          }
          *(undefined1 *)(piVar7 + 3) = 1;
          piVar10 = (int *)piVar11[1];
          *(undefined1 *)(piVar11 + 3) = 0;
          iVar17 = *piVar10;
          piVar11[1] = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar11;
          }
          puVar5 = (undefined4 *)piVar11[2];
          piVar10[2] = (int)puVar5;
          piVar4 = (int *)*puVar5;
          if (piVar4 == piVar11) {
            *puVar5 = piVar10;
          }
          if (piVar4 != piVar11) {
            puVar5[1] = piVar10;
          }
          *piVar10 = (int)piVar11;
          piVar11[2] = (int)piVar10;
          break;
        }
        *(undefined1 *)(piVar7 + 3) = 1;
        *(bool *)(piVar11 + 3) = piVar4 == piVar11;
        *(undefined1 *)(piVar8 + 3) = 1;
      }
      piVar10 = piVar11;
    } while (piVar4 != piVar11);
  }
  puVar3[0x19] = puVar3[0x19] + 1;
  piVar9[5] = (int)puVar23;
  return puVar3;
}


