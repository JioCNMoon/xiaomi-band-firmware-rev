// FUN_0c3aeb08 @ 0xc3aeb08  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0c3aeb08(undefined4 param_1,int param_2,int param_3)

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
  int *piVar10;
  int iVar11;
  undefined4 *puVar12;
  int *piVar13;
  uint uVar14;
  undefined1 uVar15;
  uint uVar16;
  int *piVar17;
  undefined4 *puVar18;
  int *piVar19;
  undefined4 *unaff_r4;
  int *piVar20;
  int *piVar21;
  undefined4 *puVar22;
  int unaff_r8;
  undefined4 unaff_r9;
  undefined4 *puVar23;
  undefined4 *puVar24;
  int in_r12;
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
  
  *(undefined1 *)(param_2 + 0xc) = 1;
  piVar19 = *(int **)(param_3 + 4);
  *(undefined1 *)(param_3 + 0xc) = 0;
  iVar9 = *piVar19;
  *(int *)(param_3 + 4) = iVar9;
  if (iVar9 != 0) {
    *(int *)(iVar9 + 8) = param_3;
  }
  piVar6 = *(int **)(param_3 + 8);
  piVar19[2] = (int)piVar6;
  iVar9 = *piVar6;
  if (iVar9 == param_3) {
    *piVar6 = (int)piVar19;
  }
  if (iVar9 != param_3) {
    piVar6[1] = (int)piVar19;
  }
  *piVar19 = param_3;
  *(int **)(param_3 + 8) = piVar19;
  unaff_r4[0x19] = unaff_r4[0x19] + 1;
  *(undefined4 *)(in_r12 + 4) = unaff_r9;
  piVar6 = (int *)unaff_r4[0x15];
  piVar19 = (int *)unaff_r4[0x16];
  if (piVar6 < piVar19) {
    piVar7 = piVar6 + 1;
    piVar21 = piVar19;
    if (piVar6 != (int *)0x0) {
      *piVar6 = 1;
      piVar21 = (int *)unaff_r4[0x16];
    }
    unaff_r4[0x15] = piVar7;
    if (piVar21 <= piVar7) goto LAB_0c3ad756;
    piVar6 = piVar6 + 2;
    piVar19 = piVar21;
LAB_0c3ad642:
    *piVar7 = 7;
    piVar10 = (int *)unaff_r4[0x16];
LAB_0c3ad64c:
    piVar21 = piVar19;
    unaff_r4[0x15] = piVar6;
    if (piVar6 < piVar10) {
LAB_0c3ad654:
      piVar17 = piVar6 + 1;
FUN_0c3ad658:
      *piVar6 = 0x1f;
      piVar7 = (int *)unaff_r4[0x16];
      unaff_r4[0x15] = piVar17;
      piVar19 = piVar17;
      if (piVar7 <= piVar17) goto LAB_0c3ad7f6;
LAB_0c3ad668:
      piVar20 = piVar19 + 1;
      piVar17 = piVar19;
LAB_0c3ad66c:
      *piVar17 = 0x27;
      unaff_r4[0x15] = piVar20;
      piVar7 = (int *)unaff_r4[0x16];
      if ((int *)unaff_r4[0x16] <= piVar20) goto LAB_0c3adc20;
LAB_0c3ad67e:
      piVar10 = piVar20 + 1;
LAB_0c3ad680:
      *piVar20 = 0x2c;
      piVar8 = (int *)unaff_r4[0x16];
      unaff_r4[0x15] = piVar10;
      if (piVar8 <= piVar10) goto LAB_0c3ad890;
LAB_0c3ad68e:
      piVar17 = piVar10 + 1;
LAB_0c3ad692:
      *piVar10 = 0x1c;
      piVar8 = (int *)unaff_r4[0x16];
      unaff_r4[0x15] = piVar17;
      piVar6 = piVar17;
      if (piVar8 <= piVar17) goto LAB_0c3adcc4;
LAB_0c3ad6a2:
      piVar21 = piVar6 + 1;
      piVar19 = piVar8;
      piVar17 = piVar6;
LAB_0c3ad6a6:
      *piVar17 = 0x2e;
      piVar7 = (int *)unaff_r4[0x16];
      unaff_r4[0x15] = piVar21;
      if (piVar7 <= piVar21) goto LAB_0c3ad934;
LAB_0c3ad6b6:
      piVar6 = piVar21 + 1;
LAB_0c3ad6b8:
      *piVar21 = 0x28;
LAB_0c3ad6bc:
      unaff_r4[0x15] = piVar6;
    }
    else {
LAB_0c3adb86:
      piVar8 = (int *)unaff_r4[0x14];
      iVar9 = (int)piVar6 - (int)piVar8;
      uVar16 = (iVar9 >> 2) + 1;
      piVar19 = piVar21;
      if (0x3fffffff < uVar16) goto LAB_0c3aebf2;
      piVar21 = (int *)((int)piVar10 - (int)piVar8 >> 2);
      if ((uint)((int)piVar10 - (int)piVar8) < 0x7ffffff9) {
        if ((uint)((int)piVar21 * 2) < uVar16) {
          piVar21 = (int *)(iVar9 + 4);
          goto LAB_0c3ae716;
        }
        if (((uint)piVar21 & 0x7fffffff) != 0) {
          piVar21 = (int *)((int)piVar21 << 3);
          goto LAB_0c3ae716;
        }
        piVar7 = (int *)0x0;
        iVar11 = 0;
      }
      else {
        piVar21 = (int *)0xfffffffc;
LAB_0c3ae716:
        iVar11 = FUN_0c689664(piVar21);
        piVar6 = (int *)unaff_r4[0x15];
        piVar8 = (int *)unaff_r4[0x14];
        piVar10 = (int *)unaff_r4[0x16];
        piVar7 = (int *)(iVar11 + (int)piVar21);
      }
      piVar20 = (int *)(iVar11 + iVar9);
      if (piVar20 != (int *)0x0) {
        piVar21 = (int *)0x1f;
      }
      if (piVar20 != (int *)0x0) {
        *(int **)(iVar11 + iVar9) = piVar21;
      }
      piVar17 = piVar20 + 1;
      piVar19 = piVar6;
      piVar13 = piVar20;
      if (piVar6 != piVar8) {
        do {
          piVar19 = piVar19 + -1;
          piVar21 = piVar13 + -1;
          *piVar21 = *piVar19;
          piVar13 = piVar21;
        } while (piVar19 != piVar8);
        piVar13 = (int *)(~((int)piVar6 + (-4 - (int)piVar8) & 0xfffffffcU ^ 3) + (int)piVar20);
      }
      unaff_r4[0x14] = piVar13;
      unaff_r4[0x15] = piVar17;
      unaff_r4[0x16] = piVar7;
      if (piVar8 == (int *)0x0) {
        if (piVar17 < piVar7) {
          piVar20 = piVar20 + 2;
          goto LAB_0c3ad66c;
        }
      }
      else {
        FUN_0c688864(piVar8,(int)piVar10 - (int)piVar8);
        piVar17 = (int *)unaff_r4[0x15];
        piVar7 = (int *)unaff_r4[0x16];
        if (piVar17 < piVar7) {
          piVar20 = (int *)0x4;
          piVar19 = piVar17;
          if (piVar17 != (int *)0x0) goto LAB_0c3ad668;
          unaff_r4[0x15] = 4;
          if ((int *)0x4 < piVar7) goto LAB_0c3ad67e;
          goto LAB_0c3adc20;
        }
      }
LAB_0c3ad7f6:
      piVar8 = (int *)unaff_r4[0x14];
      iVar9 = (int)piVar17 - (int)piVar8;
      piVar6 = (int *)((iVar9 >> 2) + 1);
      piVar19 = piVar21;
      if ((int *)0x3fffffff < piVar6) goto LAB_0c3aebf2;
      uVar16 = (int)piVar7 - (int)piVar8 >> 2;
      if ((uint)((int)piVar7 - (int)piVar8) < 0x7ffffff9) {
        if ((int *)(uVar16 * 2) < piVar6) {
          piVar21 = (int *)(iVar9 + 4);
          goto LAB_0c3ae6fc;
        }
        if ((uVar16 & 0x7fffffff) != 0) {
          piVar21 = (int *)(uVar16 << 3);
          goto LAB_0c3ae6fc;
        }
        iVar11 = 0;
        piVar21 = (int *)0x0;
        piVar19 = (int *)0x0;
      }
      else {
        piVar21 = (int *)0xfffffffc;
LAB_0c3ae6fc:
        iVar11 = FUN_0c689664(piVar21);
        piVar17 = (int *)unaff_r4[0x15];
        piVar8 = (int *)unaff_r4[0x14];
        piVar7 = (int *)unaff_r4[0x16];
        piVar19 = (int *)(iVar11 + (int)piVar21);
      }
      piVar10 = (int *)(iVar11 + iVar9);
      if (piVar10 != (int *)0x0) {
        piVar21 = (int *)0x27;
      }
      if (piVar10 != (int *)0x0) {
        *(int **)(iVar11 + iVar9) = piVar21;
      }
      piVar20 = piVar10 + 1;
      piVar13 = piVar10;
      piVar6 = piVar17;
      if (piVar17 != piVar8) {
        do {
          piVar21 = piVar6;
          piVar6 = piVar21 + -1;
          piVar13[-1] = *piVar6;
          piVar13 = piVar13 + -1;
        } while (piVar8 != piVar6);
        piVar13 = (int *)(~((int)piVar17 - (int)piVar21 & 0xfffffffcU ^ 3) + (int)piVar10);
      }
      unaff_r4[0x14] = piVar13;
      unaff_r4[0x15] = piVar20;
      unaff_r4[0x16] = piVar19;
      if (piVar8 != (int *)0x0) {
        FUN_0c688864(piVar8,(int)piVar7 - (int)piVar8);
        piVar20 = (int *)unaff_r4[0x15];
        piVar8 = (int *)unaff_r4[0x16];
        piVar7 = piVar8;
        if (piVar8 <= piVar20) goto LAB_0c3adc20;
        piVar10 = (int *)0x4;
        if (piVar20 != (int *)0x0) goto LAB_0c3ad67e;
        unaff_r4[0x15] = 4;
        if (piVar8 < (int *)0x5) goto LAB_0c3ad890;
        goto LAB_0c3ad68e;
      }
      piVar7 = piVar19;
      if (piVar20 < piVar19) {
        piVar10 = piVar10 + 2;
        goto LAB_0c3ad680;
      }
LAB_0c3adc20:
      piVar21 = (int *)unaff_r4[0x14];
      piVar19 = (int *)((int)piVar20 - (int)piVar21);
      piVar6 = (int *)(((int)piVar19 >> 2) + 1);
      if ((int *)0x3fffffff < piVar6) goto LAB_0c3aebf2;
      uVar16 = (int)piVar7 - (int)piVar21 >> 2;
      if ((uint)((int)piVar7 - (int)piVar21) < 0x7ffffff9) {
        if ((int *)(uVar16 * 2) < piVar6) {
          piVar8 = piVar19 + 1;
          goto LAB_0c3ae778;
        }
        if ((uVar16 & 0x7fffffff) != 0) {
          piVar8 = (int *)(uVar16 << 3);
          goto LAB_0c3ae778;
        }
        iVar9 = 0;
        piVar8 = (int *)0x0;
      }
      else {
        piVar8 = (int *)0xfffffffc;
LAB_0c3ae778:
        iVar9 = FUN_0c689664(piVar8);
        piVar21 = (int *)unaff_r4[0x14];
        piVar20 = (int *)unaff_r4[0x15];
        piVar7 = (int *)unaff_r4[0x16];
        piVar8 = (int *)(iVar9 + (int)piVar8);
      }
      piVar17 = (int *)(iVar9 + (int)piVar19);
      if (piVar17 != (int *)0x0) {
        piVar6 = (int *)0x2c;
      }
      if (piVar17 != (int *)0x0) {
        *(int **)(iVar9 + (int)piVar19) = piVar6;
      }
      piVar10 = piVar17 + 1;
      piVar13 = piVar17;
      piVar6 = piVar20;
      if (piVar20 != piVar21) {
        do {
          piVar6 = piVar6 + -1;
          piVar19 = piVar13 + -1;
          *piVar19 = *piVar6;
          piVar13 = piVar19;
        } while (piVar6 != piVar21);
        piVar13 = (int *)(~((int)piVar20 + (-4 - (int)piVar21) & 0xfffffffcU ^ 3) + (int)piVar17);
      }
      unaff_r4[0x14] = piVar13;
      unaff_r4[0x15] = piVar10;
      unaff_r4[0x16] = piVar8;
      if (piVar21 == (int *)0x0) {
        piVar21 = piVar19;
        if (piVar10 < piVar8) {
          piVar17 = piVar17 + 2;
          goto LAB_0c3ad692;
        }
      }
      else {
        FUN_0c688864(piVar21,(int)piVar7 - (int)piVar21);
        piVar10 = (int *)unaff_r4[0x15];
        piVar8 = (int *)unaff_r4[0x16];
        piVar21 = piVar8;
        if (piVar10 < piVar8) {
          piVar6 = (int *)0x4;
          piVar17 = (int *)0x4;
          if (piVar10 != (int *)0x0) goto LAB_0c3ad68e;
          unaff_r4[0x15] = 4;
          if ((int *)0x4 < piVar8) goto LAB_0c3ad6a2;
          goto LAB_0c3adcc4;
        }
      }
LAB_0c3ad890:
      piVar7 = (int *)unaff_r4[0x14];
      iVar9 = (int)piVar10 - (int)piVar7;
      piVar6 = (int *)((iVar9 >> 2) + 1);
      piVar19 = piVar21;
      if ((int *)0x3fffffff < piVar6) goto LAB_0c3aebf2;
      uVar16 = (int)piVar8 - (int)piVar7 >> 2;
      if ((uint)((int)piVar8 - (int)piVar7) < 0x7ffffff9) {
        if ((int *)(uVar16 * 2) < piVar6) {
          iVar11 = iVar9 + 4;
          goto LAB_0c3ae746;
        }
        if ((uVar16 & 0x7fffffff) != 0) {
          iVar11 = uVar16 << 3;
          goto LAB_0c3ae746;
        }
        iVar5 = 0;
        piVar19 = (int *)0x0;
      }
      else {
        iVar11 = -4;
LAB_0c3ae746:
        iVar5 = FUN_0c689664(iVar11);
        piVar7 = (int *)unaff_r4[0x14];
        piVar10 = (int *)unaff_r4[0x15];
        piVar8 = (int *)unaff_r4[0x16];
        piVar19 = (int *)(iVar11 + iVar5);
      }
      piVar21 = (int *)(iVar5 + iVar9);
      if (piVar21 != (int *)0x0) {
        piVar6 = (int *)0x1c;
      }
      if (piVar21 != (int *)0x0) {
        *(int **)(iVar5 + iVar9) = piVar6;
      }
      piVar17 = piVar21 + 1;
      piVar20 = piVar21;
      piVar6 = piVar10;
      if (piVar10 != piVar7) {
        do {
          piVar6 = piVar6 + -1;
          piVar20[-1] = *piVar6;
          piVar20 = piVar20 + -1;
        } while (piVar6 != piVar7);
        piVar20 = (int *)(~((int)piVar10 + (-4 - (int)piVar7) & 0xfffffffcU ^ 3) + (int)piVar21);
      }
      unaff_r4[0x14] = piVar20;
      unaff_r4[0x15] = piVar17;
      unaff_r4[0x16] = piVar19;
      if (piVar7 == (int *)0x0) {
        piVar8 = piVar19;
        if (piVar17 < piVar19) {
          piVar21 = piVar21 + 2;
          goto LAB_0c3ad6a6;
        }
LAB_0c3adcc4:
        piVar10 = (int *)unaff_r4[0x14];
        iVar9 = (int)piVar17 - (int)piVar10;
        piVar6 = (int *)((iVar9 >> 2) + 1);
        piVar19 = piVar8;
        if ((int *)0x3fffffff < piVar6) goto LAB_0c3aebf2;
        uVar16 = (int)piVar8 - (int)piVar10 >> 2;
        if ((uint)((int)piVar8 - (int)piVar10) < 0x7ffffff9) {
          if ((int *)(uVar16 * 2) < piVar6) {
            iVar11 = iVar9 + 4;
            goto LAB_0c3adcf6;
          }
          if ((uVar16 & 0x7fffffff) != 0) {
            iVar11 = uVar16 << 3;
            goto LAB_0c3adcf6;
          }
          piVar7 = (int *)0x0;
          iVar5 = 0;
        }
        else {
          iVar11 = -4;
LAB_0c3adcf6:
          iVar5 = FUN_0c689664(iVar11);
          piVar17 = (int *)unaff_r4[0x15];
          piVar10 = (int *)unaff_r4[0x14];
          piVar7 = (int *)(iVar5 + iVar11);
          piVar19 = (int *)unaff_r4[0x16];
        }
        piVar6 = (int *)(iVar5 + iVar9);
        if (piVar6 != (int *)0x0) {
          uVar16 = 0x2e;
        }
        if (piVar6 != (int *)0x0) {
          *(uint *)(iVar5 + iVar9) = uVar16;
        }
        piVar21 = piVar6 + 1;
        piVar20 = piVar6;
        piVar8 = piVar17;
        if (piVar17 != piVar10) {
          do {
            piVar13 = piVar8;
            piVar8 = piVar13 + -1;
            piVar20[-1] = *piVar8;
            piVar20 = piVar20 + -1;
          } while (piVar10 != piVar8);
          piVar20 = (int *)(~((int)piVar17 - (int)piVar13 & 0xfffffffcU ^ 3) + (int)piVar6);
        }
        unaff_r4[0x14] = piVar20;
        unaff_r4[0x15] = piVar21;
        unaff_r4[0x16] = piVar7;
        if (piVar10 == (int *)0x0) {
          if (piVar21 < piVar7) {
            piVar6 = piVar6 + 2;
            goto LAB_0c3ad6b8;
          }
        }
        else {
          FUN_0c688864(piVar10,(int)piVar19 - (int)piVar10);
          piVar21 = (int *)unaff_r4[0x15];
          piVar7 = (int *)unaff_r4[0x16];
          if (piVar21 < piVar7) {
            piVar6 = (int *)0x4;
            if (piVar21 != (int *)0x0) goto LAB_0c3ad6b6;
            goto LAB_0c3ad6bc;
          }
        }
      }
      else {
        FUN_0c688864(piVar7,(int)piVar8 - (int)piVar7);
        piVar17 = (int *)unaff_r4[0x15];
        piVar7 = (int *)unaff_r4[0x16];
        piVar8 = piVar7;
        if (piVar7 <= piVar17) goto LAB_0c3adcc4;
        piVar21 = (int *)0x4;
        piVar8 = piVar19;
        piVar6 = piVar17;
        if (piVar17 != (int *)0x0) goto LAB_0c3ad6a2;
        unaff_r4[0x15] = 4;
        if ((int *)0x4 < piVar7) goto LAB_0c3ad6b6;
      }
LAB_0c3ad934:
      piVar8 = (int *)unaff_r4[0x14];
      iVar9 = (int)piVar21 - (int)piVar8;
      piVar6 = (int *)((iVar9 >> 2) + 1);
      if ((int *)0x3fffffff < piVar6) goto LAB_0c3aebf2;
      uVar16 = (int)piVar7 - (int)piVar8 >> 2;
      if ((uint)((int)piVar7 - (int)piVar8) < 0x7ffffff9) {
        if ((int *)(uVar16 * 2) < piVar6) {
          uVar16 = iVar9 + 4;
          goto LAB_0c3ae72e;
        }
        if ((uVar16 & 0x7fffffff) != 0) {
          uVar16 = uVar16 << 3;
          goto LAB_0c3ae72e;
        }
        iVar11 = 0;
        iVar5 = 0;
      }
      else {
        uVar16 = 0xfffffffc;
LAB_0c3ae72e:
        iVar11 = FUN_0c689664(uVar16);
        piVar21 = (int *)unaff_r4[0x15];
        piVar8 = (int *)unaff_r4[0x14];
        piVar7 = (int *)unaff_r4[0x16];
        iVar5 = iVar11 + uVar16;
      }
      piVar19 = (int *)(iVar11 + iVar9);
      if (piVar19 != (int *)0x0) {
        uVar16 = 0x28;
      }
      if (piVar19 != (int *)0x0) {
        *(uint *)(iVar11 + iVar9) = uVar16;
      }
      piVar17 = piVar19 + 1;
      piVar6 = piVar21;
      piVar10 = piVar19;
      if (piVar21 != piVar8) {
        do {
          piVar6 = piVar6 + -1;
          piVar10[-1] = *piVar6;
          piVar10 = piVar10 + -1;
        } while (piVar6 != piVar8);
        piVar19 = (int *)((int)piVar19 + ~((int)piVar21 + (-4 - (int)piVar8) & 0xfffffffcU ^ 3));
      }
      unaff_r4[0x14] = piVar19;
      unaff_r4[0x15] = piVar17;
      unaff_r4[0x16] = iVar5;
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
    piVar19 = unaff_r4 + 0x18;
    piVar21 = (int *)*piVar19;
    piVar7 = piVar19;
    piVar6 = piVar19;
    if (piVar21 != (int *)0x0) {
      uVar16 = piVar21[4];
      do {
        piVar7 = piVar21;
        if (uVar16 < 0x2ccdb8c1) {
          if (0x2ccdb8bf < uVar16) {
            if (*piVar6 != 0) {
              piVar21 = (int *)(*piVar6 + 0x10);
              goto LAB_0c3ade5a;
            }
            break;
          }
          piVar8 = (int *)piVar21[1];
          piVar6 = piVar21 + 1;
        }
        else {
          piVar8 = (int *)*piVar21;
          piVar6 = piVar21;
        }
        if (piVar8 == (int *)0x0) break;
        uVar16 = piVar8[4];
        piVar21 = piVar8;
      } while( true );
    }
    piVar8 = (int *)FUN_0c689664(0x18);
    piVar21 = piVar8 + 4;
    if (piVar21 != (int *)0x0) {
      piVar8[4] = 0x2ccdb8c0;
      piVar8[5] = 0;
    }
    piVar8[2] = (int)piVar7;
    *piVar8 = 0;
    piVar8[1] = 0;
    *piVar6 = (int)piVar8;
    iVar9 = *(int *)unaff_r4[0x17];
    if (iVar9 != 0) {
      unaff_r4[0x17] = iVar9;
      piVar8 = (int *)*piVar6;
    }
    piVar6 = (int *)unaff_r4[0x18];
    bVar26 = piVar6 == piVar8;
    if (bVar26) {
      iVar9 = 1;
    }
    uVar15 = (undefined1)iVar9;
    if (!bVar26) {
      uVar15 = 0;
    }
    *(undefined1 *)(piVar8 + 3) = uVar15;
    if (!bVar26) {
      do {
        piVar7 = (int *)piVar8[2];
        if ((char)piVar7[3] != '\0') break;
        piVar17 = (int *)piVar7[2];
        piVar10 = (int *)*piVar17;
        if (piVar7 == piVar10) {
          piVar10 = (int *)piVar17[1];
          if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
            if ((int *)*piVar7 != piVar8) {
              piVar6 = (int *)piVar7[1];
              iVar9 = *piVar6;
              piVar7[1] = iVar9;
              if (iVar9 != 0) {
                *(int **)(iVar9 + 8) = piVar7;
                piVar17 = (int *)piVar7[2];
              }
              piVar6[2] = (int)piVar17;
              piVar8 = (int *)*piVar17;
              if (piVar7 == piVar8) {
                *piVar17 = (int)piVar6;
              }
              if (piVar7 != piVar8) {
                piVar17[1] = (int)piVar6;
              }
              *piVar6 = (int)piVar7;
              piVar7[2] = (int)piVar6;
              piVar17 = (int *)piVar6[2];
              piVar7 = piVar6;
            }
            *(undefined1 *)(piVar7 + 3) = 1;
            iVar9 = *piVar17;
            *(undefined1 *)(piVar17 + 3) = 0;
            iVar11 = *(int *)(iVar9 + 4);
            *piVar17 = iVar11;
            if (iVar11 != 0) {
              *(int **)(iVar11 + 8) = piVar17;
            }
            piVar7 = (int *)piVar17[2];
            *(int **)(iVar9 + 8) = piVar7;
            piVar6 = (int *)*piVar7;
            if (piVar6 == piVar17) {
              *piVar7 = iVar9;
            }
            if (piVar6 != piVar17) {
              piVar7[1] = iVar9;
            }
            *(int **)(iVar9 + 4) = piVar17;
            piVar17[2] = iVar9;
            break;
          }
        }
        else if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
          if ((int *)*piVar7 == piVar8) {
            iVar9 = piVar8[1];
            *piVar7 = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar7;
              piVar17 = (int *)piVar7[2];
            }
            piVar8[2] = (int)piVar17;
            piVar6 = (int *)*piVar17;
            if (piVar7 == piVar6) {
              *piVar17 = (int)piVar8;
            }
            if (piVar7 != piVar6) {
              piVar17[1] = (int)piVar8;
            }
            piVar8[1] = (int)piVar7;
            piVar7[2] = (int)piVar8;
            piVar17 = (int *)piVar8[2];
            piVar7 = piVar8;
          }
          *(undefined1 *)(piVar7 + 3) = 1;
          piVar6 = (int *)piVar17[1];
          *(undefined1 *)(piVar17 + 3) = 0;
          iVar9 = *piVar6;
          piVar17[1] = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar17;
          }
          puVar23 = (undefined4 *)piVar17[2];
          piVar6[2] = (int)puVar23;
          piVar7 = (int *)*puVar23;
          if (piVar7 == piVar17) {
            *puVar23 = piVar6;
          }
          if (piVar7 != piVar17) {
            puVar23[1] = piVar6;
          }
          *piVar6 = (int)piVar17;
          piVar17[2] = (int)piVar6;
          break;
        }
        *(undefined1 *)(piVar7 + 3) = 1;
        *(bool *)(piVar17 + 3) = piVar6 == piVar17;
        *(undefined1 *)(piVar10 + 3) = 1;
        piVar8 = piVar17;
      } while (piVar6 != piVar17);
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
    piVar7 = piVar19;
    piVar6 = piVar19;
    if (piVar21 != (int *)0x0) {
      uVar16 = piVar21[4];
      do {
        piVar7 = piVar21;
        if (uVar16 < 0x2cd1137d) {
          if (0x2cd1137b < uVar16) {
            if (*piVar6 != 0) {
              piVar21 = (int *)(*piVar6 + 0x10);
              goto LAB_0c3adfd0;
            }
            break;
          }
          piVar8 = (int *)piVar21[1];
          piVar6 = piVar21 + 1;
        }
        else {
          piVar8 = (int *)*piVar21;
          piVar6 = piVar21;
        }
        if (piVar8 == (int *)0x0) break;
        uVar16 = piVar8[4];
        piVar21 = piVar8;
      } while( true );
    }
    piVar8 = (int *)FUN_0c689664(0x18);
    piVar21 = piVar8 + 4;
    if (piVar21 != (int *)0x0) {
      piVar8[4] = 0x2cd1137c;
      piVar8[5] = 0;
    }
    piVar8[2] = (int)piVar7;
    *piVar8 = 0;
    piVar8[1] = 0;
    *piVar6 = (int)piVar8;
    iVar9 = *(int *)unaff_r4[0x17];
    if (iVar9 != 0) {
      unaff_r4[0x17] = iVar9;
      piVar8 = (int *)*piVar6;
    }
    piVar6 = (int *)unaff_r4[0x18];
    bVar26 = piVar6 == piVar8;
    if (bVar26) {
      iVar9 = 1;
    }
    uVar15 = (undefined1)iVar9;
    if (!bVar26) {
      uVar15 = 0;
    }
    *(undefined1 *)(piVar8 + 3) = uVar15;
    if (!bVar26) {
      do {
        piVar7 = (int *)piVar8[2];
        if ((char)piVar7[3] != '\0') break;
        piVar17 = (int *)piVar7[2];
        piVar10 = (int *)*piVar17;
        if (piVar7 == piVar10) {
          piVar10 = (int *)piVar17[1];
          if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
            if ((int *)*piVar7 != piVar8) {
              piVar6 = (int *)piVar7[1];
              iVar9 = *piVar6;
              piVar7[1] = iVar9;
              if (iVar9 != 0) {
                *(int **)(iVar9 + 8) = piVar7;
                piVar17 = (int *)piVar7[2];
              }
              piVar6[2] = (int)piVar17;
              piVar8 = (int *)*piVar17;
              if (piVar7 == piVar8) {
                *piVar17 = (int)piVar6;
              }
              if (piVar7 != piVar8) {
                piVar17[1] = (int)piVar6;
              }
              *piVar6 = (int)piVar7;
              piVar7[2] = (int)piVar6;
              piVar17 = (int *)piVar6[2];
              piVar7 = piVar6;
            }
            *(undefined1 *)(piVar7 + 3) = 1;
            iVar9 = *piVar17;
            *(undefined1 *)(piVar17 + 3) = 0;
            iVar11 = *(int *)(iVar9 + 4);
            *piVar17 = iVar11;
            if (iVar11 != 0) {
              *(int **)(iVar11 + 8) = piVar17;
            }
            piVar7 = (int *)piVar17[2];
            *(int **)(iVar9 + 8) = piVar7;
            piVar6 = (int *)*piVar7;
            if (piVar6 == piVar17) {
              *piVar7 = iVar9;
            }
            if (piVar6 != piVar17) {
              piVar7[1] = iVar9;
            }
            *(int **)(iVar9 + 4) = piVar17;
            piVar17[2] = iVar9;
            break;
          }
        }
        else if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
          if ((int *)*piVar7 == piVar8) {
            iVar9 = piVar8[1];
            *piVar7 = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar7;
              piVar17 = (int *)piVar7[2];
            }
            piVar8[2] = (int)piVar17;
            piVar6 = (int *)*piVar17;
            if (piVar7 == piVar6) {
              *piVar17 = (int)piVar8;
            }
            if (piVar7 != piVar6) {
              piVar17[1] = (int)piVar8;
            }
            piVar8[1] = (int)piVar7;
            piVar7[2] = (int)piVar8;
            piVar17 = (int *)piVar8[2];
            piVar7 = piVar8;
          }
          *(undefined1 *)(piVar7 + 3) = 1;
          piVar6 = (int *)piVar17[1];
          *(undefined1 *)(piVar17 + 3) = 0;
          iVar9 = *piVar6;
          piVar17[1] = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar17;
          }
          puVar23 = (undefined4 *)piVar17[2];
          piVar6[2] = (int)puVar23;
          piVar7 = (int *)*puVar23;
          if (piVar7 == piVar17) {
            *puVar23 = piVar6;
          }
          if (piVar7 != piVar17) {
            puVar23[1] = piVar6;
          }
          *piVar6 = (int)piVar17;
          piVar17[2] = (int)piVar6;
          break;
        }
        *(undefined1 *)(piVar7 + 3) = 1;
        *(bool *)(piVar17 + 3) = piVar6 == piVar17;
        *(undefined1 *)(piVar10 + 3) = 1;
        piVar8 = piVar17;
      } while (piVar6 != piVar17);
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
    piVar7 = piVar19;
    piVar6 = piVar19;
    if (piVar21 != (int *)0x0) {
      uVar16 = piVar21[4];
      do {
        piVar7 = piVar21;
        if (uVar16 < 0x2cd11385) {
          if (0x2cd11383 < uVar16) {
            if (*piVar6 != 0) {
              piVar21 = (int *)(*piVar6 + 0x10);
              goto LAB_0c3ae112;
            }
            break;
          }
          piVar8 = (int *)piVar21[1];
          piVar6 = piVar21 + 1;
        }
        else {
          piVar8 = (int *)*piVar21;
          piVar6 = piVar21;
        }
        if (piVar8 == (int *)0x0) break;
        uVar16 = piVar8[4];
        piVar21 = piVar8;
      } while( true );
    }
    piVar8 = (int *)FUN_0c689664(0x18);
    piVar21 = piVar8 + 4;
    if (piVar21 != (int *)0x0) {
      piVar8[4] = 0x2cd11384;
      piVar8[5] = 0;
    }
    piVar8[2] = (int)piVar7;
    *piVar8 = 0;
    piVar8[1] = 0;
    *piVar6 = (int)piVar8;
    iVar9 = *(int *)unaff_r4[0x17];
    if (iVar9 != 0) {
      unaff_r4[0x17] = iVar9;
      piVar8 = (int *)*piVar6;
    }
    piVar6 = (int *)unaff_r4[0x18];
    bVar26 = piVar6 == piVar8;
    if (bVar26) {
      iVar9 = 1;
    }
    uVar15 = (undefined1)iVar9;
    if (!bVar26) {
      uVar15 = 0;
    }
    *(undefined1 *)(piVar8 + 3) = uVar15;
    if (!bVar26) {
      do {
        piVar7 = (int *)piVar8[2];
        if ((char)piVar7[3] != '\0') break;
        piVar17 = (int *)piVar7[2];
        piVar10 = (int *)*piVar17;
        if (piVar7 == piVar10) {
          piVar10 = (int *)piVar17[1];
          if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
            if ((int *)*piVar7 != piVar8) {
              piVar6 = (int *)piVar7[1];
              iVar9 = *piVar6;
              piVar7[1] = iVar9;
              if (iVar9 != 0) {
                *(int **)(iVar9 + 8) = piVar7;
                piVar17 = (int *)piVar7[2];
              }
              piVar6[2] = (int)piVar17;
              piVar8 = (int *)*piVar17;
              if (piVar7 == piVar8) {
                *piVar17 = (int)piVar6;
              }
              if (piVar7 != piVar8) {
                piVar17[1] = (int)piVar6;
              }
              *piVar6 = (int)piVar7;
              piVar7[2] = (int)piVar6;
              piVar17 = (int *)piVar6[2];
              piVar7 = piVar6;
            }
            *(undefined1 *)(piVar7 + 3) = 1;
            iVar9 = *piVar17;
            *(undefined1 *)(piVar17 + 3) = 0;
            iVar11 = *(int *)(iVar9 + 4);
            *piVar17 = iVar11;
            if (iVar11 != 0) {
              *(int **)(iVar11 + 8) = piVar17;
            }
            piVar7 = (int *)piVar17[2];
            *(int **)(iVar9 + 8) = piVar7;
            piVar6 = (int *)*piVar7;
            if (piVar6 == piVar17) {
              *piVar7 = iVar9;
            }
            if (piVar6 != piVar17) {
              piVar7[1] = iVar9;
            }
            *(int **)(iVar9 + 4) = piVar17;
            piVar17[2] = iVar9;
            break;
          }
        }
        else if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
          if ((int *)*piVar7 == piVar8) {
            iVar9 = piVar8[1];
            *piVar7 = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar7;
              piVar17 = (int *)piVar7[2];
            }
            piVar8[2] = (int)piVar17;
            piVar6 = (int *)*piVar17;
            if (piVar7 == piVar6) {
              *piVar17 = (int)piVar8;
            }
            if (piVar7 != piVar6) {
              piVar17[1] = (int)piVar8;
            }
            piVar8[1] = (int)piVar7;
            piVar7[2] = (int)piVar8;
            piVar17 = (int *)piVar8[2];
            piVar7 = piVar8;
          }
          *(undefined1 *)(piVar7 + 3) = 1;
          piVar6 = (int *)piVar17[1];
          *(undefined1 *)(piVar17 + 3) = 0;
          iVar9 = *piVar6;
          piVar17[1] = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar17;
          }
          puVar23 = (undefined4 *)piVar17[2];
          piVar6[2] = (int)puVar23;
          piVar7 = (int *)*puVar23;
          if (piVar7 == piVar17) {
            *puVar23 = piVar6;
          }
          if (piVar7 != piVar17) {
            puVar23[1] = piVar6;
          }
          *piVar6 = (int)piVar17;
          piVar17[2] = (int)piVar6;
          break;
        }
        *(undefined1 *)(piVar7 + 3) = 1;
        *(bool *)(piVar17 + 3) = piVar6 == piVar17;
        *(undefined1 *)(piVar10 + 3) = 1;
        piVar8 = piVar17;
      } while (piVar6 != piVar17);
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
    piVar7 = piVar19;
    piVar6 = piVar19;
    if (piVar21 != (int *)0x0) {
      uVar16 = piVar21[4];
      do {
        piVar7 = piVar21;
        if (uVar16 < 0x2cd1139d) {
          if (0x2cd1139b < uVar16) {
            if (*piVar6 != 0) {
              piVar21 = (int *)(*piVar6 + 0x10);
              goto LAB_0c3ae270;
            }
            break;
          }
          piVar8 = (int *)piVar21[1];
          piVar6 = piVar21 + 1;
        }
        else {
          piVar8 = (int *)*piVar21;
          piVar6 = piVar21;
        }
        if (piVar8 == (int *)0x0) break;
        uVar16 = piVar8[4];
        piVar21 = piVar8;
      } while( true );
    }
    piVar8 = (int *)FUN_0c689664(0x18);
    piVar21 = piVar8 + 4;
    if (piVar21 != (int *)0x0) {
      piVar8[4] = 0x2cd1139c;
      piVar8[5] = 0;
    }
    piVar8[2] = (int)piVar7;
    *piVar8 = 0;
    piVar8[1] = 0;
    *piVar6 = (int)piVar8;
    iVar9 = *(int *)unaff_r4[0x17];
    if (iVar9 != 0) {
      unaff_r4[0x17] = iVar9;
      piVar8 = (int *)*piVar6;
    }
    piVar6 = (int *)unaff_r4[0x18];
    bVar26 = piVar6 == piVar8;
    if (bVar26) {
      iVar9 = 1;
    }
    uVar15 = (undefined1)iVar9;
    if (!bVar26) {
      uVar15 = 0;
    }
    *(undefined1 *)(piVar8 + 3) = uVar15;
    if (!bVar26) {
      do {
        piVar7 = (int *)piVar8[2];
        if ((char)piVar7[3] != '\0') break;
        piVar17 = (int *)piVar7[2];
        piVar10 = (int *)*piVar17;
        if (piVar7 == piVar10) {
          piVar10 = (int *)piVar17[1];
          if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
            if ((int *)*piVar7 != piVar8) {
              piVar6 = (int *)piVar7[1];
              iVar9 = *piVar6;
              piVar7[1] = iVar9;
              if (iVar9 != 0) {
                *(int **)(iVar9 + 8) = piVar7;
                piVar17 = (int *)piVar7[2];
              }
              piVar6[2] = (int)piVar17;
              piVar8 = (int *)*piVar17;
              if (piVar7 == piVar8) {
                *piVar17 = (int)piVar6;
              }
              if (piVar7 != piVar8) {
                piVar17[1] = (int)piVar6;
              }
              *piVar6 = (int)piVar7;
              piVar7[2] = (int)piVar6;
              piVar17 = (int *)piVar6[2];
              piVar7 = piVar6;
            }
            *(undefined1 *)(piVar7 + 3) = 1;
            iVar9 = *piVar17;
            *(undefined1 *)(piVar17 + 3) = 0;
            iVar11 = *(int *)(iVar9 + 4);
            *piVar17 = iVar11;
            if (iVar11 != 0) {
              *(int **)(iVar11 + 8) = piVar17;
            }
            piVar7 = (int *)piVar17[2];
            *(int **)(iVar9 + 8) = piVar7;
            piVar6 = (int *)*piVar7;
            if (piVar6 == piVar17) {
              *piVar7 = iVar9;
            }
            if (piVar6 != piVar17) {
              piVar7[1] = iVar9;
            }
            *(int **)(iVar9 + 4) = piVar17;
            piVar17[2] = iVar9;
            break;
          }
        }
        else if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
          if ((int *)*piVar7 == piVar8) {
            iVar9 = piVar8[1];
            *piVar7 = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar7;
              piVar17 = (int *)piVar7[2];
            }
            piVar8[2] = (int)piVar17;
            piVar6 = (int *)*piVar17;
            if (piVar7 == piVar6) {
              *piVar17 = (int)piVar8;
            }
            if (piVar7 != piVar6) {
              piVar17[1] = (int)piVar8;
            }
            piVar8[1] = (int)piVar7;
            piVar7[2] = (int)piVar8;
            piVar17 = (int *)piVar8[2];
            piVar7 = piVar8;
          }
          *(undefined1 *)(piVar7 + 3) = 1;
          piVar6 = (int *)piVar17[1];
          *(undefined1 *)(piVar17 + 3) = 0;
          iVar9 = *piVar6;
          piVar17[1] = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar17;
          }
          puVar23 = (undefined4 *)piVar17[2];
          piVar6[2] = (int)puVar23;
          piVar7 = (int *)*puVar23;
          if (piVar7 == piVar17) {
            *puVar23 = piVar6;
          }
          if (piVar7 != piVar17) {
            puVar23[1] = piVar6;
          }
          *piVar6 = (int)piVar17;
          piVar17[2] = (int)piVar6;
          break;
        }
        *(undefined1 *)(piVar7 + 3) = 1;
        *(bool *)(piVar17 + 3) = piVar6 == piVar17;
        *(undefined1 *)(piVar10 + 3) = 1;
        piVar8 = piVar17;
      } while (piVar6 != piVar17);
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
    piVar7 = piVar19;
    piVar6 = piVar19;
    if (piVar21 != (int *)0x0) {
      uVar16 = piVar21[4];
      do {
        piVar7 = piVar21;
        if (uVar16 < 0x2cd112f5) {
          if (0x2cd112f3 < uVar16) {
            if (*piVar6 != 0) {
              *(undefined4 **)(*piVar6 + 0x14) = puVar3;
              uVar1 = *(ushort *)(unaff_r8 + 8);
              goto joined_r0x0c3ae440;
            }
            break;
          }
          piVar8 = (int *)piVar21[1];
          piVar6 = piVar21 + 1;
        }
        else {
          piVar8 = (int *)*piVar21;
          piVar6 = piVar21;
        }
        if (piVar8 == (int *)0x0) break;
        uVar16 = piVar8[4];
        piVar21 = piVar8;
      } while( true );
    }
    piVar21 = (int *)FUN_0c689664(0x18);
    if (piVar21 != (int *)0xfffffff0) {
      piVar21[4] = 0x2cd112f4;
      piVar21[5] = 0;
    }
    piVar21[2] = (int)piVar7;
    *piVar21 = 0;
    piVar21[1] = 0;
    *piVar6 = (int)piVar21;
    iVar9 = *(int *)unaff_r4[0x17];
    piVar7 = piVar21;
    if (iVar9 != 0) {
      unaff_r4[0x17] = iVar9;
      piVar7 = (int *)*piVar6;
    }
    piVar6 = (int *)unaff_r4[0x18];
    bVar26 = piVar6 == piVar7;
    if (bVar26) {
      iVar9 = 1;
    }
    uVar15 = (undefined1)iVar9;
    if (!bVar26) {
      uVar15 = 0;
    }
    *(undefined1 *)(piVar7 + 3) = uVar15;
    if (!bVar26) {
      do {
        piVar8 = (int *)piVar7[2];
        if ((char)piVar8[3] != '\0') break;
        piVar17 = (int *)piVar8[2];
        piVar10 = (int *)*piVar17;
        if (piVar8 == piVar10) {
          piVar10 = (int *)piVar17[1];
          if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
            if (piVar7 != (int *)*piVar8) {
              piVar6 = (int *)piVar8[1];
              iVar9 = *piVar6;
              piVar8[1] = iVar9;
              if (iVar9 != 0) {
                *(int **)(iVar9 + 8) = piVar8;
                piVar17 = (int *)piVar8[2];
              }
              piVar6[2] = (int)piVar17;
              piVar7 = (int *)*piVar17;
              if (piVar8 == piVar7) {
                *piVar17 = (int)piVar6;
              }
              if (piVar8 != piVar7) {
                piVar17[1] = (int)piVar6;
              }
              *piVar6 = (int)piVar8;
              piVar8[2] = (int)piVar6;
              piVar17 = (int *)piVar6[2];
              piVar8 = piVar6;
            }
            *(undefined1 *)(piVar8 + 3) = 1;
            iVar9 = *piVar17;
            *(undefined1 *)(piVar17 + 3) = 0;
            iVar11 = *(int *)(iVar9 + 4);
            *piVar17 = iVar11;
            if (iVar11 != 0) {
              *(int **)(iVar11 + 8) = piVar17;
            }
            piVar6 = (int *)piVar17[2];
            *(int **)(iVar9 + 8) = piVar6;
            piVar7 = (int *)*piVar6;
            if (piVar7 == piVar17) {
              *piVar6 = iVar9;
            }
            if (piVar7 != piVar17) {
              piVar6[1] = iVar9;
            }
            *(int **)(iVar9 + 4) = piVar17;
            piVar17[2] = iVar9;
            break;
          }
        }
        else if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
          piVar6 = (int *)*piVar8;
          if (piVar7 == piVar6) {
            iVar9 = piVar6[1];
            *piVar8 = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar8;
              piVar17 = (int *)piVar8[2];
            }
            piVar6[2] = (int)piVar17;
            piVar7 = (int *)*piVar17;
            if (piVar8 == piVar7) {
              *piVar17 = (int)piVar6;
            }
            if (piVar8 != piVar7) {
              piVar17[1] = (int)piVar6;
            }
            piVar6[1] = (int)piVar8;
            piVar8[2] = (int)piVar6;
            piVar17 = (int *)piVar6[2];
            piVar8 = piVar6;
          }
          *(undefined1 *)(piVar8 + 3) = 1;
          piVar6 = (int *)piVar17[1];
          *(undefined1 *)(piVar17 + 3) = 0;
          iVar9 = *piVar6;
          piVar17[1] = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar17;
          }
          puVar23 = (undefined4 *)piVar17[2];
          piVar6[2] = (int)puVar23;
          piVar7 = (int *)*puVar23;
          if (piVar7 == piVar17) {
            *puVar23 = piVar6;
          }
          if (piVar7 != piVar17) {
            puVar23[1] = piVar6;
          }
          *piVar6 = (int)piVar17;
          piVar17[2] = (int)piVar6;
          break;
        }
        *(undefined1 *)(piVar8 + 3) = 1;
        *(bool *)(piVar17 + 3) = piVar6 == piVar17;
        *(undefined1 *)(piVar10 + 3) = 1;
        piVar7 = piVar17;
      } while (piVar6 != piVar17);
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
      puVar4 = (undefined4 *)unaff_r4[0x14];
      iVar9 = (int)puVar23 - (int)puVar4;
      piVar6 = (int *)((iVar9 >> 2) + 1);
      if ((int *)0x3fffffff < piVar6) goto LAB_0c3aebf2;
      uVar16 = (int)puVar3 - (int)puVar4 >> 2;
      if ((uint)((int)puVar3 - (int)puVar4) < 0x7ffffff9) {
        if ((int *)(uVar16 * 2) < piVar6) {
          iVar11 = iVar9 + 4;
          goto LAB_0c3ae4d6;
        }
        if ((uVar16 & 0x7fffffff) != 0) {
          iVar11 = uVar16 << 3;
          goto LAB_0c3ae4d6;
        }
        iVar5 = 0;
        iVar11 = 0;
      }
      else {
        iVar11 = -4;
LAB_0c3ae4d6:
        iVar5 = FUN_0c689664(iVar11);
        puVar23 = (undefined4 *)unaff_r4[0x15];
        puVar4 = (undefined4 *)unaff_r4[0x14];
        puVar3 = (undefined4 *)unaff_r4[0x16];
        iVar11 = iVar5 + iVar11;
      }
      puVar24 = (undefined4 *)(iVar5 + iVar9);
      if (puVar24 != (undefined4 *)0x0) {
        uVar16 = 0x16;
      }
      if (puVar24 != (undefined4 *)0x0) {
        *(uint *)(iVar5 + iVar9) = uVar16;
      }
      puVar22 = puVar24 + 1;
      puVar12 = puVar24;
      puVar2 = puVar23;
      if (puVar23 != puVar4) {
        do {
          puVar18 = puVar2;
          puVar2 = puVar18 + -1;
          puVar12[-1] = *puVar2;
          puVar12 = puVar12 + -1;
        } while (puVar4 != puVar2);
        puVar24 = (undefined4 *)((int)puVar24 + ~((int)puVar23 - (int)puVar18 & 0xfffffffcU ^ 3));
      }
      unaff_r4[0x14] = puVar24;
      unaff_r4[0x15] = puVar22;
      unaff_r4[0x16] = iVar11;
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
    piVar21 = (int *)unaff_r4[0x18];
    piVar7 = piVar19;
    piVar6 = piVar19;
    if (piVar21 != (int *)0x0) {
      uVar16 = piVar21[4];
      do {
        piVar7 = piVar21;
        if (uVar16 < 0x2cd11315) {
          if (0x2cd11313 < uVar16) {
            if (*piVar6 != 0) {
              piVar21 = (int *)(*piVar6 + 0x10);
              goto LAB_0c3ae864;
            }
            break;
          }
          piVar8 = (int *)piVar21[1];
          piVar6 = piVar21 + 1;
        }
        else {
          piVar8 = (int *)*piVar21;
          piVar6 = piVar21;
        }
        if (piVar8 == (int *)0x0) break;
        uVar16 = piVar8[4];
        piVar21 = piVar8;
      } while( true );
    }
    piVar8 = (int *)FUN_0c689664(0x18);
    piVar21 = piVar8 + 4;
    if (piVar21 != (int *)0x0) {
      piVar8[4] = 0x2cd11314;
      piVar8[5] = 0;
    }
    piVar8[2] = (int)piVar7;
    *piVar8 = 0;
    piVar8[1] = 0;
    *piVar6 = (int)piVar8;
    iVar9 = *(int *)unaff_r4[0x17];
    if (iVar9 != 0) {
      unaff_r4[0x17] = iVar9;
      piVar8 = (int *)*piVar6;
    }
    piVar6 = (int *)unaff_r4[0x18];
    bVar26 = piVar6 == piVar8;
    if (bVar26) {
      iVar9 = 1;
    }
    uVar15 = (undefined1)iVar9;
    if (!bVar26) {
      uVar15 = 0;
    }
    *(undefined1 *)(piVar8 + 3) = uVar15;
    if (!bVar26) {
      do {
        piVar7 = (int *)piVar8[2];
        if ((char)piVar7[3] != '\0') break;
        piVar17 = (int *)piVar7[2];
        piVar10 = (int *)*piVar17;
        if (piVar7 == piVar10) {
          piVar10 = (int *)piVar17[1];
          if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
            if ((int *)*piVar7 != piVar8) {
              piVar6 = (int *)piVar7[1];
              iVar9 = *piVar6;
              piVar7[1] = iVar9;
              if (iVar9 != 0) {
                *(int **)(iVar9 + 8) = piVar7;
                piVar17 = (int *)piVar7[2];
              }
              piVar6[2] = (int)piVar17;
              piVar8 = (int *)*piVar17;
              if (piVar7 == piVar8) {
                *piVar17 = (int)piVar6;
              }
              if (piVar7 != piVar8) {
                piVar17[1] = (int)piVar6;
              }
              *piVar6 = (int)piVar7;
              piVar7[2] = (int)piVar6;
              piVar17 = (int *)piVar6[2];
              piVar7 = piVar6;
            }
            *(undefined1 *)(piVar7 + 3) = 1;
            iVar11 = *piVar17;
            *(undefined1 *)(piVar17 + 3) = 0;
            iVar9 = *(int *)(iVar11 + 4);
            *piVar17 = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar17;
            }
            piVar6 = (int *)piVar17[2];
            *(int **)(iVar11 + 8) = piVar6;
            piVar7 = (int *)*piVar6;
            if (piVar7 == piVar17) {
              *piVar6 = iVar11;
            }
            if (piVar7 != piVar17) {
              piVar6[1] = iVar11;
            }
            *(int **)(iVar11 + 4) = piVar17;
            piVar17[2] = iVar11;
            break;
          }
        }
        else if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
          if ((int *)*piVar7 == piVar8) {
            iVar9 = piVar8[1];
            *piVar7 = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar7;
              piVar17 = (int *)piVar7[2];
            }
            piVar8[2] = (int)piVar17;
            piVar6 = (int *)*piVar17;
            if (piVar7 == piVar6) {
              *piVar17 = (int)piVar8;
            }
            if (piVar7 != piVar6) {
              piVar17[1] = (int)piVar8;
            }
            piVar8[1] = (int)piVar7;
            piVar7[2] = (int)piVar8;
            piVar17 = (int *)piVar8[2];
            piVar7 = piVar8;
          }
          *(undefined1 *)(piVar7 + 3) = 1;
          piVar6 = (int *)piVar17[1];
          *(undefined1 *)(piVar17 + 3) = 0;
          iVar9 = *piVar6;
          piVar17[1] = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar17;
          }
          puVar23 = (undefined4 *)piVar17[2];
          piVar6[2] = (int)puVar23;
          piVar7 = (int *)*puVar23;
          if (piVar7 == piVar17) {
            *puVar23 = piVar6;
          }
          if (piVar7 != piVar17) {
            puVar23[1] = piVar6;
          }
          *piVar6 = (int)piVar17;
          piVar17[2] = (int)piVar6;
          break;
        }
        *(undefined1 *)(piVar7 + 3) = 1;
        *(bool *)(piVar17 + 3) = piVar6 == piVar17;
        *(undefined1 *)(piVar10 + 3) = 1;
        piVar8 = piVar17;
      } while (piVar6 != piVar17);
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
    piVar6 = piVar19;
    if (piVar21 != (int *)0x0) {
      uVar16 = piVar21[4];
      piVar19 = piVar21;
      do {
        if (uVar16 < 0x2cd4644d) {
          if (0x2cd4644b < uVar16) {
            if (*piVar6 != 0) {
              *(undefined4 **)(*piVar6 + 0x14) = puVar3;
              return unaff_r4;
            }
            break;
          }
          piVar21 = (int *)piVar19[1];
          piVar6 = piVar19 + 1;
        }
        else {
          piVar21 = (int *)*piVar19;
          piVar6 = piVar19;
        }
        if (piVar21 == (int *)0x0) break;
        uVar16 = piVar21[4];
        piVar19 = piVar21;
      } while( true );
    }
    piVar21 = (int *)FUN_0c689664(0x18);
    if (piVar21 != (int *)0xfffffff0) {
      piVar21[4] = 0x2cd4644c;
      piVar21[5] = 0;
    }
    piVar21[2] = (int)piVar19;
    *piVar21 = 0;
    piVar21[1] = 0;
    *piVar6 = (int)piVar21;
    iVar9 = *(int *)unaff_r4[0x17];
    piVar19 = piVar21;
    if (iVar9 != 0) {
      unaff_r4[0x17] = iVar9;
      piVar19 = (int *)*piVar6;
    }
    piVar6 = (int *)unaff_r4[0x18];
    bVar26 = piVar6 == piVar19;
    if (bVar26) {
      iVar9 = 1;
    }
    uVar15 = (undefined1)iVar9;
    if (!bVar26) {
      uVar15 = 0;
    }
    *(undefined1 *)(piVar19 + 3) = uVar15;
    if (!bVar26) {
      do {
        piVar7 = (int *)piVar19[2];
        if ((char)piVar7[3] != '\0') break;
        piVar10 = (int *)piVar7[2];
        piVar8 = (int *)*piVar10;
        if (piVar7 == piVar8) {
          iVar9 = piVar10[1];
          if ((iVar9 == 0) || (*(char *)(iVar9 + 0xc) != '\0')) {
            if ((int *)*piVar7 != piVar19) {
              piVar19 = (int *)piVar7[1];
              iVar9 = *piVar19;
              piVar7[1] = iVar9;
              if (iVar9 != 0) {
                *(int **)(iVar9 + 8) = piVar7;
                piVar10 = (int *)piVar7[2];
              }
              piVar19[2] = (int)piVar10;
              piVar6 = (int *)*piVar10;
              if (piVar7 == piVar6) {
                *piVar10 = (int)piVar19;
              }
              if (piVar7 != piVar6) {
                piVar10[1] = (int)piVar19;
              }
              *piVar19 = (int)piVar7;
              piVar7[2] = (int)piVar19;
              piVar10 = (int *)piVar19[2];
              piVar7 = piVar19;
            }
            *(undefined1 *)(piVar7 + 3) = 1;
            iVar11 = *piVar10;
            *(undefined1 *)(piVar10 + 3) = 0;
            iVar9 = *(int *)(iVar11 + 4);
            *piVar10 = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar10;
            }
            piVar6 = (int *)piVar10[2];
            *(int **)(iVar11 + 8) = piVar6;
            piVar19 = (int *)*piVar6;
            if (piVar19 == piVar10) {
              *piVar6 = iVar11;
            }
            if (piVar19 != piVar10) {
              piVar6[1] = iVar11;
            }
            *(int **)(iVar11 + 4) = piVar10;
            piVar10[2] = iVar11;
            break;
          }
          *(undefined1 *)(piVar7 + 3) = 1;
          *(bool *)(piVar10 + 3) = piVar6 == piVar10;
          *(undefined1 *)(iVar9 + 0xc) = 1;
        }
        else {
          if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
            if ((int *)*piVar7 == piVar19) {
              iVar9 = piVar19[1];
              *piVar7 = iVar9;
              if (iVar9 != 0) {
                *(int **)(iVar9 + 8) = piVar7;
                piVar10 = (int *)piVar7[2];
              }
              piVar19[2] = (int)piVar10;
              piVar6 = (int *)*piVar10;
              if (piVar7 == piVar6) {
                *piVar10 = (int)piVar19;
              }
              if (piVar7 != piVar6) {
                piVar10[1] = (int)piVar19;
              }
              piVar19[1] = (int)piVar7;
              piVar7[2] = (int)piVar19;
              piVar10 = (int *)piVar19[2];
              piVar7 = piVar19;
            }
            *(undefined1 *)(piVar7 + 3) = 1;
            piVar19 = (int *)piVar10[1];
            *(undefined1 *)(piVar10 + 3) = 0;
            iVar9 = *piVar19;
            piVar10[1] = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar10;
            }
            puVar23 = (undefined4 *)piVar10[2];
            piVar19[2] = (int)puVar23;
            piVar6 = (int *)*puVar23;
            if (piVar6 == piVar10) {
              *puVar23 = piVar19;
            }
            if (piVar6 != piVar10) {
              puVar23[1] = piVar19;
            }
            *piVar19 = (int)piVar10;
            piVar10[2] = (int)piVar19;
            break;
          }
          *(undefined1 *)(piVar7 + 3) = 1;
          *(bool *)(piVar10 + 3) = piVar6 == piVar10;
          *(undefined1 *)(piVar8 + 3) = 1;
        }
        piVar19 = piVar10;
      } while (piVar6 != piVar10);
    }
    unaff_r4[0x19] = unaff_r4[0x19] + 1;
    piVar21[5] = (int)puVar3;
    return unaff_r4;
  }
  piVar8 = (int *)unaff_r4[0x14];
  iVar9 = (int)piVar6 - (int)piVar8;
  uVar16 = (iVar9 >> 2) + 1;
  if (uVar16 < 0x40000000) {
    uVar14 = (int)piVar19 - (int)piVar8 >> 2;
    if ((uint)((int)piVar19 - (int)piVar8) < 0x7ffffff9) {
      if (uVar14 * 2 < uVar16) {
        iVar11 = iVar9 + 4;
        goto LAB_0c3ae6e4;
      }
      if ((uVar14 & 0x7fffffff) != 0) {
        iVar11 = uVar14 << 3;
        goto LAB_0c3ae6e4;
      }
      lVar27 = (ulonglong)uVar14 << 0x20;
      piVar21 = (int *)0x0;
    }
    else {
      iVar11 = -4;
LAB_0c3ae6e4:
      lVar27 = FUN_0c689664(iVar11);
      piVar6 = (int *)unaff_r4[0x15];
      piVar8 = (int *)unaff_r4[0x14];
      piVar19 = (int *)unaff_r4[0x16];
      piVar21 = (int *)((int)lVar27 + iVar11);
    }
    uVar25 = (undefined4)((ulonglong)lVar27 >> 0x20);
    piVar10 = (int *)((int)lVar27 + iVar9);
    if (piVar10 != (int *)0x0) {
      uVar25 = 1;
    }
    if (piVar10 != (int *)0x0) {
      *(undefined4 *)((int)lVar27 + iVar9) = uVar25;
    }
    piVar7 = piVar10 + 1;
    piVar17 = piVar6;
    piVar20 = piVar10;
    if (piVar6 != piVar8) {
      do {
        piVar17 = piVar17 + -1;
        piVar20[-1] = *piVar17;
        piVar20 = piVar20 + -1;
      } while (piVar17 != piVar8);
      piVar20 = (int *)(~((int)piVar6 + (-4 - (int)piVar8) & 0xfffffffcU ^ 3) + (int)piVar10);
    }
    unaff_r4[0x14] = piVar20;
    unaff_r4[0x15] = piVar7;
    unaff_r4[0x16] = piVar21;
    if (piVar8 == (int *)0x0) {
      if (piVar7 < piVar21) {
        piVar6 = piVar10 + 2;
        goto LAB_0c3ad642;
      }
    }
    else {
      FUN_0c688864(piVar8,(int)piVar19 - (int)piVar8);
      piVar7 = (int *)unaff_r4[0x15];
      piVar21 = (int *)unaff_r4[0x16];
      if (piVar7 < piVar21) {
        piVar6 = (int *)0x4;
        piVar10 = piVar21;
        if (piVar7 != (int *)0x0) {
          piVar6 = piVar7 + 1;
          goto LAB_0c3ad642;
        }
        goto LAB_0c3ad64c;
      }
    }
LAB_0c3ad756:
    piVar8 = (int *)unaff_r4[0x14];
    iVar9 = (int)piVar7 - (int)piVar8;
    piVar6 = (int *)((iVar9 >> 2) + 1);
    piVar19 = piVar21;
    if (piVar6 < (int *)0x40000000) {
      uVar16 = (int)piVar21 - (int)piVar8 >> 2;
      if ((uint)((int)piVar21 - (int)piVar8) < 0x7ffffff9) {
        if ((int *)(uVar16 * 2) < piVar6) {
          iVar11 = iVar9 + 4;
          goto LAB_0c3ae75c;
        }
        if ((uVar16 & 0x7fffffff) != 0) {
          iVar11 = uVar16 << 3;
          goto LAB_0c3ae75c;
        }
        iVar5 = 0;
        piVar10 = (int *)0x0;
      }
      else {
        iVar11 = -4;
LAB_0c3ae75c:
        iVar5 = FUN_0c689664(iVar11);
        piVar7 = (int *)unaff_r4[0x15];
        piVar8 = (int *)unaff_r4[0x14];
        piVar21 = (int *)unaff_r4[0x16];
        piVar10 = (int *)(iVar5 + iVar11);
      }
      piVar17 = (int *)(iVar5 + iVar9);
      if (piVar17 != (int *)0x0) {
        uVar16 = 7;
      }
      if (piVar17 != (int *)0x0) {
        *(uint *)(iVar5 + iVar9) = uVar16;
      }
      piVar6 = piVar17 + 1;
      piVar20 = piVar17;
      piVar19 = piVar7;
      if (piVar7 != piVar8) {
        do {
          piVar13 = piVar19;
          piVar19 = piVar13 + -1;
          piVar20[-1] = *piVar19;
          piVar20 = piVar20 + -1;
        } while (piVar8 != piVar19);
        piVar20 = (int *)(~((int)piVar7 - (int)piVar13 & 0xfffffffcU ^ 3) + (int)piVar17);
      }
      unaff_r4[0x14] = piVar20;
      unaff_r4[0x15] = piVar6;
      unaff_r4[0x16] = piVar10;
      if (piVar8 == (int *)0x0) {
        if (piVar6 < piVar10) {
          piVar17 = piVar17 + 2;
          goto FUN_0c3ad658;
        }
      }
      else {
        FUN_0c688864(piVar8,(int)piVar21 - (int)piVar8);
        piVar6 = (int *)unaff_r4[0x15];
        piVar7 = (int *)unaff_r4[0x16];
        piVar10 = piVar7;
        if (piVar6 < piVar7) {
          piVar19 = (int *)0x4;
          piVar17 = (int *)0x4;
          if (piVar6 != (int *)0x0) goto LAB_0c3ad654;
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
  piStack_20 = piVar6;
  FUN_0c3a40a8();
  puVar3[0x192] = 0;
  *puVar3 = 0x2cd135f0;
  puVar3[400] = 0xffffffff;
  *(undefined1 *)(puVar3 + 0x191) = 1;
  puVar3[0x193] = puVar3;
  FUN_0c36f824(0x2cb79498);
  piVar6 = (int *)puVar3[0x15];
  piVar21 = (int *)puVar3[0x16];
  if (piVar21 <= piVar6) {
    piVar7 = (int *)puVar3[0x14];
    piVar8 = (int *)((int)piVar6 - (int)piVar7);
    uVar16 = ((int)piVar8 >> 2) + 1;
    if (0x3fffffff < uVar16) goto LAB_0c3afa5e;
    uVar14 = (int)piVar21 - (int)piVar7 >> 2;
    if ((uint)((int)piVar21 - (int)piVar7) < 0x7ffffff9) {
      if (uVar14 * 2 < uVar16) {
        piVar19 = piVar8 + 1;
        goto LAB_0c3af73e;
      }
      if ((uVar14 & 0x7fffffff) != 0) {
        piVar19 = (int *)(uVar14 << 3);
        goto LAB_0c3af73e;
      }
      lVar27 = (ulonglong)uVar14 << 0x20;
      piVar19 = (int *)0x0;
      piVar10 = (int *)0x0;
    }
    else {
      piVar19 = (int *)0xfffffffc;
LAB_0c3af73e:
      lVar27 = FUN_0c689664(piVar19);
      piVar6 = (int *)puVar3[0x15];
      piVar7 = (int *)puVar3[0x14];
      piVar21 = (int *)puVar3[0x16];
      piVar10 = (int *)((int)lVar27 + (int)piVar19);
    }
    uVar25 = (undefined4)((ulonglong)lVar27 >> 0x20);
    piVar17 = (int *)((int)lVar27 + (int)piVar8);
    if (piVar17 != (int *)0x0) {
      uVar25 = 2;
    }
    if (piVar17 != (int *)0x0) {
      *(undefined4 *)((int)lVar27 + (int)piVar8) = uVar25;
    }
    piVar8 = piVar17 + 1;
    piVar20 = piVar6;
    piVar13 = piVar17;
    if (piVar6 != piVar7) {
      do {
        piVar20 = piVar20 + -1;
        piVar19 = piVar13 + -1;
        *piVar19 = *piVar20;
        piVar13 = piVar19;
      } while (piVar20 != piVar7);
      piVar13 = (int *)(~((int)piVar6 + (-4 - (int)piVar7) & 0xfffffffcU ^ 3) + (int)piVar17);
    }
    puVar3[0x14] = piVar13;
    puVar3[0x15] = piVar8;
    puVar3[0x16] = piVar10;
    if (piVar7 == (int *)0x0) {
      if (piVar8 < piVar10) {
        piVar6 = piVar17 + 2;
        goto LAB_0c3aec44;
      }
    }
    else {
      FUN_0c688864(piVar7,(int)piVar21 - (int)piVar7);
      piVar8 = (int *)puVar3[0x15];
      piVar10 = (int *)puVar3[0x16];
      if (piVar8 < piVar10) {
        piVar6 = (int *)0x4;
        if (piVar8 != (int *)0x0) {
          piVar6 = piVar8 + 1;
          goto LAB_0c3aec44;
        }
        goto LAB_0c3aec4c;
      }
    }
LAB_0c3aed02:
    piVar21 = (int *)puVar3[0x14];
    piVar19 = (int *)((int)piVar8 - (int)piVar21);
    uVar16 = ((int)piVar19 >> 2) + 1;
    if (0x3fffffff < uVar16) goto LAB_0c3afa5e;
    uVar14 = (int)piVar10 - (int)piVar21 >> 2;
    if ((uint)((int)piVar10 - (int)piVar21) < 0x7ffffff9) {
      if (uVar14 * 2 < uVar16) {
        piVar7 = piVar19 + 1;
        goto LAB_0c3af70c;
      }
      if ((uVar14 & 0x7fffffff) != 0) {
        piVar7 = (int *)(uVar14 << 3);
        goto LAB_0c3af70c;
      }
      iVar9 = 0;
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = (int *)0xfffffffc;
LAB_0c3af70c:
      iVar9 = FUN_0c689664(piVar7);
      piVar8 = (int *)puVar3[0x15];
      piVar21 = (int *)puVar3[0x14];
      piVar10 = (int *)puVar3[0x16];
      piVar7 = (int *)(iVar9 + (int)piVar7);
    }
    piVar17 = (int *)(iVar9 + (int)piVar19);
    if (piVar17 != (int *)0x0) {
      uVar14 = 7;
    }
    if (piVar17 != (int *)0x0) {
      *(uint *)(iVar9 + (int)piVar19) = uVar14;
    }
    piVar6 = piVar17 + 1;
    piVar13 = piVar17;
    piVar20 = piVar8;
    if (piVar8 != piVar21) {
      do {
        piVar20 = piVar20 + -1;
        piVar19 = piVar13 + -1;
        *piVar19 = *piVar20;
        piVar13 = piVar19;
      } while (piVar20 != piVar21);
      piVar13 = (int *)(~((int)piVar8 + (-4 - (int)piVar21) & 0xfffffffcU ^ 3) + (int)piVar17);
    }
    puVar3[0x14] = piVar13;
    puVar3[0x15] = piVar6;
    puVar3[0x16] = piVar7;
    if (piVar21 == (int *)0x0) {
      if (piVar7 <= piVar6) goto LAB_0c3aeee2;
      piVar8 = piVar17 + 2;
      goto LAB_0c3aec56;
    }
    FUN_0c688864(piVar21,(int)piVar10 - (int)piVar21);
    piVar6 = (int *)puVar3[0x15];
    piVar21 = (int *)puVar3[0x16];
    piVar7 = piVar21;
    if (piVar6 < piVar21) {
      piVar8 = (int *)0x4;
      if (piVar6 != (int *)0x0) goto LAB_0c3aec54;
      puVar3[0x15] = 4;
      if (piVar21 < (int *)0x5) goto LAB_0c3aed9e;
      goto LAB_0c3aec66;
    }
LAB_0c3aeee2:
    piVar10 = (int *)puVar3[0x14];
    piVar8 = (int *)((int)piVar6 - (int)piVar10);
    uVar16 = ((int)piVar8 >> 2) + 1;
    if (0x3fffffff < uVar16) goto LAB_0c3afa5e;
    uVar14 = (int)piVar7 - (int)piVar10 >> 2;
    if ((uint)((int)piVar7 - (int)piVar10) < 0x7ffffff9) {
      if (uVar14 * 2 < uVar16) {
        piVar19 = piVar8 + 1;
        goto LAB_0c3aef12;
      }
      if ((uVar14 & 0x7fffffff) != 0) {
        piVar19 = (int *)(uVar14 << 3);
        goto LAB_0c3aef12;
      }
      lVar27 = (ulonglong)uVar14 << 0x20;
      piVar19 = (int *)0x0;
      piVar21 = (int *)0x0;
    }
    else {
      piVar19 = (int *)0xfffffffc;
LAB_0c3aef12:
      lVar27 = FUN_0c689664(piVar19);
      piVar6 = (int *)puVar3[0x15];
      piVar10 = (int *)puVar3[0x14];
      piVar7 = (int *)puVar3[0x16];
      piVar21 = (int *)((int)lVar27 + (int)piVar19);
    }
    uVar25 = (undefined4)((ulonglong)lVar27 >> 0x20);
    piVar17 = (int *)((int)lVar27 + (int)piVar8);
    if (piVar17 != (int *)0x0) {
      uVar25 = 0x1c;
    }
    if (piVar17 != (int *)0x0) {
      *(undefined4 *)((int)lVar27 + (int)piVar8) = uVar25;
    }
    piVar8 = piVar17 + 1;
    piVar20 = piVar6;
    piVar13 = piVar17;
    if (piVar6 != piVar10) {
      do {
        piVar20 = piVar20 + -1;
        piVar19 = piVar13 + -1;
        *piVar19 = *piVar20;
        piVar13 = piVar19;
      } while (piVar20 != piVar10);
      piVar13 = (int *)(~((int)piVar6 + (-4 - (int)piVar10) & 0xfffffffcU ^ 3) + (int)piVar17);
    }
    puVar3[0x14] = piVar13;
    puVar3[0x15] = piVar8;
    puVar3[0x16] = piVar21;
    if (piVar10 == (int *)0x0) {
      if (piVar21 <= piVar8) goto LAB_0c3aed9e;
      piVar17 = piVar17 + 2;
      goto LAB_0c3aec68;
    }
    FUN_0c688864(piVar10,(int)piVar7 - (int)piVar10);
    piVar8 = (int *)puVar3[0x15];
    piVar21 = (int *)puVar3[0x16];
    if (piVar21 <= piVar8) goto LAB_0c3aed9e;
    piVar17 = (int *)0x4;
    if (piVar8 != (int *)0x0) goto LAB_0c3aec66;
    puVar3[0x15] = 4;
    if ((int *)0x4 < piVar21) goto LAB_0c3aec78;
    goto LAB_0c3aef8a;
  }
  piVar8 = piVar6 + 1;
  piVar10 = piVar21;
  if (piVar6 != (int *)0x0) {
    *piVar6 = 2;
    piVar10 = (int *)puVar3[0x16];
  }
  puVar3[0x15] = piVar8;
  if (piVar10 <= piVar8) goto LAB_0c3aed02;
  piVar6 = piVar6 + 2;
LAB_0c3aec44:
  *piVar8 = 7;
  piVar10 = (int *)puVar3[0x16];
LAB_0c3aec4c:
  puVar3[0x15] = piVar6;
  piVar7 = piVar10;
  if (piVar10 <= piVar6) goto LAB_0c3aeee2;
LAB_0c3aec54:
  piVar8 = piVar6 + 1;
LAB_0c3aec56:
  *piVar6 = 0x1c;
  piVar21 = (int *)puVar3[0x16];
  puVar3[0x15] = piVar8;
  if (piVar8 < piVar21) {
LAB_0c3aec66:
    piVar17 = piVar8 + 1;
LAB_0c3aec68:
    *piVar8 = 0x2c;
    puVar3[0x15] = piVar17;
    piVar21 = (int *)puVar3[0x16];
    if ((int *)puVar3[0x16] <= piVar17) goto LAB_0c3aef8a;
LAB_0c3aec78:
    piVar10 = piVar17 + 1;
LAB_0c3aec7a:
    *piVar17 = 0x28;
LAB_0c3aec7e:
    puVar3[0x15] = piVar10;
    goto LAB_0c3aec80;
  }
LAB_0c3aed9e:
  piVar6 = (int *)puVar3[0x14];
  piVar19 = (int *)((int)piVar8 - (int)piVar6);
  uVar16 = ((int)piVar19 >> 2) + 1;
  if (0x3fffffff < uVar16) goto LAB_0c3afa5e;
  uVar14 = (int)piVar21 - (int)piVar6 >> 2;
  if ((uint)((int)piVar21 - (int)piVar6) < 0x7ffffff9) {
    if (uVar14 * 2 < uVar16) {
      piVar7 = piVar19 + 1;
      goto LAB_0c3af75a;
    }
    if ((uVar14 & 0x7fffffff) != 0) {
      piVar7 = (int *)(uVar14 << 3);
      goto LAB_0c3af75a;
    }
    iVar9 = 0;
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = (int *)0xfffffffc;
LAB_0c3af75a:
    iVar9 = FUN_0c689664(piVar7);
    piVar8 = (int *)puVar3[0x15];
    piVar6 = (int *)puVar3[0x14];
    piVar21 = (int *)puVar3[0x16];
    piVar7 = (int *)(iVar9 + (int)piVar7);
  }
  piVar10 = (int *)(iVar9 + (int)piVar19);
  if (piVar10 != (int *)0x0) {
    uVar14 = 0x2c;
  }
  if (piVar10 != (int *)0x0) {
    *(uint *)(iVar9 + (int)piVar19) = uVar14;
  }
  piVar17 = piVar10 + 1;
  piVar13 = piVar10;
  piVar20 = piVar8;
  if (piVar8 != piVar6) {
    do {
      piVar20 = piVar20 + -1;
      piVar19 = piVar13 + -1;
      *piVar19 = *piVar20;
      piVar13 = piVar19;
    } while (piVar20 != piVar6);
    piVar13 = (int *)(~((int)piVar8 + (-4 - (int)piVar6) & 0xfffffffcU ^ 3) + (int)piVar10);
  }
  puVar3[0x14] = piVar13;
  puVar3[0x15] = piVar17;
  puVar3[0x16] = piVar7;
  if (piVar6 == (int *)0x0) {
    piVar21 = piVar7;
    if (piVar17 < piVar7) {
      piVar10 = piVar10 + 2;
      goto LAB_0c3aec7a;
    }
  }
  else {
    FUN_0c688864(piVar6,(int)piVar21 - (int)piVar6);
    piVar17 = (int *)puVar3[0x15];
    piVar21 = (int *)puVar3[0x16];
    if (piVar17 < (int *)puVar3[0x16]) {
      piVar10 = (int *)0x4;
      if (piVar17 != (int *)0x0) goto LAB_0c3aec78;
      goto LAB_0c3aec7e;
    }
  }
LAB_0c3aef8a:
  piVar6 = (int *)puVar3[0x14];
  piVar8 = (int *)((int)piVar17 - (int)piVar6);
  uVar16 = ((int)piVar8 >> 2) + 1;
  if (0x3fffffff < uVar16) {
LAB_0c3afa5e:
    uVar25 = 0xc3afa63;
    piVar6 = (int *)heapcheck();
    uStack_b8 = uRam2cb79498;
    uStack_b4 = uRam2cb7949c;
    uStack_b0 = uRam2cb794a0;
    uStack_ac = uRam2cb794a4;
    uStack_a8 = uRam2cb794a8;
    uStack_a4 = uRam2cb794ac;
    uStack_a0 = uRam2cb794b0;
    piStack_34 = piVar8;
    puStack_30 = puVar3;
    piStack_2c = piVar19;
    ppiStack_28 = &piStack_20;
    uStack_24 = uVar25;
    func_0x0c4c8980(auStack_9c,0,100);
    FUN_0c36f824(&uStack_b8);
    iVar9 = func_0x0c4c85b0(&uStack_b8);
    aiStack_c8[0] = 0;
    aiStack_c8[1] = 0;
    aiStack_c8[2] = 0;
    aiStack_c8[3] = 0;
    FUN_0c141fe0(0,aiStack_c8);
    piVar6[2] = aiStack_c8[0];
    *(int *)(piVar6[3] + 0xc4) = aiStack_c8[0];
    FUN_0c12a8bc((int)&uStack_b8 + iVar9,0x80 - iVar9,0x2cb794b4);
    FUN_0c130d20(6,0x2cb79574,0x2cb794c0,&uStack_b8);
    iVar9 = FUN_0c110a98(&uStack_b8,0x16,0x1b6);
    *piVar6 = iVar9;
    if (iVar9 < 0) {
      puVar3 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb7958c,0x2cb794c0,*puVar3);
      return (undefined4 *)0x0;
    }
    *(undefined1 *)(piVar6 + 1) = 0;
    return (undefined4 *)0x1;
  }
  uVar14 = (int)piVar21 - (int)piVar6 >> 2;
  if ((uint)((int)piVar21 - (int)piVar6) < 0x7ffffff9) {
    if (uVar14 * 2 < uVar16) {
      piVar19 = piVar8 + 1;
      goto LAB_0c3af726;
    }
    if ((uVar14 & 0x7fffffff) != 0) {
      piVar19 = (int *)(uVar14 << 3);
      goto LAB_0c3af726;
    }
    iVar9 = 0;
    piVar19 = (int *)0x0;
    iVar11 = 0;
  }
  else {
    piVar19 = (int *)0xfffffffc;
LAB_0c3af726:
    iVar9 = FUN_0c689664(piVar19);
    piVar17 = (int *)puVar3[0x15];
    piVar6 = (int *)puVar3[0x14];
    piVar21 = (int *)puVar3[0x16];
    iVar11 = iVar9 + (int)piVar19;
  }
  piVar7 = (int *)(iVar9 + (int)piVar8);
  if (piVar7 != (int *)0x0) {
    piVar19 = (int *)0x28;
  }
  if (piVar7 != (int *)0x0) {
    *(int **)(iVar9 + (int)piVar8) = piVar19;
  }
  piVar10 = piVar7 + 1;
  piVar19 = piVar17;
  piVar8 = piVar7;
  if (piVar17 != piVar6) {
    do {
      piVar19 = piVar19 + -1;
      piVar8[-1] = *piVar19;
      piVar8 = piVar8 + -1;
    } while (piVar19 != piVar6);
    piVar7 = (int *)((int)piVar7 + ~((int)piVar17 + (-4 - (int)piVar6) & 0xfffffffcU ^ 3));
  }
  puVar3[0x14] = piVar7;
  puVar3[0x15] = piVar10;
  puVar3[0x16] = iVar11;
  if (piVar6 != (int *)0x0) {
    FUN_0c688864(piVar6,(int)piVar21 - (int)piVar6);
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
  piVar19 = puVar3 + 0x18;
  piVar6 = (int *)*piVar19;
  piVar21 = piVar19;
  piVar7 = piVar19;
  if (piVar6 != (int *)0x0) {
    bVar26 = _FUN_0c3aeed8 <= (uint)piVar6[4];
    if (!bVar26 || piVar6[4] == _FUN_0c3aeed8) goto LAB_0c3aecec;
    while (piVar8 = (int *)*piVar6, piVar21 = piVar6, piVar7 = piVar6, piVar8 != (int *)0x0) {
      while (bVar26 = _FUN_0c3aeed8 <= (uint)piVar8[4], piVar6 = piVar8,
            (uint)piVar8[4] <= _FUN_0c3aeed8) {
LAB_0c3aecec:
        piVar21 = piVar6;
        if (bVar26) {
          if (*piVar7 == 0) goto LAB_0c3af00e;
          piVar6 = (int *)(*piVar7 + 0x10);
          goto LAB_0c3af0f8;
        }
        piVar8 = (int *)piVar6[1];
        piVar7 = piVar6 + 1;
        if (piVar8 == (int *)0x0) goto LAB_0c3af00e;
      }
    }
  }
LAB_0c3af00e:
  piVar8 = (int *)FUN_0c689664(0x18);
  piVar6 = piVar8 + 4;
  if (piVar6 != (int *)0x0) {
    piVar8[4] = 0x2ccdb8c0;
    piVar8[5] = 0;
  }
  piVar8[2] = (int)piVar21;
  *piVar8 = 0;
  piVar8[1] = 0;
  *piVar7 = (int)piVar8;
  iVar9 = *(int *)puVar3[0x17];
  if (iVar9 != 0) {
    puVar3[0x17] = iVar9;
    piVar8 = (int *)*piVar7;
  }
  piVar21 = (int *)puVar3[0x18];
  bVar26 = piVar21 == piVar8;
  if (bVar26) {
    iVar9 = 1;
  }
  uVar15 = (undefined1)iVar9;
  if (!bVar26) {
    uVar15 = 0;
  }
  *(undefined1 *)(piVar8 + 3) = uVar15;
  if (!bVar26) {
    do {
      piVar7 = (int *)piVar8[2];
      if ((char)piVar7[3] != '\0') break;
      piVar17 = (int *)piVar7[2];
      piVar10 = (int *)*piVar17;
      if (piVar7 == piVar10) {
        piVar10 = (int *)piVar17[1];
        if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
          if ((int *)*piVar7 != piVar8) {
            piVar21 = (int *)piVar7[1];
            iVar9 = *piVar21;
            piVar7[1] = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar7;
              piVar17 = (int *)piVar7[2];
            }
            piVar21[2] = (int)piVar17;
            piVar8 = (int *)*piVar17;
            if (piVar7 == piVar8) {
              *piVar17 = (int)piVar21;
            }
            if (piVar7 != piVar8) {
              piVar17[1] = (int)piVar21;
            }
            *piVar21 = (int)piVar7;
            piVar7[2] = (int)piVar21;
            piVar17 = (int *)piVar21[2];
            piVar7 = piVar21;
          }
          *(undefined1 *)(piVar7 + 3) = 1;
          iVar11 = *piVar17;
          *(undefined1 *)(piVar17 + 3) = 0;
          iVar9 = *(int *)(iVar11 + 4);
          *piVar17 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar17;
          }
          piVar21 = (int *)piVar17[2];
          *(int **)(iVar11 + 8) = piVar21;
          piVar7 = (int *)*piVar21;
          if (piVar7 == piVar17) {
            *piVar21 = iVar11;
          }
          if (piVar7 != piVar17) {
            piVar21[1] = iVar11;
          }
          *(int **)(iVar11 + 4) = piVar17;
          piVar17[2] = iVar11;
          break;
        }
      }
      else if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
        if ((int *)*piVar7 == piVar8) {
          iVar9 = piVar8[1];
          *piVar7 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar7;
            piVar17 = (int *)piVar7[2];
          }
          piVar8[2] = (int)piVar17;
          piVar21 = (int *)*piVar17;
          if (piVar7 == piVar21) {
            *piVar17 = (int)piVar8;
          }
          if (piVar7 != piVar21) {
            piVar17[1] = (int)piVar8;
          }
          piVar8[1] = (int)piVar7;
          piVar7[2] = (int)piVar8;
          piVar17 = (int *)piVar8[2];
          piVar7 = piVar8;
        }
        *(undefined1 *)(piVar7 + 3) = 1;
        piVar21 = (int *)piVar17[1];
        *(undefined1 *)(piVar17 + 3) = 0;
        iVar9 = *piVar21;
        piVar17[1] = iVar9;
        if (iVar9 != 0) {
          *(int **)(iVar9 + 8) = piVar17;
        }
        puVar4 = (undefined4 *)piVar17[2];
        piVar21[2] = (int)puVar4;
        piVar7 = (int *)*puVar4;
        if (piVar7 == piVar17) {
          *puVar4 = piVar21;
        }
        if (piVar7 != piVar17) {
          puVar4[1] = piVar21;
        }
        *piVar21 = (int)piVar17;
        piVar17[2] = (int)piVar21;
        break;
      }
      *(undefined1 *)(piVar7 + 3) = 1;
      *(bool *)(piVar17 + 3) = piVar21 == piVar17;
      *(undefined1 *)(piVar10 + 3) = 1;
      piVar8 = piVar17;
    } while (piVar21 != piVar17);
  }
  puVar3[0x19] = puVar3[0x19] + 1;
LAB_0c3af0f8:
  piVar6[1] = (int)puVar23;
  puVar23 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar23 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar23,puVar3);
    *puVar23 = 0x2cd133a0;
  }
  piVar21 = (int *)puVar3[0x18];
  piVar7 = piVar19;
  piVar6 = piVar19;
  if (piVar21 != (int *)0x0) {
    uVar16 = piVar21[4];
    do {
      piVar7 = piVar21;
      if (uVar16 < 0x2cd113b5) {
        if (0x2cd113b3 < uVar16) {
          if (*piVar6 != 0) {
            piVar21 = (int *)(*piVar6 + 0x10);
            goto LAB_0c3af22a;
          }
          break;
        }
        piVar8 = (int *)piVar21[1];
        piVar6 = piVar21 + 1;
      }
      else {
        piVar8 = (int *)*piVar21;
        piVar6 = piVar21;
      }
      if (piVar8 == (int *)0x0) break;
      uVar16 = piVar8[4];
      piVar21 = piVar8;
    } while( true );
  }
  piVar8 = (int *)FUN_0c689664(0x18);
  piVar21 = piVar8 + 4;
  if (piVar21 != (int *)0x0) {
    piVar8[4] = 0x2cd113b4;
    piVar8[5] = 0;
  }
  piVar8[2] = (int)piVar7;
  *piVar8 = 0;
  piVar8[1] = 0;
  *piVar6 = (int)piVar8;
  iVar9 = *(int *)puVar3[0x17];
  if (iVar9 != 0) {
    puVar3[0x17] = iVar9;
    piVar8 = (int *)*piVar6;
  }
  piVar6 = (int *)puVar3[0x18];
  bVar26 = piVar6 == piVar8;
  if (bVar26) {
    iVar9 = 1;
  }
  uVar15 = (undefined1)iVar9;
  if (!bVar26) {
    uVar15 = 0;
  }
  *(undefined1 *)(piVar8 + 3) = uVar15;
  if (!bVar26) {
    do {
      piVar7 = (int *)piVar8[2];
      if ((char)piVar7[3] != '\0') break;
      piVar17 = (int *)piVar7[2];
      piVar10 = (int *)*piVar17;
      if (piVar7 == piVar10) {
        piVar10 = (int *)piVar17[1];
        if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
          if ((int *)*piVar7 != piVar8) {
            piVar6 = (int *)piVar7[1];
            iVar9 = *piVar6;
            piVar7[1] = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar7;
              piVar17 = (int *)piVar7[2];
            }
            piVar6[2] = (int)piVar17;
            piVar8 = (int *)*piVar17;
            if (piVar7 == piVar8) {
              *piVar17 = (int)piVar6;
            }
            if (piVar7 != piVar8) {
              piVar17[1] = (int)piVar6;
            }
            *piVar6 = (int)piVar7;
            piVar7[2] = (int)piVar6;
            piVar17 = (int *)piVar6[2];
            piVar7 = piVar6;
          }
          *(undefined1 *)(piVar7 + 3) = 1;
          iVar11 = *piVar17;
          *(undefined1 *)(piVar17 + 3) = 0;
          iVar9 = *(int *)(iVar11 + 4);
          *piVar17 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar17;
          }
          piVar6 = (int *)piVar17[2];
          *(int **)(iVar11 + 8) = piVar6;
          piVar7 = (int *)*piVar6;
          if (piVar7 == piVar17) {
            *piVar6 = iVar11;
          }
          if (piVar7 != piVar17) {
            piVar6[1] = iVar11;
          }
          *(int **)(iVar11 + 4) = piVar17;
          piVar17[2] = iVar11;
          break;
        }
      }
      else if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
        if ((int *)*piVar7 == piVar8) {
          iVar9 = piVar8[1];
          *piVar7 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar7;
            piVar17 = (int *)piVar7[2];
          }
          piVar8[2] = (int)piVar17;
          piVar6 = (int *)*piVar17;
          if (piVar7 == piVar6) {
            *piVar17 = (int)piVar8;
          }
          if (piVar7 != piVar6) {
            piVar17[1] = (int)piVar8;
          }
          piVar8[1] = (int)piVar7;
          piVar7[2] = (int)piVar8;
          piVar17 = (int *)piVar8[2];
          piVar7 = piVar8;
        }
        *(undefined1 *)(piVar7 + 3) = 1;
        piVar6 = (int *)piVar17[1];
        *(undefined1 *)(piVar17 + 3) = 0;
        iVar9 = *piVar6;
        piVar17[1] = iVar9;
        if (iVar9 != 0) {
          *(int **)(iVar9 + 8) = piVar17;
        }
        puVar4 = (undefined4 *)piVar17[2];
        piVar6[2] = (int)puVar4;
        piVar7 = (int *)*puVar4;
        if (piVar7 == piVar17) {
          *puVar4 = piVar6;
        }
        if (piVar7 != piVar17) {
          puVar4[1] = piVar6;
        }
        *piVar6 = (int)piVar17;
        piVar17[2] = (int)piVar6;
        break;
      }
      *(undefined1 *)(piVar7 + 3) = 1;
      *(bool *)(piVar17 + 3) = piVar6 == piVar17;
      *(undefined1 *)(piVar10 + 3) = 1;
      piVar8 = piVar17;
    } while (piVar6 != piVar17);
  }
  puVar3[0x19] = puVar3[0x19] + 1;
LAB_0c3af22a:
  piVar21[1] = (int)puVar23;
  puVar23 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar23 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar23,puVar3);
    *puVar23 = 0x2cd133d8;
  }
  piVar21 = (int *)puVar3[0x18];
  piVar7 = piVar19;
  piVar6 = piVar19;
  if (piVar21 != (int *)0x0) {
    uVar16 = piVar21[4];
    do {
      piVar7 = piVar21;
      if (uVar16 < 0x2cd113bd) {
        if (0x2cd113bb < uVar16) {
          if (*piVar6 != 0) {
            piVar21 = (int *)(*piVar6 + 0x10);
            goto LAB_0c3af376;
          }
          break;
        }
        piVar8 = (int *)piVar21[1];
        piVar6 = piVar21 + 1;
      }
      else {
        piVar8 = (int *)*piVar21;
        piVar6 = piVar21;
      }
      if (piVar8 == (int *)0x0) break;
      uVar16 = piVar8[4];
      piVar21 = piVar8;
    } while( true );
  }
  piVar8 = (int *)FUN_0c689664(0x18);
  piVar21 = piVar8 + 4;
  if (piVar21 != (int *)0x0) {
    piVar8[4] = 0x2cd113bc;
    piVar8[5] = 0;
  }
  piVar8[2] = (int)piVar7;
  *piVar8 = 0;
  piVar8[1] = 0;
  *piVar6 = (int)piVar8;
  iVar9 = *(int *)puVar3[0x17];
  if (iVar9 != 0) {
    puVar3[0x17] = iVar9;
    piVar8 = (int *)*piVar6;
  }
  piVar6 = (int *)puVar3[0x18];
  bVar26 = piVar6 == piVar8;
  if (bVar26) {
    iVar9 = 1;
  }
  uVar15 = (undefined1)iVar9;
  if (!bVar26) {
    uVar15 = 0;
  }
  *(undefined1 *)(piVar8 + 3) = uVar15;
  if (!bVar26) {
    do {
      piVar7 = (int *)piVar8[2];
      if ((char)piVar7[3] != '\0') break;
      piVar17 = (int *)piVar7[2];
      piVar10 = (int *)*piVar17;
      if (piVar7 == piVar10) {
        piVar10 = (int *)piVar17[1];
        if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
          if (piVar8 != (int *)*piVar7) {
            piVar6 = (int *)piVar7[1];
            iVar9 = *piVar6;
            piVar7[1] = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar7;
              piVar17 = (int *)piVar7[2];
            }
            piVar6[2] = (int)piVar17;
            piVar8 = (int *)*piVar17;
            if (piVar7 == piVar8) {
              *piVar17 = (int)piVar6;
            }
            if (piVar7 != piVar8) {
              piVar17[1] = (int)piVar6;
            }
            *piVar6 = (int)piVar7;
            piVar7[2] = (int)piVar6;
            piVar17 = (int *)piVar6[2];
            piVar7 = piVar6;
          }
          *(undefined1 *)(piVar7 + 3) = 1;
          iVar11 = *piVar17;
          *(undefined1 *)(piVar17 + 3) = 0;
          iVar9 = *(int *)(iVar11 + 4);
          *piVar17 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar17;
          }
          piVar6 = (int *)piVar17[2];
          *(int **)(iVar11 + 8) = piVar6;
          piVar7 = (int *)*piVar6;
          if (piVar7 == piVar17) {
            *piVar6 = iVar11;
          }
          if (piVar7 != piVar17) {
            piVar6[1] = iVar11;
          }
          *(int **)(iVar11 + 4) = piVar17;
          piVar17[2] = iVar11;
          break;
        }
      }
      else if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
        piVar6 = (int *)*piVar7;
        if (piVar8 == piVar6) {
          iVar9 = piVar6[1];
          *piVar7 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar7;
            piVar17 = (int *)piVar7[2];
          }
          piVar6[2] = (int)piVar17;
          piVar8 = (int *)*piVar17;
          if (piVar7 == piVar8) {
            *piVar17 = (int)piVar6;
          }
          if (piVar7 != piVar8) {
            piVar17[1] = (int)piVar6;
          }
          piVar6[1] = (int)piVar7;
          piVar7[2] = (int)piVar6;
          piVar17 = (int *)piVar6[2];
          piVar7 = piVar6;
        }
        *(undefined1 *)(piVar7 + 3) = 1;
        piVar6 = (int *)piVar17[1];
        *(undefined1 *)(piVar17 + 3) = 0;
        iVar9 = *piVar6;
        piVar17[1] = iVar9;
        if (iVar9 != 0) {
          *(int **)(iVar9 + 8) = piVar17;
        }
        puVar4 = (undefined4 *)piVar17[2];
        piVar6[2] = (int)puVar4;
        piVar7 = (int *)*puVar4;
        if (piVar7 == piVar17) {
          *puVar4 = piVar6;
        }
        if (piVar7 != piVar17) {
          puVar4[1] = piVar6;
        }
        *piVar6 = (int)piVar17;
        piVar17[2] = (int)piVar6;
        break;
      }
      *(undefined1 *)(piVar7 + 3) = 1;
      *(bool *)(piVar17 + 3) = piVar6 == piVar17;
      *(undefined1 *)(piVar10 + 3) = 1;
      piVar8 = piVar17;
    } while (piVar6 != piVar17);
  }
  puVar3[0x19] = puVar3[0x19] + 1;
LAB_0c3af376:
  piVar21[1] = (int)puVar23;
  puVar23 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar23 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar23,puVar3);
    *(undefined1 *)(puVar23 + 6) = 0;
    *puVar23 = 0x2cd13410;
  }
  piVar21 = (int *)puVar3[0x18];
  piVar7 = piVar19;
  piVar6 = piVar19;
  if (piVar21 != (int *)0x0) {
    uVar16 = piVar21[4];
    do {
      piVar7 = piVar21;
      if (uVar16 < 0x2cd113c5) {
        if (0x2cd113c3 < uVar16) {
          if (*piVar6 != 0) {
            piVar21 = (int *)(*piVar6 + 0x10);
            goto LAB_0c3af4ae;
          }
          break;
        }
        piVar8 = (int *)piVar21[1];
        piVar6 = piVar21 + 1;
      }
      else {
        piVar8 = (int *)*piVar21;
        piVar6 = piVar21;
      }
      if (piVar8 == (int *)0x0) break;
      uVar16 = piVar8[4];
      piVar21 = piVar8;
    } while( true );
  }
  piVar8 = (int *)FUN_0c689664(0x18);
  piVar21 = piVar8 + 4;
  if (piVar21 != (int *)0x0) {
    piVar8[4] = 0x2cd113c4;
    piVar8[5] = 0;
  }
  piVar8[2] = (int)piVar7;
  *piVar8 = 0;
  piVar8[1] = 0;
  *piVar6 = (int)piVar8;
  iVar9 = *(int *)puVar3[0x17];
  if (iVar9 != 0) {
    puVar3[0x17] = iVar9;
    piVar8 = (int *)*piVar6;
  }
  piVar6 = (int *)puVar3[0x18];
  bVar26 = piVar6 == piVar8;
  if (bVar26) {
    iVar9 = 1;
  }
  uVar15 = (undefined1)iVar9;
  if (!bVar26) {
    uVar15 = 0;
  }
  *(undefined1 *)(piVar8 + 3) = uVar15;
  if (!bVar26) {
    do {
      piVar7 = (int *)piVar8[2];
      if ((char)piVar7[3] != '\0') break;
      piVar17 = (int *)piVar7[2];
      piVar10 = (int *)*piVar17;
      if (piVar7 == piVar10) {
        piVar10 = (int *)piVar17[1];
        if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
          if ((int *)*piVar7 != piVar8) {
            piVar6 = (int *)piVar7[1];
            iVar9 = *piVar6;
            piVar7[1] = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar7;
              piVar17 = (int *)piVar7[2];
            }
            piVar6[2] = (int)piVar17;
            piVar8 = (int *)*piVar17;
            if (piVar7 == piVar8) {
              *piVar17 = (int)piVar6;
            }
            if (piVar7 != piVar8) {
              piVar17[1] = (int)piVar6;
            }
            *piVar6 = (int)piVar7;
            piVar7[2] = (int)piVar6;
            piVar17 = (int *)piVar6[2];
            piVar7 = piVar6;
          }
          *(undefined1 *)(piVar7 + 3) = 1;
          iVar11 = *piVar17;
          *(undefined1 *)(piVar17 + 3) = 0;
          iVar9 = *(int *)(iVar11 + 4);
          *piVar17 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar17;
          }
          piVar6 = (int *)piVar17[2];
          *(int **)(iVar11 + 8) = piVar6;
          piVar7 = (int *)*piVar6;
          if (piVar7 == piVar17) {
            *piVar6 = iVar11;
          }
          if (piVar7 != piVar17) {
            piVar6[1] = iVar11;
          }
          *(int **)(iVar11 + 4) = piVar17;
          piVar17[2] = iVar11;
          break;
        }
      }
      else if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
        if ((int *)*piVar7 == piVar8) {
          iVar9 = piVar8[1];
          *piVar7 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar7;
            piVar17 = (int *)piVar7[2];
          }
          piVar8[2] = (int)piVar17;
          piVar6 = (int *)*piVar17;
          if (piVar7 == piVar6) {
            *piVar17 = (int)piVar8;
          }
          if (piVar7 != piVar6) {
            piVar17[1] = (int)piVar8;
          }
          piVar8[1] = (int)piVar7;
          piVar7[2] = (int)piVar8;
          piVar17 = (int *)piVar8[2];
          piVar7 = piVar8;
        }
        *(undefined1 *)(piVar7 + 3) = 1;
        piVar6 = (int *)piVar17[1];
        *(undefined1 *)(piVar17 + 3) = 0;
        iVar9 = *piVar6;
        piVar17[1] = iVar9;
        if (iVar9 != 0) {
          *(int **)(iVar9 + 8) = piVar17;
        }
        puVar4 = (undefined4 *)piVar17[2];
        piVar6[2] = (int)puVar4;
        piVar7 = (int *)*puVar4;
        if (piVar7 == piVar17) {
          *puVar4 = piVar6;
        }
        if (piVar7 != piVar17) {
          puVar4[1] = piVar6;
        }
        *piVar6 = (int)piVar17;
        piVar17[2] = (int)piVar6;
        break;
      }
      *(undefined1 *)(piVar7 + 3) = 1;
      *(bool *)(piVar17 + 3) = piVar6 == piVar17;
      *(undefined1 *)(piVar10 + 3) = 1;
      piVar8 = piVar17;
    } while (piVar6 != piVar17);
  }
  puVar3[0x19] = puVar3[0x19] + 1;
LAB_0c3af4ae:
  piVar21[1] = (int)puVar23;
  puVar23 = (undefined4 *)FUN_0c689664(0x2c);
  if (puVar23 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar23,puVar3);
    puVar23[9] = 0;
    *puVar23 = 0x2cd134f0;
    puVar23[10] = 0;
    *(undefined1 *)(puVar23 + 8) = 1;
    *(undefined1 *)(puVar23 + 6) = 0;
  }
  piVar21 = (int *)puVar3[0x18];
  piVar7 = piVar19;
  piVar6 = piVar19;
  if (piVar21 != (int *)0x0) {
    uVar16 = piVar21[4];
    do {
      piVar7 = piVar21;
      if (uVar16 < 0x2cd4644d) {
        if (0x2cd4644b < uVar16) {
          if (*piVar6 != 0) {
            piVar21 = (int *)(*piVar6 + 0x10);
            goto LAB_0c3af60e;
          }
          break;
        }
        piVar8 = (int *)piVar21[1];
        piVar6 = piVar21 + 1;
      }
      else {
        piVar8 = (int *)*piVar21;
        piVar6 = piVar21;
      }
      if (piVar8 == (int *)0x0) break;
      uVar16 = piVar8[4];
      piVar21 = piVar8;
    } while( true );
  }
  piVar8 = (int *)FUN_0c689664(0x18);
  piVar21 = piVar8 + 4;
  if (piVar21 != (int *)0x0) {
    piVar8[4] = 0x2cd4644c;
    piVar8[5] = 0;
  }
  piVar8[2] = (int)piVar7;
  *piVar8 = 0;
  piVar8[1] = 0;
  *piVar6 = (int)piVar8;
  iVar9 = *(int *)puVar3[0x17];
  if (iVar9 != 0) {
    puVar3[0x17] = iVar9;
    piVar8 = (int *)*piVar6;
  }
  piVar6 = (int *)puVar3[0x18];
  bVar26 = piVar6 == piVar8;
  if (bVar26) {
    iVar9 = 1;
  }
  uVar15 = (undefined1)iVar9;
  if (!bVar26) {
    uVar15 = 0;
  }
  *(undefined1 *)(piVar8 + 3) = uVar15;
  if (!bVar26) {
    do {
      piVar7 = (int *)piVar8[2];
      if ((char)piVar7[3] != '\0') break;
      piVar17 = (int *)piVar7[2];
      piVar10 = (int *)*piVar17;
      if (piVar7 == piVar10) {
        piVar10 = (int *)piVar17[1];
        if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
          if ((int *)*piVar7 != piVar8) {
            piVar6 = (int *)piVar7[1];
            iVar9 = *piVar6;
            piVar7[1] = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar7;
              piVar17 = (int *)piVar7[2];
            }
            piVar6[2] = (int)piVar17;
            piVar8 = (int *)*piVar17;
            if (piVar7 == piVar8) {
              *piVar17 = (int)piVar6;
            }
            if (piVar7 != piVar8) {
              piVar17[1] = (int)piVar6;
            }
            *piVar6 = (int)piVar7;
            piVar7[2] = (int)piVar6;
            piVar17 = (int *)piVar6[2];
            piVar7 = piVar6;
          }
          *(undefined1 *)(piVar7 + 3) = 1;
          iVar11 = *piVar17;
          *(undefined1 *)(piVar17 + 3) = 0;
          iVar9 = *(int *)(iVar11 + 4);
          *piVar17 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar17;
          }
          piVar6 = (int *)piVar17[2];
          *(int **)(iVar11 + 8) = piVar6;
          piVar7 = (int *)*piVar6;
          if (piVar7 == piVar17) {
            *piVar6 = iVar11;
          }
          if (piVar7 != piVar17) {
            piVar6[1] = iVar11;
          }
          *(int **)(iVar11 + 4) = piVar17;
          piVar17[2] = iVar11;
          break;
        }
      }
      else if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
        if ((int *)*piVar7 == piVar8) {
          iVar9 = piVar8[1];
          *piVar7 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar7;
            piVar17 = (int *)piVar7[2];
          }
          piVar8[2] = (int)piVar17;
          piVar6 = (int *)*piVar17;
          if (piVar7 == piVar6) {
            *piVar17 = (int)piVar8;
          }
          if (piVar7 != piVar6) {
            piVar17[1] = (int)piVar8;
          }
          piVar8[1] = (int)piVar7;
          piVar7[2] = (int)piVar8;
          piVar17 = (int *)piVar8[2];
          piVar7 = piVar8;
        }
        *(undefined1 *)(piVar7 + 3) = 1;
        piVar6 = (int *)piVar17[1];
        *(undefined1 *)(piVar17 + 3) = 0;
        iVar9 = *piVar6;
        piVar17[1] = iVar9;
        if (iVar9 != 0) {
          *(int **)(iVar9 + 8) = piVar17;
        }
        puVar4 = (undefined4 *)piVar17[2];
        piVar6[2] = (int)puVar4;
        piVar7 = (int *)*puVar4;
        if (piVar7 == piVar17) {
          *puVar4 = piVar6;
        }
        if (piVar7 != piVar17) {
          puVar4[1] = piVar6;
        }
        *piVar6 = (int)piVar17;
        piVar17[2] = (int)piVar6;
        break;
      }
      *(undefined1 *)(piVar7 + 3) = 1;
      *(bool *)(piVar17 + 3) = piVar6 == piVar17;
      *(undefined1 *)(piVar10 + 3) = 1;
      piVar8 = piVar17;
    } while (piVar6 != piVar17);
  }
  puVar3[0x19] = puVar3[0x19] + 1;
LAB_0c3af60e:
  piVar21[1] = (int)puVar23;
  puVar23 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar23 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar23,puVar3);
    *(undefined1 *)(puVar23 + 6) = 0;
    *puVar23 = 0x2cd13250;
  }
  piVar21 = (int *)puVar3[0x18];
  piVar6 = piVar19;
  if (piVar21 != (int *)0x0) {
    uVar16 = piVar21[4];
    piVar19 = piVar21;
    do {
      if (uVar16 < 0x2cd112f5) {
        if (0x2cd112f3 < uVar16) {
          if (*piVar6 != 0) {
            *(undefined4 **)(*piVar6 + 0x14) = puVar23;
            return puVar3;
          }
          break;
        }
        piVar21 = (int *)piVar19[1];
        piVar6 = piVar19 + 1;
      }
      else {
        piVar21 = (int *)*piVar19;
        piVar6 = piVar19;
      }
      if (piVar21 == (int *)0x0) break;
      uVar16 = piVar21[4];
      piVar19 = piVar21;
    } while( true );
  }
  piVar21 = (int *)FUN_0c689664(0x18);
  if (piVar21 != (int *)0xfffffff0) {
    piVar21[4] = 0x2cd112f4;
    piVar21[5] = 0;
  }
  piVar21[2] = (int)piVar19;
  *piVar21 = 0;
  piVar21[1] = 0;
  *piVar6 = (int)piVar21;
  iVar9 = *(int *)puVar3[0x17];
  piVar19 = piVar21;
  if (iVar9 != 0) {
    puVar3[0x17] = iVar9;
    piVar19 = (int *)*piVar6;
  }
  piVar6 = (int *)puVar3[0x18];
  bVar26 = piVar6 == piVar19;
  if (bVar26) {
    iVar9 = 1;
  }
  uVar15 = (undefined1)iVar9;
  if (!bVar26) {
    uVar15 = 0;
  }
  *(undefined1 *)(piVar19 + 3) = uVar15;
  if (!bVar26) {
    do {
      piVar7 = (int *)piVar19[2];
      if ((char)piVar7[3] != '\0') break;
      piVar10 = (int *)piVar7[2];
      piVar8 = (int *)*piVar10;
      if (piVar7 == piVar8) {
        iVar9 = piVar10[1];
        if ((iVar9 == 0) || (*(char *)(iVar9 + 0xc) != '\0')) {
          if ((int *)*piVar7 != piVar19) {
            piVar19 = (int *)piVar7[1];
            iVar9 = *piVar19;
            piVar7[1] = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar7;
              piVar10 = (int *)piVar7[2];
            }
            piVar19[2] = (int)piVar10;
            piVar6 = (int *)*piVar10;
            if (piVar7 == piVar6) {
              *piVar10 = (int)piVar19;
            }
            if (piVar7 != piVar6) {
              piVar10[1] = (int)piVar19;
            }
            *piVar19 = (int)piVar7;
            piVar7[2] = (int)piVar19;
            piVar10 = (int *)piVar19[2];
            piVar7 = piVar19;
          }
          *(undefined1 *)(piVar7 + 3) = 1;
          iVar11 = *piVar10;
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar9 = *(int *)(iVar11 + 4);
          *piVar10 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar10;
          }
          piVar6 = (int *)piVar10[2];
          *(int **)(iVar11 + 8) = piVar6;
          piVar19 = (int *)*piVar6;
          if (piVar19 == piVar10) {
            *piVar6 = iVar11;
          }
          if (piVar19 != piVar10) {
            piVar6[1] = iVar11;
          }
          *(int **)(iVar11 + 4) = piVar10;
          piVar10[2] = iVar11;
          break;
        }
        *(undefined1 *)(piVar7 + 3) = 1;
        *(bool *)(piVar10 + 3) = piVar6 == piVar10;
        *(undefined1 *)(iVar9 + 0xc) = 1;
      }
      else {
        if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar7 == piVar19) {
            iVar9 = piVar19[1];
            *piVar7 = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar7;
              piVar10 = (int *)piVar7[2];
            }
            piVar19[2] = (int)piVar10;
            piVar6 = (int *)*piVar10;
            if (piVar7 == piVar6) {
              *piVar10 = (int)piVar19;
            }
            if (piVar7 != piVar6) {
              piVar10[1] = (int)piVar19;
            }
            piVar19[1] = (int)piVar7;
            piVar7[2] = (int)piVar19;
            piVar10 = (int *)piVar19[2];
            piVar7 = piVar19;
          }
          *(undefined1 *)(piVar7 + 3) = 1;
          piVar19 = (int *)piVar10[1];
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar9 = *piVar19;
          piVar10[1] = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar10;
          }
          puVar4 = (undefined4 *)piVar10[2];
          piVar19[2] = (int)puVar4;
          piVar6 = (int *)*puVar4;
          if (piVar6 == piVar10) {
            *puVar4 = piVar19;
          }
          if (piVar6 != piVar10) {
            puVar4[1] = piVar19;
          }
          *piVar19 = (int)piVar10;
          piVar10[2] = (int)piVar19;
          break;
        }
        *(undefined1 *)(piVar7 + 3) = 1;
        *(bool *)(piVar10 + 3) = piVar6 == piVar10;
        *(undefined1 *)(piVar8 + 3) = 1;
      }
      piVar19 = piVar10;
    } while (piVar6 != piVar10);
  }
  puVar3[0x19] = puVar3[0x19] + 1;
  piVar21[5] = (int)puVar23;
  return puVar3;
}


