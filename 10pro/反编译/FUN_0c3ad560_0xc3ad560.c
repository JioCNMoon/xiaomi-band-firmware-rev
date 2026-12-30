// FUN_0c3ad560 @ 0xc3ad560  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0c3ad560(undefined4 *param_1,int param_2)

{
  char cVar1;
  ushort uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  undefined4 *puVar11;
  int *piVar12;
  uint uVar13;
  undefined1 uVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  undefined4 *puVar18;
  int *piVar19;
  int *piVar20;
  int *unaff_r6;
  undefined4 *puVar21;
  int *unaff_r9;
  undefined4 *puVar22;
  int iVar23;
  undefined4 *puVar24;
  undefined4 uVar25;
  bool bVar26;
  longlong lVar27;
  int aiStack_e8 [4];
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined1 auStack_bc [104];
  int *piStack_54;
  undefined4 *puStack_50;
  int *piStack_4c;
  int **ppiStack_48;
  undefined4 uStack_44;
  int *piStack_40;
  undefined4 *puStack_3c;
  int *piStack_38;
  int *piStack_34;
  undefined1 *puStack_30;
  int iStack_2c;
  int *piStack_28;
  undefined4 uStack_24;
  
  FUN_0c3a40a8();
  cVar1 = *(char *)(param_2 + 0x11);
  *param_1 = 0x2cd135a8;
  if (cVar1 == '\0') {
LAB_0c3ad620:
    piVar15 = (int *)param_1[0x15];
    unaff_r6 = (int *)param_1[0x16];
    if (piVar15 < unaff_r6) {
      unaff_r9 = piVar15 + 1;
      piVar4 = unaff_r6;
      if (piVar15 != (int *)0x0) {
        *piVar15 = 1;
        piVar4 = (int *)param_1[0x16];
      }
      param_1[0x15] = unaff_r9;
      if (piVar4 <= unaff_r9) goto LAB_0c3ad756;
      piVar15 = piVar15 + 2;
      unaff_r6 = piVar4;
LAB_0c3ad642:
      *unaff_r9 = 7;
      piVar8 = (int *)param_1[0x16];
LAB_0c3ad64c:
      piVar4 = unaff_r6;
      param_1[0x15] = piVar15;
      if (piVar8 <= piVar15) goto LAB_0c3adb86;
LAB_0c3ad654:
      piVar17 = piVar15 + 1;
FUN_0c3ad658:
      *piVar15 = 0x1f;
      piVar10 = (int *)param_1[0x16];
      param_1[0x15] = piVar17;
      piVar8 = piVar17;
      if (piVar17 < piVar10) {
LAB_0c3ad668:
        piVar20 = piVar8 + 1;
        piVar17 = piVar8;
LAB_0c3ad66c:
        *piVar17 = 0x27;
        param_1[0x15] = piVar20;
        piVar10 = (int *)param_1[0x16];
        if (piVar20 < (int *)param_1[0x16]) goto LAB_0c3ad67e;
      }
      else {
LAB_0c3ad7f6:
        piVar8 = (int *)param_1[0x14];
        piVar20 = (int *)((int)piVar17 - (int)piVar8);
        piVar15 = (int *)(((int)piVar20 >> 2) + 1);
        unaff_r6 = piVar4;
        if ((int *)0x3fffffff < piVar15) goto LAB_0c3aebf2;
        uVar9 = (int)piVar10 - (int)piVar8 >> 2;
        if ((uint)((int)piVar10 - (int)piVar8) < 0x7ffffff9) {
          if ((int *)(uVar9 * 2) < piVar15) {
            piVar4 = piVar20 + 1;
            goto LAB_0c3ae6fc;
          }
          if ((uVar9 & 0x7fffffff) != 0) {
            piVar4 = (int *)(uVar9 << 3);
            goto LAB_0c3ae6fc;
          }
          iVar5 = 0;
          piVar4 = (int *)0x0;
          piVar15 = (int *)0x0;
        }
        else {
          piVar4 = (int *)0xfffffffc;
LAB_0c3ae6fc:
          iVar5 = FUN_0c689664(piVar4);
          piVar17 = (int *)param_1[0x15];
          piVar8 = (int *)param_1[0x14];
          piVar10 = (int *)param_1[0x16];
          piVar15 = (int *)(iVar5 + (int)piVar4);
        }
        piVar19 = (int *)(iVar5 + (int)piVar20);
        if (piVar19 != (int *)0x0) {
          piVar4 = (int *)0x27;
        }
        if (piVar19 != (int *)0x0) {
          *(int **)(iVar5 + (int)piVar20) = piVar4;
        }
        piVar20 = piVar19 + 1;
        piVar16 = piVar19;
        piVar12 = piVar17;
        if (piVar17 != piVar8) {
          do {
            piVar4 = piVar12;
            piVar12 = piVar4 + -1;
            unaff_r9 = piVar16 + -1;
            *unaff_r9 = *piVar12;
            piVar16 = unaff_r9;
          } while (piVar8 != piVar12);
          piVar16 = (int *)(~((int)piVar17 - (int)piVar4 & 0xfffffffcU ^ 3) + (int)piVar19);
        }
        param_1[0x14] = piVar16;
        param_1[0x15] = piVar20;
        param_1[0x16] = piVar15;
        if (piVar8 == (int *)0x0) {
          piVar10 = piVar15;
          if (piVar20 < piVar15) {
            piVar19 = piVar19 + 2;
            goto LAB_0c3ad680;
          }
        }
        else {
          FUN_0c688864(piVar8,(int)piVar10 - (int)piVar8);
          piVar20 = (int *)param_1[0x15];
          piVar8 = (int *)param_1[0x16];
          piVar10 = piVar8;
          if (piVar20 < piVar8) {
            piVar19 = (int *)0x4;
            if (piVar20 != (int *)0x0) goto LAB_0c3ad67e;
            param_1[0x15] = 4;
            if (piVar8 < (int *)0x5) goto LAB_0c3ad890;
            goto LAB_0c3ad68e;
          }
        }
      }
LAB_0c3adc20:
      piVar4 = (int *)param_1[0x14];
      unaff_r6 = (int *)((int)piVar20 - (int)piVar4);
      piVar15 = (int *)(((int)unaff_r6 >> 2) + 1);
      if ((int *)0x3fffffff < piVar15) goto LAB_0c3aebf2;
      uVar9 = (int)piVar10 - (int)piVar4 >> 2;
      if ((uint)((int)piVar10 - (int)piVar4) < 0x7ffffff9) {
        if ((int *)(uVar9 * 2) < piVar15) {
          piVar8 = unaff_r6 + 1;
          goto LAB_0c3ae778;
        }
        if ((uVar9 & 0x7fffffff) != 0) {
          piVar8 = (int *)(uVar9 << 3);
          goto LAB_0c3ae778;
        }
        iVar5 = 0;
        piVar8 = (int *)0x0;
      }
      else {
        piVar8 = (int *)0xfffffffc;
LAB_0c3ae778:
        iVar5 = FUN_0c689664(piVar8);
        piVar4 = (int *)param_1[0x14];
        piVar20 = (int *)param_1[0x15];
        piVar10 = (int *)param_1[0x16];
        piVar8 = (int *)(iVar5 + (int)piVar8);
      }
      unaff_r9 = (int *)(iVar5 + (int)unaff_r6);
      if (unaff_r9 != (int *)0x0) {
        piVar15 = (int *)0x2c;
      }
      if (unaff_r9 != (int *)0x0) {
        *(int **)(iVar5 + (int)unaff_r6) = piVar15;
      }
      piVar19 = unaff_r9 + 1;
      piVar17 = unaff_r9;
      piVar15 = piVar20;
      if (piVar20 != piVar4) {
        do {
          piVar15 = piVar15 + -1;
          unaff_r6 = piVar17 + -1;
          *unaff_r6 = *piVar15;
          piVar17 = unaff_r6;
        } while (piVar15 != piVar4);
        piVar17 = (int *)(~((int)piVar20 + (-4 - (int)piVar4) & 0xfffffffcU ^ 3) + (int)unaff_r9);
      }
      param_1[0x14] = piVar17;
      param_1[0x15] = piVar19;
      param_1[0x16] = piVar8;
      if (piVar4 == (int *)0x0) {
        piVar4 = unaff_r6;
        if (piVar19 < piVar8) {
          unaff_r9 = unaff_r9 + 2;
          goto LAB_0c3ad692;
        }
      }
      else {
        FUN_0c688864(piVar4,(int)piVar10 - (int)piVar4);
        piVar19 = (int *)param_1[0x15];
        piVar8 = (int *)param_1[0x16];
        piVar4 = piVar8;
        if (piVar19 < piVar8) {
          piVar4 = (int *)0x4;
          unaff_r9 = (int *)0x4;
          if (piVar19 != (int *)0x0) goto LAB_0c3ad68e;
          param_1[0x15] = 4;
          if (piVar8 < (int *)0x5) goto LAB_0c3adcc4;
          goto LAB_0c3ad6a2;
        }
      }
LAB_0c3ad890:
      piVar10 = (int *)param_1[0x14];
      piVar20 = (int *)((int)piVar19 - (int)piVar10);
      piVar15 = (int *)(((int)piVar20 >> 2) + 1);
      unaff_r6 = piVar4;
      if ((int *)0x3fffffff < piVar15) goto LAB_0c3aebf2;
      uVar9 = (int)piVar8 - (int)piVar10 >> 2;
      if ((uint)((int)piVar8 - (int)piVar10) < 0x7ffffff9) {
        if ((int *)(uVar9 * 2) < piVar15) {
          piVar4 = piVar20 + 1;
          goto LAB_0c3ae746;
        }
        if ((uVar9 & 0x7fffffff) != 0) {
          piVar4 = (int *)(uVar9 << 3);
          goto LAB_0c3ae746;
        }
        iVar5 = 0;
        unaff_r6 = (int *)0x0;
      }
      else {
        piVar4 = (int *)0xfffffffc;
LAB_0c3ae746:
        iVar5 = FUN_0c689664(piVar4);
        piVar10 = (int *)param_1[0x14];
        piVar19 = (int *)param_1[0x15];
        piVar8 = (int *)param_1[0x16];
        unaff_r6 = (int *)((int)piVar4 + iVar5);
      }
      piVar17 = (int *)(iVar5 + (int)piVar20);
      if (piVar17 != (int *)0x0) {
        piVar15 = (int *)0x1c;
      }
      if (piVar17 != (int *)0x0) {
        *(int **)(iVar5 + (int)piVar20) = piVar15;
      }
      unaff_r9 = piVar17 + 1;
      piVar15 = piVar17;
      piVar4 = piVar19;
      if (piVar19 != piVar10) {
        do {
          piVar4 = piVar4 + -1;
          piVar15[-1] = *piVar4;
          piVar15 = piVar15 + -1;
        } while (piVar4 != piVar10);
        piVar15 = (int *)(~((int)piVar19 + (-4 - (int)piVar10) & 0xfffffffcU ^ 3) + (int)piVar17);
      }
      param_1[0x14] = piVar15;
      param_1[0x15] = unaff_r9;
      param_1[0x16] = unaff_r6;
      if (piVar10 == (int *)0x0) {
        piVar8 = unaff_r6;
        if (unaff_r6 <= unaff_r9) goto LAB_0c3adcc4;
        piVar17 = piVar17 + 2;
        goto LAB_0c3ad6a6;
      }
      FUN_0c688864(piVar10,(int)piVar8 - (int)piVar10);
      unaff_r9 = (int *)param_1[0x15];
      piVar10 = (int *)param_1[0x16];
      piVar8 = piVar10;
      if (unaff_r9 < piVar10) {
        piVar17 = (int *)0x4;
        piVar8 = unaff_r6;
        piVar4 = unaff_r9;
        if (unaff_r9 != (int *)0x0) goto LAB_0c3ad6a2;
        param_1[0x15] = 4;
        if (piVar10 < (int *)0x5) goto LAB_0c3ad934;
        goto LAB_0c3ad6b6;
      }
LAB_0c3adcc4:
      piVar4 = (int *)param_1[0x14];
      piVar20 = (int *)((int)unaff_r9 - (int)piVar4);
      piVar15 = (int *)(((int)piVar20 >> 2) + 1);
      unaff_r6 = piVar8;
      if ((int *)0x3fffffff < piVar15) goto LAB_0c3aebf2;
      uVar9 = (int)piVar8 - (int)piVar4 >> 2;
      if ((uint)((int)piVar8 - (int)piVar4) < 0x7ffffff9) {
        if ((int *)(uVar9 * 2) < piVar15) {
          piVar10 = piVar20 + 1;
          goto LAB_0c3adcf6;
        }
        if ((uVar9 & 0x7fffffff) != 0) {
          piVar10 = (int *)(uVar9 << 3);
          goto LAB_0c3adcf6;
        }
        piVar10 = (int *)0x0;
        iVar5 = 0;
      }
      else {
        piVar10 = (int *)0xfffffffc;
LAB_0c3adcf6:
        iVar5 = FUN_0c689664(piVar10);
        unaff_r9 = (int *)param_1[0x15];
        piVar4 = (int *)param_1[0x14];
        piVar10 = (int *)(iVar5 + (int)piVar10);
        unaff_r6 = (int *)param_1[0x16];
      }
      piVar8 = (int *)(iVar5 + (int)piVar20);
      if (piVar8 != (int *)0x0) {
        uVar9 = 0x2e;
      }
      if (piVar8 != (int *)0x0) {
        *(uint *)(iVar5 + (int)piVar20) = uVar9;
      }
      piVar17 = piVar8 + 1;
      piVar20 = piVar8;
      piVar15 = unaff_r9;
      if (unaff_r9 != piVar4) {
        do {
          piVar19 = piVar15;
          piVar15 = piVar19 + -1;
          piVar20[-1] = *piVar15;
          piVar20 = piVar20 + -1;
        } while (piVar4 != piVar15);
        piVar20 = (int *)(~((int)unaff_r9 - (int)piVar19 & 0xfffffffcU ^ 3) + (int)piVar8);
      }
      param_1[0x14] = piVar20;
      param_1[0x15] = piVar17;
      param_1[0x16] = piVar10;
      if (piVar4 == (int *)0x0) {
        if (piVar10 <= piVar17) goto LAB_0c3ad934;
        piVar8 = piVar8 + 2;
        goto LAB_0c3ad6b8;
      }
      FUN_0c688864(piVar4,(int)unaff_r6 - (int)piVar4);
      piVar17 = (int *)param_1[0x15];
      piVar10 = (int *)param_1[0x16];
      if (piVar10 <= piVar17) goto LAB_0c3ad934;
      piVar8 = (int *)0x4;
      if (piVar17 != (int *)0x0) goto LAB_0c3ad6b6;
LAB_0c3ad6bc:
      param_1[0x15] = piVar8;
    }
    else {
      piVar8 = (int *)param_1[0x14];
      piVar20 = (int *)((int)piVar15 - (int)piVar8);
      uVar9 = ((int)piVar20 >> 2) + 1;
      if (0x3fffffff < uVar9) goto LAB_0c3aebf2;
      uVar13 = (int)unaff_r6 - (int)piVar8 >> 2;
      if ((uint)((int)unaff_r6 - (int)piVar8) < 0x7ffffff9) {
        if (uVar13 * 2 < uVar9) {
          piVar4 = piVar20 + 1;
          goto LAB_0c3ae6e4;
        }
        if ((uVar13 & 0x7fffffff) != 0) {
          piVar4 = (int *)(uVar13 << 3);
          goto LAB_0c3ae6e4;
        }
        lVar27 = (ulonglong)uVar13 << 0x20;
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)0xfffffffc;
LAB_0c3ae6e4:
        lVar27 = FUN_0c689664(piVar4);
        piVar15 = (int *)param_1[0x15];
        piVar8 = (int *)param_1[0x14];
        unaff_r6 = (int *)param_1[0x16];
        piVar4 = (int *)((int)lVar27 + (int)piVar4);
      }
      uVar25 = (undefined4)((ulonglong)lVar27 >> 0x20);
      piVar10 = (int *)((int)lVar27 + (int)piVar20);
      if (piVar10 != (int *)0x0) {
        uVar25 = 1;
      }
      if (piVar10 != (int *)0x0) {
        *(undefined4 *)((int)lVar27 + (int)piVar20) = uVar25;
      }
      unaff_r9 = piVar10 + 1;
      piVar20 = piVar15;
      piVar17 = piVar10;
      if (piVar15 != piVar8) {
        do {
          piVar20 = piVar20 + -1;
          piVar17[-1] = *piVar20;
          piVar17 = piVar17 + -1;
        } while (piVar20 != piVar8);
        piVar17 = (int *)(~((int)piVar15 + (-4 - (int)piVar8) & 0xfffffffcU ^ 3) + (int)piVar10);
      }
      param_1[0x14] = piVar17;
      param_1[0x15] = unaff_r9;
      param_1[0x16] = piVar4;
      if (piVar8 == (int *)0x0) {
        if (unaff_r9 < piVar4) {
          piVar15 = piVar10 + 2;
          goto LAB_0c3ad642;
        }
      }
      else {
        FUN_0c688864(piVar8,(int)unaff_r6 - (int)piVar8);
        unaff_r9 = (int *)param_1[0x15];
        piVar4 = (int *)param_1[0x16];
        if (unaff_r9 < piVar4) {
          piVar15 = (int *)0x4;
          piVar8 = piVar4;
          if (unaff_r9 != (int *)0x0) {
            piVar15 = unaff_r9 + 1;
            goto LAB_0c3ad642;
          }
          goto LAB_0c3ad64c;
        }
      }
LAB_0c3ad756:
      piVar10 = (int *)param_1[0x14];
      piVar20 = (int *)((int)unaff_r9 - (int)piVar10);
      piVar15 = (int *)(((int)piVar20 >> 2) + 1);
      unaff_r6 = piVar4;
      if ((int *)0x3fffffff < piVar15) goto LAB_0c3aebf2;
      uVar9 = (int)piVar4 - (int)piVar10 >> 2;
      if ((uint)((int)piVar4 - (int)piVar10) < 0x7ffffff9) {
        if ((int *)(uVar9 * 2) < piVar15) {
          piVar8 = piVar20 + 1;
          goto LAB_0c3ae75c;
        }
        if ((uVar9 & 0x7fffffff) != 0) {
          piVar8 = (int *)(uVar9 << 3);
          goto LAB_0c3ae75c;
        }
        iVar5 = 0;
        piVar8 = (int *)0x0;
      }
      else {
        piVar8 = (int *)0xfffffffc;
LAB_0c3ae75c:
        iVar5 = FUN_0c689664(piVar8);
        unaff_r9 = (int *)param_1[0x15];
        piVar10 = (int *)param_1[0x14];
        piVar4 = (int *)param_1[0x16];
        piVar8 = (int *)(iVar5 + (int)piVar8);
      }
      piVar17 = (int *)(iVar5 + (int)piVar20);
      if (piVar17 != (int *)0x0) {
        uVar9 = 7;
      }
      if (piVar17 != (int *)0x0) {
        *(uint *)(iVar5 + (int)piVar20) = uVar9;
      }
      piVar15 = piVar17 + 1;
      piVar19 = piVar17;
      piVar20 = unaff_r9;
      if (unaff_r9 != piVar10) {
        do {
          piVar12 = piVar20;
          piVar20 = piVar12 + -1;
          piVar19[-1] = *piVar20;
          piVar19 = piVar19 + -1;
        } while (piVar10 != piVar20);
        piVar19 = (int *)(~((int)unaff_r9 - (int)piVar12 & 0xfffffffcU ^ 3) + (int)piVar17);
      }
      param_1[0x14] = piVar19;
      param_1[0x15] = piVar15;
      param_1[0x16] = piVar8;
      if (piVar10 == (int *)0x0) {
        if (piVar8 <= piVar15) goto LAB_0c3adb86;
        piVar17 = piVar17 + 2;
        goto FUN_0c3ad658;
      }
      FUN_0c688864(piVar10,(int)piVar4 - (int)piVar10);
      piVar15 = (int *)param_1[0x15];
      piVar10 = (int *)param_1[0x16];
      piVar8 = piVar10;
      if (piVar15 < piVar10) {
        piVar8 = (int *)0x4;
        piVar17 = (int *)0x4;
        if (piVar15 != (int *)0x0) goto LAB_0c3ad654;
        param_1[0x15] = 4;
        if (piVar10 < (int *)0x5) goto LAB_0c3ad7f6;
        goto LAB_0c3ad668;
      }
LAB_0c3adb86:
      piVar19 = (int *)param_1[0x14];
      piVar20 = (int *)((int)piVar15 - (int)piVar19);
      uVar9 = ((int)piVar20 >> 2) + 1;
      unaff_r6 = piVar4;
      if (0x3fffffff < uVar9) goto LAB_0c3aebf2;
      piVar4 = (int *)((int)piVar8 - (int)piVar19 >> 2);
      if ((uint)((int)piVar8 - (int)piVar19) < 0x7ffffff9) {
        if ((uint)((int)piVar4 * 2) < uVar9) {
          piVar4 = piVar20 + 1;
          goto LAB_0c3ae716;
        }
        if (((uint)piVar4 & 0x7fffffff) != 0) {
          piVar4 = (int *)((int)piVar4 << 3);
          goto LAB_0c3ae716;
        }
        piVar10 = (int *)0x0;
        iVar5 = 0;
      }
      else {
        piVar4 = (int *)0xfffffffc;
LAB_0c3ae716:
        iVar5 = FUN_0c689664(piVar4);
        piVar15 = (int *)param_1[0x15];
        piVar19 = (int *)param_1[0x14];
        piVar8 = (int *)param_1[0x16];
        piVar10 = (int *)(iVar5 + (int)piVar4);
      }
      unaff_r9 = (int *)(iVar5 + (int)piVar20);
      if (unaff_r9 != (int *)0x0) {
        piVar4 = (int *)0x1f;
      }
      if (unaff_r9 != (int *)0x0) {
        *(int **)(iVar5 + (int)piVar20) = piVar4;
      }
      piVar17 = unaff_r9 + 1;
      piVar20 = piVar15;
      piVar12 = unaff_r9;
      if (piVar15 != piVar19) {
        do {
          piVar20 = piVar20 + -1;
          piVar4 = piVar12 + -1;
          *piVar4 = *piVar20;
          piVar12 = piVar4;
        } while (piVar20 != piVar19);
        piVar12 = (int *)(~((int)piVar15 + (-4 - (int)piVar19) & 0xfffffffcU ^ 3) + (int)unaff_r9);
      }
      param_1[0x14] = piVar12;
      param_1[0x15] = piVar17;
      param_1[0x16] = piVar10;
      if (piVar19 == (int *)0x0) {
        if (piVar10 <= piVar17) goto LAB_0c3ad7f6;
        piVar20 = unaff_r9 + 2;
        goto LAB_0c3ad66c;
      }
      FUN_0c688864(piVar19,(int)piVar8 - (int)piVar19);
      piVar17 = (int *)param_1[0x15];
      piVar10 = (int *)param_1[0x16];
      if (piVar10 <= piVar17) goto LAB_0c3ad7f6;
      piVar20 = (int *)0x4;
      piVar8 = piVar17;
      if (piVar17 != (int *)0x0) goto LAB_0c3ad668;
      param_1[0x15] = 4;
      if (piVar10 < (int *)0x5) goto LAB_0c3adc20;
LAB_0c3ad67e:
      piVar19 = piVar20 + 1;
LAB_0c3ad680:
      *piVar20 = 0x2c;
      piVar8 = (int *)param_1[0x16];
      param_1[0x15] = piVar19;
      if (piVar8 <= piVar19) goto LAB_0c3ad890;
LAB_0c3ad68e:
      unaff_r9 = piVar19 + 1;
LAB_0c3ad692:
      *piVar19 = 0x1c;
      piVar8 = (int *)param_1[0x16];
      param_1[0x15] = unaff_r9;
      piVar4 = unaff_r9;
      if (piVar8 <= unaff_r9) goto LAB_0c3adcc4;
LAB_0c3ad6a2:
      piVar17 = piVar4 + 1;
      unaff_r6 = piVar8;
      unaff_r9 = piVar4;
LAB_0c3ad6a6:
      *unaff_r9 = 0x2e;
      piVar10 = (int *)param_1[0x16];
      param_1[0x15] = piVar17;
      if (piVar17 < piVar10) {
LAB_0c3ad6b6:
        piVar8 = piVar17 + 1;
LAB_0c3ad6b8:
        *piVar17 = 0x28;
        goto LAB_0c3ad6bc;
      }
LAB_0c3ad934:
      piVar8 = (int *)param_1[0x14];
      piVar20 = (int *)((int)piVar17 - (int)piVar8);
      piVar15 = (int *)(((int)piVar20 >> 2) + 1);
      if ((int *)0x3fffffff < piVar15) goto LAB_0c3aebf2;
      piVar4 = (int *)((int)piVar10 - (int)piVar8 >> 2);
      if ((uint)((int)piVar10 - (int)piVar8) < 0x7ffffff9) {
        if ((int *)((int)piVar4 * 2) < piVar15) {
          piVar4 = piVar20 + 1;
          goto LAB_0c3ae72e;
        }
        if (((uint)piVar4 & 0x7fffffff) != 0) {
          piVar4 = (int *)((int)piVar4 << 3);
          goto LAB_0c3ae72e;
        }
        iVar5 = 0;
        iVar23 = 0;
      }
      else {
        piVar4 = (int *)0xfffffffc;
LAB_0c3ae72e:
        iVar5 = FUN_0c689664(piVar4);
        piVar17 = (int *)param_1[0x15];
        piVar8 = (int *)param_1[0x14];
        piVar10 = (int *)param_1[0x16];
        iVar23 = iVar5 + (int)piVar4;
      }
      piVar15 = (int *)(iVar5 + (int)piVar20);
      if (piVar15 != (int *)0x0) {
        piVar4 = (int *)0x28;
      }
      if (piVar15 != (int *)0x0) {
        *(int **)(iVar5 + (int)piVar20) = piVar4;
      }
      piVar19 = piVar15 + 1;
      piVar4 = piVar17;
      piVar20 = piVar15;
      if (piVar17 != piVar8) {
        do {
          piVar4 = piVar4 + -1;
          piVar20[-1] = *piVar4;
          piVar20 = piVar20 + -1;
        } while (piVar4 != piVar8);
        piVar15 = (int *)((int)piVar15 + ~((int)piVar17 + (-4 - (int)piVar8) & 0xfffffffcU ^ 3));
      }
      param_1[0x14] = piVar15;
      param_1[0x15] = piVar19;
      param_1[0x16] = iVar23;
      if (piVar8 != (int *)0x0) {
        FUN_0c688864(piVar8,(int)piVar10 - (int)piVar8);
      }
    }
    puVar6 = (undefined4 *)FUN_0c689664(0x70);
    if (puVar6 != (undefined4 *)0x0) {
      FUN_0c3a8454(puVar6,param_1);
      puVar6[0xc] = 0;
      puVar6[0xd] = 0;
      puVar6[9] = 0;
      puVar6[10] = 0;
      puVar6[0xe] = 0;
      puVar6[0xf] = 0;
      puVar6[0x12] = 0;
      puVar6[0x13] = 0;
      puVar6[0x18] = 0;
      puVar6[0x19] = 0;
      puVar6[0x1a] = 0;
      puVar6[0x1b] = 0;
      puVar6[0x14] = 0;
      puVar6[0x15] = 0;
      *puVar6 = 0x2cd13330;
      puVar6[8] = 0;
      puVar6[0xb] = 0;
      *(undefined2 *)(puVar6 + 0x10) = 0;
      *(undefined4 *)((int)puVar6 + 0x57) = 0;
    }
    unaff_r6 = param_1 + 0x18;
    piVar4 = (int *)*unaff_r6;
    piVar15 = unaff_r6;
    piVar8 = unaff_r6;
    if (piVar4 != (int *)0x0) {
      uVar9 = piVar4[4];
      do {
        piVar15 = piVar4;
        if (uVar9 < 0x2ccdb8c1) {
          if (0x2ccdb8bf < uVar9) {
            if (*piVar8 != 0) {
              piVar4 = (int *)(*piVar8 + 0x10);
              goto LAB_0c3ade5a;
            }
            break;
          }
          piVar20 = (int *)piVar4[1];
          piVar8 = piVar4 + 1;
        }
        else {
          piVar20 = (int *)*piVar4;
          piVar8 = piVar4;
        }
        if (piVar20 == (int *)0x0) break;
        uVar9 = piVar20[4];
        piVar4 = piVar20;
      } while( true );
    }
    piVar20 = (int *)FUN_0c689664(0x18);
    piVar4 = piVar20 + 4;
    if (piVar4 != (int *)0x0) {
      piVar20[4] = 0x2ccdb8c0;
      piVar20[5] = 0;
    }
    piVar20[2] = (int)piVar15;
    *piVar20 = 0;
    piVar20[1] = 0;
    *piVar8 = (int)piVar20;
    iVar5 = *(int *)param_1[0x17];
    if (iVar5 != 0) {
      param_1[0x17] = iVar5;
      piVar20 = (int *)*piVar8;
    }
    piVar8 = (int *)param_1[0x18];
    bVar26 = piVar8 == piVar20;
    if (bVar26) {
      iVar5 = 1;
    }
    uVar14 = (undefined1)iVar5;
    if (!bVar26) {
      uVar14 = 0;
    }
    *(undefined1 *)(piVar20 + 3) = uVar14;
    if (!bVar26) {
      do {
        piVar15 = (int *)piVar20[2];
        if ((char)piVar15[3] != '\0') break;
        piVar17 = (int *)piVar15[2];
        piVar10 = (int *)*piVar17;
        if (piVar15 == piVar10) {
          piVar10 = (int *)piVar17[1];
          if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
            if ((int *)*piVar15 != piVar20) {
              piVar8 = (int *)piVar15[1];
              iVar5 = *piVar8;
              piVar15[1] = iVar5;
              if (iVar5 != 0) {
                *(int **)(iVar5 + 8) = piVar15;
                piVar17 = (int *)piVar15[2];
              }
              piVar8[2] = (int)piVar17;
              piVar20 = (int *)*piVar17;
              if (piVar15 == piVar20) {
                *piVar17 = (int)piVar8;
              }
              if (piVar15 != piVar20) {
                piVar17[1] = (int)piVar8;
              }
              *piVar8 = (int)piVar15;
              piVar15[2] = (int)piVar8;
              piVar17 = (int *)piVar8[2];
              piVar15 = piVar8;
            }
            *(undefined1 *)(piVar15 + 3) = 1;
            iVar5 = *piVar17;
            *(undefined1 *)(piVar17 + 3) = 0;
            iVar23 = *(int *)(iVar5 + 4);
            *piVar17 = iVar23;
            if (iVar23 != 0) {
              *(int **)(iVar23 + 8) = piVar17;
            }
            piVar15 = (int *)piVar17[2];
            *(int **)(iVar5 + 8) = piVar15;
            piVar8 = (int *)*piVar15;
            if (piVar8 == piVar17) {
              *piVar15 = iVar5;
            }
            if (piVar8 != piVar17) {
              piVar15[1] = iVar5;
            }
            *(int **)(iVar5 + 4) = piVar17;
            piVar17[2] = iVar5;
            break;
          }
        }
        else if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
          if ((int *)*piVar15 == piVar20) {
            iVar5 = piVar20[1];
            *piVar15 = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar15;
              piVar17 = (int *)piVar15[2];
            }
            piVar20[2] = (int)piVar17;
            piVar8 = (int *)*piVar17;
            if (piVar15 == piVar8) {
              *piVar17 = (int)piVar20;
            }
            if (piVar15 != piVar8) {
              piVar17[1] = (int)piVar20;
            }
            piVar20[1] = (int)piVar15;
            piVar15[2] = (int)piVar20;
            piVar17 = (int *)piVar20[2];
            piVar15 = piVar20;
          }
          *(undefined1 *)(piVar15 + 3) = 1;
          piVar8 = (int *)piVar17[1];
          *(undefined1 *)(piVar17 + 3) = 0;
          iVar5 = *piVar8;
          piVar17[1] = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar17;
          }
          puVar22 = (undefined4 *)piVar17[2];
          piVar8[2] = (int)puVar22;
          piVar15 = (int *)*puVar22;
          if (piVar15 == piVar17) {
            *puVar22 = piVar8;
          }
          if (piVar15 != piVar17) {
            puVar22[1] = piVar8;
          }
          *piVar8 = (int)piVar17;
          piVar17[2] = (int)piVar8;
          break;
        }
        *(undefined1 *)(piVar15 + 3) = 1;
        *(bool *)(piVar17 + 3) = piVar8 == piVar17;
        *(undefined1 *)(piVar10 + 3) = 1;
        piVar20 = piVar17;
      } while (piVar8 != piVar17);
    }
    param_1[0x19] = param_1[0x19] + 1;
LAB_0c3ade5a:
    piVar4[1] = (int)puVar6;
    puVar6 = (undefined4 *)FUN_0c689664(0x54);
    if (puVar6 != (undefined4 *)0x0) {
      FUN_0c3a8454(puVar6,param_1);
      puVar6[9] = 0;
      puVar6[0xf] = 0;
      puVar6[10] = 0;
      puVar6[0xb] = 0;
      puVar6[0xc] = 0;
      puVar6[0xd] = 0;
      puVar6[0x10] = 0;
      puVar6[0x11] = 0;
      puVar6[0x13] = 0;
      puVar6[0x14] = 0;
      *puVar6 = 0x2cd13288;
      puVar6[8] = 0;
      puVar6[0xe] = 0;
      puVar6[0x12] = 0x7fffffff;
    }
    piVar4 = (int *)param_1[0x18];
    piVar15 = unaff_r6;
    piVar8 = unaff_r6;
    if (piVar4 != (int *)0x0) {
      uVar9 = piVar4[4];
      do {
        piVar15 = piVar4;
        if (uVar9 < 0x2cd1137d) {
          if (0x2cd1137b < uVar9) {
            if (*piVar8 != 0) {
              piVar4 = (int *)(*piVar8 + 0x10);
              goto LAB_0c3adfd0;
            }
            break;
          }
          piVar20 = (int *)piVar4[1];
          piVar8 = piVar4 + 1;
        }
        else {
          piVar20 = (int *)*piVar4;
          piVar8 = piVar4;
        }
        if (piVar20 == (int *)0x0) break;
        uVar9 = piVar20[4];
        piVar4 = piVar20;
      } while( true );
    }
    piVar20 = (int *)FUN_0c689664(0x18);
    piVar4 = piVar20 + 4;
    if (piVar4 != (int *)0x0) {
      piVar20[4] = 0x2cd1137c;
      piVar20[5] = 0;
    }
    piVar20[2] = (int)piVar15;
    *piVar20 = 0;
    piVar20[1] = 0;
    *piVar8 = (int)piVar20;
    iVar5 = *(int *)param_1[0x17];
    if (iVar5 != 0) {
      param_1[0x17] = iVar5;
      piVar20 = (int *)*piVar8;
    }
    piVar8 = (int *)param_1[0x18];
    bVar26 = piVar8 == piVar20;
    if (bVar26) {
      iVar5 = 1;
    }
    uVar14 = (undefined1)iVar5;
    if (!bVar26) {
      uVar14 = 0;
    }
    *(undefined1 *)(piVar20 + 3) = uVar14;
    if (!bVar26) {
      do {
        piVar15 = (int *)piVar20[2];
        if ((char)piVar15[3] != '\0') break;
        piVar17 = (int *)piVar15[2];
        piVar10 = (int *)*piVar17;
        if (piVar15 == piVar10) {
          piVar10 = (int *)piVar17[1];
          if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
            if ((int *)*piVar15 != piVar20) {
              piVar8 = (int *)piVar15[1];
              iVar5 = *piVar8;
              piVar15[1] = iVar5;
              if (iVar5 != 0) {
                *(int **)(iVar5 + 8) = piVar15;
                piVar17 = (int *)piVar15[2];
              }
              piVar8[2] = (int)piVar17;
              piVar20 = (int *)*piVar17;
              if (piVar15 == piVar20) {
                *piVar17 = (int)piVar8;
              }
              if (piVar15 != piVar20) {
                piVar17[1] = (int)piVar8;
              }
              *piVar8 = (int)piVar15;
              piVar15[2] = (int)piVar8;
              piVar17 = (int *)piVar8[2];
              piVar15 = piVar8;
            }
            *(undefined1 *)(piVar15 + 3) = 1;
            iVar5 = *piVar17;
            *(undefined1 *)(piVar17 + 3) = 0;
            iVar23 = *(int *)(iVar5 + 4);
            *piVar17 = iVar23;
            if (iVar23 != 0) {
              *(int **)(iVar23 + 8) = piVar17;
            }
            piVar15 = (int *)piVar17[2];
            *(int **)(iVar5 + 8) = piVar15;
            piVar8 = (int *)*piVar15;
            if (piVar8 == piVar17) {
              *piVar15 = iVar5;
            }
            if (piVar8 != piVar17) {
              piVar15[1] = iVar5;
            }
            *(int **)(iVar5 + 4) = piVar17;
            piVar17[2] = iVar5;
            break;
          }
        }
        else if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
          if ((int *)*piVar15 == piVar20) {
            iVar5 = piVar20[1];
            *piVar15 = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar15;
              piVar17 = (int *)piVar15[2];
            }
            piVar20[2] = (int)piVar17;
            piVar8 = (int *)*piVar17;
            if (piVar15 == piVar8) {
              *piVar17 = (int)piVar20;
            }
            if (piVar15 != piVar8) {
              piVar17[1] = (int)piVar20;
            }
            piVar20[1] = (int)piVar15;
            piVar15[2] = (int)piVar20;
            piVar17 = (int *)piVar20[2];
            piVar15 = piVar20;
          }
          *(undefined1 *)(piVar15 + 3) = 1;
          piVar8 = (int *)piVar17[1];
          *(undefined1 *)(piVar17 + 3) = 0;
          iVar5 = *piVar8;
          piVar17[1] = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar17;
          }
          puVar22 = (undefined4 *)piVar17[2];
          piVar8[2] = (int)puVar22;
          piVar15 = (int *)*puVar22;
          if (piVar15 == piVar17) {
            *puVar22 = piVar8;
          }
          if (piVar15 != piVar17) {
            puVar22[1] = piVar8;
          }
          *piVar8 = (int)piVar17;
          piVar17[2] = (int)piVar8;
          break;
        }
        *(undefined1 *)(piVar15 + 3) = 1;
        *(bool *)(piVar17 + 3) = piVar8 == piVar17;
        *(undefined1 *)(piVar10 + 3) = 1;
        piVar20 = piVar17;
      } while (piVar8 != piVar17);
    }
    param_1[0x19] = param_1[0x19] + 1;
LAB_0c3adfd0:
    piVar4[1] = (int)puVar6;
    puVar6 = (undefined4 *)FUN_0c689664(0x24);
    if (puVar6 != (undefined4 *)0x0) {
      FUN_0c3a8454(puVar6,param_1);
      puVar6[8] = 0;
      *puVar6 = 0x2cd132c0;
      *(undefined1 *)(puVar6 + 6) = 0;
    }
    piVar4 = (int *)param_1[0x18];
    piVar15 = unaff_r6;
    piVar8 = unaff_r6;
    if (piVar4 != (int *)0x0) {
      uVar9 = piVar4[4];
      do {
        piVar15 = piVar4;
        if (uVar9 < 0x2cd11385) {
          if (0x2cd11383 < uVar9) {
            if (*piVar8 != 0) {
              piVar4 = (int *)(*piVar8 + 0x10);
              goto LAB_0c3ae112;
            }
            break;
          }
          piVar20 = (int *)piVar4[1];
          piVar8 = piVar4 + 1;
        }
        else {
          piVar20 = (int *)*piVar4;
          piVar8 = piVar4;
        }
        if (piVar20 == (int *)0x0) break;
        uVar9 = piVar20[4];
        piVar4 = piVar20;
      } while( true );
    }
    piVar20 = (int *)FUN_0c689664(0x18);
    piVar4 = piVar20 + 4;
    if (piVar4 != (int *)0x0) {
      piVar20[4] = 0x2cd11384;
      piVar20[5] = 0;
    }
    piVar20[2] = (int)piVar15;
    *piVar20 = 0;
    piVar20[1] = 0;
    *piVar8 = (int)piVar20;
    iVar5 = *(int *)param_1[0x17];
    if (iVar5 != 0) {
      param_1[0x17] = iVar5;
      piVar20 = (int *)*piVar8;
    }
    piVar8 = (int *)param_1[0x18];
    bVar26 = piVar8 == piVar20;
    if (bVar26) {
      iVar5 = 1;
    }
    uVar14 = (undefined1)iVar5;
    if (!bVar26) {
      uVar14 = 0;
    }
    *(undefined1 *)(piVar20 + 3) = uVar14;
    if (!bVar26) {
      do {
        piVar15 = (int *)piVar20[2];
        if ((char)piVar15[3] != '\0') break;
        piVar17 = (int *)piVar15[2];
        piVar10 = (int *)*piVar17;
        if (piVar15 == piVar10) {
          piVar10 = (int *)piVar17[1];
          if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
            if ((int *)*piVar15 != piVar20) {
              piVar8 = (int *)piVar15[1];
              iVar5 = *piVar8;
              piVar15[1] = iVar5;
              if (iVar5 != 0) {
                *(int **)(iVar5 + 8) = piVar15;
                piVar17 = (int *)piVar15[2];
              }
              piVar8[2] = (int)piVar17;
              piVar20 = (int *)*piVar17;
              if (piVar15 == piVar20) {
                *piVar17 = (int)piVar8;
              }
              if (piVar15 != piVar20) {
                piVar17[1] = (int)piVar8;
              }
              *piVar8 = (int)piVar15;
              piVar15[2] = (int)piVar8;
              piVar17 = (int *)piVar8[2];
              piVar15 = piVar8;
            }
            *(undefined1 *)(piVar15 + 3) = 1;
            iVar5 = *piVar17;
            *(undefined1 *)(piVar17 + 3) = 0;
            iVar23 = *(int *)(iVar5 + 4);
            *piVar17 = iVar23;
            if (iVar23 != 0) {
              *(int **)(iVar23 + 8) = piVar17;
            }
            piVar15 = (int *)piVar17[2];
            *(int **)(iVar5 + 8) = piVar15;
            piVar8 = (int *)*piVar15;
            if (piVar8 == piVar17) {
              *piVar15 = iVar5;
            }
            if (piVar8 != piVar17) {
              piVar15[1] = iVar5;
            }
            *(int **)(iVar5 + 4) = piVar17;
            piVar17[2] = iVar5;
            break;
          }
        }
        else if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
          if ((int *)*piVar15 == piVar20) {
            iVar5 = piVar20[1];
            *piVar15 = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar15;
              piVar17 = (int *)piVar15[2];
            }
            piVar20[2] = (int)piVar17;
            piVar8 = (int *)*piVar17;
            if (piVar15 == piVar8) {
              *piVar17 = (int)piVar20;
            }
            if (piVar15 != piVar8) {
              piVar17[1] = (int)piVar20;
            }
            piVar20[1] = (int)piVar15;
            piVar15[2] = (int)piVar20;
            piVar17 = (int *)piVar20[2];
            piVar15 = piVar20;
          }
          *(undefined1 *)(piVar15 + 3) = 1;
          piVar8 = (int *)piVar17[1];
          *(undefined1 *)(piVar17 + 3) = 0;
          iVar5 = *piVar8;
          piVar17[1] = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar17;
          }
          puVar22 = (undefined4 *)piVar17[2];
          piVar8[2] = (int)puVar22;
          piVar15 = (int *)*puVar22;
          if (piVar15 == piVar17) {
            *puVar22 = piVar8;
          }
          if (piVar15 != piVar17) {
            puVar22[1] = piVar8;
          }
          *piVar8 = (int)piVar17;
          piVar17[2] = (int)piVar8;
          break;
        }
        *(undefined1 *)(piVar15 + 3) = 1;
        *(bool *)(piVar17 + 3) = piVar8 == piVar17;
        *(undefined1 *)(piVar10 + 3) = 1;
        piVar20 = piVar17;
      } while (piVar8 != piVar17);
    }
    param_1[0x19] = param_1[0x19] + 1;
LAB_0c3ae112:
    piVar4[1] = (int)puVar6;
    puVar6 = (undefined4 *)FUN_0c689664(0x38);
    if (puVar6 != (undefined4 *)0x0) {
      FUN_0c3a8454(puVar6,param_1);
      puVar6[8] = 0;
      puVar6[9] = 0;
      puVar6[10] = 0;
      puVar6[0xb] = 0;
      puVar6[0xc] = 0;
      puVar6[0xd] = 0;
      *puVar6 = 0x2cd13368;
    }
    piVar4 = (int *)param_1[0x18];
    piVar15 = unaff_r6;
    piVar8 = unaff_r6;
    if (piVar4 != (int *)0x0) {
      uVar9 = piVar4[4];
      do {
        piVar15 = piVar4;
        if (uVar9 < 0x2cd1139d) {
          if (0x2cd1139b < uVar9) {
            if (*piVar8 != 0) {
              piVar4 = (int *)(*piVar8 + 0x10);
              goto LAB_0c3ae270;
            }
            break;
          }
          piVar20 = (int *)piVar4[1];
          piVar8 = piVar4 + 1;
        }
        else {
          piVar20 = (int *)*piVar4;
          piVar8 = piVar4;
        }
        if (piVar20 == (int *)0x0) break;
        uVar9 = piVar20[4];
        piVar4 = piVar20;
      } while( true );
    }
    piVar20 = (int *)FUN_0c689664(0x18);
    piVar4 = piVar20 + 4;
    if (piVar4 != (int *)0x0) {
      piVar20[4] = 0x2cd1139c;
      piVar20[5] = 0;
    }
    piVar20[2] = (int)piVar15;
    *piVar20 = 0;
    piVar20[1] = 0;
    *piVar8 = (int)piVar20;
    iVar5 = *(int *)param_1[0x17];
    if (iVar5 != 0) {
      param_1[0x17] = iVar5;
      piVar20 = (int *)*piVar8;
    }
    piVar8 = (int *)param_1[0x18];
    bVar26 = piVar8 == piVar20;
    if (bVar26) {
      iVar5 = 1;
    }
    uVar14 = (undefined1)iVar5;
    if (!bVar26) {
      uVar14 = 0;
    }
    *(undefined1 *)(piVar20 + 3) = uVar14;
    if (!bVar26) {
      do {
        piVar15 = (int *)piVar20[2];
        if ((char)piVar15[3] != '\0') break;
        piVar17 = (int *)piVar15[2];
        piVar10 = (int *)*piVar17;
        if (piVar15 == piVar10) {
          piVar10 = (int *)piVar17[1];
          if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
            if ((int *)*piVar15 != piVar20) {
              piVar8 = (int *)piVar15[1];
              iVar5 = *piVar8;
              piVar15[1] = iVar5;
              if (iVar5 != 0) {
                *(int **)(iVar5 + 8) = piVar15;
                piVar17 = (int *)piVar15[2];
              }
              piVar8[2] = (int)piVar17;
              piVar20 = (int *)*piVar17;
              if (piVar15 == piVar20) {
                *piVar17 = (int)piVar8;
              }
              if (piVar15 != piVar20) {
                piVar17[1] = (int)piVar8;
              }
              *piVar8 = (int)piVar15;
              piVar15[2] = (int)piVar8;
              piVar17 = (int *)piVar8[2];
              piVar15 = piVar8;
            }
            *(undefined1 *)(piVar15 + 3) = 1;
            iVar5 = *piVar17;
            *(undefined1 *)(piVar17 + 3) = 0;
            iVar23 = *(int *)(iVar5 + 4);
            *piVar17 = iVar23;
            if (iVar23 != 0) {
              *(int **)(iVar23 + 8) = piVar17;
            }
            piVar15 = (int *)piVar17[2];
            *(int **)(iVar5 + 8) = piVar15;
            piVar8 = (int *)*piVar15;
            if (piVar8 == piVar17) {
              *piVar15 = iVar5;
            }
            if (piVar8 != piVar17) {
              piVar15[1] = iVar5;
            }
            *(int **)(iVar5 + 4) = piVar17;
            piVar17[2] = iVar5;
            break;
          }
        }
        else if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
          if ((int *)*piVar15 == piVar20) {
            iVar5 = piVar20[1];
            *piVar15 = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar15;
              piVar17 = (int *)piVar15[2];
            }
            piVar20[2] = (int)piVar17;
            piVar8 = (int *)*piVar17;
            if (piVar15 == piVar8) {
              *piVar17 = (int)piVar20;
            }
            if (piVar15 != piVar8) {
              piVar17[1] = (int)piVar20;
            }
            piVar20[1] = (int)piVar15;
            piVar15[2] = (int)piVar20;
            piVar17 = (int *)piVar20[2];
            piVar15 = piVar20;
          }
          *(undefined1 *)(piVar15 + 3) = 1;
          piVar8 = (int *)piVar17[1];
          *(undefined1 *)(piVar17 + 3) = 0;
          iVar5 = *piVar8;
          piVar17[1] = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar17;
          }
          puVar22 = (undefined4 *)piVar17[2];
          piVar8[2] = (int)puVar22;
          piVar15 = (int *)*puVar22;
          if (piVar15 == piVar17) {
            *puVar22 = piVar8;
          }
          if (piVar15 != piVar17) {
            puVar22[1] = piVar8;
          }
          *piVar8 = (int)piVar17;
          piVar17[2] = (int)piVar8;
          break;
        }
        *(undefined1 *)(piVar15 + 3) = 1;
        *(bool *)(piVar17 + 3) = piVar8 == piVar17;
        *(undefined1 *)(piVar10 + 3) = 1;
        piVar20 = piVar17;
      } while (piVar8 != piVar17);
    }
    param_1[0x19] = param_1[0x19] + 1;
LAB_0c3ae270:
    piVar4[1] = (int)puVar6;
    puVar6 = (undefined4 *)FUN_0c689664(0x20);
    if (puVar6 != (undefined4 *)0x0) {
      FUN_0c3a8454(puVar6,param_1);
      *(undefined1 *)(puVar6 + 6) = 0;
      *puVar6 = 0x2cd13250;
    }
    piVar8 = (int *)param_1[0x18];
    piVar4 = unaff_r6;
    unaff_r9 = unaff_r6;
    if (piVar8 != (int *)0x0) {
      uVar9 = piVar8[4];
      do {
        piVar4 = piVar8;
        if (uVar9 < 0x2cd112f5) {
          if (0x2cd112f3 < uVar9) {
            if (*unaff_r9 != 0) {
              *(undefined4 **)(*unaff_r9 + 0x14) = puVar6;
              uVar2 = *(ushort *)(param_2 + 8);
              goto joined_r0x0c3ae440;
            }
            break;
          }
          piVar15 = (int *)piVar8[1];
          unaff_r9 = piVar8 + 1;
        }
        else {
          piVar15 = (int *)*piVar8;
          unaff_r9 = piVar8;
        }
        if (piVar15 == (int *)0x0) break;
        uVar9 = piVar15[4];
        piVar8 = piVar15;
      } while( true );
    }
    piVar8 = (int *)FUN_0c689664(0x18);
    if (piVar8 != (int *)0xfffffff0) {
      piVar8[4] = 0x2cd112f4;
      piVar8[5] = 0;
    }
    piVar8[2] = (int)piVar4;
    *piVar8 = 0;
    piVar8[1] = 0;
    *unaff_r9 = (int)piVar8;
    iVar5 = *(int *)param_1[0x17];
    piVar4 = piVar8;
    if (iVar5 != 0) {
      param_1[0x17] = iVar5;
      piVar4 = (int *)*unaff_r9;
    }
    piVar15 = (int *)param_1[0x18];
    bVar26 = piVar15 == piVar4;
    if (bVar26) {
      iVar5 = 1;
    }
    uVar14 = (undefined1)iVar5;
    if (!bVar26) {
      uVar14 = 0;
    }
    *(undefined1 *)(piVar4 + 3) = uVar14;
    if (!bVar26) {
      do {
        piVar20 = (int *)piVar4[2];
        if ((char)piVar20[3] != '\0') break;
        piVar17 = (int *)piVar20[2];
        piVar10 = (int *)*piVar17;
        if (piVar20 == piVar10) {
          piVar10 = (int *)piVar17[1];
          if ((piVar10 == (int *)0x0) ||
             (unaff_r9 = (int *)(uint)*(byte *)(piVar10 + 3), unaff_r9 != (int *)0x0)) {
            if (piVar4 != (int *)*piVar20) {
              piVar4 = (int *)piVar20[1];
              iVar5 = *piVar4;
              piVar20[1] = iVar5;
              if (iVar5 != 0) {
                *(int **)(iVar5 + 8) = piVar20;
                piVar17 = (int *)piVar20[2];
              }
              piVar4[2] = (int)piVar17;
              piVar15 = (int *)*piVar17;
              if (piVar20 == piVar15) {
                *piVar17 = (int)piVar4;
              }
              if (piVar20 != piVar15) {
                piVar17[1] = (int)piVar4;
              }
              *piVar4 = (int)piVar20;
              piVar20[2] = (int)piVar4;
              piVar17 = (int *)piVar4[2];
              piVar20 = piVar4;
            }
            *(undefined1 *)(piVar20 + 3) = 1;
            iVar5 = *piVar17;
            *(undefined1 *)(piVar17 + 3) = 0;
            iVar23 = *(int *)(iVar5 + 4);
            *piVar17 = iVar23;
            if (iVar23 != 0) {
              *(int **)(iVar23 + 8) = piVar17;
            }
            piVar4 = (int *)piVar17[2];
            *(int **)(iVar5 + 8) = piVar4;
            piVar15 = (int *)*piVar4;
            if (piVar15 == piVar17) {
              *piVar4 = iVar5;
            }
            if (piVar15 != piVar17) {
              piVar4[1] = iVar5;
            }
            *(int **)(iVar5 + 4) = piVar17;
            piVar17[2] = iVar5;
            break;
          }
        }
        else if ((piVar10 == (int *)0x0) ||
                (unaff_r9 = (int *)(uint)*(byte *)(piVar10 + 3), unaff_r9 != (int *)0x0)) {
          piVar15 = (int *)*piVar20;
          if (piVar4 == piVar15) {
            iVar5 = piVar15[1];
            *piVar20 = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar20;
              piVar17 = (int *)piVar20[2];
            }
            piVar15[2] = (int)piVar17;
            piVar4 = (int *)*piVar17;
            if (piVar20 == piVar4) {
              *piVar17 = (int)piVar15;
            }
            if (piVar20 != piVar4) {
              piVar17[1] = (int)piVar15;
            }
            piVar15[1] = (int)piVar20;
            piVar20[2] = (int)piVar15;
            piVar17 = (int *)piVar15[2];
            piVar20 = piVar15;
          }
          *(undefined1 *)(piVar20 + 3) = 1;
          piVar4 = (int *)piVar17[1];
          *(undefined1 *)(piVar17 + 3) = 0;
          iVar5 = *piVar4;
          piVar17[1] = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar17;
          }
          puVar22 = (undefined4 *)piVar17[2];
          piVar4[2] = (int)puVar22;
          piVar15 = (int *)*puVar22;
          if (piVar15 == piVar17) {
            *puVar22 = piVar4;
          }
          if (piVar15 != piVar17) {
            puVar22[1] = piVar4;
          }
          *piVar4 = (int)piVar17;
          piVar17[2] = (int)piVar4;
          break;
        }
        *(undefined1 *)(piVar20 + 3) = 1;
        *(bool *)(piVar17 + 3) = piVar15 == piVar17;
        *(undefined1 *)(piVar10 + 3) = 1;
        piVar4 = piVar17;
      } while (piVar15 != piVar17);
    }
    param_1[0x19] = param_1[0x19] + 1;
    piVar8[5] = (int)puVar6;
    uVar2 = *(ushort *)(param_2 + 8);
joined_r0x0c3ae440:
    if ((uVar2 != 0xb) && (1 < uVar2 - 0xd)) goto LAB_0c3ae448;
    puVar22 = (undefined4 *)param_1[0x15];
    puVar6 = (undefined4 *)param_1[0x16];
    if (puVar22 < puVar6) {
      if (puVar22 != (undefined4 *)0x0) {
        *puVar22 = 0x16;
      }
      param_1[0x15] = puVar22 + 1;
    }
    else {
      puVar7 = (undefined4 *)param_1[0x14];
      piVar20 = (int *)((int)puVar22 - (int)puVar7);
      piVar15 = (int *)(((int)piVar20 >> 2) + 1);
      if ((int *)0x3fffffff < piVar15) goto LAB_0c3aebf2;
      uVar9 = (int)puVar6 - (int)puVar7 >> 2;
      if ((uint)((int)puVar6 - (int)puVar7) < 0x7ffffff9) {
        if ((int *)(uVar9 * 2) < piVar15) {
          piVar8 = piVar20 + 1;
          goto LAB_0c3ae4d6;
        }
        if ((uVar9 & 0x7fffffff) != 0) {
          piVar8 = (int *)(uVar9 << 3);
          goto LAB_0c3ae4d6;
        }
        iVar5 = 0;
        iVar23 = 0;
      }
      else {
        piVar8 = (int *)0xfffffffc;
LAB_0c3ae4d6:
        iVar5 = FUN_0c689664(piVar8);
        puVar22 = (undefined4 *)param_1[0x15];
        puVar7 = (undefined4 *)param_1[0x14];
        puVar6 = (undefined4 *)param_1[0x16];
        iVar23 = iVar5 + (int)piVar8;
      }
      puVar24 = (undefined4 *)(iVar5 + (int)piVar20);
      if (puVar24 != (undefined4 *)0x0) {
        uVar9 = 0x16;
      }
      if (puVar24 != (undefined4 *)0x0) {
        *(uint *)(iVar5 + (int)piVar20) = uVar9;
      }
      puVar21 = puVar24 + 1;
      puVar11 = puVar24;
      puVar3 = puVar22;
      if (puVar22 != puVar7) {
        do {
          puVar18 = puVar3;
          puVar3 = puVar18 + -1;
          puVar11[-1] = *puVar3;
          puVar11 = puVar11 + -1;
        } while (puVar7 != puVar3);
        puVar24 = (undefined4 *)((int)puVar24 + ~((int)puVar22 - (int)puVar18 & 0xfffffffcU ^ 3));
      }
      param_1[0x14] = puVar24;
      param_1[0x15] = puVar21;
      param_1[0x16] = iVar23;
      if (puVar7 != (undefined4 *)0x0) {
        FUN_0c688864(puVar7,(int)puVar6 - (int)puVar7);
      }
    }
    puVar6 = (undefined4 *)FUN_0c689664(0x2c);
    if (puVar6 != (undefined4 *)0x0) {
      FUN_0c3a8454(puVar6,param_1);
      puVar6[8] = 0;
      puVar6[9] = 0;
      *puVar6 = 0x2cd132f8;
      puVar6[10] = 0;
    }
    piVar4 = (int *)param_1[0x18];
    piVar15 = unaff_r6;
    piVar8 = unaff_r6;
    if (piVar4 != (int *)0x0) {
      uVar9 = piVar4[4];
      do {
        piVar15 = piVar4;
        if (uVar9 < 0x2cd11315) {
          if (0x2cd11313 < uVar9) {
            if (*piVar8 != 0) {
              piVar4 = (int *)(*piVar8 + 0x10);
              goto LAB_0c3ae864;
            }
            break;
          }
          piVar20 = (int *)piVar4[1];
          piVar8 = piVar4 + 1;
        }
        else {
          piVar20 = (int *)*piVar4;
          piVar8 = piVar4;
        }
        if (piVar20 == (int *)0x0) break;
        uVar9 = piVar20[4];
        piVar4 = piVar20;
      } while( true );
    }
    piVar20 = (int *)FUN_0c689664(0x18);
    piVar4 = piVar20 + 4;
    if (piVar4 != (int *)0x0) {
      piVar20[4] = 0x2cd11314;
      piVar20[5] = 0;
    }
    piVar20[2] = (int)piVar15;
    *piVar20 = 0;
    piVar20[1] = 0;
    *piVar8 = (int)piVar20;
    iVar5 = *(int *)param_1[0x17];
    if (iVar5 != 0) {
      param_1[0x17] = iVar5;
      piVar20 = (int *)*piVar8;
    }
    piVar8 = (int *)param_1[0x18];
    bVar26 = piVar8 == piVar20;
    if (bVar26) {
      iVar5 = 1;
    }
    uVar14 = (undefined1)iVar5;
    if (!bVar26) {
      uVar14 = 0;
    }
    *(undefined1 *)(piVar20 + 3) = uVar14;
    if (!bVar26) {
      do {
        piVar15 = (int *)piVar20[2];
        if ((char)piVar15[3] != '\0') break;
        piVar17 = (int *)piVar15[2];
        piVar10 = (int *)*piVar17;
        if (piVar15 == piVar10) {
          piVar10 = (int *)piVar17[1];
          if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
            if ((int *)*piVar15 != piVar20) {
              piVar8 = (int *)piVar15[1];
              iVar5 = *piVar8;
              piVar15[1] = iVar5;
              if (iVar5 != 0) {
                *(int **)(iVar5 + 8) = piVar15;
                piVar17 = (int *)piVar15[2];
              }
              piVar8[2] = (int)piVar17;
              piVar20 = (int *)*piVar17;
              if (piVar15 == piVar20) {
                *piVar17 = (int)piVar8;
              }
              if (piVar15 != piVar20) {
                piVar17[1] = (int)piVar8;
              }
              *piVar8 = (int)piVar15;
              piVar15[2] = (int)piVar8;
              piVar17 = (int *)piVar8[2];
              piVar15 = piVar8;
            }
            *(undefined1 *)(piVar15 + 3) = 1;
            iVar23 = *piVar17;
            *(undefined1 *)(piVar17 + 3) = 0;
            iVar5 = *(int *)(iVar23 + 4);
            *piVar17 = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar17;
            }
            piVar8 = (int *)piVar17[2];
            *(int **)(iVar23 + 8) = piVar8;
            piVar15 = (int *)*piVar8;
            if (piVar15 == piVar17) {
              *piVar8 = iVar23;
            }
            if (piVar15 != piVar17) {
              piVar8[1] = iVar23;
            }
            *(int **)(iVar23 + 4) = piVar17;
            piVar17[2] = iVar23;
            break;
          }
        }
        else if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
          if ((int *)*piVar15 == piVar20) {
            iVar5 = piVar20[1];
            *piVar15 = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar15;
              piVar17 = (int *)piVar15[2];
            }
            piVar20[2] = (int)piVar17;
            piVar8 = (int *)*piVar17;
            if (piVar15 == piVar8) {
              *piVar17 = (int)piVar20;
            }
            if (piVar15 != piVar8) {
              piVar17[1] = (int)piVar20;
            }
            piVar20[1] = (int)piVar15;
            piVar15[2] = (int)piVar20;
            piVar17 = (int *)piVar20[2];
            piVar15 = piVar20;
          }
          *(undefined1 *)(piVar15 + 3) = 1;
          piVar8 = (int *)piVar17[1];
          *(undefined1 *)(piVar17 + 3) = 0;
          iVar5 = *piVar8;
          piVar17[1] = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar17;
          }
          puVar22 = (undefined4 *)piVar17[2];
          piVar8[2] = (int)puVar22;
          piVar15 = (int *)*puVar22;
          if (piVar15 == piVar17) {
            *puVar22 = piVar8;
          }
          if (piVar15 != piVar17) {
            puVar22[1] = piVar8;
          }
          *piVar8 = (int)piVar17;
          piVar17[2] = (int)piVar8;
          break;
        }
        *(undefined1 *)(piVar15 + 3) = 1;
        *(bool *)(piVar17 + 3) = piVar8 == piVar17;
        *(undefined1 *)(piVar10 + 3) = 1;
        piVar20 = piVar17;
      } while (piVar8 != piVar17);
    }
    param_1[0x19] = param_1[0x19] + 1;
LAB_0c3ae864:
    piVar4[1] = (int)puVar6;
LAB_0c3ae448:
    puVar6 = (undefined4 *)FUN_0c689664(0x2c);
    if (puVar6 != (undefined4 *)0x0) {
      FUN_0c3a8454(puVar6,param_1);
      puVar6[9] = 0;
      *puVar6 = 0x2cd134f0;
      puVar6[10] = 0;
      *(undefined1 *)(puVar6 + 8) = 1;
      *(undefined1 *)(puVar6 + 6) = 0;
    }
    piVar4 = (int *)param_1[0x18];
    piVar8 = unaff_r6;
    if (piVar4 != (int *)0x0) {
      uVar9 = piVar4[4];
      unaff_r6 = piVar4;
      do {
        if (uVar9 < 0x2cd4644d) {
          if (0x2cd4644b < uVar9) {
            if (*piVar8 != 0) {
              *(undefined4 **)(*piVar8 + 0x14) = puVar6;
              return param_1;
            }
            break;
          }
          piVar4 = (int *)unaff_r6[1];
          piVar8 = unaff_r6 + 1;
        }
        else {
          piVar4 = (int *)*unaff_r6;
          piVar8 = unaff_r6;
        }
        if (piVar4 == (int *)0x0) break;
        uVar9 = piVar4[4];
        unaff_r6 = piVar4;
      } while( true );
    }
    piVar4 = (int *)FUN_0c689664(0x18);
    if (piVar4 != (int *)0xfffffff0) {
      piVar4[4] = 0x2cd4644c;
      piVar4[5] = 0;
    }
    piVar4[2] = (int)unaff_r6;
    *piVar4 = 0;
    piVar4[1] = 0;
    *piVar8 = (int)piVar4;
    iVar5 = *(int *)param_1[0x17];
    piVar15 = piVar4;
    if (iVar5 != 0) {
      param_1[0x17] = iVar5;
      piVar15 = (int *)*piVar8;
    }
    piVar8 = (int *)param_1[0x18];
    bVar26 = piVar8 == piVar15;
    if (bVar26) {
      iVar5 = 1;
    }
    uVar14 = (undefined1)iVar5;
    if (!bVar26) {
      uVar14 = 0;
    }
    *(undefined1 *)(piVar15 + 3) = uVar14;
    if (!bVar26) {
      do {
        piVar20 = (int *)piVar15[2];
        if ((char)piVar20[3] != '\0') break;
        piVar17 = (int *)piVar20[2];
        piVar10 = (int *)*piVar17;
        if (piVar20 == piVar10) {
          iVar5 = piVar17[1];
          if ((iVar5 == 0) || (*(char *)(iVar5 + 0xc) != '\0')) {
            if ((int *)*piVar20 != piVar15) {
              piVar8 = (int *)piVar20[1];
              iVar5 = *piVar8;
              piVar20[1] = iVar5;
              if (iVar5 != 0) {
                *(int **)(iVar5 + 8) = piVar20;
                piVar17 = (int *)piVar20[2];
              }
              piVar8[2] = (int)piVar17;
              piVar15 = (int *)*piVar17;
              if (piVar20 == piVar15) {
                *piVar17 = (int)piVar8;
              }
              if (piVar20 != piVar15) {
                piVar17[1] = (int)piVar8;
              }
              *piVar8 = (int)piVar20;
              piVar20[2] = (int)piVar8;
              piVar17 = (int *)piVar8[2];
              piVar20 = piVar8;
            }
            *(undefined1 *)(piVar20 + 3) = 1;
            iVar23 = *piVar17;
            *(undefined1 *)(piVar17 + 3) = 0;
            iVar5 = *(int *)(iVar23 + 4);
            *piVar17 = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar17;
            }
            piVar15 = (int *)piVar17[2];
            *(int **)(iVar23 + 8) = piVar15;
            piVar8 = (int *)*piVar15;
            if (piVar8 == piVar17) {
              *piVar15 = iVar23;
            }
            if (piVar8 != piVar17) {
              piVar15[1] = iVar23;
            }
            *(int **)(iVar23 + 4) = piVar17;
            piVar17[2] = iVar23;
            break;
          }
          *(undefined1 *)(piVar20 + 3) = 1;
          *(bool *)(piVar17 + 3) = piVar8 == piVar17;
          *(undefined1 *)(iVar5 + 0xc) = 1;
        }
        else {
          if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
            if ((int *)*piVar20 == piVar15) {
              iVar5 = piVar15[1];
              *piVar20 = iVar5;
              if (iVar5 != 0) {
                *(int **)(iVar5 + 8) = piVar20;
                piVar17 = (int *)piVar20[2];
              }
              piVar15[2] = (int)piVar17;
              piVar8 = (int *)*piVar17;
              if (piVar20 == piVar8) {
                *piVar17 = (int)piVar15;
              }
              if (piVar20 != piVar8) {
                piVar17[1] = (int)piVar15;
              }
              piVar15[1] = (int)piVar20;
              piVar20[2] = (int)piVar15;
              piVar17 = (int *)piVar15[2];
              piVar20 = piVar15;
            }
            *(undefined1 *)(piVar20 + 3) = 1;
            piVar8 = (int *)piVar17[1];
            *(undefined1 *)(piVar17 + 3) = 0;
            iVar5 = *piVar8;
            piVar17[1] = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar17;
            }
            puVar22 = (undefined4 *)piVar17[2];
            piVar8[2] = (int)puVar22;
            piVar15 = (int *)*puVar22;
            if (piVar15 == piVar17) {
              *puVar22 = piVar8;
            }
            if (piVar15 != piVar17) {
              puVar22[1] = piVar8;
            }
            *piVar8 = (int)piVar17;
            piVar17[2] = (int)piVar8;
            break;
          }
          *(undefined1 *)(piVar20 + 3) = 1;
          *(bool *)(piVar17 + 3) = piVar8 == piVar17;
          *(undefined1 *)(piVar10 + 3) = 1;
        }
        piVar15 = piVar17;
      } while (piVar8 != piVar17);
    }
    param_1[0x19] = param_1[0x19] + 1;
    piVar4[5] = (int)puVar6;
    return param_1;
  }
  unaff_r9 = (int *)param_1[0x15];
  piVar8 = (int *)param_1[0x16];
  if (unaff_r9 < piVar8) {
    if (unaff_r9 != (int *)0x0) {
      *unaff_r9 = 0x22;
    }
    param_1[0x15] = unaff_r9 + 1;
LAB_0c3ada60:
    unaff_r9 = (int *)FUN_0c689664(0x20);
    if (unaff_r9 != (int *)0x0) {
      FUN_0c3a8454(unaff_r9,param_1);
      *unaff_r9 = 0x2cd13218;
    }
    piVar8 = param_1 + 0x18;
    piVar15 = (int *)*piVar8;
    piVar4 = piVar8;
    if (piVar15 != (int *)0x0) {
      uVar9 = piVar15[4];
      piVar8 = piVar15;
      do {
        if (uVar9 < 0x2cd112cd) {
          if (0x2cd112cb < uVar9) {
            if (*piVar4 != 0) {
              piVar15 = (int *)(*piVar4 + 0x10);
              goto LAB_0c3ad61c;
            }
            break;
          }
          piVar15 = (int *)piVar8[1];
          piVar4 = piVar8 + 1;
        }
        else {
          piVar15 = (int *)*piVar8;
          piVar4 = piVar8;
        }
        if (piVar15 == (int *)0x0) break;
        uVar9 = piVar15[4];
        piVar8 = piVar15;
      } while( true );
    }
    piVar20 = (int *)FUN_0c689664(0x18);
    piVar15 = piVar20 + 4;
    if (piVar15 != (int *)0x0) {
      piVar20[4] = 0x2cd112cc;
      piVar20[5] = 0;
    }
    piVar20[2] = (int)piVar8;
    *piVar20 = 0;
    piVar20[1] = 0;
    *piVar4 = (int)piVar20;
    iVar5 = *(int *)param_1[0x17];
    if (iVar5 != 0) {
      param_1[0x17] = iVar5;
      piVar20 = (int *)*piVar4;
    }
    piVar8 = (int *)param_1[0x18];
    bVar26 = piVar8 == piVar20;
    if (bVar26) {
      iVar5 = 1;
    }
    uVar14 = (undefined1)iVar5;
    if (!bVar26) {
      uVar14 = 0;
    }
    *(undefined1 *)(piVar20 + 3) = uVar14;
    if (!bVar26) {
      do {
        piVar4 = (int *)piVar20[2];
        if ((char)piVar4[3] != '\0') break;
        piVar10 = (int *)piVar4[2];
        piVar17 = (int *)*piVar10;
        if (piVar4 == piVar17) {
          piVar17 = (int *)piVar10[1];
          if ((piVar17 == (int *)0x0) || ((char)piVar17[3] != '\0')) {
            if ((int *)*piVar4 != piVar20) {
              piVar8 = (int *)piVar4[1];
              iVar5 = *piVar8;
              piVar4[1] = iVar5;
              if (iVar5 != 0) {
                *(int **)(iVar5 + 8) = piVar4;
                piVar10 = (int *)piVar4[2];
              }
              piVar8[2] = (int)piVar10;
              piVar20 = (int *)*piVar10;
              if (piVar4 == piVar20) {
                *piVar10 = (int)piVar8;
              }
              if (piVar4 != piVar20) {
                piVar10[1] = (int)piVar8;
              }
              *piVar8 = (int)piVar4;
              piVar4[2] = (int)piVar8;
              piVar10 = (int *)piVar8[2];
              piVar4 = piVar8;
            }
            *(undefined1 *)(piVar4 + 3) = 1;
            iVar23 = *piVar10;
            *(undefined1 *)(piVar10 + 3) = 0;
            iVar5 = *(int *)(iVar23 + 4);
            *piVar10 = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar10;
            }
            piVar8 = (int *)piVar10[2];
            *(int **)(iVar23 + 8) = piVar8;
            piVar4 = (int *)*piVar8;
            if (piVar4 == piVar10) {
              *piVar8 = iVar23;
            }
            if (piVar4 != piVar10) {
              piVar8[1] = iVar23;
            }
            *(int **)(iVar23 + 4) = piVar10;
            piVar10[2] = iVar23;
            break;
          }
        }
        else if ((piVar17 == (int *)0x0) || ((char)piVar17[3] != '\0')) {
          if ((int *)*piVar4 == piVar20) {
            iVar5 = piVar20[1];
            *piVar4 = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar4;
              piVar10 = (int *)piVar4[2];
            }
            piVar20[2] = (int)piVar10;
            piVar8 = (int *)*piVar10;
            if (piVar4 == piVar8) {
              *piVar10 = (int)piVar20;
            }
            if (piVar4 != piVar8) {
              piVar10[1] = (int)piVar20;
            }
            piVar20[1] = (int)piVar4;
            piVar4[2] = (int)piVar20;
            piVar10 = (int *)piVar20[2];
            piVar4 = piVar20;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          piVar8 = (int *)piVar10[1];
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar5 = *piVar8;
          piVar10[1] = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar10;
          }
          puVar6 = (undefined4 *)piVar10[2];
          piVar8[2] = (int)puVar6;
          piVar4 = (int *)*puVar6;
          if (piVar4 == piVar10) {
            *puVar6 = piVar8;
          }
          if (piVar4 != piVar10) {
            puVar6[1] = piVar8;
          }
          *piVar8 = (int)piVar10;
          piVar10[2] = (int)piVar8;
          break;
        }
        *(undefined1 *)(piVar4 + 3) = 1;
        *(bool *)(piVar10 + 3) = piVar8 == piVar10;
        *(undefined1 *)(piVar17 + 3) = 1;
        piVar20 = piVar10;
      } while (piVar8 != piVar10);
    }
    param_1[0x19] = param_1[0x19] + 1;
LAB_0c3ad61c:
    piVar15[1] = (int)unaff_r9;
    goto LAB_0c3ad620;
  }
  piVar4 = (int *)param_1[0x14];
  piVar20 = (int *)((int)unaff_r9 - (int)piVar4);
  piVar15 = (int *)(((int)piVar20 >> 2) + 1);
  if (piVar15 < (int *)0x40000000) {
    uVar9 = (int)piVar8 - (int)piVar4 >> 2;
    if ((uint)((int)piVar8 - (int)piVar4) < 0x7ffffff9) {
      if ((int *)(uVar9 * 2) < piVar15) {
        piVar15 = piVar20 + 1;
        goto LAB_0c3ad5b4;
      }
      if ((uVar9 & 0x7fffffff) != 0) {
        piVar15 = (int *)(uVar9 << 3);
        goto LAB_0c3ad5b4;
      }
      iVar5 = 0;
      iVar23 = 0;
    }
    else {
      piVar15 = (int *)0xfffffffc;
LAB_0c3ad5b4:
      iVar5 = FUN_0c689664(piVar15);
      unaff_r9 = (int *)param_1[0x15];
      piVar4 = (int *)param_1[0x14];
      piVar8 = (int *)param_1[0x16];
      iVar23 = iVar5 + (int)piVar15;
    }
    piVar15 = (int *)(iVar5 + (int)piVar20);
    if (piVar15 != (int *)0x0) {
      uVar9 = 0x22;
    }
    if (piVar15 != (int *)0x0) {
      *(uint *)(iVar5 + (int)piVar20) = uVar9;
    }
    piVar17 = piVar15 + 1;
    piVar10 = piVar15;
    piVar20 = unaff_r9;
    if (unaff_r9 != piVar4) {
      do {
        piVar19 = piVar20;
        piVar20 = piVar19 + -1;
        piVar10[-1] = *piVar20;
        piVar10 = piVar10 + -1;
      } while (piVar4 != piVar20);
      piVar15 = (int *)((int)piVar15 + ~((int)unaff_r9 - (int)piVar19 & 0xfffffffcU ^ 3));
    }
    param_1[0x14] = piVar15;
    param_1[0x15] = piVar17;
    param_1[0x16] = iVar23;
    if (piVar4 != (int *)0x0) {
      FUN_0c688864(piVar4,(int)piVar8 - (int)piVar4);
    }
    goto LAB_0c3ada60;
  }
LAB_0c3aebf2:
  uVar25 = 0xc3aebf7;
  puVar6 = (undefined4 *)heapcheck();
  piStack_40 = piVar15;
  puStack_3c = param_1;
  piStack_38 = piVar20;
  piStack_34 = unaff_r6;
  puStack_30 = &stack0xffffffe0;
  iStack_2c = param_2;
  piStack_28 = unaff_r9;
  uStack_24 = uVar25;
  FUN_0c3a40a8();
  puVar6[0x192] = 0;
  *puVar6 = 0x2cd135f0;
  puVar6[400] = 0xffffffff;
  *(undefined1 *)(puVar6 + 0x191) = 1;
  puVar6[0x193] = puVar6;
  FUN_0c36f824(0x2cb79498);
  piVar8 = (int *)puVar6[0x15];
  piVar4 = (int *)puVar6[0x16];
  if (piVar4 <= piVar8) {
    piVar15 = (int *)puVar6[0x14];
    piVar20 = (int *)((int)piVar8 - (int)piVar15);
    uVar9 = ((int)piVar20 >> 2) + 1;
    if (0x3fffffff < uVar9) goto LAB_0c3afa5e;
    uVar13 = (int)piVar4 - (int)piVar15 >> 2;
    if ((uint)((int)piVar4 - (int)piVar15) < 0x7ffffff9) {
      if (uVar13 * 2 < uVar9) {
        unaff_r6 = piVar20 + 1;
        goto LAB_0c3af73e;
      }
      if ((uVar13 & 0x7fffffff) != 0) {
        unaff_r6 = (int *)(uVar13 << 3);
        goto LAB_0c3af73e;
      }
      lVar27 = (ulonglong)uVar13 << 0x20;
      unaff_r6 = (int *)0x0;
      piVar10 = (int *)0x0;
    }
    else {
      unaff_r6 = (int *)0xfffffffc;
LAB_0c3af73e:
      lVar27 = FUN_0c689664(unaff_r6);
      piVar8 = (int *)puVar6[0x15];
      piVar15 = (int *)puVar6[0x14];
      piVar4 = (int *)puVar6[0x16];
      piVar10 = (int *)((int)lVar27 + (int)unaff_r6);
    }
    uVar25 = (undefined4)((ulonglong)lVar27 >> 0x20);
    piVar17 = (int *)((int)lVar27 + (int)piVar20);
    if (piVar17 != (int *)0x0) {
      uVar25 = 2;
    }
    if (piVar17 != (int *)0x0) {
      *(undefined4 *)((int)lVar27 + (int)piVar20) = uVar25;
    }
    piVar20 = piVar17 + 1;
    piVar19 = piVar8;
    piVar12 = piVar17;
    if (piVar8 != piVar15) {
      do {
        piVar19 = piVar19 + -1;
        unaff_r6 = piVar12 + -1;
        *unaff_r6 = *piVar19;
        piVar12 = unaff_r6;
      } while (piVar19 != piVar15);
      piVar12 = (int *)(~((int)piVar8 + (-4 - (int)piVar15) & 0xfffffffcU ^ 3) + (int)piVar17);
    }
    puVar6[0x14] = piVar12;
    puVar6[0x15] = piVar20;
    puVar6[0x16] = piVar10;
    if (piVar15 == (int *)0x0) {
      if (piVar20 < piVar10) {
        piVar8 = piVar17 + 2;
        goto LAB_0c3aec44;
      }
    }
    else {
      FUN_0c688864(piVar15,(int)piVar4 - (int)piVar15);
      piVar20 = (int *)puVar6[0x15];
      piVar10 = (int *)puVar6[0x16];
      if (piVar20 < piVar10) {
        piVar8 = (int *)0x4;
        if (piVar20 != (int *)0x0) {
          piVar8 = piVar20 + 1;
          goto LAB_0c3aec44;
        }
        goto LAB_0c3aec4c;
      }
    }
LAB_0c3aed02:
    piVar4 = (int *)puVar6[0x14];
    unaff_r6 = (int *)((int)piVar20 - (int)piVar4);
    uVar9 = ((int)unaff_r6 >> 2) + 1;
    if (0x3fffffff < uVar9) goto LAB_0c3afa5e;
    uVar13 = (int)piVar10 - (int)piVar4 >> 2;
    if ((uint)((int)piVar10 - (int)piVar4) < 0x7ffffff9) {
      if (uVar13 * 2 < uVar9) {
        piVar15 = unaff_r6 + 1;
        goto LAB_0c3af70c;
      }
      if ((uVar13 & 0x7fffffff) != 0) {
        piVar15 = (int *)(uVar13 << 3);
        goto LAB_0c3af70c;
      }
      iVar5 = 0;
      piVar15 = (int *)0x0;
    }
    else {
      piVar15 = (int *)0xfffffffc;
LAB_0c3af70c:
      iVar5 = FUN_0c689664(piVar15);
      piVar20 = (int *)puVar6[0x15];
      piVar4 = (int *)puVar6[0x14];
      piVar10 = (int *)puVar6[0x16];
      piVar15 = (int *)(iVar5 + (int)piVar15);
    }
    piVar17 = (int *)(iVar5 + (int)unaff_r6);
    if (piVar17 != (int *)0x0) {
      uVar13 = 7;
    }
    if (piVar17 != (int *)0x0) {
      *(uint *)(iVar5 + (int)unaff_r6) = uVar13;
    }
    piVar8 = piVar17 + 1;
    piVar12 = piVar17;
    piVar19 = piVar20;
    if (piVar20 != piVar4) {
      do {
        piVar19 = piVar19 + -1;
        unaff_r6 = piVar12 + -1;
        *unaff_r6 = *piVar19;
        piVar12 = unaff_r6;
      } while (piVar19 != piVar4);
      piVar12 = (int *)(~((int)piVar20 + (-4 - (int)piVar4) & 0xfffffffcU ^ 3) + (int)piVar17);
    }
    puVar6[0x14] = piVar12;
    puVar6[0x15] = piVar8;
    puVar6[0x16] = piVar15;
    if (piVar4 == (int *)0x0) {
      if (piVar15 <= piVar8) goto LAB_0c3aeee2;
      piVar20 = piVar17 + 2;
      goto LAB_0c3aec56;
    }
    FUN_0c688864(piVar4,(int)piVar10 - (int)piVar4);
    piVar8 = (int *)puVar6[0x15];
    piVar4 = (int *)puVar6[0x16];
    piVar15 = piVar4;
    if (piVar8 < piVar4) {
      piVar20 = (int *)0x4;
      if (piVar8 != (int *)0x0) goto LAB_0c3aec54;
      puVar6[0x15] = 4;
      if (piVar4 < (int *)0x5) goto LAB_0c3aed9e;
      goto LAB_0c3aec66;
    }
LAB_0c3aeee2:
    piVar10 = (int *)puVar6[0x14];
    piVar20 = (int *)((int)piVar8 - (int)piVar10);
    uVar9 = ((int)piVar20 >> 2) + 1;
    if (0x3fffffff < uVar9) goto LAB_0c3afa5e;
    uVar13 = (int)piVar15 - (int)piVar10 >> 2;
    if ((uint)((int)piVar15 - (int)piVar10) < 0x7ffffff9) {
      if (uVar13 * 2 < uVar9) {
        unaff_r6 = piVar20 + 1;
        goto LAB_0c3aef12;
      }
      if ((uVar13 & 0x7fffffff) != 0) {
        unaff_r6 = (int *)(uVar13 << 3);
        goto LAB_0c3aef12;
      }
      lVar27 = (ulonglong)uVar13 << 0x20;
      unaff_r6 = (int *)0x0;
      piVar4 = (int *)0x0;
    }
    else {
      unaff_r6 = (int *)0xfffffffc;
LAB_0c3aef12:
      lVar27 = FUN_0c689664(unaff_r6);
      piVar8 = (int *)puVar6[0x15];
      piVar10 = (int *)puVar6[0x14];
      piVar15 = (int *)puVar6[0x16];
      piVar4 = (int *)((int)lVar27 + (int)unaff_r6);
    }
    uVar25 = (undefined4)((ulonglong)lVar27 >> 0x20);
    piVar17 = (int *)((int)lVar27 + (int)piVar20);
    if (piVar17 != (int *)0x0) {
      uVar25 = 0x1c;
    }
    if (piVar17 != (int *)0x0) {
      *(undefined4 *)((int)lVar27 + (int)piVar20) = uVar25;
    }
    piVar20 = piVar17 + 1;
    piVar19 = piVar8;
    piVar12 = piVar17;
    if (piVar8 != piVar10) {
      do {
        piVar19 = piVar19 + -1;
        unaff_r6 = piVar12 + -1;
        *unaff_r6 = *piVar19;
        piVar12 = unaff_r6;
      } while (piVar19 != piVar10);
      piVar12 = (int *)(~((int)piVar8 + (-4 - (int)piVar10) & 0xfffffffcU ^ 3) + (int)piVar17);
    }
    puVar6[0x14] = piVar12;
    puVar6[0x15] = piVar20;
    puVar6[0x16] = piVar4;
    if (piVar10 == (int *)0x0) {
      if (piVar4 <= piVar20) goto LAB_0c3aed9e;
      piVar17 = piVar17 + 2;
      goto LAB_0c3aec68;
    }
    FUN_0c688864(piVar10,(int)piVar15 - (int)piVar10);
    piVar20 = (int *)puVar6[0x15];
    piVar4 = (int *)puVar6[0x16];
    if (piVar4 <= piVar20) goto LAB_0c3aed9e;
    piVar17 = (int *)0x4;
    if (piVar20 != (int *)0x0) goto LAB_0c3aec66;
    puVar6[0x15] = 4;
    if ((int *)0x4 < piVar4) goto LAB_0c3aec78;
    goto LAB_0c3aef8a;
  }
  piVar20 = piVar8 + 1;
  piVar10 = piVar4;
  if (piVar8 != (int *)0x0) {
    *piVar8 = 2;
    piVar10 = (int *)puVar6[0x16];
  }
  puVar6[0x15] = piVar20;
  if (piVar10 <= piVar20) goto LAB_0c3aed02;
  piVar8 = piVar8 + 2;
LAB_0c3aec44:
  *piVar20 = 7;
  piVar10 = (int *)puVar6[0x16];
LAB_0c3aec4c:
  puVar6[0x15] = piVar8;
  piVar15 = piVar10;
  if (piVar10 <= piVar8) goto LAB_0c3aeee2;
LAB_0c3aec54:
  piVar20 = piVar8 + 1;
LAB_0c3aec56:
  *piVar8 = 0x1c;
  piVar4 = (int *)puVar6[0x16];
  puVar6[0x15] = piVar20;
  if (piVar20 < piVar4) {
LAB_0c3aec66:
    piVar17 = piVar20 + 1;
LAB_0c3aec68:
    *piVar20 = 0x2c;
    puVar6[0x15] = piVar17;
    piVar4 = (int *)puVar6[0x16];
    if ((int *)puVar6[0x16] <= piVar17) goto LAB_0c3aef8a;
LAB_0c3aec78:
    piVar10 = piVar17 + 1;
LAB_0c3aec7a:
    *piVar17 = 0x28;
LAB_0c3aec7e:
    puVar6[0x15] = piVar10;
    goto LAB_0c3aec80;
  }
LAB_0c3aed9e:
  piVar8 = (int *)puVar6[0x14];
  unaff_r6 = (int *)((int)piVar20 - (int)piVar8);
  uVar9 = ((int)unaff_r6 >> 2) + 1;
  if (0x3fffffff < uVar9) goto LAB_0c3afa5e;
  uVar13 = (int)piVar4 - (int)piVar8 >> 2;
  if ((uint)((int)piVar4 - (int)piVar8) < 0x7ffffff9) {
    if (uVar13 * 2 < uVar9) {
      piVar15 = unaff_r6 + 1;
      goto LAB_0c3af75a;
    }
    if ((uVar13 & 0x7fffffff) != 0) {
      piVar15 = (int *)(uVar13 << 3);
      goto LAB_0c3af75a;
    }
    iVar5 = 0;
    piVar15 = (int *)0x0;
  }
  else {
    piVar15 = (int *)0xfffffffc;
LAB_0c3af75a:
    iVar5 = FUN_0c689664(piVar15);
    piVar20 = (int *)puVar6[0x15];
    piVar8 = (int *)puVar6[0x14];
    piVar4 = (int *)puVar6[0x16];
    piVar15 = (int *)(iVar5 + (int)piVar15);
  }
  piVar10 = (int *)(iVar5 + (int)unaff_r6);
  if (piVar10 != (int *)0x0) {
    uVar13 = 0x2c;
  }
  if (piVar10 != (int *)0x0) {
    *(uint *)(iVar5 + (int)unaff_r6) = uVar13;
  }
  piVar17 = piVar10 + 1;
  piVar12 = piVar10;
  piVar19 = piVar20;
  if (piVar20 != piVar8) {
    do {
      piVar19 = piVar19 + -1;
      unaff_r6 = piVar12 + -1;
      *unaff_r6 = *piVar19;
      piVar12 = unaff_r6;
    } while (piVar19 != piVar8);
    piVar12 = (int *)(~((int)piVar20 + (-4 - (int)piVar8) & 0xfffffffcU ^ 3) + (int)piVar10);
  }
  puVar6[0x14] = piVar12;
  puVar6[0x15] = piVar17;
  puVar6[0x16] = piVar15;
  if (piVar8 == (int *)0x0) {
    piVar4 = piVar15;
    if (piVar17 < piVar15) {
      piVar10 = piVar10 + 2;
      goto LAB_0c3aec7a;
    }
  }
  else {
    FUN_0c688864(piVar8,(int)piVar4 - (int)piVar8);
    piVar17 = (int *)puVar6[0x15];
    piVar4 = (int *)puVar6[0x16];
    if (piVar17 < (int *)puVar6[0x16]) {
      piVar10 = (int *)0x4;
      if (piVar17 != (int *)0x0) goto LAB_0c3aec78;
      goto LAB_0c3aec7e;
    }
  }
LAB_0c3aef8a:
  piVar8 = (int *)puVar6[0x14];
  piVar20 = (int *)((int)piVar17 - (int)piVar8);
  uVar9 = ((int)piVar20 >> 2) + 1;
  if (0x3fffffff < uVar9) {
LAB_0c3afa5e:
    uVar25 = 0xc3afa63;
    piVar8 = (int *)heapcheck();
    uStack_d8 = uRam2cb79498;
    uStack_d4 = uRam2cb7949c;
    uStack_d0 = uRam2cb794a0;
    uStack_cc = uRam2cb794a4;
    uStack_c8 = uRam2cb794a8;
    uStack_c4 = uRam2cb794ac;
    uStack_c0 = uRam2cb794b0;
    piStack_54 = piVar20;
    puStack_50 = puVar6;
    piStack_4c = unaff_r6;
    ppiStack_48 = &piStack_40;
    uStack_44 = uVar25;
    func_0x0c4c8980(auStack_bc,0,100);
    FUN_0c36f824(&uStack_d8);
    iVar5 = func_0x0c4c85b0(&uStack_d8);
    aiStack_e8[0] = 0;
    aiStack_e8[1] = 0;
    aiStack_e8[2] = 0;
    aiStack_e8[3] = 0;
    FUN_0c141fe0(0,aiStack_e8);
    piVar8[2] = aiStack_e8[0];
    *(int *)(piVar8[3] + 0xc4) = aiStack_e8[0];
    FUN_0c12a8bc((int)&uStack_d8 + iVar5,0x80 - iVar5,0x2cb794b4);
    FUN_0c130d20(6,0x2cb79574,0x2cb794c0,&uStack_d8);
    iVar5 = FUN_0c110a98(&uStack_d8,0x16,0x1b6);
    *piVar8 = iVar5;
    if (-1 < iVar5) {
      *(undefined1 *)(piVar8 + 1) = 0;
      return (undefined4 *)0x1;
    }
    puVar6 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb7958c,0x2cb794c0,*puVar6);
    return (undefined4 *)0x0;
  }
  uVar13 = (int)piVar4 - (int)piVar8 >> 2;
  if ((uint)((int)piVar4 - (int)piVar8) < 0x7ffffff9) {
    if (uVar13 * 2 < uVar9) {
      piVar15 = piVar20 + 1;
      goto LAB_0c3af726;
    }
    if ((uVar13 & 0x7fffffff) != 0) {
      piVar15 = (int *)(uVar13 << 3);
      goto LAB_0c3af726;
    }
    iVar5 = 0;
    piVar15 = (int *)0x0;
    iVar23 = 0;
  }
  else {
    piVar15 = (int *)0xfffffffc;
LAB_0c3af726:
    iVar5 = FUN_0c689664(piVar15);
    piVar17 = (int *)puVar6[0x15];
    piVar8 = (int *)puVar6[0x14];
    piVar4 = (int *)puVar6[0x16];
    iVar23 = iVar5 + (int)piVar15;
  }
  piVar10 = (int *)(iVar5 + (int)piVar20);
  if (piVar10 != (int *)0x0) {
    piVar15 = (int *)0x28;
  }
  if (piVar10 != (int *)0x0) {
    *(int **)(iVar5 + (int)piVar20) = piVar15;
  }
  piVar19 = piVar10 + 1;
  piVar15 = piVar17;
  piVar20 = piVar10;
  if (piVar17 != piVar8) {
    do {
      piVar15 = piVar15 + -1;
      piVar20[-1] = *piVar15;
      piVar20 = piVar20 + -1;
    } while (piVar15 != piVar8);
    piVar10 = (int *)((int)piVar10 + ~((int)piVar17 + (-4 - (int)piVar8) & 0xfffffffcU ^ 3));
  }
  puVar6[0x14] = piVar10;
  puVar6[0x15] = piVar19;
  puVar6[0x16] = iVar23;
  if (piVar8 != (int *)0x0) {
    FUN_0c688864(piVar8,(int)piVar4 - (int)piVar8);
  }
LAB_0c3aec80:
  puVar22 = (undefined4 *)FUN_0c689664(0x70);
  if (puVar22 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar22,puVar6);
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
  piVar8 = puVar6 + 0x18;
  piVar4 = (int *)*piVar8;
  piVar15 = piVar8;
  piVar20 = piVar8;
  if (piVar4 != (int *)0x0) {
    bVar26 = _FUN_0c3aeed8 <= (uint)piVar4[4];
    if (!bVar26 || piVar4[4] == _FUN_0c3aeed8) goto LAB_0c3aecec;
    while (piVar10 = (int *)*piVar4, piVar15 = piVar4, piVar20 = piVar4, piVar10 != (int *)0x0) {
      while (bVar26 = _FUN_0c3aeed8 <= (uint)piVar10[4], piVar4 = piVar10,
            (uint)piVar10[4] <= _FUN_0c3aeed8) {
LAB_0c3aecec:
        piVar15 = piVar4;
        if (bVar26) {
          if (*piVar20 == 0) goto LAB_0c3af00e;
          piVar4 = (int *)(*piVar20 + 0x10);
          goto LAB_0c3af0f8;
        }
        piVar10 = (int *)piVar4[1];
        piVar20 = piVar4 + 1;
        if (piVar10 == (int *)0x0) goto LAB_0c3af00e;
      }
    }
  }
LAB_0c3af00e:
  piVar10 = (int *)FUN_0c689664(0x18);
  piVar4 = piVar10 + 4;
  if (piVar4 != (int *)0x0) {
    piVar10[4] = 0x2ccdb8c0;
    piVar10[5] = 0;
  }
  piVar10[2] = (int)piVar15;
  *piVar10 = 0;
  piVar10[1] = 0;
  *piVar20 = (int)piVar10;
  iVar5 = *(int *)puVar6[0x17];
  if (iVar5 != 0) {
    puVar6[0x17] = iVar5;
    piVar10 = (int *)*piVar20;
  }
  piVar15 = (int *)puVar6[0x18];
  bVar26 = piVar15 == piVar10;
  if (bVar26) {
    iVar5 = 1;
  }
  uVar14 = (undefined1)iVar5;
  if (!bVar26) {
    uVar14 = 0;
  }
  *(undefined1 *)(piVar10 + 3) = uVar14;
  if (!bVar26) {
    do {
      piVar20 = (int *)piVar10[2];
      if ((char)piVar20[3] != '\0') break;
      piVar19 = (int *)piVar20[2];
      piVar17 = (int *)*piVar19;
      if (piVar20 == piVar17) {
        piVar17 = (int *)piVar19[1];
        if ((piVar17 == (int *)0x0) || ((char)piVar17[3] != '\0')) {
          if ((int *)*piVar20 != piVar10) {
            piVar15 = (int *)piVar20[1];
            iVar5 = *piVar15;
            piVar20[1] = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar20;
              piVar19 = (int *)piVar20[2];
            }
            piVar15[2] = (int)piVar19;
            piVar10 = (int *)*piVar19;
            if (piVar20 == piVar10) {
              *piVar19 = (int)piVar15;
            }
            if (piVar20 != piVar10) {
              piVar19[1] = (int)piVar15;
            }
            *piVar15 = (int)piVar20;
            piVar20[2] = (int)piVar15;
            piVar19 = (int *)piVar15[2];
            piVar20 = piVar15;
          }
          *(undefined1 *)(piVar20 + 3) = 1;
          iVar23 = *piVar19;
          *(undefined1 *)(piVar19 + 3) = 0;
          iVar5 = *(int *)(iVar23 + 4);
          *piVar19 = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar19;
          }
          piVar15 = (int *)piVar19[2];
          *(int **)(iVar23 + 8) = piVar15;
          piVar20 = (int *)*piVar15;
          if (piVar20 == piVar19) {
            *piVar15 = iVar23;
          }
          if (piVar20 != piVar19) {
            piVar15[1] = iVar23;
          }
          *(int **)(iVar23 + 4) = piVar19;
          piVar19[2] = iVar23;
          break;
        }
      }
      else if ((piVar17 == (int *)0x0) || ((char)piVar17[3] != '\0')) {
        if ((int *)*piVar20 == piVar10) {
          iVar5 = piVar10[1];
          *piVar20 = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar20;
            piVar19 = (int *)piVar20[2];
          }
          piVar10[2] = (int)piVar19;
          piVar15 = (int *)*piVar19;
          if (piVar20 == piVar15) {
            *piVar19 = (int)piVar10;
          }
          if (piVar20 != piVar15) {
            piVar19[1] = (int)piVar10;
          }
          piVar10[1] = (int)piVar20;
          piVar20[2] = (int)piVar10;
          piVar19 = (int *)piVar10[2];
          piVar20 = piVar10;
        }
        *(undefined1 *)(piVar20 + 3) = 1;
        piVar15 = (int *)piVar19[1];
        *(undefined1 *)(piVar19 + 3) = 0;
        iVar5 = *piVar15;
        piVar19[1] = iVar5;
        if (iVar5 != 0) {
          *(int **)(iVar5 + 8) = piVar19;
        }
        puVar7 = (undefined4 *)piVar19[2];
        piVar15[2] = (int)puVar7;
        piVar20 = (int *)*puVar7;
        if (piVar20 == piVar19) {
          *puVar7 = piVar15;
        }
        if (piVar20 != piVar19) {
          puVar7[1] = piVar15;
        }
        *piVar15 = (int)piVar19;
        piVar19[2] = (int)piVar15;
        break;
      }
      *(undefined1 *)(piVar20 + 3) = 1;
      *(bool *)(piVar19 + 3) = piVar15 == piVar19;
      *(undefined1 *)(piVar17 + 3) = 1;
      piVar10 = piVar19;
    } while (piVar15 != piVar19);
  }
  puVar6[0x19] = puVar6[0x19] + 1;
LAB_0c3af0f8:
  piVar4[1] = (int)puVar22;
  puVar22 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar22 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar22,puVar6);
    *puVar22 = 0x2cd133a0;
  }
  piVar15 = (int *)puVar6[0x18];
  piVar20 = piVar8;
  piVar4 = piVar8;
  if (piVar15 != (int *)0x0) {
    uVar9 = piVar15[4];
    do {
      piVar20 = piVar15;
      if (uVar9 < 0x2cd113b5) {
        if (0x2cd113b3 < uVar9) {
          if (*piVar4 != 0) {
            piVar15 = (int *)(*piVar4 + 0x10);
            goto LAB_0c3af22a;
          }
          break;
        }
        piVar10 = (int *)piVar15[1];
        piVar4 = piVar15 + 1;
      }
      else {
        piVar10 = (int *)*piVar15;
        piVar4 = piVar15;
      }
      if (piVar10 == (int *)0x0) break;
      uVar9 = piVar10[4];
      piVar15 = piVar10;
    } while( true );
  }
  piVar10 = (int *)FUN_0c689664(0x18);
  piVar15 = piVar10 + 4;
  if (piVar15 != (int *)0x0) {
    piVar10[4] = 0x2cd113b4;
    piVar10[5] = 0;
  }
  piVar10[2] = (int)piVar20;
  *piVar10 = 0;
  piVar10[1] = 0;
  *piVar4 = (int)piVar10;
  iVar5 = *(int *)puVar6[0x17];
  if (iVar5 != 0) {
    puVar6[0x17] = iVar5;
    piVar10 = (int *)*piVar4;
  }
  piVar4 = (int *)puVar6[0x18];
  bVar26 = piVar4 == piVar10;
  if (bVar26) {
    iVar5 = 1;
  }
  uVar14 = (undefined1)iVar5;
  if (!bVar26) {
    uVar14 = 0;
  }
  *(undefined1 *)(piVar10 + 3) = uVar14;
  if (!bVar26) {
    do {
      piVar20 = (int *)piVar10[2];
      if ((char)piVar20[3] != '\0') break;
      piVar19 = (int *)piVar20[2];
      piVar17 = (int *)*piVar19;
      if (piVar20 == piVar17) {
        piVar17 = (int *)piVar19[1];
        if ((piVar17 == (int *)0x0) || ((char)piVar17[3] != '\0')) {
          if ((int *)*piVar20 != piVar10) {
            piVar4 = (int *)piVar20[1];
            iVar5 = *piVar4;
            piVar20[1] = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar20;
              piVar19 = (int *)piVar20[2];
            }
            piVar4[2] = (int)piVar19;
            piVar10 = (int *)*piVar19;
            if (piVar20 == piVar10) {
              *piVar19 = (int)piVar4;
            }
            if (piVar20 != piVar10) {
              piVar19[1] = (int)piVar4;
            }
            *piVar4 = (int)piVar20;
            piVar20[2] = (int)piVar4;
            piVar19 = (int *)piVar4[2];
            piVar20 = piVar4;
          }
          *(undefined1 *)(piVar20 + 3) = 1;
          iVar23 = *piVar19;
          *(undefined1 *)(piVar19 + 3) = 0;
          iVar5 = *(int *)(iVar23 + 4);
          *piVar19 = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar19;
          }
          piVar4 = (int *)piVar19[2];
          *(int **)(iVar23 + 8) = piVar4;
          piVar20 = (int *)*piVar4;
          if (piVar20 == piVar19) {
            *piVar4 = iVar23;
          }
          if (piVar20 != piVar19) {
            piVar4[1] = iVar23;
          }
          *(int **)(iVar23 + 4) = piVar19;
          piVar19[2] = iVar23;
          break;
        }
      }
      else if ((piVar17 == (int *)0x0) || ((char)piVar17[3] != '\0')) {
        if ((int *)*piVar20 == piVar10) {
          iVar5 = piVar10[1];
          *piVar20 = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar20;
            piVar19 = (int *)piVar20[2];
          }
          piVar10[2] = (int)piVar19;
          piVar4 = (int *)*piVar19;
          if (piVar20 == piVar4) {
            *piVar19 = (int)piVar10;
          }
          if (piVar20 != piVar4) {
            piVar19[1] = (int)piVar10;
          }
          piVar10[1] = (int)piVar20;
          piVar20[2] = (int)piVar10;
          piVar19 = (int *)piVar10[2];
          piVar20 = piVar10;
        }
        *(undefined1 *)(piVar20 + 3) = 1;
        piVar4 = (int *)piVar19[1];
        *(undefined1 *)(piVar19 + 3) = 0;
        iVar5 = *piVar4;
        piVar19[1] = iVar5;
        if (iVar5 != 0) {
          *(int **)(iVar5 + 8) = piVar19;
        }
        puVar7 = (undefined4 *)piVar19[2];
        piVar4[2] = (int)puVar7;
        piVar20 = (int *)*puVar7;
        if (piVar20 == piVar19) {
          *puVar7 = piVar4;
        }
        if (piVar20 != piVar19) {
          puVar7[1] = piVar4;
        }
        *piVar4 = (int)piVar19;
        piVar19[2] = (int)piVar4;
        break;
      }
      *(undefined1 *)(piVar20 + 3) = 1;
      *(bool *)(piVar19 + 3) = piVar4 == piVar19;
      *(undefined1 *)(piVar17 + 3) = 1;
      piVar10 = piVar19;
    } while (piVar4 != piVar19);
  }
  puVar6[0x19] = puVar6[0x19] + 1;
LAB_0c3af22a:
  piVar15[1] = (int)puVar22;
  puVar22 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar22 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar22,puVar6);
    *puVar22 = 0x2cd133d8;
  }
  piVar15 = (int *)puVar6[0x18];
  piVar20 = piVar8;
  piVar4 = piVar8;
  if (piVar15 != (int *)0x0) {
    uVar9 = piVar15[4];
    do {
      piVar20 = piVar15;
      if (uVar9 < 0x2cd113bd) {
        if (0x2cd113bb < uVar9) {
          if (*piVar4 != 0) {
            piVar15 = (int *)(*piVar4 + 0x10);
            goto LAB_0c3af376;
          }
          break;
        }
        piVar10 = (int *)piVar15[1];
        piVar4 = piVar15 + 1;
      }
      else {
        piVar10 = (int *)*piVar15;
        piVar4 = piVar15;
      }
      if (piVar10 == (int *)0x0) break;
      uVar9 = piVar10[4];
      piVar15 = piVar10;
    } while( true );
  }
  piVar10 = (int *)FUN_0c689664(0x18);
  piVar15 = piVar10 + 4;
  if (piVar15 != (int *)0x0) {
    piVar10[4] = 0x2cd113bc;
    piVar10[5] = 0;
  }
  piVar10[2] = (int)piVar20;
  *piVar10 = 0;
  piVar10[1] = 0;
  *piVar4 = (int)piVar10;
  iVar5 = *(int *)puVar6[0x17];
  if (iVar5 != 0) {
    puVar6[0x17] = iVar5;
    piVar10 = (int *)*piVar4;
  }
  piVar4 = (int *)puVar6[0x18];
  bVar26 = piVar4 == piVar10;
  if (bVar26) {
    iVar5 = 1;
  }
  uVar14 = (undefined1)iVar5;
  if (!bVar26) {
    uVar14 = 0;
  }
  *(undefined1 *)(piVar10 + 3) = uVar14;
  if (!bVar26) {
    do {
      piVar20 = (int *)piVar10[2];
      if ((char)piVar20[3] != '\0') break;
      piVar19 = (int *)piVar20[2];
      piVar17 = (int *)*piVar19;
      if (piVar20 == piVar17) {
        piVar17 = (int *)piVar19[1];
        if ((piVar17 == (int *)0x0) || ((char)piVar17[3] != '\0')) {
          if (piVar10 != (int *)*piVar20) {
            piVar4 = (int *)piVar20[1];
            iVar5 = *piVar4;
            piVar20[1] = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar20;
              piVar19 = (int *)piVar20[2];
            }
            piVar4[2] = (int)piVar19;
            piVar10 = (int *)*piVar19;
            if (piVar20 == piVar10) {
              *piVar19 = (int)piVar4;
            }
            if (piVar20 != piVar10) {
              piVar19[1] = (int)piVar4;
            }
            *piVar4 = (int)piVar20;
            piVar20[2] = (int)piVar4;
            piVar19 = (int *)piVar4[2];
            piVar20 = piVar4;
          }
          *(undefined1 *)(piVar20 + 3) = 1;
          iVar23 = *piVar19;
          *(undefined1 *)(piVar19 + 3) = 0;
          iVar5 = *(int *)(iVar23 + 4);
          *piVar19 = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar19;
          }
          piVar4 = (int *)piVar19[2];
          *(int **)(iVar23 + 8) = piVar4;
          piVar20 = (int *)*piVar4;
          if (piVar20 == piVar19) {
            *piVar4 = iVar23;
          }
          if (piVar20 != piVar19) {
            piVar4[1] = iVar23;
          }
          *(int **)(iVar23 + 4) = piVar19;
          piVar19[2] = iVar23;
          break;
        }
      }
      else if ((piVar17 == (int *)0x0) || ((char)piVar17[3] != '\0')) {
        piVar4 = (int *)*piVar20;
        if (piVar10 == piVar4) {
          iVar5 = piVar4[1];
          *piVar20 = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar20;
            piVar19 = (int *)piVar20[2];
          }
          piVar4[2] = (int)piVar19;
          piVar10 = (int *)*piVar19;
          if (piVar20 == piVar10) {
            *piVar19 = (int)piVar4;
          }
          if (piVar20 != piVar10) {
            piVar19[1] = (int)piVar4;
          }
          piVar4[1] = (int)piVar20;
          piVar20[2] = (int)piVar4;
          piVar19 = (int *)piVar4[2];
          piVar20 = piVar4;
        }
        *(undefined1 *)(piVar20 + 3) = 1;
        piVar4 = (int *)piVar19[1];
        *(undefined1 *)(piVar19 + 3) = 0;
        iVar5 = *piVar4;
        piVar19[1] = iVar5;
        if (iVar5 != 0) {
          *(int **)(iVar5 + 8) = piVar19;
        }
        puVar7 = (undefined4 *)piVar19[2];
        piVar4[2] = (int)puVar7;
        piVar20 = (int *)*puVar7;
        if (piVar20 == piVar19) {
          *puVar7 = piVar4;
        }
        if (piVar20 != piVar19) {
          puVar7[1] = piVar4;
        }
        *piVar4 = (int)piVar19;
        piVar19[2] = (int)piVar4;
        break;
      }
      *(undefined1 *)(piVar20 + 3) = 1;
      *(bool *)(piVar19 + 3) = piVar4 == piVar19;
      *(undefined1 *)(piVar17 + 3) = 1;
      piVar10 = piVar19;
    } while (piVar4 != piVar19);
  }
  puVar6[0x19] = puVar6[0x19] + 1;
LAB_0c3af376:
  piVar15[1] = (int)puVar22;
  puVar22 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar22 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar22,puVar6);
    *(undefined1 *)(puVar22 + 6) = 0;
    *puVar22 = 0x2cd13410;
  }
  piVar15 = (int *)puVar6[0x18];
  piVar20 = piVar8;
  piVar4 = piVar8;
  if (piVar15 != (int *)0x0) {
    uVar9 = piVar15[4];
    do {
      piVar20 = piVar15;
      if (uVar9 < 0x2cd113c5) {
        if (0x2cd113c3 < uVar9) {
          if (*piVar4 != 0) {
            piVar15 = (int *)(*piVar4 + 0x10);
            goto LAB_0c3af4ae;
          }
          break;
        }
        piVar10 = (int *)piVar15[1];
        piVar4 = piVar15 + 1;
      }
      else {
        piVar10 = (int *)*piVar15;
        piVar4 = piVar15;
      }
      if (piVar10 == (int *)0x0) break;
      uVar9 = piVar10[4];
      piVar15 = piVar10;
    } while( true );
  }
  piVar10 = (int *)FUN_0c689664(0x18);
  piVar15 = piVar10 + 4;
  if (piVar15 != (int *)0x0) {
    piVar10[4] = 0x2cd113c4;
    piVar10[5] = 0;
  }
  piVar10[2] = (int)piVar20;
  *piVar10 = 0;
  piVar10[1] = 0;
  *piVar4 = (int)piVar10;
  iVar5 = *(int *)puVar6[0x17];
  if (iVar5 != 0) {
    puVar6[0x17] = iVar5;
    piVar10 = (int *)*piVar4;
  }
  piVar4 = (int *)puVar6[0x18];
  bVar26 = piVar4 == piVar10;
  if (bVar26) {
    iVar5 = 1;
  }
  uVar14 = (undefined1)iVar5;
  if (!bVar26) {
    uVar14 = 0;
  }
  *(undefined1 *)(piVar10 + 3) = uVar14;
  if (!bVar26) {
    do {
      piVar20 = (int *)piVar10[2];
      if ((char)piVar20[3] != '\0') break;
      piVar19 = (int *)piVar20[2];
      piVar17 = (int *)*piVar19;
      if (piVar20 == piVar17) {
        piVar17 = (int *)piVar19[1];
        if ((piVar17 == (int *)0x0) || ((char)piVar17[3] != '\0')) {
          if ((int *)*piVar20 != piVar10) {
            piVar4 = (int *)piVar20[1];
            iVar5 = *piVar4;
            piVar20[1] = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar20;
              piVar19 = (int *)piVar20[2];
            }
            piVar4[2] = (int)piVar19;
            piVar10 = (int *)*piVar19;
            if (piVar20 == piVar10) {
              *piVar19 = (int)piVar4;
            }
            if (piVar20 != piVar10) {
              piVar19[1] = (int)piVar4;
            }
            *piVar4 = (int)piVar20;
            piVar20[2] = (int)piVar4;
            piVar19 = (int *)piVar4[2];
            piVar20 = piVar4;
          }
          *(undefined1 *)(piVar20 + 3) = 1;
          iVar23 = *piVar19;
          *(undefined1 *)(piVar19 + 3) = 0;
          iVar5 = *(int *)(iVar23 + 4);
          *piVar19 = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar19;
          }
          piVar4 = (int *)piVar19[2];
          *(int **)(iVar23 + 8) = piVar4;
          piVar20 = (int *)*piVar4;
          if (piVar20 == piVar19) {
            *piVar4 = iVar23;
          }
          if (piVar20 != piVar19) {
            piVar4[1] = iVar23;
          }
          *(int **)(iVar23 + 4) = piVar19;
          piVar19[2] = iVar23;
          break;
        }
      }
      else if ((piVar17 == (int *)0x0) || ((char)piVar17[3] != '\0')) {
        if ((int *)*piVar20 == piVar10) {
          iVar5 = piVar10[1];
          *piVar20 = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar20;
            piVar19 = (int *)piVar20[2];
          }
          piVar10[2] = (int)piVar19;
          piVar4 = (int *)*piVar19;
          if (piVar20 == piVar4) {
            *piVar19 = (int)piVar10;
          }
          if (piVar20 != piVar4) {
            piVar19[1] = (int)piVar10;
          }
          piVar10[1] = (int)piVar20;
          piVar20[2] = (int)piVar10;
          piVar19 = (int *)piVar10[2];
          piVar20 = piVar10;
        }
        *(undefined1 *)(piVar20 + 3) = 1;
        piVar4 = (int *)piVar19[1];
        *(undefined1 *)(piVar19 + 3) = 0;
        iVar5 = *piVar4;
        piVar19[1] = iVar5;
        if (iVar5 != 0) {
          *(int **)(iVar5 + 8) = piVar19;
        }
        puVar7 = (undefined4 *)piVar19[2];
        piVar4[2] = (int)puVar7;
        piVar20 = (int *)*puVar7;
        if (piVar20 == piVar19) {
          *puVar7 = piVar4;
        }
        if (piVar20 != piVar19) {
          puVar7[1] = piVar4;
        }
        *piVar4 = (int)piVar19;
        piVar19[2] = (int)piVar4;
        break;
      }
      *(undefined1 *)(piVar20 + 3) = 1;
      *(bool *)(piVar19 + 3) = piVar4 == piVar19;
      *(undefined1 *)(piVar17 + 3) = 1;
      piVar10 = piVar19;
    } while (piVar4 != piVar19);
  }
  puVar6[0x19] = puVar6[0x19] + 1;
LAB_0c3af4ae:
  piVar15[1] = (int)puVar22;
  puVar22 = (undefined4 *)FUN_0c689664(0x2c);
  if (puVar22 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar22,puVar6);
    puVar22[9] = 0;
    *puVar22 = 0x2cd134f0;
    puVar22[10] = 0;
    *(undefined1 *)(puVar22 + 8) = 1;
    *(undefined1 *)(puVar22 + 6) = 0;
  }
  piVar15 = (int *)puVar6[0x18];
  piVar20 = piVar8;
  piVar4 = piVar8;
  if (piVar15 != (int *)0x0) {
    uVar9 = piVar15[4];
    do {
      piVar20 = piVar15;
      if (uVar9 < 0x2cd4644d) {
        if (0x2cd4644b < uVar9) {
          if (*piVar4 != 0) {
            piVar15 = (int *)(*piVar4 + 0x10);
            goto LAB_0c3af60e;
          }
          break;
        }
        piVar10 = (int *)piVar15[1];
        piVar4 = piVar15 + 1;
      }
      else {
        piVar10 = (int *)*piVar15;
        piVar4 = piVar15;
      }
      if (piVar10 == (int *)0x0) break;
      uVar9 = piVar10[4];
      piVar15 = piVar10;
    } while( true );
  }
  piVar10 = (int *)FUN_0c689664(0x18);
  piVar15 = piVar10 + 4;
  if (piVar15 != (int *)0x0) {
    piVar10[4] = 0x2cd4644c;
    piVar10[5] = 0;
  }
  piVar10[2] = (int)piVar20;
  *piVar10 = 0;
  piVar10[1] = 0;
  *piVar4 = (int)piVar10;
  iVar5 = *(int *)puVar6[0x17];
  if (iVar5 != 0) {
    puVar6[0x17] = iVar5;
    piVar10 = (int *)*piVar4;
  }
  piVar4 = (int *)puVar6[0x18];
  bVar26 = piVar4 == piVar10;
  if (bVar26) {
    iVar5 = 1;
  }
  uVar14 = (undefined1)iVar5;
  if (!bVar26) {
    uVar14 = 0;
  }
  *(undefined1 *)(piVar10 + 3) = uVar14;
  if (!bVar26) {
    do {
      piVar20 = (int *)piVar10[2];
      if ((char)piVar20[3] != '\0') break;
      piVar19 = (int *)piVar20[2];
      piVar17 = (int *)*piVar19;
      if (piVar20 == piVar17) {
        piVar17 = (int *)piVar19[1];
        if ((piVar17 == (int *)0x0) || ((char)piVar17[3] != '\0')) {
          if ((int *)*piVar20 != piVar10) {
            piVar4 = (int *)piVar20[1];
            iVar5 = *piVar4;
            piVar20[1] = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar20;
              piVar19 = (int *)piVar20[2];
            }
            piVar4[2] = (int)piVar19;
            piVar10 = (int *)*piVar19;
            if (piVar20 == piVar10) {
              *piVar19 = (int)piVar4;
            }
            if (piVar20 != piVar10) {
              piVar19[1] = (int)piVar4;
            }
            *piVar4 = (int)piVar20;
            piVar20[2] = (int)piVar4;
            piVar19 = (int *)piVar4[2];
            piVar20 = piVar4;
          }
          *(undefined1 *)(piVar20 + 3) = 1;
          iVar23 = *piVar19;
          *(undefined1 *)(piVar19 + 3) = 0;
          iVar5 = *(int *)(iVar23 + 4);
          *piVar19 = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar19;
          }
          piVar4 = (int *)piVar19[2];
          *(int **)(iVar23 + 8) = piVar4;
          piVar20 = (int *)*piVar4;
          if (piVar20 == piVar19) {
            *piVar4 = iVar23;
          }
          if (piVar20 != piVar19) {
            piVar4[1] = iVar23;
          }
          *(int **)(iVar23 + 4) = piVar19;
          piVar19[2] = iVar23;
          break;
        }
      }
      else if ((piVar17 == (int *)0x0) || ((char)piVar17[3] != '\0')) {
        if ((int *)*piVar20 == piVar10) {
          iVar5 = piVar10[1];
          *piVar20 = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar20;
            piVar19 = (int *)piVar20[2];
          }
          piVar10[2] = (int)piVar19;
          piVar4 = (int *)*piVar19;
          if (piVar20 == piVar4) {
            *piVar19 = (int)piVar10;
          }
          if (piVar20 != piVar4) {
            piVar19[1] = (int)piVar10;
          }
          piVar10[1] = (int)piVar20;
          piVar20[2] = (int)piVar10;
          piVar19 = (int *)piVar10[2];
          piVar20 = piVar10;
        }
        *(undefined1 *)(piVar20 + 3) = 1;
        piVar4 = (int *)piVar19[1];
        *(undefined1 *)(piVar19 + 3) = 0;
        iVar5 = *piVar4;
        piVar19[1] = iVar5;
        if (iVar5 != 0) {
          *(int **)(iVar5 + 8) = piVar19;
        }
        puVar7 = (undefined4 *)piVar19[2];
        piVar4[2] = (int)puVar7;
        piVar20 = (int *)*puVar7;
        if (piVar20 == piVar19) {
          *puVar7 = piVar4;
        }
        if (piVar20 != piVar19) {
          puVar7[1] = piVar4;
        }
        *piVar4 = (int)piVar19;
        piVar19[2] = (int)piVar4;
        break;
      }
      *(undefined1 *)(piVar20 + 3) = 1;
      *(bool *)(piVar19 + 3) = piVar4 == piVar19;
      *(undefined1 *)(piVar17 + 3) = 1;
      piVar10 = piVar19;
    } while (piVar4 != piVar19);
  }
  puVar6[0x19] = puVar6[0x19] + 1;
LAB_0c3af60e:
  piVar15[1] = (int)puVar22;
  puVar22 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar22 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar22,puVar6);
    *(undefined1 *)(puVar22 + 6) = 0;
    *puVar22 = 0x2cd13250;
  }
  piVar15 = (int *)puVar6[0x18];
  piVar4 = piVar8;
  if (piVar15 != (int *)0x0) {
    uVar9 = piVar15[4];
    piVar8 = piVar15;
    do {
      if (uVar9 < 0x2cd112f5) {
        if (0x2cd112f3 < uVar9) {
          if (*piVar4 != 0) {
            *(undefined4 **)(*piVar4 + 0x14) = puVar22;
            return puVar6;
          }
          break;
        }
        piVar15 = (int *)piVar8[1];
        piVar4 = piVar8 + 1;
      }
      else {
        piVar15 = (int *)*piVar8;
        piVar4 = piVar8;
      }
      if (piVar15 == (int *)0x0) break;
      uVar9 = piVar15[4];
      piVar8 = piVar15;
    } while( true );
  }
  piVar15 = (int *)FUN_0c689664(0x18);
  if (piVar15 != (int *)0xfffffff0) {
    piVar15[4] = 0x2cd112f4;
    piVar15[5] = 0;
  }
  piVar15[2] = (int)piVar8;
  *piVar15 = 0;
  piVar15[1] = 0;
  *piVar4 = (int)piVar15;
  iVar5 = *(int *)puVar6[0x17];
  piVar8 = piVar15;
  if (iVar5 != 0) {
    puVar6[0x17] = iVar5;
    piVar8 = (int *)*piVar4;
  }
  piVar4 = (int *)puVar6[0x18];
  bVar26 = piVar4 == piVar8;
  if (bVar26) {
    iVar5 = 1;
  }
  uVar14 = (undefined1)iVar5;
  if (!bVar26) {
    uVar14 = 0;
  }
  *(undefined1 *)(piVar8 + 3) = uVar14;
  if (!bVar26) {
    do {
      piVar20 = (int *)piVar8[2];
      if ((char)piVar20[3] != '\0') break;
      piVar17 = (int *)piVar20[2];
      piVar10 = (int *)*piVar17;
      if (piVar20 == piVar10) {
        iVar5 = piVar17[1];
        if ((iVar5 == 0) || (*(char *)(iVar5 + 0xc) != '\0')) {
          if ((int *)*piVar20 != piVar8) {
            piVar8 = (int *)piVar20[1];
            iVar5 = *piVar8;
            piVar20[1] = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar20;
              piVar17 = (int *)piVar20[2];
            }
            piVar8[2] = (int)piVar17;
            piVar4 = (int *)*piVar17;
            if (piVar20 == piVar4) {
              *piVar17 = (int)piVar8;
            }
            if (piVar20 != piVar4) {
              piVar17[1] = (int)piVar8;
            }
            *piVar8 = (int)piVar20;
            piVar20[2] = (int)piVar8;
            piVar17 = (int *)piVar8[2];
            piVar20 = piVar8;
          }
          *(undefined1 *)(piVar20 + 3) = 1;
          iVar23 = *piVar17;
          *(undefined1 *)(piVar17 + 3) = 0;
          iVar5 = *(int *)(iVar23 + 4);
          *piVar17 = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar17;
          }
          piVar4 = (int *)piVar17[2];
          *(int **)(iVar23 + 8) = piVar4;
          piVar8 = (int *)*piVar4;
          if (piVar8 == piVar17) {
            *piVar4 = iVar23;
          }
          if (piVar8 != piVar17) {
            piVar4[1] = iVar23;
          }
          *(int **)(iVar23 + 4) = piVar17;
          piVar17[2] = iVar23;
          break;
        }
        *(undefined1 *)(piVar20 + 3) = 1;
        *(bool *)(piVar17 + 3) = piVar4 == piVar17;
        *(undefined1 *)(iVar5 + 0xc) = 1;
      }
      else {
        if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
          if ((int *)*piVar20 == piVar8) {
            iVar5 = piVar8[1];
            *piVar20 = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar20;
              piVar17 = (int *)piVar20[2];
            }
            piVar8[2] = (int)piVar17;
            piVar4 = (int *)*piVar17;
            if (piVar20 == piVar4) {
              *piVar17 = (int)piVar8;
            }
            if (piVar20 != piVar4) {
              piVar17[1] = (int)piVar8;
            }
            piVar8[1] = (int)piVar20;
            piVar20[2] = (int)piVar8;
            piVar17 = (int *)piVar8[2];
            piVar20 = piVar8;
          }
          *(undefined1 *)(piVar20 + 3) = 1;
          piVar8 = (int *)piVar17[1];
          *(undefined1 *)(piVar17 + 3) = 0;
          iVar5 = *piVar8;
          piVar17[1] = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar17;
          }
          puVar7 = (undefined4 *)piVar17[2];
          piVar8[2] = (int)puVar7;
          piVar4 = (int *)*puVar7;
          if (piVar4 == piVar17) {
            *puVar7 = piVar8;
          }
          if (piVar4 != piVar17) {
            puVar7[1] = piVar8;
          }
          *piVar8 = (int)piVar17;
          piVar17[2] = (int)piVar8;
          break;
        }
        *(undefined1 *)(piVar20 + 3) = 1;
        *(bool *)(piVar17 + 3) = piVar4 == piVar17;
        *(undefined1 *)(piVar10 + 3) = 1;
      }
      piVar8 = piVar17;
    } while (piVar4 != piVar17);
  }
  puVar6[0x19] = puVar6[0x19] + 1;
  piVar15[5] = (int)puVar22;
  return puVar6;
}


