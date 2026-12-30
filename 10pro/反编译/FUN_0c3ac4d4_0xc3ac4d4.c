// FUN_0c3ac4d4 @ 0xc3ac4d4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0c3ac4d4(undefined4 *param_1)

{
  char cVar1;
  ushort uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;
  int *piVar11;
  int iVar12;
  undefined4 *puVar13;
  int *piVar14;
  uint uVar15;
  undefined1 uVar16;
  uint uVar17;
  int *piVar18;
  int iVar19;
  int *piVar20;
  int *piVar21;
  int *piVar22;
  undefined4 *puVar23;
  int *unaff_r4;
  int *unaff_r6;
  int *unaff_r8;
  undefined4 *puVar24;
  int *piVar25;
  undefined4 *puVar26;
  int iVar27;
  undefined4 *puVar28;
  bool bVar29;
  longlong lVar30;
  undefined8 uVar31;
  int aiStack_118 [4];
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined1 auStack_ec [104];
  int *piStack_84;
  undefined4 *puStack_80;
  int *piStack_7c;
  int **ppiStack_78;
  undefined4 uStack_74;
  int *piStack_70;
  undefined4 *puStack_6c;
  int *piStack_68;
  int *piStack_64;
  int **ppiStack_60;
  int iStack_5c;
  int *piStack_58;
  undefined4 uStack_54;
  int *piStack_50;
  undefined4 *puStack_4c;
  int *piStack_48;
  undefined1 *puStack_44;
  int *piStack_40;
  int *piStack_3c;
  undefined1 auStack_28 [4];
  undefined4 auStack_24 [2];
  
  FUN_0c3a40a8();
  piVar25 = (int *)param_1[0x15];
  piVar7 = (int *)param_1[0x16];
  *param_1 = 0x2cd13560;
  if (piVar25 < piVar7) {
    piVar11 = piVar25 + 1;
    piVar8 = piVar7;
    if (piVar25 != (int *)0x0) {
      *piVar25 = 7;
      piVar8 = (int *)param_1[0x16];
    }
    param_1[0x15] = piVar11;
    if (piVar11 < piVar8) {
      unaff_r6 = piVar25 + 2;
      goto LAB_0c3ac50c;
    }
    goto LAB_0c3ac5f6;
  }
  unaff_r6 = (int *)param_1[0x14];
  unaff_r4 = (int *)((int)piVar25 - (int)unaff_r6);
  uVar17 = ((int)unaff_r4 >> 2) + 1;
  if (uVar17 < 0x40000000) {
    uVar15 = (int)piVar7 - (int)unaff_r6 >> 2;
    if ((uint)((int)piVar7 - (int)unaff_r6) < 0x7ffffff9) {
      if (uVar15 * 2 < uVar17) {
        unaff_r8 = unaff_r4 + 1;
        goto LAB_0c3ad1aa;
      }
      if ((uVar15 & 0x7fffffff) != 0) {
        unaff_r8 = (int *)(uVar15 << 3);
        goto LAB_0c3ad1aa;
      }
      iVar19 = 0;
      piVar8 = (int *)0x0;
    }
    else {
      unaff_r8 = (int *)0xfffffffc;
LAB_0c3ad1aa:
      iVar19 = FUN_0c689664(unaff_r8);
      unaff_r6 = (int *)param_1[0x14];
      piVar25 = (int *)param_1[0x15];
      piVar7 = (int *)param_1[0x16];
      piVar8 = (int *)(iVar19 + (int)unaff_r8);
    }
    piVar18 = (int *)(iVar19 + (int)unaff_r4);
    if (piVar18 != (int *)0x0) {
      uVar17 = 7;
    }
    if (piVar18 != (int *)0x0) {
      *(uint *)(iVar19 + (int)unaff_r4) = uVar17;
    }
    piVar11 = piVar18 + 1;
    piVar20 = piVar18;
    piVar9 = piVar25;
    if (piVar25 != unaff_r6) {
      do {
        piVar14 = piVar9;
        piVar9 = piVar14 + -1;
        unaff_r8 = (int *)*piVar9;
        unaff_r4 = piVar20 + -1;
        *unaff_r4 = (int)unaff_r8;
        piVar20 = unaff_r4;
      } while (unaff_r6 != piVar9);
      piVar20 = (int *)(~((int)piVar25 - (int)piVar14 & 0xfffffffcU ^ 3) + (int)piVar18);
    }
    param_1[0x14] = piVar20;
    param_1[0x15] = piVar11;
    param_1[0x16] = piVar8;
    if (unaff_r6 == (int *)0x0) {
      if (piVar11 < piVar8) {
        unaff_r6 = piVar18 + 2;
LAB_0c3ac50c:
        *piVar11 = 0x1f;
        piVar8 = (int *)param_1[0x16];
        goto LAB_0c3ac514;
      }
LAB_0c3ac5f6:
      piVar7 = (int *)param_1[0x14];
      unaff_r4 = (int *)((int)piVar11 - (int)piVar7);
      uVar17 = ((int)unaff_r4 >> 2) + 1;
      if (0x3fffffff < uVar17) goto LAB_0c3ad55c;
      piVar18 = (int *)((int)piVar8 - (int)piVar7 >> 2);
      if ((uint)((int)piVar8 - (int)piVar7) < 0x7ffffff9) {
        if ((uint)((int)piVar18 * 2) < uVar17) {
          piVar18 = unaff_r4 + 1;
          goto LAB_0c3ad190;
        }
        if (((uint)piVar18 & 0x7fffffff) != 0) {
          piVar18 = (int *)((int)piVar18 << 3);
          goto LAB_0c3ad190;
        }
        iVar19 = 0;
        piVar9 = (int *)0x0;
      }
      else {
        piVar18 = (int *)0xfffffffc;
LAB_0c3ad190:
        iVar19 = FUN_0c689664(piVar18);
        piVar7 = (int *)param_1[0x14];
        piVar11 = (int *)param_1[0x15];
        piVar8 = (int *)param_1[0x16];
        piVar9 = (int *)(iVar19 + (int)piVar18);
      }
      piVar20 = (int *)(iVar19 + (int)unaff_r4);
      if (piVar20 != (int *)0x0) {
        piVar18 = (int *)0x1f;
      }
      if (piVar20 != (int *)0x0) {
        *(int **)(iVar19 + (int)unaff_r4) = piVar18;
      }
      unaff_r6 = piVar20 + 1;
      piVar14 = piVar20;
      piVar18 = piVar11;
      if (piVar11 != piVar7) {
        do {
          unaff_r4 = piVar18;
          piVar18 = unaff_r4 + -1;
          piVar25 = (int *)*piVar18;
          unaff_r8 = piVar14 + -1;
          *unaff_r8 = (int)piVar25;
          piVar14 = unaff_r8;
        } while (piVar7 != piVar18);
        piVar14 = (int *)(~((int)piVar11 - (int)unaff_r4 & 0xfffffffcU ^ 3) + (int)piVar20);
      }
      param_1[0x14] = piVar14;
      param_1[0x15] = unaff_r6;
      param_1[0x16] = piVar9;
      if (piVar7 != (int *)0x0) {
        FUN_0c688864(piVar7,(int)piVar8 - (int)piVar7);
        unaff_r6 = (int *)param_1[0x15];
        piVar7 = (int *)param_1[0x16];
        piVar8 = piVar7;
        if (piVar7 <= unaff_r6) goto LAB_0c3ac882;
        piVar20 = (int *)0x4;
        if (unaff_r6 != (int *)0x0) goto LAB_0c3ac51c;
        param_1[0x15] = 4;
        if ((int *)0x4 < piVar7) goto LAB_0c3ac52c;
        goto LAB_0c3ac692;
      }
      piVar8 = piVar9;
      if (piVar9 <= unaff_r6) goto LAB_0c3ac882;
      piVar20 = piVar20 + 2;
LAB_0c3ac51e:
      *unaff_r6 = 0x2c;
      piVar7 = (int *)param_1[0x16];
      param_1[0x15] = piVar20;
      if (piVar7 <= piVar20) goto LAB_0c3ac692;
LAB_0c3ac52c:
      unaff_r4 = piVar20 + 1;
LAB_0c3ac52e:
      *piVar20 = 0x1c;
      param_1[0x15] = unaff_r4;
      piVar7 = (int *)param_1[0x16];
      if (unaff_r4 < (int *)param_1[0x16]) {
LAB_0c3ac53e:
        unaff_r8 = unaff_r4 + 1;
        goto LAB_0c3ac542;
      }
LAB_0c3ac920:
      piVar11 = (int *)param_1[0x14];
      unaff_r6 = (int *)((int)unaff_r4 - (int)piVar11);
      uVar17 = ((int)unaff_r6 >> 2) + 1;
      if (0x3fffffff < uVar17) goto LAB_0c3ad55c;
      uVar15 = (int)piVar7 - (int)piVar11 >> 2;
      if ((uint)((int)piVar7 - (int)piVar11) < 0x7ffffff9) {
        if (uVar15 * 2 < uVar17) {
          piVar8 = unaff_r6 + 1;
          goto LAB_0c3ad21a;
        }
        if ((uVar15 & 0x7fffffff) != 0) {
          piVar8 = (int *)(uVar15 << 3);
          goto LAB_0c3ad21a;
        }
        piVar8 = (int *)0x0;
        iVar19 = 0;
      }
      else {
        piVar8 = (int *)0xfffffffc;
LAB_0c3ad21a:
        iVar19 = FUN_0c689664(piVar8);
        unaff_r4 = (int *)param_1[0x15];
        piVar11 = (int *)param_1[0x14];
        piVar7 = (int *)param_1[0x16];
        piVar8 = (int *)(iVar19 + (int)piVar8);
      }
      piVar18 = (int *)(iVar19 + (int)unaff_r6);
      if (piVar18 != (int *)0x0) {
        uVar15 = 0x27;
      }
      if (piVar18 != (int *)0x0) {
        *(uint *)(iVar19 + (int)unaff_r6) = uVar15;
      }
      unaff_r8 = piVar18 + 1;
      piVar20 = piVar18;
      piVar9 = unaff_r4;
      if (unaff_r4 != piVar11) {
        do {
          piVar9 = piVar9 + -1;
          unaff_r6 = piVar20 + -1;
          *unaff_r6 = *piVar9;
          piVar20 = unaff_r6;
        } while (piVar9 != piVar11);
        piVar20 = (int *)(~((int)unaff_r4 + (-4 - (int)piVar11) & 0xfffffffcU ^ 3) + (int)piVar18);
      }
      param_1[0x14] = piVar20;
      param_1[0x15] = unaff_r8;
      param_1[0x16] = piVar8;
      if (piVar11 == (int *)0x0) {
        if (unaff_r8 < piVar8) {
          piVar18 = piVar18 + 2;
          goto LAB_0c3ac556;
        }
      }
      else {
        FUN_0c688864(piVar11,(int)piVar7 - (int)piVar11);
        unaff_r8 = (int *)param_1[0x15];
        piVar8 = (int *)param_1[0x16];
        unaff_r6 = piVar8;
        if (unaff_r8 < piVar8) {
          piVar18 = (int *)0x4;
          piVar7 = unaff_r8;
          if (unaff_r8 != (int *)0x0) goto LAB_0c3ac552;
          param_1[0x15] = 4;
          if (piVar8 < (int *)0x5) goto LAB_0c3ac9ba;
          goto LAB_0c3ac566;
        }
      }
LAB_0c3ac744:
      piVar7 = (int *)param_1[0x14];
      unaff_r4 = (int *)((int)unaff_r8 - (int)piVar7);
      uVar17 = ((int)unaff_r4 >> 2) + 1;
      if (0x3fffffff < uVar17) goto LAB_0c3ad55c;
      uVar15 = (int)piVar8 - (int)piVar7 >> 2;
      if ((uint)((int)piVar8 - (int)piVar7) < 0x7ffffff9) {
        if (uVar15 * 2 < uVar17) {
          piVar11 = unaff_r4 + 1;
          goto LAB_0c3ad200;
        }
        if ((uVar15 & 0x7fffffff) != 0) {
          piVar11 = (int *)(uVar15 << 3);
          goto LAB_0c3ad200;
        }
        iVar19 = 0;
        piVar11 = (int *)0x0;
      }
      else {
        piVar11 = (int *)0xfffffffc;
LAB_0c3ad200:
        iVar19 = FUN_0c689664(piVar11);
        unaff_r8 = (int *)param_1[0x15];
        piVar7 = (int *)param_1[0x14];
        piVar8 = (int *)param_1[0x16];
        piVar11 = (int *)((int)piVar11 + iVar19);
      }
      puVar4 = (undefined4 *)(iVar19 + (int)unaff_r4);
      if (puVar4 != (undefined4 *)0x0) {
        uVar15 = 0x28;
      }
      if (puVar4 != (undefined4 *)0x0) {
        *(uint *)(iVar19 + (int)unaff_r4) = uVar15;
      }
      piVar18 = puVar4 + 1;
      puVar10 = puVar4;
      piVar9 = unaff_r8;
      if (unaff_r8 != piVar7) {
        do {
          piVar20 = piVar9;
          piVar9 = piVar20 + -1;
          piVar25 = (int *)*piVar9;
          puVar10[-1] = piVar25;
          puVar10 = puVar10 + -1;
        } while (piVar7 != piVar9);
        puVar10 = (undefined4 *)(~((int)unaff_r8 - (int)piVar20 & 0xfffffffcU ^ 3) + (int)puVar4);
      }
      param_1[0x14] = puVar10;
      param_1[0x15] = piVar18;
      param_1[0x16] = piVar11;
      if (piVar7 == (int *)0x0) {
        piVar8 = piVar11;
        if (piVar11 <= piVar18) goto LAB_0c3ac9ba;
        piVar25 = puVar4 + 2;
        goto LAB_0c3ac568;
      }
      FUN_0c688864(piVar7,(int)piVar8 - (int)piVar7);
      piVar18 = (int *)param_1[0x15];
      piVar8 = (int *)param_1[0x16];
      if ((int *)param_1[0x16] <= piVar18) {
LAB_0c3ac9ba:
        piVar7 = (int *)param_1[0x14];
        unaff_r4 = (int *)((int)piVar18 - (int)piVar7);
        uVar17 = ((int)unaff_r4 >> 2) + 1;
        unaff_r6 = piVar8;
        if (0x3fffffff < uVar17) goto LAB_0c3ad55c;
        uVar15 = (int)piVar8 - (int)piVar7 >> 2;
        if ((uint)((int)piVar8 - (int)piVar7) < 0x7ffffff9) {
          if (uVar15 * 2 < uVar17) {
            piVar25 = unaff_r4 + 1;
            goto LAB_0c3ad1d0;
          }
          if ((uVar15 & 0x7fffffff) != 0) {
            piVar25 = (int *)(uVar15 << 3);
            goto LAB_0c3ad1d0;
          }
          lVar30 = (ulonglong)uVar15 << 0x20;
          iVar19 = 0;
        }
        else {
          piVar25 = (int *)0xfffffffc;
LAB_0c3ad1d0:
          lVar30 = FUN_0c689664(piVar25);
          piVar18 = (int *)param_1[0x15];
          piVar7 = (int *)param_1[0x14];
          piVar8 = (int *)param_1[0x16];
          iVar19 = (int)lVar30 + (int)piVar25;
        }
        uVar5 = (undefined4)((ulonglong)lVar30 >> 0x20);
        piVar25 = (int *)((int)lVar30 + (int)unaff_r4);
        if (piVar25 != (int *)0x0) {
          uVar5 = 0x2e;
        }
        if (piVar25 != (int *)0x0) {
          *(undefined4 *)((int)lVar30 + (int)unaff_r4) = uVar5;
        }
        piVar20 = piVar25 + 1;
        piVar11 = piVar18;
        piVar9 = piVar25;
        if (piVar18 != piVar7) {
          do {
            piVar11 = piVar11 + -1;
            piVar9[-1] = *piVar11;
            piVar9 = piVar9 + -1;
          } while (piVar11 != piVar7);
          piVar25 = (int *)((int)piVar25 + ~((int)piVar18 + (-4 - (int)piVar7) & 0xfffffffcU ^ 3));
        }
        param_1[0x14] = piVar25;
        param_1[0x15] = piVar20;
        param_1[0x16] = iVar19;
        if (piVar7 != (int *)0x0) {
          FUN_0c688864(piVar7,(int)piVar8 - (int)piVar7);
        }
        goto LAB_0c3ac56e;
      }
      piVar25 = (int *)0x4;
      if (piVar18 != (int *)0x0) goto LAB_0c3ac566;
    }
    else {
      FUN_0c688864(unaff_r6,(int)piVar7 - (int)unaff_r6);
      piVar11 = (int *)param_1[0x15];
      piVar8 = (int *)param_1[0x16];
      if (piVar8 <= piVar11) goto LAB_0c3ac5f6;
      unaff_r6 = (int *)0x4;
      if (piVar11 != (int *)0x0) {
        unaff_r6 = piVar11 + 1;
        goto LAB_0c3ac50c;
      }
LAB_0c3ac514:
      param_1[0x15] = unaff_r6;
      if (unaff_r6 < piVar8) {
LAB_0c3ac51c:
        piVar20 = unaff_r6 + 1;
        goto LAB_0c3ac51e;
      }
LAB_0c3ac882:
      piVar11 = (int *)param_1[0x14];
      unaff_r8 = (int *)((int)unaff_r6 - (int)piVar11);
      uVar17 = ((int)unaff_r8 >> 2) + 1;
      if (0x3fffffff < uVar17) goto LAB_0c3ad55c;
      uVar15 = (int)piVar8 - (int)piVar11 >> 2;
      if ((uint)((int)piVar8 - (int)piVar11) < 0x7ffffff9) {
        if (uVar15 * 2 < uVar17) {
          piVar7 = unaff_r8 + 1;
          goto LAB_0c3ad1e8;
        }
        if ((uVar15 & 0x7fffffff) != 0) {
          piVar7 = (int *)(uVar15 << 3);
          goto LAB_0c3ad1e8;
        }
        piVar7 = (int *)0x0;
        iVar19 = 0;
      }
      else {
        piVar7 = (int *)0xfffffffc;
LAB_0c3ad1e8:
        iVar19 = FUN_0c689664(piVar7);
        unaff_r6 = (int *)param_1[0x15];
        piVar11 = (int *)param_1[0x14];
        piVar8 = (int *)param_1[0x16];
        piVar7 = (int *)(iVar19 + (int)piVar7);
      }
      piVar18 = (int *)(iVar19 + (int)unaff_r8);
      if (piVar18 != (int *)0x0) {
        *(undefined4 *)(iVar19 + (int)unaff_r8) = 0x2c;
      }
      piVar20 = piVar18 + 1;
      piVar14 = piVar18;
      piVar9 = unaff_r6;
      if (unaff_r6 != piVar11) {
        do {
          piVar22 = piVar9;
          piVar9 = piVar22 + -1;
          piVar25 = (int *)*piVar9;
          unaff_r8 = piVar14 + -1;
          *unaff_r8 = (int)piVar25;
          piVar14 = unaff_r8;
        } while (piVar11 != piVar9);
        piVar14 = (int *)(~((int)unaff_r6 - (int)piVar22 & 0xfffffffcU ^ 3) + (int)piVar18);
      }
      param_1[0x14] = piVar14;
      param_1[0x15] = piVar20;
      param_1[0x16] = piVar7;
      if (piVar11 == (int *)0x0) {
        if (piVar20 < piVar7) {
          unaff_r4 = piVar18 + 2;
          goto LAB_0c3ac52e;
        }
      }
      else {
        FUN_0c688864(piVar11,(int)piVar8 - (int)piVar11);
        piVar20 = (int *)param_1[0x15];
        piVar7 = (int *)param_1[0x16];
        if (piVar20 < piVar7) {
          unaff_r4 = (int *)0x4;
          if (piVar20 != (int *)0x0) goto LAB_0c3ac52c;
          param_1[0x15] = 4;
          if ((int *)0x4 < piVar7) goto LAB_0c3ac53e;
          goto LAB_0c3ac920;
        }
      }
LAB_0c3ac692:
      piVar8 = (int *)param_1[0x14];
      unaff_r4 = (int *)((int)piVar20 - (int)piVar8);
      uVar17 = ((int)unaff_r4 >> 2) + 1;
      if (0x3fffffff < uVar17) goto LAB_0c3ad55c;
      uVar15 = (int)piVar7 - (int)piVar8 >> 2;
      if ((uint)((int)piVar7 - (int)piVar8) < 0x7ffffff9) {
        if (uVar15 * 2 < uVar17) {
          unaff_r6 = unaff_r4 + 1;
          goto LAB_0c3ac6c6;
        }
        if ((uVar15 & 0x7fffffff) != 0) {
          unaff_r6 = (int *)(uVar15 << 3);
          goto LAB_0c3ac6c6;
        }
        iVar19 = 0;
        unaff_r6 = (int *)0x0;
        piVar11 = (int *)0x0;
      }
      else {
        unaff_r6 = (int *)0xfffffffc;
LAB_0c3ac6c6:
        iVar19 = FUN_0c689664(unaff_r6);
        piVar8 = (int *)param_1[0x14];
        piVar20 = (int *)param_1[0x15];
        piVar7 = (int *)param_1[0x16];
        piVar11 = (int *)(iVar19 + (int)unaff_r6);
      }
      unaff_r8 = (int *)(iVar19 + (int)unaff_r4);
      if (unaff_r8 != (int *)0x0) {
        uVar17 = 0x1c;
      }
      if (unaff_r8 != (int *)0x0) {
        *(uint *)(iVar19 + (int)unaff_r4) = uVar17;
      }
      unaff_r4 = unaff_r8 + 1;
      piVar9 = unaff_r8;
      piVar18 = piVar20;
      if (piVar20 != piVar8) {
        do {
          piVar18 = piVar18 + -1;
          unaff_r6 = piVar9 + -1;
          *unaff_r6 = *piVar18;
          piVar9 = unaff_r6;
        } while (piVar18 != piVar8);
        piVar9 = (int *)(~((int)piVar20 + (-4 - (int)piVar8) & 0xfffffffcU ^ 3) + (int)unaff_r8);
      }
      param_1[0x14] = piVar9;
      param_1[0x15] = unaff_r4;
      param_1[0x16] = piVar11;
      if (piVar8 == (int *)0x0) {
        piVar7 = piVar11;
        if (piVar11 <= unaff_r4) goto LAB_0c3ac920;
        unaff_r8 = unaff_r8 + 2;
LAB_0c3ac542:
        *unaff_r4 = 0x27;
        piVar8 = (int *)param_1[0x16];
        param_1[0x15] = unaff_r8;
        piVar7 = unaff_r8;
        if (unaff_r8 < piVar8) goto LAB_0c3ac552;
        goto LAB_0c3ac744;
      }
      FUN_0c688864(piVar8,(int)piVar7 - (int)piVar8);
      unaff_r4 = (int *)param_1[0x15];
      piVar8 = (int *)param_1[0x16];
      piVar7 = piVar8;
      if (piVar8 <= unaff_r4) goto LAB_0c3ac920;
      piVar7 = (int *)0x4;
      unaff_r8 = (int *)0x4;
      if (unaff_r4 != (int *)0x0) goto LAB_0c3ac53e;
      param_1[0x15] = 4;
      if (piVar8 < (int *)0x5) goto LAB_0c3ac744;
LAB_0c3ac552:
      piVar18 = piVar7 + 1;
      unaff_r8 = piVar7;
LAB_0c3ac556:
      *unaff_r8 = 0x28;
      param_1[0x15] = piVar18;
      piVar8 = (int *)param_1[0x16];
      if ((int *)param_1[0x16] <= piVar18) goto LAB_0c3ac9ba;
LAB_0c3ac566:
      piVar25 = piVar18 + 1;
LAB_0c3ac568:
      *piVar18 = 0x2e;
    }
    param_1[0x15] = piVar25;
LAB_0c3ac56e:
    puVar4 = (undefined4 *)FUN_0c689664(0x70);
    if (puVar4 != (undefined4 *)0x0) {
      FUN_0c3a8454(puVar4,param_1);
      puVar4[0xc] = 0;
      puVar4[0xd] = 0;
      puVar4[8] = 0;
      puVar4[9] = 0;
      puVar4[10] = 0;
      puVar4[0xb] = 0;
      puVar4[0xe] = 0;
      puVar4[0xf] = 0;
      puVar4[0x12] = 0;
      puVar4[0x13] = 0;
      puVar4[0x18] = 0;
      puVar4[0x19] = 0;
      puVar4[0x1a] = 0;
      puVar4[0x1b] = 0;
      puVar4[0x14] = 0;
      puVar4[0x15] = 0;
      *puVar4 = 0x2cd13330;
      *(undefined2 *)(puVar4 + 0x10) = 0;
      *(undefined4 *)((int)puVar4 + 0x57) = 0;
    }
    piVar25 = param_1 + 0x18;
    piVar8 = (int *)*piVar25;
    piVar11 = piVar25;
    piVar7 = piVar25;
    if (piVar8 != (int *)0x0) {
      uVar17 = piVar8[4];
      do {
        piVar11 = piVar8;
        if (uVar17 < 0x2ccdb8c1) {
          if (0x2ccdb8bf < uVar17) {
            if (*piVar7 != 0) {
              piVar8 = (int *)(*piVar7 + 0x10);
              goto LAB_0c3acb30;
            }
            break;
          }
          piVar18 = (int *)piVar8[1];
          piVar7 = piVar8 + 1;
        }
        else {
          piVar18 = (int *)*piVar8;
          piVar7 = piVar8;
        }
        if (piVar18 == (int *)0x0) break;
        uVar17 = piVar18[4];
        piVar8 = piVar18;
      } while( true );
    }
    piVar18 = (int *)FUN_0c689664(0x18);
    piVar8 = piVar18 + 4;
    if (piVar8 != (int *)0x0) {
      piVar18[4] = 0x2ccdb8c0;
      piVar18[5] = 0;
    }
    piVar18[2] = (int)piVar11;
    *piVar18 = 0;
    piVar18[1] = 0;
    *piVar7 = (int)piVar18;
    iVar19 = *(int *)param_1[0x17];
    if (iVar19 != 0) {
      param_1[0x17] = iVar19;
      piVar18 = (int *)*piVar7;
    }
    piVar7 = (int *)param_1[0x18];
    bVar29 = piVar7 == piVar18;
    if (bVar29) {
      iVar19 = 1;
    }
    uVar16 = (undefined1)iVar19;
    if (!bVar29) {
      uVar16 = 0;
    }
    *(undefined1 *)(piVar18 + 3) = uVar16;
    if (!bVar29) {
      do {
        piVar11 = (int *)piVar18[2];
        if ((char)piVar11[3] != '\0') break;
        piVar20 = (int *)piVar11[2];
        piVar9 = (int *)*piVar20;
        if (piVar11 == piVar9) {
          piVar9 = (int *)piVar20[1];
          if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
            if (piVar18 != (int *)*piVar11) {
              piVar7 = (int *)piVar11[1];
              iVar19 = *piVar7;
              piVar11[1] = iVar19;
              if (iVar19 != 0) {
                *(int **)(iVar19 + 8) = piVar11;
                piVar20 = (int *)piVar11[2];
              }
              piVar7[2] = (int)piVar20;
              piVar18 = (int *)*piVar20;
              if (piVar11 == piVar18) {
                *piVar20 = (int)piVar7;
              }
              if (piVar11 != piVar18) {
                piVar20[1] = (int)piVar7;
              }
              *piVar7 = (int)piVar11;
              piVar11[2] = (int)piVar7;
              piVar20 = (int *)piVar7[2];
              piVar11 = piVar7;
            }
            *(undefined1 *)(piVar11 + 3) = 1;
            iVar12 = *piVar20;
            *(undefined1 *)(piVar20 + 3) = 0;
            iVar19 = *(int *)(iVar12 + 4);
            *piVar20 = iVar19;
            if (iVar19 != 0) {
              *(int **)(iVar19 + 8) = piVar20;
            }
            piVar7 = (int *)piVar20[2];
            *(int **)(iVar12 + 8) = piVar7;
            piVar11 = (int *)*piVar7;
            if (piVar11 == piVar20) {
              *piVar7 = iVar12;
            }
            if (piVar11 != piVar20) {
              piVar7[1] = iVar12;
            }
            *(int **)(iVar12 + 4) = piVar20;
            piVar20[2] = iVar12;
            break;
          }
        }
        else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          piVar7 = (int *)*piVar11;
          if (piVar18 == piVar7) {
            iVar19 = piVar7[1];
            *piVar11 = iVar19;
            if (iVar19 != 0) {
              *(int **)(iVar19 + 8) = piVar11;
              piVar20 = (int *)piVar11[2];
            }
            piVar7[2] = (int)piVar20;
            piVar18 = (int *)*piVar20;
            if (piVar11 == piVar18) {
              *piVar20 = (int)piVar7;
            }
            if (piVar11 != piVar18) {
              piVar20[1] = (int)piVar7;
            }
            piVar7[1] = (int)piVar11;
            piVar11[2] = (int)piVar7;
            piVar20 = (int *)piVar7[2];
            piVar11 = piVar7;
          }
          *(undefined1 *)(piVar11 + 3) = 1;
          piVar7 = (int *)piVar20[1];
          *(undefined1 *)(piVar20 + 3) = 0;
          iVar19 = *piVar7;
          piVar20[1] = iVar19;
          if (iVar19 != 0) {
            *(int **)(iVar19 + 8) = piVar20;
          }
          puVar10 = (undefined4 *)piVar20[2];
          piVar7[2] = (int)puVar10;
          piVar11 = (int *)*puVar10;
          if (piVar11 == piVar20) {
            *puVar10 = piVar7;
          }
          if (piVar11 != piVar20) {
            puVar10[1] = piVar7;
          }
          *piVar7 = (int)piVar20;
          piVar20[2] = (int)piVar7;
          break;
        }
        *(undefined1 *)(piVar11 + 3) = 1;
        *(bool *)(piVar20 + 3) = piVar7 == piVar20;
        *(undefined1 *)(piVar9 + 3) = 1;
        piVar18 = piVar20;
      } while (piVar7 != piVar20);
    }
    param_1[0x19] = param_1[0x19] + 1;
LAB_0c3acb30:
    piVar8[1] = (int)puVar4;
    puVar4 = (undefined4 *)FUN_0c689664(0x54);
    if (puVar4 != (undefined4 *)0x0) {
      FUN_0c3a8454(puVar4,param_1);
      puVar4[10] = 0;
      puVar4[0xb] = 0;
      puVar4[0xc] = 0;
      puVar4[0xd] = 0;
      puVar4[0x10] = 0;
      puVar4[0x11] = 0;
      puVar4[0x12] = 0x7fffffff;
      puVar4[0x13] = 0;
      *puVar4 = 0x2cd13288;
      puVar4[9] = 0;
      puVar4[0xf] = 0;
      puVar4[8] = 0;
      puVar4[0xe] = 0;
      puVar4[0x14] = 0;
    }
    piVar8 = (int *)param_1[0x18];
    piVar11 = piVar25;
    piVar7 = piVar25;
    if (piVar8 != (int *)0x0) {
      uVar17 = piVar8[4];
      do {
        piVar11 = piVar8;
        if (uVar17 < 0x2cd1137d) {
          if (0x2cd1137b < uVar17) {
            if (*piVar7 != 0) {
              piVar8 = (int *)(*piVar7 + 0x10);
              goto LAB_0c3acc8e;
            }
            break;
          }
          piVar18 = (int *)piVar8[1];
          piVar7 = piVar8 + 1;
        }
        else {
          piVar18 = (int *)*piVar8;
          piVar7 = piVar8;
        }
        if (piVar18 == (int *)0x0) break;
        uVar17 = piVar18[4];
        piVar8 = piVar18;
      } while( true );
    }
    piVar18 = (int *)FUN_0c689664(0x18);
    piVar8 = piVar18 + 4;
    if (piVar8 != (int *)0x0) {
      piVar18[4] = 0x2cd1137c;
      piVar18[5] = 0;
    }
    piVar18[2] = (int)piVar11;
    *piVar18 = 0;
    piVar18[1] = 0;
    *piVar7 = (int)piVar18;
    iVar19 = *(int *)param_1[0x17];
    if (iVar19 != 0) {
      param_1[0x17] = iVar19;
      piVar18 = (int *)*piVar7;
    }
    piVar7 = (int *)param_1[0x18];
    bVar29 = piVar7 == piVar18;
    if (bVar29) {
      iVar19 = 1;
    }
    uVar16 = (undefined1)iVar19;
    if (!bVar29) {
      uVar16 = 0;
    }
    *(undefined1 *)(piVar18 + 3) = uVar16;
    if (!bVar29) {
      do {
        piVar11 = (int *)piVar18[2];
        if ((char)piVar11[3] != '\0') break;
        piVar20 = (int *)piVar11[2];
        piVar9 = (int *)*piVar20;
        if (piVar11 == piVar9) {
          piVar9 = (int *)piVar20[1];
          if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
            if ((int *)*piVar11 != piVar18) {
              piVar7 = (int *)piVar11[1];
              iVar19 = *piVar7;
              piVar11[1] = iVar19;
              if (iVar19 != 0) {
                *(int **)(iVar19 + 8) = piVar11;
                piVar20 = (int *)piVar11[2];
              }
              piVar7[2] = (int)piVar20;
              piVar18 = (int *)*piVar20;
              if (piVar11 == piVar18) {
                *piVar20 = (int)piVar7;
              }
              if (piVar11 != piVar18) {
                piVar20[1] = (int)piVar7;
              }
              *piVar7 = (int)piVar11;
              piVar11[2] = (int)piVar7;
              piVar20 = (int *)piVar7[2];
              piVar11 = piVar7;
            }
            *(undefined1 *)(piVar11 + 3) = 1;
            iVar12 = *piVar20;
            *(undefined1 *)(piVar20 + 3) = 0;
            iVar19 = *(int *)(iVar12 + 4);
            *piVar20 = iVar19;
            if (iVar19 != 0) {
              *(int **)(iVar19 + 8) = piVar20;
            }
            piVar7 = (int *)piVar20[2];
            *(int **)(iVar12 + 8) = piVar7;
            piVar11 = (int *)*piVar7;
            if (piVar11 == piVar20) {
              *piVar7 = iVar12;
            }
            if (piVar11 != piVar20) {
              piVar7[1] = iVar12;
            }
            *(int **)(iVar12 + 4) = piVar20;
            piVar20[2] = iVar12;
            break;
          }
        }
        else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          if ((int *)*piVar11 == piVar18) {
            iVar19 = piVar18[1];
            *piVar11 = iVar19;
            if (iVar19 != 0) {
              *(int **)(iVar19 + 8) = piVar11;
              piVar20 = (int *)piVar11[2];
            }
            piVar18[2] = (int)piVar20;
            piVar7 = (int *)*piVar20;
            if (piVar11 == piVar7) {
              *piVar20 = (int)piVar18;
            }
            if (piVar11 != piVar7) {
              piVar20[1] = (int)piVar18;
            }
            piVar18[1] = (int)piVar11;
            piVar11[2] = (int)piVar18;
            piVar20 = (int *)piVar18[2];
            piVar11 = piVar18;
          }
          *(undefined1 *)(piVar11 + 3) = 1;
          piVar7 = (int *)piVar20[1];
          *(undefined1 *)(piVar20 + 3) = 0;
          iVar19 = *piVar7;
          piVar20[1] = iVar19;
          if (iVar19 != 0) {
            *(int **)(iVar19 + 8) = piVar20;
          }
          puVar10 = (undefined4 *)piVar20[2];
          piVar7[2] = (int)puVar10;
          piVar11 = (int *)*puVar10;
          if (piVar11 == piVar20) {
            *puVar10 = piVar7;
          }
          if (piVar11 != piVar20) {
            puVar10[1] = piVar7;
          }
          *piVar7 = (int)piVar20;
          piVar20[2] = (int)piVar7;
          break;
        }
        *(undefined1 *)(piVar11 + 3) = 1;
        *(bool *)(piVar20 + 3) = piVar7 == piVar20;
        *(undefined1 *)(piVar9 + 3) = 1;
        piVar18 = piVar20;
      } while (piVar7 != piVar20);
    }
    param_1[0x19] = param_1[0x19] + 1;
LAB_0c3acc8e:
    piVar8[1] = (int)puVar4;
    puVar4 = (undefined4 *)FUN_0c689664(0x24);
    if (puVar4 != (undefined4 *)0x0) {
      FUN_0c3a8454(puVar4,param_1);
      puVar4[8] = 0;
      *puVar4 = 0x2cd132c0;
      *(undefined1 *)(puVar4 + 6) = 0;
    }
    piVar8 = (int *)param_1[0x18];
    piVar11 = piVar25;
    piVar7 = piVar25;
    if (piVar8 != (int *)0x0) {
      uVar17 = piVar8[4];
      do {
        piVar11 = piVar8;
        if (uVar17 < 0x2cd11385) {
          if (0x2cd11383 < uVar17) {
            if (*piVar7 != 0) {
              piVar8 = (int *)(*piVar7 + 0x10);
              goto LAB_0c3acddc;
            }
            break;
          }
          piVar18 = (int *)piVar8[1];
          piVar7 = piVar8 + 1;
        }
        else {
          piVar18 = (int *)*piVar8;
          piVar7 = piVar8;
        }
        if (piVar18 == (int *)0x0) break;
        uVar17 = piVar18[4];
        piVar8 = piVar18;
      } while( true );
    }
    piVar18 = (int *)FUN_0c689664(0x18);
    piVar8 = piVar18 + 4;
    if (piVar8 != (int *)0x0) {
      piVar18[4] = 0x2cd11384;
      piVar18[5] = 0;
    }
    piVar18[2] = (int)piVar11;
    *piVar18 = 0;
    piVar18[1] = 0;
    *piVar7 = (int)piVar18;
    iVar19 = *(int *)param_1[0x17];
    if (iVar19 != 0) {
      param_1[0x17] = iVar19;
      piVar18 = (int *)*piVar7;
    }
    piVar7 = (int *)param_1[0x18];
    bVar29 = piVar7 == piVar18;
    if (bVar29) {
      iVar19 = 1;
    }
    uVar16 = (undefined1)iVar19;
    if (!bVar29) {
      uVar16 = 0;
    }
    *(undefined1 *)(piVar18 + 3) = uVar16;
    if (!bVar29) {
      do {
        piVar11 = (int *)piVar18[2];
        if ((char)piVar11[3] != '\0') break;
        piVar20 = (int *)piVar11[2];
        piVar9 = (int *)*piVar20;
        if (piVar11 == piVar9) {
          piVar9 = (int *)piVar20[1];
          if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
            if ((int *)*piVar11 != piVar18) {
              piVar7 = (int *)piVar11[1];
              iVar19 = *piVar7;
              piVar11[1] = iVar19;
              if (iVar19 != 0) {
                *(int **)(iVar19 + 8) = piVar11;
                piVar20 = (int *)piVar11[2];
              }
              piVar7[2] = (int)piVar20;
              piVar18 = (int *)*piVar20;
              if (piVar11 == piVar18) {
                *piVar20 = (int)piVar7;
              }
              if (piVar11 != piVar18) {
                piVar20[1] = (int)piVar7;
              }
              *piVar7 = (int)piVar11;
              piVar11[2] = (int)piVar7;
              piVar20 = (int *)piVar7[2];
              piVar11 = piVar7;
            }
            *(undefined1 *)(piVar11 + 3) = 1;
            iVar12 = *piVar20;
            *(undefined1 *)(piVar20 + 3) = 0;
            iVar19 = *(int *)(iVar12 + 4);
            *piVar20 = iVar19;
            if (iVar19 != 0) {
              *(int **)(iVar19 + 8) = piVar20;
            }
            piVar7 = (int *)piVar20[2];
            *(int **)(iVar12 + 8) = piVar7;
            piVar11 = (int *)*piVar7;
            if (piVar11 == piVar20) {
              *piVar7 = iVar12;
            }
            if (piVar11 != piVar20) {
              piVar7[1] = iVar12;
            }
            *(int **)(iVar12 + 4) = piVar20;
            piVar20[2] = iVar12;
            break;
          }
        }
        else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          if ((int *)*piVar11 == piVar18) {
            iVar19 = piVar18[1];
            *piVar11 = iVar19;
            if (iVar19 != 0) {
              *(int **)(iVar19 + 8) = piVar11;
              piVar20 = (int *)piVar11[2];
            }
            piVar18[2] = (int)piVar20;
            piVar7 = (int *)*piVar20;
            if (piVar11 == piVar7) {
              *piVar20 = (int)piVar18;
            }
            if (piVar11 != piVar7) {
              piVar20[1] = (int)piVar18;
            }
            piVar18[1] = (int)piVar11;
            piVar11[2] = (int)piVar18;
            piVar20 = (int *)piVar18[2];
            piVar11 = piVar18;
          }
          *(undefined1 *)(piVar11 + 3) = 1;
          piVar7 = (int *)piVar20[1];
          *(undefined1 *)(piVar20 + 3) = 0;
          iVar19 = *piVar7;
          piVar20[1] = iVar19;
          if (iVar19 != 0) {
            *(int **)(iVar19 + 8) = piVar20;
          }
          puVar10 = (undefined4 *)piVar20[2];
          piVar7[2] = (int)puVar10;
          piVar11 = (int *)*puVar10;
          if (piVar11 == piVar20) {
            *puVar10 = piVar7;
          }
          if (piVar11 != piVar20) {
            puVar10[1] = piVar7;
          }
          *piVar7 = (int)piVar20;
          piVar20[2] = (int)piVar7;
          break;
        }
        *(undefined1 *)(piVar11 + 3) = 1;
        *(bool *)(piVar20 + 3) = piVar7 == piVar20;
        *(undefined1 *)(piVar9 + 3) = 1;
        piVar18 = piVar20;
      } while (piVar7 != piVar20);
    }
    param_1[0x19] = param_1[0x19] + 1;
LAB_0c3acddc:
    piVar8[1] = (int)puVar4;
    puVar4 = (undefined4 *)FUN_0c689664(0x38);
    if (puVar4 != (undefined4 *)0x0) {
      FUN_0c3a8454(puVar4,param_1);
      puVar4[8] = 0;
      puVar4[9] = 0;
      puVar4[10] = 0;
      puVar4[0xb] = 0;
      puVar4[0xc] = 0;
      puVar4[0xd] = 0;
      *puVar4 = 0x2cd13368;
    }
    piVar8 = (int *)param_1[0x18];
    piVar11 = piVar25;
    piVar7 = piVar25;
    if (piVar8 != (int *)0x0) {
      uVar17 = piVar8[4];
      do {
        piVar11 = piVar8;
        if (uVar17 < 0x2cd1139d) {
          if (0x2cd1139b < uVar17) {
            if (*piVar7 != 0) {
              piVar8 = (int *)(*piVar7 + 0x10);
              goto LAB_0c3acf1c;
            }
            break;
          }
          piVar18 = (int *)piVar8[1];
          piVar7 = piVar8 + 1;
        }
        else {
          piVar18 = (int *)*piVar8;
          piVar7 = piVar8;
        }
        if (piVar18 == (int *)0x0) break;
        uVar17 = piVar18[4];
        piVar8 = piVar18;
      } while( true );
    }
    piVar18 = (int *)FUN_0c689664(0x18);
    piVar8 = piVar18 + 4;
    if (piVar8 != (int *)0x0) {
      piVar18[4] = 0x2cd1139c;
      piVar18[5] = 0;
    }
    piVar18[2] = (int)piVar11;
    *piVar18 = 0;
    piVar18[1] = 0;
    *piVar7 = (int)piVar18;
    iVar19 = *(int *)param_1[0x17];
    if (iVar19 != 0) {
      param_1[0x17] = iVar19;
      piVar18 = (int *)*piVar7;
    }
    piVar7 = (int *)param_1[0x18];
    bVar29 = piVar7 == piVar18;
    if (bVar29) {
      iVar19 = 1;
    }
    uVar16 = (undefined1)iVar19;
    if (!bVar29) {
      uVar16 = 0;
    }
    *(undefined1 *)(piVar18 + 3) = uVar16;
    if (!bVar29) {
      do {
        piVar11 = (int *)piVar18[2];
        if ((char)piVar11[3] != '\0') break;
        piVar20 = (int *)piVar11[2];
        piVar9 = (int *)*piVar20;
        if (piVar11 == piVar9) {
          piVar9 = (int *)piVar20[1];
          if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
            if ((int *)*piVar11 != piVar18) {
              piVar7 = (int *)piVar11[1];
              iVar19 = *piVar7;
              piVar11[1] = iVar19;
              if (iVar19 != 0) {
                *(int **)(iVar19 + 8) = piVar11;
                piVar20 = (int *)piVar11[2];
              }
              piVar7[2] = (int)piVar20;
              piVar18 = (int *)*piVar20;
              if (piVar11 == piVar18) {
                *piVar20 = (int)piVar7;
              }
              if (piVar11 != piVar18) {
                piVar20[1] = (int)piVar7;
              }
              *piVar7 = (int)piVar11;
              piVar11[2] = (int)piVar7;
              piVar20 = (int *)piVar7[2];
              piVar11 = piVar7;
            }
            *(undefined1 *)(piVar11 + 3) = 1;
            iVar12 = *piVar20;
            *(undefined1 *)(piVar20 + 3) = 0;
            iVar19 = *(int *)(iVar12 + 4);
            *piVar20 = iVar19;
            if (iVar19 != 0) {
              *(int **)(iVar19 + 8) = piVar20;
            }
            piVar7 = (int *)piVar20[2];
            *(int **)(iVar12 + 8) = piVar7;
            piVar11 = (int *)*piVar7;
            if (piVar11 == piVar20) {
              *piVar7 = iVar12;
            }
            if (piVar11 != piVar20) {
              piVar7[1] = iVar12;
            }
            *(int **)(iVar12 + 4) = piVar20;
            piVar20[2] = iVar12;
            break;
          }
        }
        else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          if ((int *)*piVar11 == piVar18) {
            iVar19 = piVar18[1];
            *piVar11 = iVar19;
            if (iVar19 != 0) {
              *(int **)(iVar19 + 8) = piVar11;
              piVar20 = (int *)piVar11[2];
            }
            piVar18[2] = (int)piVar20;
            piVar7 = (int *)*piVar20;
            if (piVar11 == piVar7) {
              *piVar20 = (int)piVar18;
            }
            if (piVar11 != piVar7) {
              piVar20[1] = (int)piVar18;
            }
            piVar18[1] = (int)piVar11;
            piVar11[2] = (int)piVar18;
            piVar20 = (int *)piVar18[2];
            piVar11 = piVar18;
          }
          *(undefined1 *)(piVar11 + 3) = 1;
          piVar7 = (int *)piVar20[1];
          *(undefined1 *)(piVar20 + 3) = 0;
          iVar19 = *piVar7;
          piVar20[1] = iVar19;
          if (iVar19 != 0) {
            *(int **)(iVar19 + 8) = piVar20;
          }
          puVar10 = (undefined4 *)piVar20[2];
          piVar7[2] = (int)puVar10;
          piVar11 = (int *)*puVar10;
          if (piVar11 == piVar20) {
            *puVar10 = piVar7;
          }
          if (piVar11 != piVar20) {
            puVar10[1] = piVar7;
          }
          *piVar7 = (int)piVar20;
          piVar20[2] = (int)piVar7;
          break;
        }
        *(undefined1 *)(piVar11 + 3) = 1;
        *(bool *)(piVar20 + 3) = piVar7 == piVar20;
        *(undefined1 *)(piVar9 + 3) = 1;
        piVar18 = piVar20;
      } while (piVar7 != piVar20);
    }
    param_1[0x19] = param_1[0x19] + 1;
LAB_0c3acf1c:
    piVar8[1] = (int)puVar4;
    puVar4 = (undefined4 *)FUN_0c689664(0x24);
    if (puVar4 != (undefined4 *)0x0) {
      FUN_0c3a8454(puVar4,param_1);
      puVar4[8] = 0xffffffff;
      *puVar4 = 0x2cd13480;
      auStack_24[0] = 0;
      uVar5 = FUN_0c22965c(0x2cd46504,0,auStack_24,3);
      puVar4[8] = uVar5;
    }
    piVar8 = (int *)param_1[0x18];
    piVar11 = piVar25;
    piVar7 = piVar25;
    if (piVar8 != (int *)0x0) {
      uVar17 = piVar8[4];
      do {
        piVar11 = piVar8;
        if (uVar17 < 0x2cd11355) {
          if (0x2cd11353 < uVar17) {
            if (*piVar7 != 0) {
              piVar8 = (int *)(*piVar7 + 0x10);
              goto LAB_0c3ad080;
            }
            break;
          }
          piVar18 = (int *)piVar8[1];
          piVar7 = piVar8 + 1;
        }
        else {
          piVar18 = (int *)*piVar8;
          piVar7 = piVar8;
        }
        if (piVar18 == (int *)0x0) break;
        uVar17 = piVar18[4];
        piVar8 = piVar18;
      } while( true );
    }
    piVar18 = (int *)FUN_0c689664(0x18);
    piVar8 = piVar18 + 4;
    if (piVar8 != (int *)0x0) {
      piVar18[4] = 0x2cd11354;
      piVar18[5] = 0;
    }
    piVar18[2] = (int)piVar11;
    *piVar18 = 0;
    piVar18[1] = 0;
    *piVar7 = (int)piVar18;
    iVar19 = *(int *)param_1[0x17];
    if (iVar19 != 0) {
      param_1[0x17] = iVar19;
      piVar18 = (int *)*piVar7;
    }
    piVar7 = (int *)param_1[0x18];
    bVar29 = piVar7 == piVar18;
    if (bVar29) {
      iVar19 = 1;
    }
    uVar16 = (undefined1)iVar19;
    if (!bVar29) {
      uVar16 = 0;
    }
    *(undefined1 *)(piVar18 + 3) = uVar16;
    if (!bVar29) {
      do {
        piVar11 = (int *)piVar18[2];
        if ((char)piVar11[3] != '\0') break;
        piVar20 = (int *)piVar11[2];
        piVar9 = (int *)*piVar20;
        if (piVar11 == piVar9) {
          piVar9 = (int *)piVar20[1];
          if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
            if ((int *)*piVar11 != piVar18) {
              piVar7 = (int *)piVar11[1];
              iVar19 = *piVar7;
              piVar11[1] = iVar19;
              if (iVar19 != 0) {
                *(int **)(iVar19 + 8) = piVar11;
                piVar20 = (int *)piVar11[2];
              }
              piVar7[2] = (int)piVar20;
              piVar18 = (int *)*piVar20;
              if (piVar11 == piVar18) {
                *piVar20 = (int)piVar7;
              }
              if (piVar11 != piVar18) {
                piVar20[1] = (int)piVar7;
              }
              *piVar7 = (int)piVar11;
              piVar11[2] = (int)piVar7;
              piVar20 = (int *)piVar7[2];
              piVar11 = piVar7;
            }
            *(undefined1 *)(piVar11 + 3) = 1;
            iVar12 = *piVar20;
            *(undefined1 *)(piVar20 + 3) = 0;
            iVar19 = *(int *)(iVar12 + 4);
            *piVar20 = iVar19;
            if (iVar19 != 0) {
              *(int **)(iVar19 + 8) = piVar20;
            }
            piVar7 = (int *)piVar20[2];
            *(int **)(iVar12 + 8) = piVar7;
            piVar11 = (int *)*piVar7;
            if (piVar11 == piVar20) {
              *piVar7 = iVar12;
            }
            if (piVar11 != piVar20) {
              piVar7[1] = iVar12;
            }
            *(int **)(iVar12 + 4) = piVar20;
            piVar20[2] = iVar12;
            break;
          }
        }
        else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          if ((int *)*piVar11 == piVar18) {
            iVar19 = piVar18[1];
            *piVar11 = iVar19;
            if (iVar19 != 0) {
              *(int **)(iVar19 + 8) = piVar11;
              piVar20 = (int *)piVar11[2];
            }
            piVar18[2] = (int)piVar20;
            piVar7 = (int *)*piVar20;
            if (piVar11 == piVar7) {
              *piVar20 = (int)piVar18;
            }
            if (piVar11 != piVar7) {
              piVar20[1] = (int)piVar18;
            }
            piVar18[1] = (int)piVar11;
            piVar11[2] = (int)piVar18;
            piVar20 = (int *)piVar18[2];
            piVar11 = piVar18;
          }
          *(undefined1 *)(piVar11 + 3) = 1;
          piVar7 = (int *)piVar20[1];
          *(undefined1 *)(piVar20 + 3) = 0;
          iVar19 = *piVar7;
          piVar20[1] = iVar19;
          if (iVar19 != 0) {
            *(int **)(iVar19 + 8) = piVar20;
          }
          puVar10 = (undefined4 *)piVar20[2];
          piVar7[2] = (int)puVar10;
          piVar11 = (int *)*puVar10;
          if (piVar11 == piVar20) {
            *puVar10 = piVar7;
          }
          if (piVar11 != piVar20) {
            puVar10[1] = piVar7;
          }
          *piVar7 = (int)piVar20;
          piVar20[2] = (int)piVar7;
          break;
        }
        *(undefined1 *)(piVar11 + 3) = 1;
        *(bool *)(piVar20 + 3) = piVar7 == piVar20;
        *(undefined1 *)(piVar9 + 3) = 1;
        piVar18 = piVar20;
      } while (piVar7 != piVar20);
    }
    param_1[0x19] = param_1[0x19] + 1;
LAB_0c3ad080:
    piVar8[1] = (int)puVar4;
    puVar4 = (undefined4 *)FUN_0c689664(0x2c);
    if (puVar4 != (undefined4 *)0x0) {
      FUN_0c3a8454(puVar4,param_1);
      uVar5 = _FUN_0c3ad360;
      puVar4[9] = 0;
      *puVar4 = uVar5;
      puVar4[10] = 0;
      *(undefined1 *)(puVar4 + 8) = 1;
      *(undefined1 *)(puVar4 + 6) = 0;
    }
    piVar8 = (int *)param_1[0x18];
    piVar7 = piVar25;
    if (piVar8 != (int *)0x0) {
      uVar17 = piVar8[4];
      piVar25 = piVar8;
      do {
        if (uVar17 < 0x2cd4644d) {
          if (0x2cd4644b < uVar17) {
            if (*piVar7 != 0) {
              *(undefined4 **)(*piVar7 + 0x14) = puVar4;
              return param_1;
            }
            break;
          }
          piVar8 = (int *)piVar25[1];
          piVar7 = piVar25 + 1;
        }
        else {
          piVar8 = (int *)*piVar25;
          piVar7 = piVar25;
        }
        if (piVar8 == (int *)0x0) break;
        uVar17 = piVar8[4];
        piVar25 = piVar8;
      } while( true );
    }
    piVar8 = (int *)FUN_0c689664(0x18);
    if (piVar8 != (int *)0xfffffff0) {
      piVar8[4] = 0x2cd4644c;
      piVar8[5] = 0;
    }
    piVar8[2] = (int)piVar25;
    *piVar8 = 0;
    piVar8[1] = 0;
    *piVar7 = (int)piVar8;
    iVar19 = *(int *)param_1[0x17];
    piVar25 = piVar8;
    if (iVar19 != 0) {
      param_1[0x17] = iVar19;
      piVar25 = (int *)*piVar7;
    }
    piVar7 = (int *)param_1[0x18];
    bVar29 = piVar7 == piVar25;
    if (bVar29) {
      iVar19 = 1;
    }
    uVar16 = (undefined1)iVar19;
    if (!bVar29) {
      uVar16 = 0;
    }
    *(undefined1 *)(piVar25 + 3) = uVar16;
    if (!bVar29) {
      do {
        piVar11 = (int *)piVar25[2];
        if ((char)piVar11[3] != '\0') break;
        piVar9 = (int *)piVar11[2];
        piVar18 = (int *)*piVar9;
        if (piVar11 == piVar18) {
          iVar19 = piVar9[1];
          if ((iVar19 == 0) || (*(char *)(iVar19 + 0xc) != '\0')) {
            if ((int *)*piVar11 != piVar25) {
              piVar25 = (int *)piVar11[1];
              iVar19 = *piVar25;
              piVar11[1] = iVar19;
              if (iVar19 != 0) {
                *(int **)(iVar19 + 8) = piVar11;
                piVar9 = (int *)piVar11[2];
              }
              piVar25[2] = (int)piVar9;
              piVar7 = (int *)*piVar9;
              if (piVar11 == piVar7) {
                *piVar9 = (int)piVar25;
              }
              if (piVar11 != piVar7) {
                piVar9[1] = (int)piVar25;
              }
              *piVar25 = (int)piVar11;
              piVar11[2] = (int)piVar25;
              piVar9 = (int *)piVar25[2];
              piVar11 = piVar25;
            }
            *(undefined1 *)(piVar11 + 3) = 1;
            iVar12 = *piVar9;
            *(undefined1 *)(piVar9 + 3) = 0;
            iVar19 = *(int *)(iVar12 + 4);
            *piVar9 = iVar19;
            if (iVar19 != 0) {
              *(int **)(iVar19 + 8) = piVar9;
            }
            piVar7 = (int *)piVar9[2];
            *(int **)(iVar12 + 8) = piVar7;
            piVar25 = (int *)*piVar7;
            if (piVar25 == piVar9) {
              *piVar7 = iVar12;
            }
            if (piVar25 != piVar9) {
              piVar7[1] = iVar12;
            }
            *(int **)(iVar12 + 4) = piVar9;
            piVar9[2] = iVar12;
            break;
          }
          *(undefined1 *)(piVar11 + 3) = 1;
          *(bool *)(piVar9 + 3) = piVar7 == piVar9;
          *(undefined1 *)(iVar19 + 0xc) = 1;
        }
        else {
          if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
            if ((int *)*piVar11 == piVar25) {
              iVar19 = piVar25[1];
              *piVar11 = iVar19;
              if (iVar19 != 0) {
                *(int **)(iVar19 + 8) = piVar11;
                piVar9 = (int *)piVar11[2];
              }
              piVar25[2] = (int)piVar9;
              piVar7 = (int *)*piVar9;
              if (piVar11 == piVar7) {
                *piVar9 = (int)piVar25;
              }
              if (piVar11 != piVar7) {
                piVar9[1] = (int)piVar25;
              }
              piVar25[1] = (int)piVar11;
              piVar11[2] = (int)piVar25;
              piVar9 = (int *)piVar25[2];
              piVar11 = piVar25;
            }
            *(undefined1 *)(piVar11 + 3) = 1;
            piVar25 = (int *)piVar9[1];
            *(undefined1 *)(piVar9 + 3) = 0;
            iVar19 = *piVar25;
            piVar9[1] = iVar19;
            if (iVar19 != 0) {
              *(int **)(iVar19 + 8) = piVar9;
            }
            puVar10 = (undefined4 *)piVar9[2];
            piVar25[2] = (int)puVar10;
            piVar7 = (int *)*puVar10;
            if (piVar7 == piVar9) {
              *puVar10 = piVar25;
            }
            if (piVar7 != piVar9) {
              puVar10[1] = piVar25;
            }
            *piVar25 = (int)piVar9;
            piVar9[2] = (int)piVar25;
            break;
          }
          *(undefined1 *)(piVar11 + 3) = 1;
          *(bool *)(piVar9 + 3) = piVar7 == piVar9;
          *(undefined1 *)(piVar18 + 3) = 1;
        }
        piVar25 = piVar9;
      } while (piVar7 != piVar9);
    }
    param_1[0x19] = param_1[0x19] + 1;
    piVar8[5] = (int)puVar4;
    return param_1;
  }
LAB_0c3ad55c:
  uVar31 = heapcheck();
  iVar19 = (int)((ulonglong)uVar31 >> 0x20);
  puVar4 = (undefined4 *)uVar31;
  piStack_50 = unaff_r4;
  puStack_4c = param_1;
  piStack_48 = unaff_r6;
  puStack_44 = auStack_28;
  piStack_40 = unaff_r8;
  piStack_3c = piVar25;
  FUN_0c3a40a8();
  cVar1 = *(char *)(iVar19 + 0x11);
  *puVar4 = 0x2cd135a8;
  if (cVar1 == '\0') {
LAB_0c3ad620:
    piVar11 = (int *)puVar4[0x15];
    unaff_r6 = (int *)puVar4[0x16];
    if (unaff_r6 <= piVar11) {
      piVar7 = (int *)puVar4[0x14];
      piVar18 = (int *)((int)piVar11 - (int)piVar7);
      uVar17 = ((int)piVar18 >> 2) + 1;
      if (0x3fffffff < uVar17) goto LAB_0c3aebf2;
      uVar15 = (int)unaff_r6 - (int)piVar7 >> 2;
      if ((uint)((int)unaff_r6 - (int)piVar7) < 0x7ffffff9) {
        if (uVar15 * 2 < uVar17) {
          piVar8 = piVar18 + 1;
          goto LAB_0c3ae6e4;
        }
        if ((uVar15 & 0x7fffffff) != 0) {
          piVar8 = (int *)(uVar15 << 3);
          goto LAB_0c3ae6e4;
        }
        lVar30 = (ulonglong)uVar15 << 0x20;
        piVar8 = (int *)0x0;
      }
      else {
        piVar8 = (int *)0xfffffffc;
LAB_0c3ae6e4:
        lVar30 = FUN_0c689664(piVar8);
        piVar11 = (int *)puVar4[0x15];
        piVar7 = (int *)puVar4[0x14];
        unaff_r6 = (int *)puVar4[0x16];
        piVar8 = (int *)((int)lVar30 + (int)piVar8);
      }
      uVar5 = (undefined4)((ulonglong)lVar30 >> 0x20);
      piVar9 = (int *)((int)lVar30 + (int)piVar18);
      if (piVar9 != (int *)0x0) {
        uVar5 = 1;
      }
      if (piVar9 != (int *)0x0) {
        *(undefined4 *)((int)lVar30 + (int)piVar18) = uVar5;
      }
      piVar25 = piVar9 + 1;
      piVar18 = piVar11;
      piVar20 = piVar9;
      if (piVar11 != piVar7) {
        do {
          piVar18 = piVar18 + -1;
          piVar20[-1] = *piVar18;
          piVar20 = piVar20 + -1;
        } while (piVar18 != piVar7);
        piVar20 = (int *)(~((int)piVar11 + (-4 - (int)piVar7) & 0xfffffffcU ^ 3) + (int)piVar9);
      }
      puVar4[0x14] = piVar20;
      puVar4[0x15] = piVar25;
      puVar4[0x16] = piVar8;
      if (piVar7 == (int *)0x0) {
        if (piVar25 < piVar8) {
          piVar11 = piVar9 + 2;
          goto LAB_0c3ad642;
        }
      }
      else {
        FUN_0c688864(piVar7,(int)unaff_r6 - (int)piVar7);
        piVar25 = (int *)puVar4[0x15];
        piVar8 = (int *)puVar4[0x16];
        if (piVar25 < piVar8) {
          piVar11 = (int *)0x4;
          piVar7 = piVar8;
          if (piVar25 != (int *)0x0) {
            piVar11 = piVar25 + 1;
            goto LAB_0c3ad642;
          }
          goto LAB_0c3ad64c;
        }
      }
LAB_0c3ad756:
      piVar9 = (int *)puVar4[0x14];
      piVar18 = (int *)((int)piVar25 - (int)piVar9);
      piVar11 = (int *)(((int)piVar18 >> 2) + 1);
      unaff_r6 = piVar8;
      if ((int *)0x3fffffff < piVar11) goto LAB_0c3aebf2;
      uVar17 = (int)piVar8 - (int)piVar9 >> 2;
      if ((uint)((int)piVar8 - (int)piVar9) < 0x7ffffff9) {
        if ((int *)(uVar17 * 2) < piVar11) {
          piVar7 = piVar18 + 1;
          goto LAB_0c3ae75c;
        }
        if ((uVar17 & 0x7fffffff) != 0) {
          piVar7 = (int *)(uVar17 << 3);
          goto LAB_0c3ae75c;
        }
        iVar12 = 0;
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = (int *)0xfffffffc;
LAB_0c3ae75c:
        iVar12 = FUN_0c689664(piVar7);
        piVar25 = (int *)puVar4[0x15];
        piVar9 = (int *)puVar4[0x14];
        piVar8 = (int *)puVar4[0x16];
        piVar7 = (int *)(iVar12 + (int)piVar7);
      }
      piVar20 = (int *)(iVar12 + (int)piVar18);
      if (piVar20 != (int *)0x0) {
        uVar17 = 7;
      }
      if (piVar20 != (int *)0x0) {
        *(uint *)(iVar12 + (int)piVar18) = uVar17;
      }
      piVar11 = piVar20 + 1;
      piVar14 = piVar20;
      piVar18 = piVar25;
      if (piVar25 != piVar9) {
        do {
          piVar22 = piVar18;
          piVar18 = piVar22 + -1;
          piVar14[-1] = *piVar18;
          piVar14 = piVar14 + -1;
        } while (piVar9 != piVar18);
        piVar14 = (int *)(~((int)piVar25 - (int)piVar22 & 0xfffffffcU ^ 3) + (int)piVar20);
      }
      puVar4[0x14] = piVar14;
      puVar4[0x15] = piVar11;
      puVar4[0x16] = piVar7;
      if (piVar9 == (int *)0x0) {
        if (piVar7 <= piVar11) goto LAB_0c3adb86;
        piVar20 = piVar20 + 2;
        goto FUN_0c3ad658;
      }
      FUN_0c688864(piVar9,(int)piVar8 - (int)piVar9);
      piVar11 = (int *)puVar4[0x15];
      piVar9 = (int *)puVar4[0x16];
      piVar7 = piVar9;
      if (piVar11 < piVar9) {
        piVar7 = (int *)0x4;
        piVar20 = (int *)0x4;
        if (piVar11 != (int *)0x0) goto LAB_0c3ad654;
        puVar4[0x15] = 4;
        if (piVar9 < (int *)0x5) goto LAB_0c3ad7f6;
        goto LAB_0c3ad668;
      }
LAB_0c3adb86:
      piVar14 = (int *)puVar4[0x14];
      piVar18 = (int *)((int)piVar11 - (int)piVar14);
      uVar17 = ((int)piVar18 >> 2) + 1;
      unaff_r6 = piVar8;
      if (0x3fffffff < uVar17) goto LAB_0c3aebf2;
      piVar8 = (int *)((int)piVar7 - (int)piVar14 >> 2);
      if ((uint)((int)piVar7 - (int)piVar14) < 0x7ffffff9) {
        if ((uint)((int)piVar8 * 2) < uVar17) {
          piVar8 = piVar18 + 1;
          goto LAB_0c3ae716;
        }
        if (((uint)piVar8 & 0x7fffffff) != 0) {
          piVar8 = (int *)((int)piVar8 << 3);
          goto LAB_0c3ae716;
        }
        piVar9 = (int *)0x0;
        iVar12 = 0;
      }
      else {
        piVar8 = (int *)0xfffffffc;
LAB_0c3ae716:
        iVar12 = FUN_0c689664(piVar8);
        piVar11 = (int *)puVar4[0x15];
        piVar14 = (int *)puVar4[0x14];
        piVar7 = (int *)puVar4[0x16];
        piVar9 = (int *)(iVar12 + (int)piVar8);
      }
      piVar25 = (int *)(iVar12 + (int)piVar18);
      if (piVar25 != (int *)0x0) {
        piVar8 = (int *)0x1f;
      }
      if (piVar25 != (int *)0x0) {
        *(int **)(iVar12 + (int)piVar18) = piVar8;
      }
      piVar20 = piVar25 + 1;
      piVar18 = piVar11;
      piVar22 = piVar25;
      if (piVar11 != piVar14) {
        do {
          piVar18 = piVar18 + -1;
          piVar8 = piVar22 + -1;
          *piVar8 = *piVar18;
          piVar22 = piVar8;
        } while (piVar18 != piVar14);
        piVar22 = (int *)(~((int)piVar11 + (-4 - (int)piVar14) & 0xfffffffcU ^ 3) + (int)piVar25);
      }
      puVar4[0x14] = piVar22;
      puVar4[0x15] = piVar20;
      puVar4[0x16] = piVar9;
      if (piVar14 == (int *)0x0) {
        if (piVar9 <= piVar20) goto LAB_0c3ad7f6;
        piVar18 = piVar25 + 2;
        goto LAB_0c3ad66c;
      }
      FUN_0c688864(piVar14,(int)piVar7 - (int)piVar14);
      piVar20 = (int *)puVar4[0x15];
      piVar9 = (int *)puVar4[0x16];
      if (piVar9 <= piVar20) goto LAB_0c3ad7f6;
      piVar18 = (int *)0x4;
      piVar7 = piVar20;
      if (piVar20 != (int *)0x0) goto LAB_0c3ad668;
      puVar4[0x15] = 4;
      if ((int *)0x4 < piVar9) goto LAB_0c3ad67e;
      goto LAB_0c3adc20;
    }
    piVar25 = piVar11 + 1;
    piVar8 = unaff_r6;
    if (piVar11 != (int *)0x0) {
      *piVar11 = 1;
      piVar8 = (int *)puVar4[0x16];
    }
    puVar4[0x15] = piVar25;
    if (piVar8 <= piVar25) goto LAB_0c3ad756;
    piVar11 = piVar11 + 2;
    unaff_r6 = piVar8;
LAB_0c3ad642:
    *piVar25 = 7;
    piVar7 = (int *)puVar4[0x16];
LAB_0c3ad64c:
    piVar8 = unaff_r6;
    puVar4[0x15] = piVar11;
    if (piVar7 <= piVar11) goto LAB_0c3adb86;
LAB_0c3ad654:
    piVar20 = piVar11 + 1;
FUN_0c3ad658:
    *piVar11 = 0x1f;
    piVar9 = (int *)puVar4[0x16];
    puVar4[0x15] = piVar20;
    piVar7 = piVar20;
    if (piVar20 < piVar9) {
LAB_0c3ad668:
      piVar18 = piVar7 + 1;
      piVar20 = piVar7;
LAB_0c3ad66c:
      *piVar20 = 0x27;
      puVar4[0x15] = piVar18;
      piVar9 = (int *)puVar4[0x16];
      if ((int *)puVar4[0x16] <= piVar18) goto LAB_0c3adc20;
LAB_0c3ad67e:
      piVar14 = piVar18 + 1;
LAB_0c3ad680:
      *piVar18 = 0x2c;
      piVar7 = (int *)puVar4[0x16];
      puVar4[0x15] = piVar14;
      if (piVar7 <= piVar14) goto LAB_0c3ad890;
LAB_0c3ad68e:
      piVar25 = piVar14 + 1;
LAB_0c3ad692:
      *piVar14 = 0x1c;
      piVar7 = (int *)puVar4[0x16];
      puVar4[0x15] = piVar25;
      piVar8 = piVar25;
      if (piVar25 < piVar7) {
LAB_0c3ad6a2:
        piVar20 = piVar8 + 1;
        unaff_r6 = piVar7;
        piVar25 = piVar8;
        goto LAB_0c3ad6a6;
      }
LAB_0c3adcc4:
      piVar8 = (int *)puVar4[0x14];
      piVar18 = (int *)((int)piVar25 - (int)piVar8);
      piVar11 = (int *)(((int)piVar18 >> 2) + 1);
      unaff_r6 = piVar7;
      if ((int *)0x3fffffff < piVar11) goto LAB_0c3aebf2;
      uVar17 = (int)piVar7 - (int)piVar8 >> 2;
      if ((uint)((int)piVar7 - (int)piVar8) < 0x7ffffff9) {
        if ((int *)(uVar17 * 2) < piVar11) {
          piVar9 = piVar18 + 1;
          goto LAB_0c3adcf6;
        }
        if ((uVar17 & 0x7fffffff) != 0) {
          piVar9 = (int *)(uVar17 << 3);
          goto LAB_0c3adcf6;
        }
        piVar9 = (int *)0x0;
        iVar12 = 0;
      }
      else {
        piVar9 = (int *)0xfffffffc;
LAB_0c3adcf6:
        iVar12 = FUN_0c689664(piVar9);
        piVar25 = (int *)puVar4[0x15];
        piVar8 = (int *)puVar4[0x14];
        piVar9 = (int *)(iVar12 + (int)piVar9);
        unaff_r6 = (int *)puVar4[0x16];
      }
      piVar7 = (int *)(iVar12 + (int)piVar18);
      if (piVar7 != (int *)0x0) {
        uVar17 = 0x2e;
      }
      if (piVar7 != (int *)0x0) {
        *(uint *)(iVar12 + (int)piVar18) = uVar17;
      }
      piVar20 = piVar7 + 1;
      piVar18 = piVar7;
      piVar11 = piVar25;
      if (piVar25 != piVar8) {
        do {
          piVar14 = piVar11;
          piVar11 = piVar14 + -1;
          piVar18[-1] = *piVar11;
          piVar18 = piVar18 + -1;
        } while (piVar8 != piVar11);
        piVar18 = (int *)(~((int)piVar25 - (int)piVar14 & 0xfffffffcU ^ 3) + (int)piVar7);
      }
      puVar4[0x14] = piVar18;
      puVar4[0x15] = piVar20;
      puVar4[0x16] = piVar9;
      if (piVar8 == (int *)0x0) {
        if (piVar20 < piVar9) {
          piVar7 = piVar7 + 2;
          goto LAB_0c3ad6b8;
        }
      }
      else {
        FUN_0c688864(piVar8,(int)unaff_r6 - (int)piVar8);
        piVar20 = (int *)puVar4[0x15];
        piVar9 = (int *)puVar4[0x16];
        if (piVar20 < piVar9) {
          piVar7 = (int *)0x4;
          if (piVar20 != (int *)0x0) goto LAB_0c3ad6b6;
          goto LAB_0c3ad6bc;
        }
      }
LAB_0c3ad934:
      piVar7 = (int *)puVar4[0x14];
      piVar18 = (int *)((int)piVar20 - (int)piVar7);
      piVar11 = (int *)(((int)piVar18 >> 2) + 1);
      if ((int *)0x3fffffff < piVar11) goto LAB_0c3aebf2;
      piVar25 = (int *)((int)piVar9 - (int)piVar7 >> 2);
      if ((uint)((int)piVar9 - (int)piVar7) < 0x7ffffff9) {
        if ((int *)((int)piVar25 * 2) < piVar11) {
          piVar25 = piVar18 + 1;
          goto LAB_0c3ae72e;
        }
        if (((uint)piVar25 & 0x7fffffff) != 0) {
          piVar25 = (int *)((int)piVar25 << 3);
          goto LAB_0c3ae72e;
        }
        iVar12 = 0;
        iVar27 = 0;
      }
      else {
        piVar25 = (int *)0xfffffffc;
LAB_0c3ae72e:
        iVar12 = FUN_0c689664(piVar25);
        piVar20 = (int *)puVar4[0x15];
        piVar7 = (int *)puVar4[0x14];
        piVar9 = (int *)puVar4[0x16];
        iVar27 = iVar12 + (int)piVar25;
      }
      piVar8 = (int *)(iVar12 + (int)piVar18);
      if (piVar8 != (int *)0x0) {
        piVar25 = (int *)0x28;
      }
      if (piVar8 != (int *)0x0) {
        *(int **)(iVar12 + (int)piVar18) = piVar25;
      }
      piVar18 = piVar8 + 1;
      piVar25 = piVar20;
      piVar11 = piVar8;
      if (piVar20 != piVar7) {
        do {
          piVar25 = piVar25 + -1;
          piVar11[-1] = *piVar25;
          piVar11 = piVar11 + -1;
        } while (piVar25 != piVar7);
        piVar8 = (int *)((int)piVar8 + ~((int)piVar20 + (-4 - (int)piVar7) & 0xfffffffcU ^ 3));
      }
      puVar4[0x14] = piVar8;
      puVar4[0x15] = piVar18;
      puVar4[0x16] = iVar27;
      if (piVar7 != (int *)0x0) {
        FUN_0c688864(piVar7,(int)piVar9 - (int)piVar7);
      }
    }
    else {
LAB_0c3ad7f6:
      piVar7 = (int *)puVar4[0x14];
      piVar18 = (int *)((int)piVar20 - (int)piVar7);
      piVar11 = (int *)(((int)piVar18 >> 2) + 1);
      unaff_r6 = piVar8;
      if ((int *)0x3fffffff < piVar11) goto LAB_0c3aebf2;
      uVar17 = (int)piVar9 - (int)piVar7 >> 2;
      if ((uint)((int)piVar9 - (int)piVar7) < 0x7ffffff9) {
        if ((int *)(uVar17 * 2) < piVar11) {
          piVar8 = piVar18 + 1;
          goto LAB_0c3ae6fc;
        }
        if ((uVar17 & 0x7fffffff) != 0) {
          piVar8 = (int *)(uVar17 << 3);
          goto LAB_0c3ae6fc;
        }
        iVar12 = 0;
        piVar8 = (int *)0x0;
        piVar11 = (int *)0x0;
      }
      else {
        piVar8 = (int *)0xfffffffc;
LAB_0c3ae6fc:
        iVar12 = FUN_0c689664(piVar8);
        piVar20 = (int *)puVar4[0x15];
        piVar7 = (int *)puVar4[0x14];
        piVar9 = (int *)puVar4[0x16];
        piVar11 = (int *)(iVar12 + (int)piVar8);
      }
      piVar14 = (int *)(iVar12 + (int)piVar18);
      if (piVar14 != (int *)0x0) {
        piVar8 = (int *)0x27;
      }
      if (piVar14 != (int *)0x0) {
        *(int **)(iVar12 + (int)piVar18) = piVar8;
      }
      piVar18 = piVar14 + 1;
      piVar21 = piVar14;
      piVar22 = piVar20;
      if (piVar20 != piVar7) {
        do {
          piVar8 = piVar22;
          piVar22 = piVar8 + -1;
          piVar25 = piVar21 + -1;
          *piVar25 = *piVar22;
          piVar21 = piVar25;
        } while (piVar7 != piVar22);
        piVar21 = (int *)(~((int)piVar20 - (int)piVar8 & 0xfffffffcU ^ 3) + (int)piVar14);
      }
      puVar4[0x14] = piVar21;
      puVar4[0x15] = piVar18;
      puVar4[0x16] = piVar11;
      if (piVar7 == (int *)0x0) {
        piVar9 = piVar11;
        if (piVar18 < piVar11) {
          piVar14 = piVar14 + 2;
          goto LAB_0c3ad680;
        }
      }
      else {
        FUN_0c688864(piVar7,(int)piVar9 - (int)piVar7);
        piVar18 = (int *)puVar4[0x15];
        piVar7 = (int *)puVar4[0x16];
        piVar9 = piVar7;
        if (piVar18 < piVar7) {
          piVar14 = (int *)0x4;
          if (piVar18 != (int *)0x0) goto LAB_0c3ad67e;
          puVar4[0x15] = 4;
          if ((int *)0x4 < piVar7) goto LAB_0c3ad68e;
          goto LAB_0c3ad890;
        }
      }
LAB_0c3adc20:
      piVar8 = (int *)puVar4[0x14];
      unaff_r6 = (int *)((int)piVar18 - (int)piVar8);
      piVar11 = (int *)(((int)unaff_r6 >> 2) + 1);
      if ((int *)0x3fffffff < piVar11) goto LAB_0c3aebf2;
      uVar17 = (int)piVar9 - (int)piVar8 >> 2;
      if ((uint)((int)piVar9 - (int)piVar8) < 0x7ffffff9) {
        if ((int *)(uVar17 * 2) < piVar11) {
          piVar7 = unaff_r6 + 1;
          goto LAB_0c3ae778;
        }
        if ((uVar17 & 0x7fffffff) != 0) {
          piVar7 = (int *)(uVar17 << 3);
          goto LAB_0c3ae778;
        }
        iVar12 = 0;
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = (int *)0xfffffffc;
LAB_0c3ae778:
        iVar12 = FUN_0c689664(piVar7);
        piVar8 = (int *)puVar4[0x14];
        piVar18 = (int *)puVar4[0x15];
        piVar9 = (int *)puVar4[0x16];
        piVar7 = (int *)(iVar12 + (int)piVar7);
      }
      piVar25 = (int *)(iVar12 + (int)unaff_r6);
      if (piVar25 != (int *)0x0) {
        piVar11 = (int *)0x2c;
      }
      if (piVar25 != (int *)0x0) {
        *(int **)(iVar12 + (int)unaff_r6) = piVar11;
      }
      piVar14 = piVar25 + 1;
      piVar20 = piVar25;
      piVar11 = piVar18;
      if (piVar18 != piVar8) {
        do {
          piVar11 = piVar11 + -1;
          unaff_r6 = piVar20 + -1;
          *unaff_r6 = *piVar11;
          piVar20 = unaff_r6;
        } while (piVar11 != piVar8);
        piVar20 = (int *)(~((int)piVar18 + (-4 - (int)piVar8) & 0xfffffffcU ^ 3) + (int)piVar25);
      }
      puVar4[0x14] = piVar20;
      puVar4[0x15] = piVar14;
      puVar4[0x16] = piVar7;
      if (piVar8 == (int *)0x0) {
        piVar8 = unaff_r6;
        if (piVar14 < piVar7) {
          piVar25 = piVar25 + 2;
          goto LAB_0c3ad692;
        }
      }
      else {
        FUN_0c688864(piVar8,(int)piVar9 - (int)piVar8);
        piVar14 = (int *)puVar4[0x15];
        piVar7 = (int *)puVar4[0x16];
        piVar8 = piVar7;
        if (piVar14 < piVar7) {
          piVar8 = (int *)0x4;
          piVar25 = (int *)0x4;
          if (piVar14 != (int *)0x0) goto LAB_0c3ad68e;
          puVar4[0x15] = 4;
          if ((int *)0x4 < piVar7) goto LAB_0c3ad6a2;
          goto LAB_0c3adcc4;
        }
      }
LAB_0c3ad890:
      piVar9 = (int *)puVar4[0x14];
      piVar18 = (int *)((int)piVar14 - (int)piVar9);
      piVar11 = (int *)(((int)piVar18 >> 2) + 1);
      unaff_r6 = piVar8;
      if ((int *)0x3fffffff < piVar11) goto LAB_0c3aebf2;
      uVar17 = (int)piVar7 - (int)piVar9 >> 2;
      if ((uint)((int)piVar7 - (int)piVar9) < 0x7ffffff9) {
        if ((int *)(uVar17 * 2) < piVar11) {
          piVar25 = piVar18 + 1;
          goto LAB_0c3ae746;
        }
        if ((uVar17 & 0x7fffffff) != 0) {
          piVar25 = (int *)(uVar17 << 3);
          goto LAB_0c3ae746;
        }
        iVar12 = 0;
        unaff_r6 = (int *)0x0;
      }
      else {
        piVar25 = (int *)0xfffffffc;
LAB_0c3ae746:
        iVar12 = FUN_0c689664(piVar25);
        piVar9 = (int *)puVar4[0x14];
        piVar14 = (int *)puVar4[0x15];
        piVar7 = (int *)puVar4[0x16];
        unaff_r6 = (int *)((int)piVar25 + iVar12);
      }
      piVar20 = (int *)(iVar12 + (int)piVar18);
      if (piVar20 != (int *)0x0) {
        piVar11 = (int *)0x1c;
      }
      if (piVar20 != (int *)0x0) {
        *(int **)(iVar12 + (int)piVar18) = piVar11;
      }
      piVar25 = piVar20 + 1;
      piVar11 = piVar20;
      piVar8 = piVar14;
      if (piVar14 != piVar9) {
        do {
          piVar8 = piVar8 + -1;
          piVar11[-1] = *piVar8;
          piVar11 = piVar11 + -1;
        } while (piVar8 != piVar9);
        piVar11 = (int *)(~((int)piVar14 + (-4 - (int)piVar9) & 0xfffffffcU ^ 3) + (int)piVar20);
      }
      puVar4[0x14] = piVar11;
      puVar4[0x15] = piVar25;
      puVar4[0x16] = unaff_r6;
      if (piVar9 == (int *)0x0) {
        piVar7 = unaff_r6;
        if (unaff_r6 <= piVar25) goto LAB_0c3adcc4;
        piVar20 = piVar20 + 2;
LAB_0c3ad6a6:
        *piVar25 = 0x2e;
        piVar9 = (int *)puVar4[0x16];
        puVar4[0x15] = piVar20;
        if (piVar20 < piVar9) goto LAB_0c3ad6b6;
        goto LAB_0c3ad934;
      }
      FUN_0c688864(piVar9,(int)piVar7 - (int)piVar9);
      piVar25 = (int *)puVar4[0x15];
      piVar9 = (int *)puVar4[0x16];
      piVar7 = piVar9;
      if (piVar9 <= piVar25) goto LAB_0c3adcc4;
      piVar20 = (int *)0x4;
      piVar7 = unaff_r6;
      piVar8 = piVar25;
      if (piVar25 != (int *)0x0) goto LAB_0c3ad6a2;
      puVar4[0x15] = 4;
      if (piVar9 < (int *)0x5) goto LAB_0c3ad934;
LAB_0c3ad6b6:
      piVar7 = piVar20 + 1;
LAB_0c3ad6b8:
      *piVar20 = 0x28;
LAB_0c3ad6bc:
      puVar4[0x15] = piVar7;
    }
    puVar10 = (undefined4 *)FUN_0c689664(0x70);
    if (puVar10 != (undefined4 *)0x0) {
      FUN_0c3a8454(puVar10,puVar4);
      puVar10[0xc] = 0;
      puVar10[0xd] = 0;
      puVar10[9] = 0;
      puVar10[10] = 0;
      puVar10[0xe] = 0;
      puVar10[0xf] = 0;
      puVar10[0x12] = 0;
      puVar10[0x13] = 0;
      puVar10[0x18] = 0;
      puVar10[0x19] = 0;
      puVar10[0x1a] = 0;
      puVar10[0x1b] = 0;
      puVar10[0x14] = 0;
      puVar10[0x15] = 0;
      *puVar10 = 0x2cd13330;
      puVar10[8] = 0;
      puVar10[0xb] = 0;
      *(undefined2 *)(puVar10 + 0x10) = 0;
      *(undefined4 *)((int)puVar10 + 0x57) = 0;
    }
    unaff_r6 = puVar4 + 0x18;
    piVar7 = (int *)*unaff_r6;
    piVar8 = unaff_r6;
    piVar25 = unaff_r6;
    if (piVar7 != (int *)0x0) {
      uVar17 = piVar7[4];
      do {
        piVar8 = piVar7;
        if (uVar17 < 0x2ccdb8c1) {
          if (0x2ccdb8bf < uVar17) {
            if (*piVar25 != 0) {
              piVar7 = (int *)(*piVar25 + 0x10);
              goto LAB_0c3ade5a;
            }
            break;
          }
          piVar11 = (int *)piVar7[1];
          piVar25 = piVar7 + 1;
        }
        else {
          piVar11 = (int *)*piVar7;
          piVar25 = piVar7;
        }
        if (piVar11 == (int *)0x0) break;
        uVar17 = piVar11[4];
        piVar7 = piVar11;
      } while( true );
    }
    piVar11 = (int *)FUN_0c689664(0x18);
    piVar7 = piVar11 + 4;
    if (piVar7 != (int *)0x0) {
      piVar11[4] = 0x2ccdb8c0;
      piVar11[5] = 0;
    }
    piVar11[2] = (int)piVar8;
    *piVar11 = 0;
    piVar11[1] = 0;
    *piVar25 = (int)piVar11;
    iVar12 = *(int *)puVar4[0x17];
    if (iVar12 != 0) {
      puVar4[0x17] = iVar12;
      piVar11 = (int *)*piVar25;
    }
    piVar25 = (int *)puVar4[0x18];
    bVar29 = piVar25 == piVar11;
    if (bVar29) {
      iVar12 = 1;
    }
    uVar16 = (undefined1)iVar12;
    if (!bVar29) {
      uVar16 = 0;
    }
    *(undefined1 *)(piVar11 + 3) = uVar16;
    if (!bVar29) {
      do {
        piVar8 = (int *)piVar11[2];
        if ((char)piVar8[3] != '\0') break;
        piVar9 = (int *)piVar8[2];
        piVar18 = (int *)*piVar9;
        if (piVar8 == piVar18) {
          piVar18 = (int *)piVar9[1];
          if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
            if ((int *)*piVar8 != piVar11) {
              piVar25 = (int *)piVar8[1];
              iVar12 = *piVar25;
              piVar8[1] = iVar12;
              if (iVar12 != 0) {
                *(int **)(iVar12 + 8) = piVar8;
                piVar9 = (int *)piVar8[2];
              }
              piVar25[2] = (int)piVar9;
              piVar11 = (int *)*piVar9;
              if (piVar8 == piVar11) {
                *piVar9 = (int)piVar25;
              }
              if (piVar8 != piVar11) {
                piVar9[1] = (int)piVar25;
              }
              *piVar25 = (int)piVar8;
              piVar8[2] = (int)piVar25;
              piVar9 = (int *)piVar25[2];
              piVar8 = piVar25;
            }
            *(undefined1 *)(piVar8 + 3) = 1;
            iVar12 = *piVar9;
            *(undefined1 *)(piVar9 + 3) = 0;
            iVar27 = *(int *)(iVar12 + 4);
            *piVar9 = iVar27;
            if (iVar27 != 0) {
              *(int **)(iVar27 + 8) = piVar9;
            }
            piVar8 = (int *)piVar9[2];
            *(int **)(iVar12 + 8) = piVar8;
            piVar25 = (int *)*piVar8;
            if (piVar25 == piVar9) {
              *piVar8 = iVar12;
            }
            if (piVar25 != piVar9) {
              piVar8[1] = iVar12;
            }
            *(int **)(iVar12 + 4) = piVar9;
            piVar9[2] = iVar12;
            break;
          }
        }
        else if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
          if ((int *)*piVar8 == piVar11) {
            iVar12 = piVar11[1];
            *piVar8 = iVar12;
            if (iVar12 != 0) {
              *(int **)(iVar12 + 8) = piVar8;
              piVar9 = (int *)piVar8[2];
            }
            piVar11[2] = (int)piVar9;
            piVar25 = (int *)*piVar9;
            if (piVar8 == piVar25) {
              *piVar9 = (int)piVar11;
            }
            if (piVar8 != piVar25) {
              piVar9[1] = (int)piVar11;
            }
            piVar11[1] = (int)piVar8;
            piVar8[2] = (int)piVar11;
            piVar9 = (int *)piVar11[2];
            piVar8 = piVar11;
          }
          *(undefined1 *)(piVar8 + 3) = 1;
          piVar25 = (int *)piVar9[1];
          *(undefined1 *)(piVar9 + 3) = 0;
          iVar12 = *piVar25;
          piVar9[1] = iVar12;
          if (iVar12 != 0) {
            *(int **)(iVar12 + 8) = piVar9;
          }
          puVar26 = (undefined4 *)piVar9[2];
          piVar25[2] = (int)puVar26;
          piVar8 = (int *)*puVar26;
          if (piVar8 == piVar9) {
            *puVar26 = piVar25;
          }
          if (piVar8 != piVar9) {
            puVar26[1] = piVar25;
          }
          *piVar25 = (int)piVar9;
          piVar9[2] = (int)piVar25;
          break;
        }
        *(undefined1 *)(piVar8 + 3) = 1;
        *(bool *)(piVar9 + 3) = piVar25 == piVar9;
        *(undefined1 *)(piVar18 + 3) = 1;
        piVar11 = piVar9;
      } while (piVar25 != piVar9);
    }
    puVar4[0x19] = puVar4[0x19] + 1;
LAB_0c3ade5a:
    piVar7[1] = (int)puVar10;
    puVar10 = (undefined4 *)FUN_0c689664(0x54);
    if (puVar10 != (undefined4 *)0x0) {
      FUN_0c3a8454(puVar10,puVar4);
      puVar10[9] = 0;
      puVar10[0xf] = 0;
      puVar10[10] = 0;
      puVar10[0xb] = 0;
      puVar10[0xc] = 0;
      puVar10[0xd] = 0;
      puVar10[0x10] = 0;
      puVar10[0x11] = 0;
      puVar10[0x13] = 0;
      puVar10[0x14] = 0;
      *puVar10 = 0x2cd13288;
      puVar10[8] = 0;
      puVar10[0xe] = 0;
      puVar10[0x12] = 0x7fffffff;
    }
    piVar7 = (int *)puVar4[0x18];
    piVar8 = unaff_r6;
    piVar25 = unaff_r6;
    if (piVar7 != (int *)0x0) {
      uVar17 = piVar7[4];
      do {
        piVar8 = piVar7;
        if (uVar17 < 0x2cd1137d) {
          if (0x2cd1137b < uVar17) {
            if (*piVar25 != 0) {
              piVar7 = (int *)(*piVar25 + 0x10);
              goto LAB_0c3adfd0;
            }
            break;
          }
          piVar11 = (int *)piVar7[1];
          piVar25 = piVar7 + 1;
        }
        else {
          piVar11 = (int *)*piVar7;
          piVar25 = piVar7;
        }
        if (piVar11 == (int *)0x0) break;
        uVar17 = piVar11[4];
        piVar7 = piVar11;
      } while( true );
    }
    piVar11 = (int *)FUN_0c689664(0x18);
    piVar7 = piVar11 + 4;
    if (piVar7 != (int *)0x0) {
      piVar11[4] = 0x2cd1137c;
      piVar11[5] = 0;
    }
    piVar11[2] = (int)piVar8;
    *piVar11 = 0;
    piVar11[1] = 0;
    *piVar25 = (int)piVar11;
    iVar12 = *(int *)puVar4[0x17];
    if (iVar12 != 0) {
      puVar4[0x17] = iVar12;
      piVar11 = (int *)*piVar25;
    }
    piVar25 = (int *)puVar4[0x18];
    bVar29 = piVar25 == piVar11;
    if (bVar29) {
      iVar12 = 1;
    }
    uVar16 = (undefined1)iVar12;
    if (!bVar29) {
      uVar16 = 0;
    }
    *(undefined1 *)(piVar11 + 3) = uVar16;
    if (!bVar29) {
      do {
        piVar8 = (int *)piVar11[2];
        if ((char)piVar8[3] != '\0') break;
        piVar9 = (int *)piVar8[2];
        piVar18 = (int *)*piVar9;
        if (piVar8 == piVar18) {
          piVar18 = (int *)piVar9[1];
          if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
            if ((int *)*piVar8 != piVar11) {
              piVar25 = (int *)piVar8[1];
              iVar12 = *piVar25;
              piVar8[1] = iVar12;
              if (iVar12 != 0) {
                *(int **)(iVar12 + 8) = piVar8;
                piVar9 = (int *)piVar8[2];
              }
              piVar25[2] = (int)piVar9;
              piVar11 = (int *)*piVar9;
              if (piVar8 == piVar11) {
                *piVar9 = (int)piVar25;
              }
              if (piVar8 != piVar11) {
                piVar9[1] = (int)piVar25;
              }
              *piVar25 = (int)piVar8;
              piVar8[2] = (int)piVar25;
              piVar9 = (int *)piVar25[2];
              piVar8 = piVar25;
            }
            *(undefined1 *)(piVar8 + 3) = 1;
            iVar12 = *piVar9;
            *(undefined1 *)(piVar9 + 3) = 0;
            iVar27 = *(int *)(iVar12 + 4);
            *piVar9 = iVar27;
            if (iVar27 != 0) {
              *(int **)(iVar27 + 8) = piVar9;
            }
            piVar8 = (int *)piVar9[2];
            *(int **)(iVar12 + 8) = piVar8;
            piVar25 = (int *)*piVar8;
            if (piVar25 == piVar9) {
              *piVar8 = iVar12;
            }
            if (piVar25 != piVar9) {
              piVar8[1] = iVar12;
            }
            *(int **)(iVar12 + 4) = piVar9;
            piVar9[2] = iVar12;
            break;
          }
        }
        else if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
          if ((int *)*piVar8 == piVar11) {
            iVar12 = piVar11[1];
            *piVar8 = iVar12;
            if (iVar12 != 0) {
              *(int **)(iVar12 + 8) = piVar8;
              piVar9 = (int *)piVar8[2];
            }
            piVar11[2] = (int)piVar9;
            piVar25 = (int *)*piVar9;
            if (piVar8 == piVar25) {
              *piVar9 = (int)piVar11;
            }
            if (piVar8 != piVar25) {
              piVar9[1] = (int)piVar11;
            }
            piVar11[1] = (int)piVar8;
            piVar8[2] = (int)piVar11;
            piVar9 = (int *)piVar11[2];
            piVar8 = piVar11;
          }
          *(undefined1 *)(piVar8 + 3) = 1;
          piVar25 = (int *)piVar9[1];
          *(undefined1 *)(piVar9 + 3) = 0;
          iVar12 = *piVar25;
          piVar9[1] = iVar12;
          if (iVar12 != 0) {
            *(int **)(iVar12 + 8) = piVar9;
          }
          puVar26 = (undefined4 *)piVar9[2];
          piVar25[2] = (int)puVar26;
          piVar8 = (int *)*puVar26;
          if (piVar8 == piVar9) {
            *puVar26 = piVar25;
          }
          if (piVar8 != piVar9) {
            puVar26[1] = piVar25;
          }
          *piVar25 = (int)piVar9;
          piVar9[2] = (int)piVar25;
          break;
        }
        *(undefined1 *)(piVar8 + 3) = 1;
        *(bool *)(piVar9 + 3) = piVar25 == piVar9;
        *(undefined1 *)(piVar18 + 3) = 1;
        piVar11 = piVar9;
      } while (piVar25 != piVar9);
    }
    puVar4[0x19] = puVar4[0x19] + 1;
LAB_0c3adfd0:
    piVar7[1] = (int)puVar10;
    puVar10 = (undefined4 *)FUN_0c689664(0x24);
    if (puVar10 != (undefined4 *)0x0) {
      FUN_0c3a8454(puVar10,puVar4);
      puVar10[8] = 0;
      *puVar10 = 0x2cd132c0;
      *(undefined1 *)(puVar10 + 6) = 0;
    }
    piVar7 = (int *)puVar4[0x18];
    piVar8 = unaff_r6;
    piVar25 = unaff_r6;
    if (piVar7 != (int *)0x0) {
      uVar17 = piVar7[4];
      do {
        piVar8 = piVar7;
        if (uVar17 < 0x2cd11385) {
          if (0x2cd11383 < uVar17) {
            if (*piVar25 != 0) {
              piVar7 = (int *)(*piVar25 + 0x10);
              goto LAB_0c3ae112;
            }
            break;
          }
          piVar11 = (int *)piVar7[1];
          piVar25 = piVar7 + 1;
        }
        else {
          piVar11 = (int *)*piVar7;
          piVar25 = piVar7;
        }
        if (piVar11 == (int *)0x0) break;
        uVar17 = piVar11[4];
        piVar7 = piVar11;
      } while( true );
    }
    piVar11 = (int *)FUN_0c689664(0x18);
    piVar7 = piVar11 + 4;
    if (piVar7 != (int *)0x0) {
      piVar11[4] = 0x2cd11384;
      piVar11[5] = 0;
    }
    piVar11[2] = (int)piVar8;
    *piVar11 = 0;
    piVar11[1] = 0;
    *piVar25 = (int)piVar11;
    iVar12 = *(int *)puVar4[0x17];
    if (iVar12 != 0) {
      puVar4[0x17] = iVar12;
      piVar11 = (int *)*piVar25;
    }
    piVar25 = (int *)puVar4[0x18];
    bVar29 = piVar25 == piVar11;
    if (bVar29) {
      iVar12 = 1;
    }
    uVar16 = (undefined1)iVar12;
    if (!bVar29) {
      uVar16 = 0;
    }
    *(undefined1 *)(piVar11 + 3) = uVar16;
    if (!bVar29) {
      do {
        piVar8 = (int *)piVar11[2];
        if ((char)piVar8[3] != '\0') break;
        piVar9 = (int *)piVar8[2];
        piVar18 = (int *)*piVar9;
        if (piVar8 == piVar18) {
          piVar18 = (int *)piVar9[1];
          if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
            if ((int *)*piVar8 != piVar11) {
              piVar25 = (int *)piVar8[1];
              iVar12 = *piVar25;
              piVar8[1] = iVar12;
              if (iVar12 != 0) {
                *(int **)(iVar12 + 8) = piVar8;
                piVar9 = (int *)piVar8[2];
              }
              piVar25[2] = (int)piVar9;
              piVar11 = (int *)*piVar9;
              if (piVar8 == piVar11) {
                *piVar9 = (int)piVar25;
              }
              if (piVar8 != piVar11) {
                piVar9[1] = (int)piVar25;
              }
              *piVar25 = (int)piVar8;
              piVar8[2] = (int)piVar25;
              piVar9 = (int *)piVar25[2];
              piVar8 = piVar25;
            }
            *(undefined1 *)(piVar8 + 3) = 1;
            iVar12 = *piVar9;
            *(undefined1 *)(piVar9 + 3) = 0;
            iVar27 = *(int *)(iVar12 + 4);
            *piVar9 = iVar27;
            if (iVar27 != 0) {
              *(int **)(iVar27 + 8) = piVar9;
            }
            piVar8 = (int *)piVar9[2];
            *(int **)(iVar12 + 8) = piVar8;
            piVar25 = (int *)*piVar8;
            if (piVar25 == piVar9) {
              *piVar8 = iVar12;
            }
            if (piVar25 != piVar9) {
              piVar8[1] = iVar12;
            }
            *(int **)(iVar12 + 4) = piVar9;
            piVar9[2] = iVar12;
            break;
          }
        }
        else if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
          if ((int *)*piVar8 == piVar11) {
            iVar12 = piVar11[1];
            *piVar8 = iVar12;
            if (iVar12 != 0) {
              *(int **)(iVar12 + 8) = piVar8;
              piVar9 = (int *)piVar8[2];
            }
            piVar11[2] = (int)piVar9;
            piVar25 = (int *)*piVar9;
            if (piVar8 == piVar25) {
              *piVar9 = (int)piVar11;
            }
            if (piVar8 != piVar25) {
              piVar9[1] = (int)piVar11;
            }
            piVar11[1] = (int)piVar8;
            piVar8[2] = (int)piVar11;
            piVar9 = (int *)piVar11[2];
            piVar8 = piVar11;
          }
          *(undefined1 *)(piVar8 + 3) = 1;
          piVar25 = (int *)piVar9[1];
          *(undefined1 *)(piVar9 + 3) = 0;
          iVar12 = *piVar25;
          piVar9[1] = iVar12;
          if (iVar12 != 0) {
            *(int **)(iVar12 + 8) = piVar9;
          }
          puVar26 = (undefined4 *)piVar9[2];
          piVar25[2] = (int)puVar26;
          piVar8 = (int *)*puVar26;
          if (piVar8 == piVar9) {
            *puVar26 = piVar25;
          }
          if (piVar8 != piVar9) {
            puVar26[1] = piVar25;
          }
          *piVar25 = (int)piVar9;
          piVar9[2] = (int)piVar25;
          break;
        }
        *(undefined1 *)(piVar8 + 3) = 1;
        *(bool *)(piVar9 + 3) = piVar25 == piVar9;
        *(undefined1 *)(piVar18 + 3) = 1;
        piVar11 = piVar9;
      } while (piVar25 != piVar9);
    }
    puVar4[0x19] = puVar4[0x19] + 1;
LAB_0c3ae112:
    piVar7[1] = (int)puVar10;
    puVar10 = (undefined4 *)FUN_0c689664(0x38);
    if (puVar10 != (undefined4 *)0x0) {
      FUN_0c3a8454(puVar10,puVar4);
      puVar10[8] = 0;
      puVar10[9] = 0;
      puVar10[10] = 0;
      puVar10[0xb] = 0;
      puVar10[0xc] = 0;
      puVar10[0xd] = 0;
      *puVar10 = 0x2cd13368;
    }
    piVar7 = (int *)puVar4[0x18];
    piVar8 = unaff_r6;
    piVar25 = unaff_r6;
    if (piVar7 != (int *)0x0) {
      uVar17 = piVar7[4];
      do {
        piVar8 = piVar7;
        if (uVar17 < 0x2cd1139d) {
          if (0x2cd1139b < uVar17) {
            if (*piVar25 != 0) {
              piVar7 = (int *)(*piVar25 + 0x10);
              goto LAB_0c3ae270;
            }
            break;
          }
          piVar11 = (int *)piVar7[1];
          piVar25 = piVar7 + 1;
        }
        else {
          piVar11 = (int *)*piVar7;
          piVar25 = piVar7;
        }
        if (piVar11 == (int *)0x0) break;
        uVar17 = piVar11[4];
        piVar7 = piVar11;
      } while( true );
    }
    piVar11 = (int *)FUN_0c689664(0x18);
    piVar7 = piVar11 + 4;
    if (piVar7 != (int *)0x0) {
      piVar11[4] = 0x2cd1139c;
      piVar11[5] = 0;
    }
    piVar11[2] = (int)piVar8;
    *piVar11 = 0;
    piVar11[1] = 0;
    *piVar25 = (int)piVar11;
    iVar12 = *(int *)puVar4[0x17];
    if (iVar12 != 0) {
      puVar4[0x17] = iVar12;
      piVar11 = (int *)*piVar25;
    }
    piVar25 = (int *)puVar4[0x18];
    bVar29 = piVar25 == piVar11;
    if (bVar29) {
      iVar12 = 1;
    }
    uVar16 = (undefined1)iVar12;
    if (!bVar29) {
      uVar16 = 0;
    }
    *(undefined1 *)(piVar11 + 3) = uVar16;
    if (!bVar29) {
      do {
        piVar8 = (int *)piVar11[2];
        if ((char)piVar8[3] != '\0') break;
        piVar9 = (int *)piVar8[2];
        piVar18 = (int *)*piVar9;
        if (piVar8 == piVar18) {
          piVar18 = (int *)piVar9[1];
          if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
            if ((int *)*piVar8 != piVar11) {
              piVar25 = (int *)piVar8[1];
              iVar12 = *piVar25;
              piVar8[1] = iVar12;
              if (iVar12 != 0) {
                *(int **)(iVar12 + 8) = piVar8;
                piVar9 = (int *)piVar8[2];
              }
              piVar25[2] = (int)piVar9;
              piVar11 = (int *)*piVar9;
              if (piVar8 == piVar11) {
                *piVar9 = (int)piVar25;
              }
              if (piVar8 != piVar11) {
                piVar9[1] = (int)piVar25;
              }
              *piVar25 = (int)piVar8;
              piVar8[2] = (int)piVar25;
              piVar9 = (int *)piVar25[2];
              piVar8 = piVar25;
            }
            *(undefined1 *)(piVar8 + 3) = 1;
            iVar12 = *piVar9;
            *(undefined1 *)(piVar9 + 3) = 0;
            iVar27 = *(int *)(iVar12 + 4);
            *piVar9 = iVar27;
            if (iVar27 != 0) {
              *(int **)(iVar27 + 8) = piVar9;
            }
            piVar8 = (int *)piVar9[2];
            *(int **)(iVar12 + 8) = piVar8;
            piVar25 = (int *)*piVar8;
            if (piVar25 == piVar9) {
              *piVar8 = iVar12;
            }
            if (piVar25 != piVar9) {
              piVar8[1] = iVar12;
            }
            *(int **)(iVar12 + 4) = piVar9;
            piVar9[2] = iVar12;
            break;
          }
        }
        else if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
          if ((int *)*piVar8 == piVar11) {
            iVar12 = piVar11[1];
            *piVar8 = iVar12;
            if (iVar12 != 0) {
              *(int **)(iVar12 + 8) = piVar8;
              piVar9 = (int *)piVar8[2];
            }
            piVar11[2] = (int)piVar9;
            piVar25 = (int *)*piVar9;
            if (piVar8 == piVar25) {
              *piVar9 = (int)piVar11;
            }
            if (piVar8 != piVar25) {
              piVar9[1] = (int)piVar11;
            }
            piVar11[1] = (int)piVar8;
            piVar8[2] = (int)piVar11;
            piVar9 = (int *)piVar11[2];
            piVar8 = piVar11;
          }
          *(undefined1 *)(piVar8 + 3) = 1;
          piVar25 = (int *)piVar9[1];
          *(undefined1 *)(piVar9 + 3) = 0;
          iVar12 = *piVar25;
          piVar9[1] = iVar12;
          if (iVar12 != 0) {
            *(int **)(iVar12 + 8) = piVar9;
          }
          puVar26 = (undefined4 *)piVar9[2];
          piVar25[2] = (int)puVar26;
          piVar8 = (int *)*puVar26;
          if (piVar8 == piVar9) {
            *puVar26 = piVar25;
          }
          if (piVar8 != piVar9) {
            puVar26[1] = piVar25;
          }
          *piVar25 = (int)piVar9;
          piVar9[2] = (int)piVar25;
          break;
        }
        *(undefined1 *)(piVar8 + 3) = 1;
        *(bool *)(piVar9 + 3) = piVar25 == piVar9;
        *(undefined1 *)(piVar18 + 3) = 1;
        piVar11 = piVar9;
      } while (piVar25 != piVar9);
    }
    puVar4[0x19] = puVar4[0x19] + 1;
LAB_0c3ae270:
    piVar7[1] = (int)puVar10;
    puVar10 = (undefined4 *)FUN_0c689664(0x20);
    if (puVar10 != (undefined4 *)0x0) {
      FUN_0c3a8454(puVar10,puVar4);
      *(undefined1 *)(puVar10 + 6) = 0;
      *puVar10 = 0x2cd13250;
    }
    piVar7 = (int *)puVar4[0x18];
    piVar8 = unaff_r6;
    piVar25 = unaff_r6;
    if (piVar7 != (int *)0x0) {
      uVar17 = piVar7[4];
      do {
        piVar8 = piVar7;
        if (uVar17 < 0x2cd112f5) {
          if (0x2cd112f3 < uVar17) {
            if (*piVar25 != 0) {
              *(undefined4 **)(*piVar25 + 0x14) = puVar10;
              uVar2 = *(ushort *)(iVar19 + 8);
              goto joined_r0x0c3ae440;
            }
            break;
          }
          piVar11 = (int *)piVar7[1];
          piVar25 = piVar7 + 1;
        }
        else {
          piVar11 = (int *)*piVar7;
          piVar25 = piVar7;
        }
        if (piVar11 == (int *)0x0) break;
        uVar17 = piVar11[4];
        piVar7 = piVar11;
      } while( true );
    }
    piVar7 = (int *)FUN_0c689664(0x18);
    if (piVar7 != (int *)0xfffffff0) {
      piVar7[4] = 0x2cd112f4;
      piVar7[5] = 0;
    }
    piVar7[2] = (int)piVar8;
    *piVar7 = 0;
    piVar7[1] = 0;
    *piVar25 = (int)piVar7;
    iVar12 = *(int *)puVar4[0x17];
    piVar8 = piVar7;
    if (iVar12 != 0) {
      puVar4[0x17] = iVar12;
      piVar8 = (int *)*piVar25;
    }
    piVar11 = (int *)puVar4[0x18];
    bVar29 = piVar11 == piVar8;
    if (bVar29) {
      iVar12 = 1;
    }
    uVar16 = (undefined1)iVar12;
    if (!bVar29) {
      uVar16 = 0;
    }
    *(undefined1 *)(piVar8 + 3) = uVar16;
    if (!bVar29) {
      do {
        piVar18 = (int *)piVar8[2];
        if ((char)piVar18[3] != '\0') break;
        piVar20 = (int *)piVar18[2];
        piVar9 = (int *)*piVar20;
        if (piVar18 == piVar9) {
          piVar9 = (int *)piVar20[1];
          if ((piVar9 == (int *)0x0) ||
             (piVar25 = (int *)(uint)*(byte *)(piVar9 + 3), piVar25 != (int *)0x0)) {
            if (piVar8 != (int *)*piVar18) {
              piVar8 = (int *)piVar18[1];
              iVar12 = *piVar8;
              piVar18[1] = iVar12;
              if (iVar12 != 0) {
                *(int **)(iVar12 + 8) = piVar18;
                piVar20 = (int *)piVar18[2];
              }
              piVar8[2] = (int)piVar20;
              piVar11 = (int *)*piVar20;
              if (piVar18 == piVar11) {
                *piVar20 = (int)piVar8;
              }
              if (piVar18 != piVar11) {
                piVar20[1] = (int)piVar8;
              }
              *piVar8 = (int)piVar18;
              piVar18[2] = (int)piVar8;
              piVar20 = (int *)piVar8[2];
              piVar18 = piVar8;
            }
            *(undefined1 *)(piVar18 + 3) = 1;
            iVar12 = *piVar20;
            *(undefined1 *)(piVar20 + 3) = 0;
            iVar27 = *(int *)(iVar12 + 4);
            *piVar20 = iVar27;
            if (iVar27 != 0) {
              *(int **)(iVar27 + 8) = piVar20;
            }
            piVar8 = (int *)piVar20[2];
            *(int **)(iVar12 + 8) = piVar8;
            piVar11 = (int *)*piVar8;
            if (piVar11 == piVar20) {
              *piVar8 = iVar12;
            }
            if (piVar11 != piVar20) {
              piVar8[1] = iVar12;
            }
            *(int **)(iVar12 + 4) = piVar20;
            piVar20[2] = iVar12;
            break;
          }
        }
        else if ((piVar9 == (int *)0x0) ||
                (piVar25 = (int *)(uint)*(byte *)(piVar9 + 3), piVar25 != (int *)0x0)) {
          piVar11 = (int *)*piVar18;
          if (piVar8 == piVar11) {
            iVar12 = piVar11[1];
            *piVar18 = iVar12;
            if (iVar12 != 0) {
              *(int **)(iVar12 + 8) = piVar18;
              piVar20 = (int *)piVar18[2];
            }
            piVar11[2] = (int)piVar20;
            piVar8 = (int *)*piVar20;
            if (piVar18 == piVar8) {
              *piVar20 = (int)piVar11;
            }
            if (piVar18 != piVar8) {
              piVar20[1] = (int)piVar11;
            }
            piVar11[1] = (int)piVar18;
            piVar18[2] = (int)piVar11;
            piVar20 = (int *)piVar11[2];
            piVar18 = piVar11;
          }
          *(undefined1 *)(piVar18 + 3) = 1;
          piVar8 = (int *)piVar20[1];
          *(undefined1 *)(piVar20 + 3) = 0;
          iVar12 = *piVar8;
          piVar20[1] = iVar12;
          if (iVar12 != 0) {
            *(int **)(iVar12 + 8) = piVar20;
          }
          puVar26 = (undefined4 *)piVar20[2];
          piVar8[2] = (int)puVar26;
          piVar11 = (int *)*puVar26;
          if (piVar11 == piVar20) {
            *puVar26 = piVar8;
          }
          if (piVar11 != piVar20) {
            puVar26[1] = piVar8;
          }
          *piVar8 = (int)piVar20;
          piVar20[2] = (int)piVar8;
          break;
        }
        *(undefined1 *)(piVar18 + 3) = 1;
        *(bool *)(piVar20 + 3) = piVar11 == piVar20;
        *(undefined1 *)(piVar9 + 3) = 1;
        piVar8 = piVar20;
      } while (piVar11 != piVar20);
    }
    puVar4[0x19] = puVar4[0x19] + 1;
    piVar7[5] = (int)puVar10;
    uVar2 = *(ushort *)(iVar19 + 8);
joined_r0x0c3ae440:
    if ((uVar2 != 0xb) && (1 < uVar2 - 0xd)) goto LAB_0c3ae448;
    puVar26 = (undefined4 *)puVar4[0x15];
    puVar10 = (undefined4 *)puVar4[0x16];
    if (puVar26 < puVar10) {
      if (puVar26 != (undefined4 *)0x0) {
        *puVar26 = 0x16;
      }
      puVar4[0x15] = puVar26 + 1;
    }
    else {
      puVar6 = (undefined4 *)puVar4[0x14];
      piVar18 = (int *)((int)puVar26 - (int)puVar6);
      piVar11 = (int *)(((int)piVar18 >> 2) + 1);
      if ((int *)0x3fffffff < piVar11) goto LAB_0c3aebf2;
      uVar17 = (int)puVar10 - (int)puVar6 >> 2;
      if ((uint)((int)puVar10 - (int)puVar6) < 0x7ffffff9) {
        if ((int *)(uVar17 * 2) < piVar11) {
          piVar25 = piVar18 + 1;
          goto LAB_0c3ae4d6;
        }
        if ((uVar17 & 0x7fffffff) != 0) {
          piVar25 = (int *)(uVar17 << 3);
          goto LAB_0c3ae4d6;
        }
        iVar19 = 0;
        iVar12 = 0;
      }
      else {
        piVar25 = (int *)0xfffffffc;
LAB_0c3ae4d6:
        iVar19 = FUN_0c689664(piVar25);
        puVar26 = (undefined4 *)puVar4[0x15];
        puVar6 = (undefined4 *)puVar4[0x14];
        puVar10 = (undefined4 *)puVar4[0x16];
        iVar12 = iVar19 + (int)piVar25;
      }
      puVar28 = (undefined4 *)(iVar19 + (int)piVar18);
      if (puVar28 != (undefined4 *)0x0) {
        uVar17 = 0x16;
      }
      if (puVar28 != (undefined4 *)0x0) {
        *(uint *)(iVar19 + (int)piVar18) = uVar17;
      }
      puVar24 = puVar28 + 1;
      puVar13 = puVar28;
      puVar3 = puVar26;
      if (puVar26 != puVar6) {
        do {
          puVar23 = puVar3;
          puVar3 = puVar23 + -1;
          puVar13[-1] = *puVar3;
          puVar13 = puVar13 + -1;
        } while (puVar6 != puVar3);
        puVar28 = (undefined4 *)((int)puVar28 + ~((int)puVar26 - (int)puVar23 & 0xfffffffcU ^ 3));
      }
      puVar4[0x14] = puVar28;
      puVar4[0x15] = puVar24;
      puVar4[0x16] = iVar12;
      if (puVar6 != (undefined4 *)0x0) {
        FUN_0c688864(puVar6,(int)puVar10 - (int)puVar6);
      }
    }
    puVar10 = (undefined4 *)FUN_0c689664(0x2c);
    if (puVar10 != (undefined4 *)0x0) {
      FUN_0c3a8454(puVar10,puVar4);
      puVar10[8] = 0;
      puVar10[9] = 0;
      *puVar10 = 0x2cd132f8;
      puVar10[10] = 0;
    }
    piVar7 = (int *)puVar4[0x18];
    piVar8 = unaff_r6;
    piVar25 = unaff_r6;
    if (piVar7 != (int *)0x0) {
      uVar17 = piVar7[4];
      do {
        piVar8 = piVar7;
        if (uVar17 < 0x2cd11315) {
          if (0x2cd11313 < uVar17) {
            if (*piVar25 != 0) {
              piVar7 = (int *)(*piVar25 + 0x10);
              goto LAB_0c3ae864;
            }
            break;
          }
          piVar11 = (int *)piVar7[1];
          piVar25 = piVar7 + 1;
        }
        else {
          piVar11 = (int *)*piVar7;
          piVar25 = piVar7;
        }
        if (piVar11 == (int *)0x0) break;
        uVar17 = piVar11[4];
        piVar7 = piVar11;
      } while( true );
    }
    piVar11 = (int *)FUN_0c689664(0x18);
    piVar7 = piVar11 + 4;
    if (piVar7 != (int *)0x0) {
      piVar11[4] = 0x2cd11314;
      piVar11[5] = 0;
    }
    piVar11[2] = (int)piVar8;
    *piVar11 = 0;
    piVar11[1] = 0;
    *piVar25 = (int)piVar11;
    iVar19 = *(int *)puVar4[0x17];
    if (iVar19 != 0) {
      puVar4[0x17] = iVar19;
      piVar11 = (int *)*piVar25;
    }
    piVar25 = (int *)puVar4[0x18];
    bVar29 = piVar25 == piVar11;
    if (bVar29) {
      iVar19 = 1;
    }
    uVar16 = (undefined1)iVar19;
    if (!bVar29) {
      uVar16 = 0;
    }
    *(undefined1 *)(piVar11 + 3) = uVar16;
    if (!bVar29) {
      do {
        piVar8 = (int *)piVar11[2];
        if ((char)piVar8[3] != '\0') break;
        piVar9 = (int *)piVar8[2];
        piVar18 = (int *)*piVar9;
        if (piVar8 == piVar18) {
          piVar18 = (int *)piVar9[1];
          if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
            if ((int *)*piVar8 != piVar11) {
              piVar25 = (int *)piVar8[1];
              iVar19 = *piVar25;
              piVar8[1] = iVar19;
              if (iVar19 != 0) {
                *(int **)(iVar19 + 8) = piVar8;
                piVar9 = (int *)piVar8[2];
              }
              piVar25[2] = (int)piVar9;
              piVar11 = (int *)*piVar9;
              if (piVar8 == piVar11) {
                *piVar9 = (int)piVar25;
              }
              if (piVar8 != piVar11) {
                piVar9[1] = (int)piVar25;
              }
              *piVar25 = (int)piVar8;
              piVar8[2] = (int)piVar25;
              piVar9 = (int *)piVar25[2];
              piVar8 = piVar25;
            }
            *(undefined1 *)(piVar8 + 3) = 1;
            iVar12 = *piVar9;
            *(undefined1 *)(piVar9 + 3) = 0;
            iVar19 = *(int *)(iVar12 + 4);
            *piVar9 = iVar19;
            if (iVar19 != 0) {
              *(int **)(iVar19 + 8) = piVar9;
            }
            piVar25 = (int *)piVar9[2];
            *(int **)(iVar12 + 8) = piVar25;
            piVar8 = (int *)*piVar25;
            if (piVar8 == piVar9) {
              *piVar25 = iVar12;
            }
            if (piVar8 != piVar9) {
              piVar25[1] = iVar12;
            }
            *(int **)(iVar12 + 4) = piVar9;
            piVar9[2] = iVar12;
            break;
          }
        }
        else if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
          if ((int *)*piVar8 == piVar11) {
            iVar19 = piVar11[1];
            *piVar8 = iVar19;
            if (iVar19 != 0) {
              *(int **)(iVar19 + 8) = piVar8;
              piVar9 = (int *)piVar8[2];
            }
            piVar11[2] = (int)piVar9;
            piVar25 = (int *)*piVar9;
            if (piVar8 == piVar25) {
              *piVar9 = (int)piVar11;
            }
            if (piVar8 != piVar25) {
              piVar9[1] = (int)piVar11;
            }
            piVar11[1] = (int)piVar8;
            piVar8[2] = (int)piVar11;
            piVar9 = (int *)piVar11[2];
            piVar8 = piVar11;
          }
          *(undefined1 *)(piVar8 + 3) = 1;
          piVar25 = (int *)piVar9[1];
          *(undefined1 *)(piVar9 + 3) = 0;
          iVar19 = *piVar25;
          piVar9[1] = iVar19;
          if (iVar19 != 0) {
            *(int **)(iVar19 + 8) = piVar9;
          }
          puVar26 = (undefined4 *)piVar9[2];
          piVar25[2] = (int)puVar26;
          piVar8 = (int *)*puVar26;
          if (piVar8 == piVar9) {
            *puVar26 = piVar25;
          }
          if (piVar8 != piVar9) {
            puVar26[1] = piVar25;
          }
          *piVar25 = (int)piVar9;
          piVar9[2] = (int)piVar25;
          break;
        }
        *(undefined1 *)(piVar8 + 3) = 1;
        *(bool *)(piVar9 + 3) = piVar25 == piVar9;
        *(undefined1 *)(piVar18 + 3) = 1;
        piVar11 = piVar9;
      } while (piVar25 != piVar9);
    }
    puVar4[0x19] = puVar4[0x19] + 1;
LAB_0c3ae864:
    piVar7[1] = (int)puVar10;
LAB_0c3ae448:
    puVar10 = (undefined4 *)FUN_0c689664(0x2c);
    if (puVar10 != (undefined4 *)0x0) {
      FUN_0c3a8454(puVar10,puVar4);
      puVar10[9] = 0;
      *puVar10 = 0x2cd134f0;
      puVar10[10] = 0;
      *(undefined1 *)(puVar10 + 8) = 1;
      *(undefined1 *)(puVar10 + 6) = 0;
    }
    piVar7 = (int *)puVar4[0x18];
    piVar25 = unaff_r6;
    if (piVar7 != (int *)0x0) {
      uVar17 = piVar7[4];
      unaff_r6 = piVar7;
      do {
        if (uVar17 < 0x2cd4644d) {
          if (0x2cd4644b < uVar17) {
            if (*piVar25 != 0) {
              *(undefined4 **)(*piVar25 + 0x14) = puVar10;
              return puVar4;
            }
            break;
          }
          piVar7 = (int *)unaff_r6[1];
          piVar25 = unaff_r6 + 1;
        }
        else {
          piVar7 = (int *)*unaff_r6;
          piVar25 = unaff_r6;
        }
        if (piVar7 == (int *)0x0) break;
        uVar17 = piVar7[4];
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
    *piVar25 = (int)piVar7;
    iVar19 = *(int *)puVar4[0x17];
    piVar8 = piVar7;
    if (iVar19 != 0) {
      puVar4[0x17] = iVar19;
      piVar8 = (int *)*piVar25;
    }
    piVar25 = (int *)puVar4[0x18];
    bVar29 = piVar25 == piVar8;
    if (bVar29) {
      iVar19 = 1;
    }
    uVar16 = (undefined1)iVar19;
    if (!bVar29) {
      uVar16 = 0;
    }
    *(undefined1 *)(piVar8 + 3) = uVar16;
    if (!bVar29) {
      do {
        piVar11 = (int *)piVar8[2];
        if ((char)piVar11[3] != '\0') break;
        piVar9 = (int *)piVar11[2];
        piVar18 = (int *)*piVar9;
        if (piVar11 == piVar18) {
          iVar19 = piVar9[1];
          if ((iVar19 == 0) || (*(char *)(iVar19 + 0xc) != '\0')) {
            if ((int *)*piVar11 != piVar8) {
              piVar25 = (int *)piVar11[1];
              iVar19 = *piVar25;
              piVar11[1] = iVar19;
              if (iVar19 != 0) {
                *(int **)(iVar19 + 8) = piVar11;
                piVar9 = (int *)piVar11[2];
              }
              piVar25[2] = (int)piVar9;
              piVar8 = (int *)*piVar9;
              if (piVar11 == piVar8) {
                *piVar9 = (int)piVar25;
              }
              if (piVar11 != piVar8) {
                piVar9[1] = (int)piVar25;
              }
              *piVar25 = (int)piVar11;
              piVar11[2] = (int)piVar25;
              piVar9 = (int *)piVar25[2];
              piVar11 = piVar25;
            }
            *(undefined1 *)(piVar11 + 3) = 1;
            iVar12 = *piVar9;
            *(undefined1 *)(piVar9 + 3) = 0;
            iVar19 = *(int *)(iVar12 + 4);
            *piVar9 = iVar19;
            if (iVar19 != 0) {
              *(int **)(iVar19 + 8) = piVar9;
            }
            piVar8 = (int *)piVar9[2];
            *(int **)(iVar12 + 8) = piVar8;
            piVar25 = (int *)*piVar8;
            if (piVar25 == piVar9) {
              *piVar8 = iVar12;
            }
            if (piVar25 != piVar9) {
              piVar8[1] = iVar12;
            }
            *(int **)(iVar12 + 4) = piVar9;
            piVar9[2] = iVar12;
            break;
          }
          *(undefined1 *)(piVar11 + 3) = 1;
          *(bool *)(piVar9 + 3) = piVar25 == piVar9;
          *(undefined1 *)(iVar19 + 0xc) = 1;
        }
        else {
          if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
            if ((int *)*piVar11 == piVar8) {
              iVar19 = piVar8[1];
              *piVar11 = iVar19;
              if (iVar19 != 0) {
                *(int **)(iVar19 + 8) = piVar11;
                piVar9 = (int *)piVar11[2];
              }
              piVar8[2] = (int)piVar9;
              piVar25 = (int *)*piVar9;
              if (piVar11 == piVar25) {
                *piVar9 = (int)piVar8;
              }
              if (piVar11 != piVar25) {
                piVar9[1] = (int)piVar8;
              }
              piVar8[1] = (int)piVar11;
              piVar11[2] = (int)piVar8;
              piVar9 = (int *)piVar8[2];
              piVar11 = piVar8;
            }
            *(undefined1 *)(piVar11 + 3) = 1;
            piVar25 = (int *)piVar9[1];
            *(undefined1 *)(piVar9 + 3) = 0;
            iVar19 = *piVar25;
            piVar9[1] = iVar19;
            if (iVar19 != 0) {
              *(int **)(iVar19 + 8) = piVar9;
            }
            puVar26 = (undefined4 *)piVar9[2];
            piVar25[2] = (int)puVar26;
            piVar8 = (int *)*puVar26;
            if (piVar8 == piVar9) {
              *puVar26 = piVar25;
            }
            if (piVar8 != piVar9) {
              puVar26[1] = piVar25;
            }
            *piVar25 = (int)piVar9;
            piVar9[2] = (int)piVar25;
            break;
          }
          *(undefined1 *)(piVar11 + 3) = 1;
          *(bool *)(piVar9 + 3) = piVar25 == piVar9;
          *(undefined1 *)(piVar18 + 3) = 1;
        }
        piVar8 = piVar9;
      } while (piVar25 != piVar9);
    }
    puVar4[0x19] = puVar4[0x19] + 1;
    piVar7[5] = (int)puVar10;
    return puVar4;
  }
  piVar25 = (int *)puVar4[0x15];
  piVar7 = (int *)puVar4[0x16];
  if (piVar25 < piVar7) {
    if (piVar25 != (int *)0x0) {
      *piVar25 = 0x22;
    }
    puVar4[0x15] = piVar25 + 1;
LAB_0c3ada60:
    piVar25 = (int *)FUN_0c689664(0x20);
    if (piVar25 != (int *)0x0) {
      FUN_0c3a8454(piVar25,puVar4);
      *piVar25 = 0x2cd13218;
    }
    piVar7 = puVar4 + 0x18;
    piVar11 = (int *)*piVar7;
    piVar8 = piVar7;
    if (piVar11 != (int *)0x0) {
      uVar17 = piVar11[4];
      piVar7 = piVar11;
      do {
        if (uVar17 < 0x2cd112cd) {
          if (0x2cd112cb < uVar17) {
            if (*piVar8 != 0) {
              piVar11 = (int *)(*piVar8 + 0x10);
              goto LAB_0c3ad61c;
            }
            break;
          }
          piVar11 = (int *)piVar7[1];
          piVar8 = piVar7 + 1;
        }
        else {
          piVar11 = (int *)*piVar7;
          piVar8 = piVar7;
        }
        if (piVar11 == (int *)0x0) break;
        uVar17 = piVar11[4];
        piVar7 = piVar11;
      } while( true );
    }
    piVar18 = (int *)FUN_0c689664(0x18);
    piVar11 = piVar18 + 4;
    if (piVar11 != (int *)0x0) {
      piVar18[4] = 0x2cd112cc;
      piVar18[5] = 0;
    }
    piVar18[2] = (int)piVar7;
    *piVar18 = 0;
    piVar18[1] = 0;
    *piVar8 = (int)piVar18;
    iVar12 = *(int *)puVar4[0x17];
    if (iVar12 != 0) {
      puVar4[0x17] = iVar12;
      piVar18 = (int *)*piVar8;
    }
    piVar7 = (int *)puVar4[0x18];
    bVar29 = piVar7 == piVar18;
    if (bVar29) {
      iVar12 = 1;
    }
    uVar16 = (undefined1)iVar12;
    if (!bVar29) {
      uVar16 = 0;
    }
    *(undefined1 *)(piVar18 + 3) = uVar16;
    if (!bVar29) {
      do {
        piVar8 = (int *)piVar18[2];
        if ((char)piVar8[3] != '\0') break;
        piVar9 = (int *)piVar8[2];
        piVar20 = (int *)*piVar9;
        if (piVar8 == piVar20) {
          piVar20 = (int *)piVar9[1];
          if ((piVar20 == (int *)0x0) || ((char)piVar20[3] != '\0')) {
            if ((int *)*piVar8 != piVar18) {
              piVar7 = (int *)piVar8[1];
              iVar12 = *piVar7;
              piVar8[1] = iVar12;
              if (iVar12 != 0) {
                *(int **)(iVar12 + 8) = piVar8;
                piVar9 = (int *)piVar8[2];
              }
              piVar7[2] = (int)piVar9;
              piVar18 = (int *)*piVar9;
              if (piVar8 == piVar18) {
                *piVar9 = (int)piVar7;
              }
              if (piVar8 != piVar18) {
                piVar9[1] = (int)piVar7;
              }
              *piVar7 = (int)piVar8;
              piVar8[2] = (int)piVar7;
              piVar9 = (int *)piVar7[2];
              piVar8 = piVar7;
            }
            *(undefined1 *)(piVar8 + 3) = 1;
            iVar27 = *piVar9;
            *(undefined1 *)(piVar9 + 3) = 0;
            iVar12 = *(int *)(iVar27 + 4);
            *piVar9 = iVar12;
            if (iVar12 != 0) {
              *(int **)(iVar12 + 8) = piVar9;
            }
            piVar7 = (int *)piVar9[2];
            *(int **)(iVar27 + 8) = piVar7;
            piVar8 = (int *)*piVar7;
            if (piVar8 == piVar9) {
              *piVar7 = iVar27;
            }
            if (piVar8 != piVar9) {
              piVar7[1] = iVar27;
            }
            *(int **)(iVar27 + 4) = piVar9;
            piVar9[2] = iVar27;
            break;
          }
        }
        else if ((piVar20 == (int *)0x0) || ((char)piVar20[3] != '\0')) {
          if ((int *)*piVar8 == piVar18) {
            iVar12 = piVar18[1];
            *piVar8 = iVar12;
            if (iVar12 != 0) {
              *(int **)(iVar12 + 8) = piVar8;
              piVar9 = (int *)piVar8[2];
            }
            piVar18[2] = (int)piVar9;
            piVar7 = (int *)*piVar9;
            if (piVar8 == piVar7) {
              *piVar9 = (int)piVar18;
            }
            if (piVar8 != piVar7) {
              piVar9[1] = (int)piVar18;
            }
            piVar18[1] = (int)piVar8;
            piVar8[2] = (int)piVar18;
            piVar9 = (int *)piVar18[2];
            piVar8 = piVar18;
          }
          *(undefined1 *)(piVar8 + 3) = 1;
          piVar7 = (int *)piVar9[1];
          *(undefined1 *)(piVar9 + 3) = 0;
          iVar12 = *piVar7;
          piVar9[1] = iVar12;
          if (iVar12 != 0) {
            *(int **)(iVar12 + 8) = piVar9;
          }
          puVar10 = (undefined4 *)piVar9[2];
          piVar7[2] = (int)puVar10;
          piVar8 = (int *)*puVar10;
          if (piVar8 == piVar9) {
            *puVar10 = piVar7;
          }
          if (piVar8 != piVar9) {
            puVar10[1] = piVar7;
          }
          *piVar7 = (int)piVar9;
          piVar9[2] = (int)piVar7;
          break;
        }
        *(undefined1 *)(piVar8 + 3) = 1;
        *(bool *)(piVar9 + 3) = piVar7 == piVar9;
        *(undefined1 *)(piVar20 + 3) = 1;
        piVar18 = piVar9;
      } while (piVar7 != piVar9);
    }
    puVar4[0x19] = puVar4[0x19] + 1;
LAB_0c3ad61c:
    piVar11[1] = (int)piVar25;
    goto LAB_0c3ad620;
  }
  piVar8 = (int *)puVar4[0x14];
  piVar18 = (int *)((int)piVar25 - (int)piVar8);
  piVar11 = (int *)(((int)piVar18 >> 2) + 1);
  if (piVar11 < (int *)0x40000000) {
    uVar17 = (int)piVar7 - (int)piVar8 >> 2;
    if ((uint)((int)piVar7 - (int)piVar8) < 0x7ffffff9) {
      if ((int *)(uVar17 * 2) < piVar11) {
        piVar11 = piVar18 + 1;
        goto LAB_0c3ad5b4;
      }
      if ((uVar17 & 0x7fffffff) != 0) {
        piVar11 = (int *)(uVar17 << 3);
        goto LAB_0c3ad5b4;
      }
      iVar12 = 0;
      iVar27 = 0;
    }
    else {
      piVar11 = (int *)0xfffffffc;
LAB_0c3ad5b4:
      iVar12 = FUN_0c689664(piVar11);
      piVar25 = (int *)puVar4[0x15];
      piVar8 = (int *)puVar4[0x14];
      piVar7 = (int *)puVar4[0x16];
      iVar27 = iVar12 + (int)piVar11;
    }
    piVar11 = (int *)(iVar12 + (int)piVar18);
    if (piVar11 != (int *)0x0) {
      uVar17 = 0x22;
    }
    if (piVar11 != (int *)0x0) {
      *(uint *)(iVar12 + (int)piVar18) = uVar17;
    }
    piVar20 = piVar11 + 1;
    piVar9 = piVar11;
    piVar18 = piVar25;
    if (piVar25 != piVar8) {
      do {
        piVar14 = piVar18;
        piVar18 = piVar14 + -1;
        piVar9[-1] = *piVar18;
        piVar9 = piVar9 + -1;
      } while (piVar8 != piVar18);
      piVar11 = (int *)((int)piVar11 + ~((int)piVar25 - (int)piVar14 & 0xfffffffcU ^ 3));
    }
    puVar4[0x14] = piVar11;
    puVar4[0x15] = piVar20;
    puVar4[0x16] = iVar27;
    if (piVar8 != (int *)0x0) {
      FUN_0c688864(piVar8,(int)piVar7 - (int)piVar8);
    }
    goto LAB_0c3ada60;
  }
LAB_0c3aebf2:
  uVar5 = 0xc3aebf7;
  puVar10 = (undefined4 *)heapcheck();
  piStack_70 = piVar11;
  puStack_6c = puVar4;
  piStack_68 = piVar18;
  piStack_64 = unaff_r6;
  ppiStack_60 = &piStack_50;
  iStack_5c = iVar19;
  piStack_58 = piVar25;
  uStack_54 = uVar5;
  FUN_0c3a40a8();
  puVar10[0x192] = 0;
  *puVar10 = 0x2cd135f0;
  puVar10[400] = 0xffffffff;
  *(undefined1 *)(puVar10 + 0x191) = 1;
  puVar10[0x193] = puVar10;
  FUN_0c36f824(0x2cb79498);
  piVar25 = (int *)puVar10[0x15];
  piVar7 = (int *)puVar10[0x16];
  if (piVar7 <= piVar25) {
    piVar8 = (int *)puVar10[0x14];
    piVar11 = (int *)((int)piVar25 - (int)piVar8);
    uVar17 = ((int)piVar11 >> 2) + 1;
    if (0x3fffffff < uVar17) goto LAB_0c3afa5e;
    uVar15 = (int)piVar7 - (int)piVar8 >> 2;
    if ((uint)((int)piVar7 - (int)piVar8) < 0x7ffffff9) {
      if (uVar15 * 2 < uVar17) {
        unaff_r6 = piVar11 + 1;
        goto LAB_0c3af73e;
      }
      if ((uVar15 & 0x7fffffff) != 0) {
        unaff_r6 = (int *)(uVar15 << 3);
        goto LAB_0c3af73e;
      }
      lVar30 = (ulonglong)uVar15 << 0x20;
      unaff_r6 = (int *)0x0;
      piVar18 = (int *)0x0;
    }
    else {
      unaff_r6 = (int *)0xfffffffc;
LAB_0c3af73e:
      lVar30 = FUN_0c689664(unaff_r6);
      piVar25 = (int *)puVar10[0x15];
      piVar8 = (int *)puVar10[0x14];
      piVar7 = (int *)puVar10[0x16];
      piVar18 = (int *)((int)lVar30 + (int)unaff_r6);
    }
    uVar5 = (undefined4)((ulonglong)lVar30 >> 0x20);
    piVar9 = (int *)((int)lVar30 + (int)piVar11);
    if (piVar9 != (int *)0x0) {
      uVar5 = 2;
    }
    if (piVar9 != (int *)0x0) {
      *(undefined4 *)((int)lVar30 + (int)piVar11) = uVar5;
    }
    piVar11 = piVar9 + 1;
    piVar20 = piVar25;
    piVar14 = piVar9;
    if (piVar25 != piVar8) {
      do {
        piVar20 = piVar20 + -1;
        unaff_r6 = piVar14 + -1;
        *unaff_r6 = *piVar20;
        piVar14 = unaff_r6;
      } while (piVar20 != piVar8);
      piVar14 = (int *)(~((int)piVar25 + (-4 - (int)piVar8) & 0xfffffffcU ^ 3) + (int)piVar9);
    }
    puVar10[0x14] = piVar14;
    puVar10[0x15] = piVar11;
    puVar10[0x16] = piVar18;
    if (piVar8 == (int *)0x0) {
      if (piVar11 < piVar18) {
        piVar25 = piVar9 + 2;
        goto LAB_0c3aec44;
      }
    }
    else {
      FUN_0c688864(piVar8,(int)piVar7 - (int)piVar8);
      piVar11 = (int *)puVar10[0x15];
      piVar18 = (int *)puVar10[0x16];
      if (piVar11 < piVar18) {
        piVar25 = (int *)0x4;
        if (piVar11 != (int *)0x0) {
          piVar25 = piVar11 + 1;
          goto LAB_0c3aec44;
        }
        goto LAB_0c3aec4c;
      }
    }
LAB_0c3aed02:
    piVar7 = (int *)puVar10[0x14];
    unaff_r6 = (int *)((int)piVar11 - (int)piVar7);
    uVar17 = ((int)unaff_r6 >> 2) + 1;
    if (0x3fffffff < uVar17) goto LAB_0c3afa5e;
    uVar15 = (int)piVar18 - (int)piVar7 >> 2;
    if ((uint)((int)piVar18 - (int)piVar7) < 0x7ffffff9) {
      if (uVar15 * 2 < uVar17) {
        piVar8 = unaff_r6 + 1;
        goto LAB_0c3af70c;
      }
      if ((uVar15 & 0x7fffffff) != 0) {
        piVar8 = (int *)(uVar15 << 3);
        goto LAB_0c3af70c;
      }
      iVar19 = 0;
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = (int *)0xfffffffc;
LAB_0c3af70c:
      iVar19 = FUN_0c689664(piVar8);
      piVar11 = (int *)puVar10[0x15];
      piVar7 = (int *)puVar10[0x14];
      piVar18 = (int *)puVar10[0x16];
      piVar8 = (int *)(iVar19 + (int)piVar8);
    }
    piVar9 = (int *)(iVar19 + (int)unaff_r6);
    if (piVar9 != (int *)0x0) {
      uVar15 = 7;
    }
    if (piVar9 != (int *)0x0) {
      *(uint *)(iVar19 + (int)unaff_r6) = uVar15;
    }
    piVar25 = piVar9 + 1;
    piVar14 = piVar9;
    piVar20 = piVar11;
    if (piVar11 != piVar7) {
      do {
        piVar20 = piVar20 + -1;
        unaff_r6 = piVar14 + -1;
        *unaff_r6 = *piVar20;
        piVar14 = unaff_r6;
      } while (piVar20 != piVar7);
      piVar14 = (int *)(~((int)piVar11 + (-4 - (int)piVar7) & 0xfffffffcU ^ 3) + (int)piVar9);
    }
    puVar10[0x14] = piVar14;
    puVar10[0x15] = piVar25;
    puVar10[0x16] = piVar8;
    if (piVar7 == (int *)0x0) {
      if (piVar8 <= piVar25) goto LAB_0c3aeee2;
      piVar11 = piVar9 + 2;
      goto LAB_0c3aec56;
    }
    FUN_0c688864(piVar7,(int)piVar18 - (int)piVar7);
    piVar25 = (int *)puVar10[0x15];
    piVar7 = (int *)puVar10[0x16];
    piVar8 = piVar7;
    if (piVar25 < piVar7) {
      piVar11 = (int *)0x4;
      if (piVar25 != (int *)0x0) goto LAB_0c3aec54;
      puVar10[0x15] = 4;
      if (piVar7 < (int *)0x5) goto LAB_0c3aed9e;
      goto LAB_0c3aec66;
    }
LAB_0c3aeee2:
    piVar18 = (int *)puVar10[0x14];
    piVar11 = (int *)((int)piVar25 - (int)piVar18);
    uVar17 = ((int)piVar11 >> 2) + 1;
    if (0x3fffffff < uVar17) goto LAB_0c3afa5e;
    uVar15 = (int)piVar8 - (int)piVar18 >> 2;
    if ((uint)((int)piVar8 - (int)piVar18) < 0x7ffffff9) {
      if (uVar15 * 2 < uVar17) {
        unaff_r6 = piVar11 + 1;
        goto LAB_0c3aef12;
      }
      if ((uVar15 & 0x7fffffff) != 0) {
        unaff_r6 = (int *)(uVar15 << 3);
        goto LAB_0c3aef12;
      }
      lVar30 = (ulonglong)uVar15 << 0x20;
      unaff_r6 = (int *)0x0;
      piVar7 = (int *)0x0;
    }
    else {
      unaff_r6 = (int *)0xfffffffc;
LAB_0c3aef12:
      lVar30 = FUN_0c689664(unaff_r6);
      piVar25 = (int *)puVar10[0x15];
      piVar18 = (int *)puVar10[0x14];
      piVar8 = (int *)puVar10[0x16];
      piVar7 = (int *)((int)lVar30 + (int)unaff_r6);
    }
    uVar5 = (undefined4)((ulonglong)lVar30 >> 0x20);
    piVar9 = (int *)((int)lVar30 + (int)piVar11);
    if (piVar9 != (int *)0x0) {
      uVar5 = 0x1c;
    }
    if (piVar9 != (int *)0x0) {
      *(undefined4 *)((int)lVar30 + (int)piVar11) = uVar5;
    }
    piVar11 = piVar9 + 1;
    piVar20 = piVar25;
    piVar14 = piVar9;
    if (piVar25 != piVar18) {
      do {
        piVar20 = piVar20 + -1;
        unaff_r6 = piVar14 + -1;
        *unaff_r6 = *piVar20;
        piVar14 = unaff_r6;
      } while (piVar20 != piVar18);
      piVar14 = (int *)(~((int)piVar25 + (-4 - (int)piVar18) & 0xfffffffcU ^ 3) + (int)piVar9);
    }
    puVar10[0x14] = piVar14;
    puVar10[0x15] = piVar11;
    puVar10[0x16] = piVar7;
    if (piVar18 == (int *)0x0) {
      if (piVar7 <= piVar11) goto LAB_0c3aed9e;
      piVar9 = piVar9 + 2;
      goto LAB_0c3aec68;
    }
    FUN_0c688864(piVar18,(int)piVar8 - (int)piVar18);
    piVar11 = (int *)puVar10[0x15];
    piVar7 = (int *)puVar10[0x16];
    if (piVar7 <= piVar11) goto LAB_0c3aed9e;
    piVar9 = (int *)0x4;
    if (piVar11 != (int *)0x0) goto LAB_0c3aec66;
    puVar10[0x15] = 4;
    if ((int *)0x4 < piVar7) goto LAB_0c3aec78;
    goto LAB_0c3aef8a;
  }
  piVar11 = piVar25 + 1;
  piVar18 = piVar7;
  if (piVar25 != (int *)0x0) {
    *piVar25 = 2;
    piVar18 = (int *)puVar10[0x16];
  }
  puVar10[0x15] = piVar11;
  if (piVar18 <= piVar11) goto LAB_0c3aed02;
  piVar25 = piVar25 + 2;
LAB_0c3aec44:
  *piVar11 = 7;
  piVar18 = (int *)puVar10[0x16];
LAB_0c3aec4c:
  puVar10[0x15] = piVar25;
  piVar8 = piVar18;
  if (piVar18 <= piVar25) goto LAB_0c3aeee2;
LAB_0c3aec54:
  piVar11 = piVar25 + 1;
LAB_0c3aec56:
  *piVar25 = 0x1c;
  piVar7 = (int *)puVar10[0x16];
  puVar10[0x15] = piVar11;
  if (piVar11 < piVar7) {
LAB_0c3aec66:
    piVar9 = piVar11 + 1;
LAB_0c3aec68:
    *piVar11 = 0x2c;
    puVar10[0x15] = piVar9;
    piVar7 = (int *)puVar10[0x16];
    if ((int *)puVar10[0x16] <= piVar9) goto LAB_0c3aef8a;
LAB_0c3aec78:
    piVar18 = piVar9 + 1;
LAB_0c3aec7a:
    *piVar9 = 0x28;
LAB_0c3aec7e:
    puVar10[0x15] = piVar18;
    goto LAB_0c3aec80;
  }
LAB_0c3aed9e:
  piVar25 = (int *)puVar10[0x14];
  unaff_r6 = (int *)((int)piVar11 - (int)piVar25);
  uVar17 = ((int)unaff_r6 >> 2) + 1;
  if (0x3fffffff < uVar17) goto LAB_0c3afa5e;
  uVar15 = (int)piVar7 - (int)piVar25 >> 2;
  if ((uint)((int)piVar7 - (int)piVar25) < 0x7ffffff9) {
    if (uVar15 * 2 < uVar17) {
      piVar8 = unaff_r6 + 1;
      goto LAB_0c3af75a;
    }
    if ((uVar15 & 0x7fffffff) != 0) {
      piVar8 = (int *)(uVar15 << 3);
      goto LAB_0c3af75a;
    }
    iVar19 = 0;
    piVar8 = (int *)0x0;
  }
  else {
    piVar8 = (int *)0xfffffffc;
LAB_0c3af75a:
    iVar19 = FUN_0c689664(piVar8);
    piVar11 = (int *)puVar10[0x15];
    piVar25 = (int *)puVar10[0x14];
    piVar7 = (int *)puVar10[0x16];
    piVar8 = (int *)(iVar19 + (int)piVar8);
  }
  piVar18 = (int *)(iVar19 + (int)unaff_r6);
  if (piVar18 != (int *)0x0) {
    uVar15 = 0x2c;
  }
  if (piVar18 != (int *)0x0) {
    *(uint *)(iVar19 + (int)unaff_r6) = uVar15;
  }
  piVar9 = piVar18 + 1;
  piVar14 = piVar18;
  piVar20 = piVar11;
  if (piVar11 != piVar25) {
    do {
      piVar20 = piVar20 + -1;
      unaff_r6 = piVar14 + -1;
      *unaff_r6 = *piVar20;
      piVar14 = unaff_r6;
    } while (piVar20 != piVar25);
    piVar14 = (int *)(~((int)piVar11 + (-4 - (int)piVar25) & 0xfffffffcU ^ 3) + (int)piVar18);
  }
  puVar10[0x14] = piVar14;
  puVar10[0x15] = piVar9;
  puVar10[0x16] = piVar8;
  if (piVar25 == (int *)0x0) {
    piVar7 = piVar8;
    if (piVar9 < piVar8) {
      piVar18 = piVar18 + 2;
      goto LAB_0c3aec7a;
    }
  }
  else {
    FUN_0c688864(piVar25,(int)piVar7 - (int)piVar25);
    piVar9 = (int *)puVar10[0x15];
    piVar7 = (int *)puVar10[0x16];
    if (piVar9 < (int *)puVar10[0x16]) {
      piVar18 = (int *)0x4;
      if (piVar9 != (int *)0x0) goto LAB_0c3aec78;
      goto LAB_0c3aec7e;
    }
  }
LAB_0c3aef8a:
  piVar25 = (int *)puVar10[0x14];
  piVar11 = (int *)((int)piVar9 - (int)piVar25);
  uVar17 = ((int)piVar11 >> 2) + 1;
  if (0x3fffffff < uVar17) {
LAB_0c3afa5e:
    uVar5 = 0xc3afa63;
    piVar25 = (int *)heapcheck();
    uStack_108 = uRam2cb79498;
    uStack_104 = uRam2cb7949c;
    uStack_100 = uRam2cb794a0;
    uStack_fc = uRam2cb794a4;
    uStack_f8 = uRam2cb794a8;
    uStack_f4 = uRam2cb794ac;
    uStack_f0 = uRam2cb794b0;
    piStack_84 = piVar11;
    puStack_80 = puVar10;
    piStack_7c = unaff_r6;
    ppiStack_78 = &piStack_70;
    uStack_74 = uVar5;
    func_0x0c4c8980(auStack_ec,0,100);
    FUN_0c36f824(&uStack_108);
    iVar19 = func_0x0c4c85b0(&uStack_108);
    aiStack_118[0] = 0;
    aiStack_118[1] = 0;
    aiStack_118[2] = 0;
    aiStack_118[3] = 0;
    FUN_0c141fe0(0,aiStack_118);
    piVar25[2] = aiStack_118[0];
    *(int *)(piVar25[3] + 0xc4) = aiStack_118[0];
    FUN_0c12a8bc((int)&uStack_108 + iVar19,0x80 - iVar19,0x2cb794b4);
    FUN_0c130d20(6,0x2cb79574,0x2cb794c0,&uStack_108);
    iVar19 = FUN_0c110a98(&uStack_108,0x16,0x1b6);
    *piVar25 = iVar19;
    if (iVar19 < 0) {
      puVar4 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb7958c,0x2cb794c0,*puVar4);
      return (undefined4 *)0x0;
    }
    *(undefined1 *)(piVar25 + 1) = 0;
    return (undefined4 *)0x1;
  }
  uVar15 = (int)piVar7 - (int)piVar25 >> 2;
  if ((uint)((int)piVar7 - (int)piVar25) < 0x7ffffff9) {
    if (uVar15 * 2 < uVar17) {
      piVar8 = piVar11 + 1;
      goto LAB_0c3af726;
    }
    if ((uVar15 & 0x7fffffff) != 0) {
      piVar8 = (int *)(uVar15 << 3);
      goto LAB_0c3af726;
    }
    iVar19 = 0;
    piVar8 = (int *)0x0;
    iVar12 = 0;
  }
  else {
    piVar8 = (int *)0xfffffffc;
LAB_0c3af726:
    iVar19 = FUN_0c689664(piVar8);
    piVar9 = (int *)puVar10[0x15];
    piVar25 = (int *)puVar10[0x14];
    piVar7 = (int *)puVar10[0x16];
    iVar12 = iVar19 + (int)piVar8;
  }
  piVar18 = (int *)(iVar19 + (int)piVar11);
  if (piVar18 != (int *)0x0) {
    piVar8 = (int *)0x28;
  }
  if (piVar18 != (int *)0x0) {
    *(int **)(iVar19 + (int)piVar11) = piVar8;
  }
  piVar20 = piVar18 + 1;
  piVar8 = piVar9;
  piVar11 = piVar18;
  if (piVar9 != piVar25) {
    do {
      piVar8 = piVar8 + -1;
      piVar11[-1] = *piVar8;
      piVar11 = piVar11 + -1;
    } while (piVar8 != piVar25);
    piVar18 = (int *)((int)piVar18 + ~((int)piVar9 + (-4 - (int)piVar25) & 0xfffffffcU ^ 3));
  }
  puVar10[0x14] = piVar18;
  puVar10[0x15] = piVar20;
  puVar10[0x16] = iVar12;
  if (piVar25 != (int *)0x0) {
    FUN_0c688864(piVar25,(int)piVar7 - (int)piVar25);
  }
LAB_0c3aec80:
  puVar4 = (undefined4 *)FUN_0c689664(0x70);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar4,puVar10);
    puVar4[0xc] = 0;
    puVar4[0xd] = 0;
    puVar4[8] = 0;
    puVar4[9] = 0;
    puVar4[10] = 0;
    puVar4[0xb] = 0;
    puVar4[0xe] = 0;
    puVar4[0xf] = 0;
    puVar4[0x12] = 0;
    puVar4[0x13] = 0;
    puVar4[0x18] = 0;
    puVar4[0x19] = 0;
    puVar4[0x1a] = 0;
    puVar4[0x1b] = 0;
    puVar4[0x14] = 0;
    puVar4[0x15] = 0;
    *puVar4 = 0x2cd13330;
    *(undefined2 *)(puVar4 + 0x10) = 0;
    *(undefined4 *)((int)puVar4 + 0x57) = 0;
  }
  piVar25 = puVar10 + 0x18;
  piVar7 = (int *)*piVar25;
  piVar8 = piVar25;
  piVar11 = piVar25;
  if (piVar7 != (int *)0x0) {
    bVar29 = _FUN_0c3aeed8 <= (uint)piVar7[4];
    if (!bVar29 || piVar7[4] == _FUN_0c3aeed8) goto LAB_0c3aecec;
    while (piVar18 = (int *)*piVar7, piVar8 = piVar7, piVar11 = piVar7, piVar18 != (int *)0x0) {
      while (bVar29 = _FUN_0c3aeed8 <= (uint)piVar18[4], piVar7 = piVar18,
            (uint)piVar18[4] <= _FUN_0c3aeed8) {
LAB_0c3aecec:
        piVar8 = piVar7;
        if (bVar29) {
          if (*piVar11 == 0) goto LAB_0c3af00e;
          piVar7 = (int *)(*piVar11 + 0x10);
          goto LAB_0c3af0f8;
        }
        piVar18 = (int *)piVar7[1];
        piVar11 = piVar7 + 1;
        if (piVar18 == (int *)0x0) goto LAB_0c3af00e;
      }
    }
  }
LAB_0c3af00e:
  piVar18 = (int *)FUN_0c689664(0x18);
  piVar7 = piVar18 + 4;
  if (piVar7 != (int *)0x0) {
    piVar18[4] = 0x2ccdb8c0;
    piVar18[5] = 0;
  }
  piVar18[2] = (int)piVar8;
  *piVar18 = 0;
  piVar18[1] = 0;
  *piVar11 = (int)piVar18;
  iVar19 = *(int *)puVar10[0x17];
  if (iVar19 != 0) {
    puVar10[0x17] = iVar19;
    piVar18 = (int *)*piVar11;
  }
  piVar8 = (int *)puVar10[0x18];
  bVar29 = piVar8 == piVar18;
  if (bVar29) {
    iVar19 = 1;
  }
  uVar16 = (undefined1)iVar19;
  if (!bVar29) {
    uVar16 = 0;
  }
  *(undefined1 *)(piVar18 + 3) = uVar16;
  if (!bVar29) {
    do {
      piVar11 = (int *)piVar18[2];
      if ((char)piVar11[3] != '\0') break;
      piVar20 = (int *)piVar11[2];
      piVar9 = (int *)*piVar20;
      if (piVar11 == piVar9) {
        piVar9 = (int *)piVar20[1];
        if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          if ((int *)*piVar11 != piVar18) {
            piVar8 = (int *)piVar11[1];
            iVar19 = *piVar8;
            piVar11[1] = iVar19;
            if (iVar19 != 0) {
              *(int **)(iVar19 + 8) = piVar11;
              piVar20 = (int *)piVar11[2];
            }
            piVar8[2] = (int)piVar20;
            piVar18 = (int *)*piVar20;
            if (piVar11 == piVar18) {
              *piVar20 = (int)piVar8;
            }
            if (piVar11 != piVar18) {
              piVar20[1] = (int)piVar8;
            }
            *piVar8 = (int)piVar11;
            piVar11[2] = (int)piVar8;
            piVar20 = (int *)piVar8[2];
            piVar11 = piVar8;
          }
          *(undefined1 *)(piVar11 + 3) = 1;
          iVar12 = *piVar20;
          *(undefined1 *)(piVar20 + 3) = 0;
          iVar19 = *(int *)(iVar12 + 4);
          *piVar20 = iVar19;
          if (iVar19 != 0) {
            *(int **)(iVar19 + 8) = piVar20;
          }
          piVar8 = (int *)piVar20[2];
          *(int **)(iVar12 + 8) = piVar8;
          piVar11 = (int *)*piVar8;
          if (piVar11 == piVar20) {
            *piVar8 = iVar12;
          }
          if (piVar11 != piVar20) {
            piVar8[1] = iVar12;
          }
          *(int **)(iVar12 + 4) = piVar20;
          piVar20[2] = iVar12;
          break;
        }
      }
      else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
        if ((int *)*piVar11 == piVar18) {
          iVar19 = piVar18[1];
          *piVar11 = iVar19;
          if (iVar19 != 0) {
            *(int **)(iVar19 + 8) = piVar11;
            piVar20 = (int *)piVar11[2];
          }
          piVar18[2] = (int)piVar20;
          piVar8 = (int *)*piVar20;
          if (piVar11 == piVar8) {
            *piVar20 = (int)piVar18;
          }
          if (piVar11 != piVar8) {
            piVar20[1] = (int)piVar18;
          }
          piVar18[1] = (int)piVar11;
          piVar11[2] = (int)piVar18;
          piVar20 = (int *)piVar18[2];
          piVar11 = piVar18;
        }
        *(undefined1 *)(piVar11 + 3) = 1;
        piVar8 = (int *)piVar20[1];
        *(undefined1 *)(piVar20 + 3) = 0;
        iVar19 = *piVar8;
        piVar20[1] = iVar19;
        if (iVar19 != 0) {
          *(int **)(iVar19 + 8) = piVar20;
        }
        puVar26 = (undefined4 *)piVar20[2];
        piVar8[2] = (int)puVar26;
        piVar11 = (int *)*puVar26;
        if (piVar11 == piVar20) {
          *puVar26 = piVar8;
        }
        if (piVar11 != piVar20) {
          puVar26[1] = piVar8;
        }
        *piVar8 = (int)piVar20;
        piVar20[2] = (int)piVar8;
        break;
      }
      *(undefined1 *)(piVar11 + 3) = 1;
      *(bool *)(piVar20 + 3) = piVar8 == piVar20;
      *(undefined1 *)(piVar9 + 3) = 1;
      piVar18 = piVar20;
    } while (piVar8 != piVar20);
  }
  puVar10[0x19] = puVar10[0x19] + 1;
LAB_0c3af0f8:
  piVar7[1] = (int)puVar4;
  puVar4 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar4,puVar10);
    *puVar4 = 0x2cd133a0;
  }
  piVar8 = (int *)puVar10[0x18];
  piVar11 = piVar25;
  piVar7 = piVar25;
  if (piVar8 != (int *)0x0) {
    uVar17 = piVar8[4];
    do {
      piVar11 = piVar8;
      if (uVar17 < 0x2cd113b5) {
        if (0x2cd113b3 < uVar17) {
          if (*piVar7 != 0) {
            piVar8 = (int *)(*piVar7 + 0x10);
            goto LAB_0c3af22a;
          }
          break;
        }
        piVar18 = (int *)piVar8[1];
        piVar7 = piVar8 + 1;
      }
      else {
        piVar18 = (int *)*piVar8;
        piVar7 = piVar8;
      }
      if (piVar18 == (int *)0x0) break;
      uVar17 = piVar18[4];
      piVar8 = piVar18;
    } while( true );
  }
  piVar18 = (int *)FUN_0c689664(0x18);
  piVar8 = piVar18 + 4;
  if (piVar8 != (int *)0x0) {
    piVar18[4] = 0x2cd113b4;
    piVar18[5] = 0;
  }
  piVar18[2] = (int)piVar11;
  *piVar18 = 0;
  piVar18[1] = 0;
  *piVar7 = (int)piVar18;
  iVar19 = *(int *)puVar10[0x17];
  if (iVar19 != 0) {
    puVar10[0x17] = iVar19;
    piVar18 = (int *)*piVar7;
  }
  piVar7 = (int *)puVar10[0x18];
  bVar29 = piVar7 == piVar18;
  if (bVar29) {
    iVar19 = 1;
  }
  uVar16 = (undefined1)iVar19;
  if (!bVar29) {
    uVar16 = 0;
  }
  *(undefined1 *)(piVar18 + 3) = uVar16;
  if (!bVar29) {
    do {
      piVar11 = (int *)piVar18[2];
      if ((char)piVar11[3] != '\0') break;
      piVar20 = (int *)piVar11[2];
      piVar9 = (int *)*piVar20;
      if (piVar11 == piVar9) {
        piVar9 = (int *)piVar20[1];
        if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          if ((int *)*piVar11 != piVar18) {
            piVar7 = (int *)piVar11[1];
            iVar19 = *piVar7;
            piVar11[1] = iVar19;
            if (iVar19 != 0) {
              *(int **)(iVar19 + 8) = piVar11;
              piVar20 = (int *)piVar11[2];
            }
            piVar7[2] = (int)piVar20;
            piVar18 = (int *)*piVar20;
            if (piVar11 == piVar18) {
              *piVar20 = (int)piVar7;
            }
            if (piVar11 != piVar18) {
              piVar20[1] = (int)piVar7;
            }
            *piVar7 = (int)piVar11;
            piVar11[2] = (int)piVar7;
            piVar20 = (int *)piVar7[2];
            piVar11 = piVar7;
          }
          *(undefined1 *)(piVar11 + 3) = 1;
          iVar12 = *piVar20;
          *(undefined1 *)(piVar20 + 3) = 0;
          iVar19 = *(int *)(iVar12 + 4);
          *piVar20 = iVar19;
          if (iVar19 != 0) {
            *(int **)(iVar19 + 8) = piVar20;
          }
          piVar7 = (int *)piVar20[2];
          *(int **)(iVar12 + 8) = piVar7;
          piVar11 = (int *)*piVar7;
          if (piVar11 == piVar20) {
            *piVar7 = iVar12;
          }
          if (piVar11 != piVar20) {
            piVar7[1] = iVar12;
          }
          *(int **)(iVar12 + 4) = piVar20;
          piVar20[2] = iVar12;
          break;
        }
      }
      else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
        if ((int *)*piVar11 == piVar18) {
          iVar19 = piVar18[1];
          *piVar11 = iVar19;
          if (iVar19 != 0) {
            *(int **)(iVar19 + 8) = piVar11;
            piVar20 = (int *)piVar11[2];
          }
          piVar18[2] = (int)piVar20;
          piVar7 = (int *)*piVar20;
          if (piVar11 == piVar7) {
            *piVar20 = (int)piVar18;
          }
          if (piVar11 != piVar7) {
            piVar20[1] = (int)piVar18;
          }
          piVar18[1] = (int)piVar11;
          piVar11[2] = (int)piVar18;
          piVar20 = (int *)piVar18[2];
          piVar11 = piVar18;
        }
        *(undefined1 *)(piVar11 + 3) = 1;
        piVar7 = (int *)piVar20[1];
        *(undefined1 *)(piVar20 + 3) = 0;
        iVar19 = *piVar7;
        piVar20[1] = iVar19;
        if (iVar19 != 0) {
          *(int **)(iVar19 + 8) = piVar20;
        }
        puVar26 = (undefined4 *)piVar20[2];
        piVar7[2] = (int)puVar26;
        piVar11 = (int *)*puVar26;
        if (piVar11 == piVar20) {
          *puVar26 = piVar7;
        }
        if (piVar11 != piVar20) {
          puVar26[1] = piVar7;
        }
        *piVar7 = (int)piVar20;
        piVar20[2] = (int)piVar7;
        break;
      }
      *(undefined1 *)(piVar11 + 3) = 1;
      *(bool *)(piVar20 + 3) = piVar7 == piVar20;
      *(undefined1 *)(piVar9 + 3) = 1;
      piVar18 = piVar20;
    } while (piVar7 != piVar20);
  }
  puVar10[0x19] = puVar10[0x19] + 1;
LAB_0c3af22a:
  piVar8[1] = (int)puVar4;
  puVar4 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar4,puVar10);
    *puVar4 = 0x2cd133d8;
  }
  piVar8 = (int *)puVar10[0x18];
  piVar11 = piVar25;
  piVar7 = piVar25;
  if (piVar8 != (int *)0x0) {
    uVar17 = piVar8[4];
    do {
      piVar11 = piVar8;
      if (uVar17 < 0x2cd113bd) {
        if (0x2cd113bb < uVar17) {
          if (*piVar7 != 0) {
            piVar8 = (int *)(*piVar7 + 0x10);
            goto LAB_0c3af376;
          }
          break;
        }
        piVar18 = (int *)piVar8[1];
        piVar7 = piVar8 + 1;
      }
      else {
        piVar18 = (int *)*piVar8;
        piVar7 = piVar8;
      }
      if (piVar18 == (int *)0x0) break;
      uVar17 = piVar18[4];
      piVar8 = piVar18;
    } while( true );
  }
  piVar18 = (int *)FUN_0c689664(0x18);
  piVar8 = piVar18 + 4;
  if (piVar8 != (int *)0x0) {
    piVar18[4] = 0x2cd113bc;
    piVar18[5] = 0;
  }
  piVar18[2] = (int)piVar11;
  *piVar18 = 0;
  piVar18[1] = 0;
  *piVar7 = (int)piVar18;
  iVar19 = *(int *)puVar10[0x17];
  if (iVar19 != 0) {
    puVar10[0x17] = iVar19;
    piVar18 = (int *)*piVar7;
  }
  piVar7 = (int *)puVar10[0x18];
  bVar29 = piVar7 == piVar18;
  if (bVar29) {
    iVar19 = 1;
  }
  uVar16 = (undefined1)iVar19;
  if (!bVar29) {
    uVar16 = 0;
  }
  *(undefined1 *)(piVar18 + 3) = uVar16;
  if (!bVar29) {
    do {
      piVar11 = (int *)piVar18[2];
      if ((char)piVar11[3] != '\0') break;
      piVar20 = (int *)piVar11[2];
      piVar9 = (int *)*piVar20;
      if (piVar11 == piVar9) {
        piVar9 = (int *)piVar20[1];
        if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          if (piVar18 != (int *)*piVar11) {
            piVar7 = (int *)piVar11[1];
            iVar19 = *piVar7;
            piVar11[1] = iVar19;
            if (iVar19 != 0) {
              *(int **)(iVar19 + 8) = piVar11;
              piVar20 = (int *)piVar11[2];
            }
            piVar7[2] = (int)piVar20;
            piVar18 = (int *)*piVar20;
            if (piVar11 == piVar18) {
              *piVar20 = (int)piVar7;
            }
            if (piVar11 != piVar18) {
              piVar20[1] = (int)piVar7;
            }
            *piVar7 = (int)piVar11;
            piVar11[2] = (int)piVar7;
            piVar20 = (int *)piVar7[2];
            piVar11 = piVar7;
          }
          *(undefined1 *)(piVar11 + 3) = 1;
          iVar12 = *piVar20;
          *(undefined1 *)(piVar20 + 3) = 0;
          iVar19 = *(int *)(iVar12 + 4);
          *piVar20 = iVar19;
          if (iVar19 != 0) {
            *(int **)(iVar19 + 8) = piVar20;
          }
          piVar7 = (int *)piVar20[2];
          *(int **)(iVar12 + 8) = piVar7;
          piVar11 = (int *)*piVar7;
          if (piVar11 == piVar20) {
            *piVar7 = iVar12;
          }
          if (piVar11 != piVar20) {
            piVar7[1] = iVar12;
          }
          *(int **)(iVar12 + 4) = piVar20;
          piVar20[2] = iVar12;
          break;
        }
      }
      else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
        piVar7 = (int *)*piVar11;
        if (piVar18 == piVar7) {
          iVar19 = piVar7[1];
          *piVar11 = iVar19;
          if (iVar19 != 0) {
            *(int **)(iVar19 + 8) = piVar11;
            piVar20 = (int *)piVar11[2];
          }
          piVar7[2] = (int)piVar20;
          piVar18 = (int *)*piVar20;
          if (piVar11 == piVar18) {
            *piVar20 = (int)piVar7;
          }
          if (piVar11 != piVar18) {
            piVar20[1] = (int)piVar7;
          }
          piVar7[1] = (int)piVar11;
          piVar11[2] = (int)piVar7;
          piVar20 = (int *)piVar7[2];
          piVar11 = piVar7;
        }
        *(undefined1 *)(piVar11 + 3) = 1;
        piVar7 = (int *)piVar20[1];
        *(undefined1 *)(piVar20 + 3) = 0;
        iVar19 = *piVar7;
        piVar20[1] = iVar19;
        if (iVar19 != 0) {
          *(int **)(iVar19 + 8) = piVar20;
        }
        puVar26 = (undefined4 *)piVar20[2];
        piVar7[2] = (int)puVar26;
        piVar11 = (int *)*puVar26;
        if (piVar11 == piVar20) {
          *puVar26 = piVar7;
        }
        if (piVar11 != piVar20) {
          puVar26[1] = piVar7;
        }
        *piVar7 = (int)piVar20;
        piVar20[2] = (int)piVar7;
        break;
      }
      *(undefined1 *)(piVar11 + 3) = 1;
      *(bool *)(piVar20 + 3) = piVar7 == piVar20;
      *(undefined1 *)(piVar9 + 3) = 1;
      piVar18 = piVar20;
    } while (piVar7 != piVar20);
  }
  puVar10[0x19] = puVar10[0x19] + 1;
LAB_0c3af376:
  piVar8[1] = (int)puVar4;
  puVar4 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar4,puVar10);
    *(undefined1 *)(puVar4 + 6) = 0;
    *puVar4 = 0x2cd13410;
  }
  piVar8 = (int *)puVar10[0x18];
  piVar11 = piVar25;
  piVar7 = piVar25;
  if (piVar8 != (int *)0x0) {
    uVar17 = piVar8[4];
    do {
      piVar11 = piVar8;
      if (uVar17 < 0x2cd113c5) {
        if (0x2cd113c3 < uVar17) {
          if (*piVar7 != 0) {
            piVar8 = (int *)(*piVar7 + 0x10);
            goto LAB_0c3af4ae;
          }
          break;
        }
        piVar18 = (int *)piVar8[1];
        piVar7 = piVar8 + 1;
      }
      else {
        piVar18 = (int *)*piVar8;
        piVar7 = piVar8;
      }
      if (piVar18 == (int *)0x0) break;
      uVar17 = piVar18[4];
      piVar8 = piVar18;
    } while( true );
  }
  piVar18 = (int *)FUN_0c689664(0x18);
  piVar8 = piVar18 + 4;
  if (piVar8 != (int *)0x0) {
    piVar18[4] = 0x2cd113c4;
    piVar18[5] = 0;
  }
  piVar18[2] = (int)piVar11;
  *piVar18 = 0;
  piVar18[1] = 0;
  *piVar7 = (int)piVar18;
  iVar19 = *(int *)puVar10[0x17];
  if (iVar19 != 0) {
    puVar10[0x17] = iVar19;
    piVar18 = (int *)*piVar7;
  }
  piVar7 = (int *)puVar10[0x18];
  bVar29 = piVar7 == piVar18;
  if (bVar29) {
    iVar19 = 1;
  }
  uVar16 = (undefined1)iVar19;
  if (!bVar29) {
    uVar16 = 0;
  }
  *(undefined1 *)(piVar18 + 3) = uVar16;
  if (!bVar29) {
    do {
      piVar11 = (int *)piVar18[2];
      if ((char)piVar11[3] != '\0') break;
      piVar20 = (int *)piVar11[2];
      piVar9 = (int *)*piVar20;
      if (piVar11 == piVar9) {
        piVar9 = (int *)piVar20[1];
        if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          if ((int *)*piVar11 != piVar18) {
            piVar7 = (int *)piVar11[1];
            iVar19 = *piVar7;
            piVar11[1] = iVar19;
            if (iVar19 != 0) {
              *(int **)(iVar19 + 8) = piVar11;
              piVar20 = (int *)piVar11[2];
            }
            piVar7[2] = (int)piVar20;
            piVar18 = (int *)*piVar20;
            if (piVar11 == piVar18) {
              *piVar20 = (int)piVar7;
            }
            if (piVar11 != piVar18) {
              piVar20[1] = (int)piVar7;
            }
            *piVar7 = (int)piVar11;
            piVar11[2] = (int)piVar7;
            piVar20 = (int *)piVar7[2];
            piVar11 = piVar7;
          }
          *(undefined1 *)(piVar11 + 3) = 1;
          iVar12 = *piVar20;
          *(undefined1 *)(piVar20 + 3) = 0;
          iVar19 = *(int *)(iVar12 + 4);
          *piVar20 = iVar19;
          if (iVar19 != 0) {
            *(int **)(iVar19 + 8) = piVar20;
          }
          piVar7 = (int *)piVar20[2];
          *(int **)(iVar12 + 8) = piVar7;
          piVar11 = (int *)*piVar7;
          if (piVar11 == piVar20) {
            *piVar7 = iVar12;
          }
          if (piVar11 != piVar20) {
            piVar7[1] = iVar12;
          }
          *(int **)(iVar12 + 4) = piVar20;
          piVar20[2] = iVar12;
          break;
        }
      }
      else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
        if ((int *)*piVar11 == piVar18) {
          iVar19 = piVar18[1];
          *piVar11 = iVar19;
          if (iVar19 != 0) {
            *(int **)(iVar19 + 8) = piVar11;
            piVar20 = (int *)piVar11[2];
          }
          piVar18[2] = (int)piVar20;
          piVar7 = (int *)*piVar20;
          if (piVar11 == piVar7) {
            *piVar20 = (int)piVar18;
          }
          if (piVar11 != piVar7) {
            piVar20[1] = (int)piVar18;
          }
          piVar18[1] = (int)piVar11;
          piVar11[2] = (int)piVar18;
          piVar20 = (int *)piVar18[2];
          piVar11 = piVar18;
        }
        *(undefined1 *)(piVar11 + 3) = 1;
        piVar7 = (int *)piVar20[1];
        *(undefined1 *)(piVar20 + 3) = 0;
        iVar19 = *piVar7;
        piVar20[1] = iVar19;
        if (iVar19 != 0) {
          *(int **)(iVar19 + 8) = piVar20;
        }
        puVar26 = (undefined4 *)piVar20[2];
        piVar7[2] = (int)puVar26;
        piVar11 = (int *)*puVar26;
        if (piVar11 == piVar20) {
          *puVar26 = piVar7;
        }
        if (piVar11 != piVar20) {
          puVar26[1] = piVar7;
        }
        *piVar7 = (int)piVar20;
        piVar20[2] = (int)piVar7;
        break;
      }
      *(undefined1 *)(piVar11 + 3) = 1;
      *(bool *)(piVar20 + 3) = piVar7 == piVar20;
      *(undefined1 *)(piVar9 + 3) = 1;
      piVar18 = piVar20;
    } while (piVar7 != piVar20);
  }
  puVar10[0x19] = puVar10[0x19] + 1;
LAB_0c3af4ae:
  piVar8[1] = (int)puVar4;
  puVar4 = (undefined4 *)FUN_0c689664(0x2c);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar4,puVar10);
    puVar4[9] = 0;
    *puVar4 = 0x2cd134f0;
    puVar4[10] = 0;
    *(undefined1 *)(puVar4 + 8) = 1;
    *(undefined1 *)(puVar4 + 6) = 0;
  }
  piVar8 = (int *)puVar10[0x18];
  piVar11 = piVar25;
  piVar7 = piVar25;
  if (piVar8 != (int *)0x0) {
    uVar17 = piVar8[4];
    do {
      piVar11 = piVar8;
      if (uVar17 < 0x2cd4644d) {
        if (0x2cd4644b < uVar17) {
          if (*piVar7 != 0) {
            piVar8 = (int *)(*piVar7 + 0x10);
            goto LAB_0c3af60e;
          }
          break;
        }
        piVar18 = (int *)piVar8[1];
        piVar7 = piVar8 + 1;
      }
      else {
        piVar18 = (int *)*piVar8;
        piVar7 = piVar8;
      }
      if (piVar18 == (int *)0x0) break;
      uVar17 = piVar18[4];
      piVar8 = piVar18;
    } while( true );
  }
  piVar18 = (int *)FUN_0c689664(0x18);
  piVar8 = piVar18 + 4;
  if (piVar8 != (int *)0x0) {
    piVar18[4] = 0x2cd4644c;
    piVar18[5] = 0;
  }
  piVar18[2] = (int)piVar11;
  *piVar18 = 0;
  piVar18[1] = 0;
  *piVar7 = (int)piVar18;
  iVar19 = *(int *)puVar10[0x17];
  if (iVar19 != 0) {
    puVar10[0x17] = iVar19;
    piVar18 = (int *)*piVar7;
  }
  piVar7 = (int *)puVar10[0x18];
  bVar29 = piVar7 == piVar18;
  if (bVar29) {
    iVar19 = 1;
  }
  uVar16 = (undefined1)iVar19;
  if (!bVar29) {
    uVar16 = 0;
  }
  *(undefined1 *)(piVar18 + 3) = uVar16;
  if (!bVar29) {
    do {
      piVar11 = (int *)piVar18[2];
      if ((char)piVar11[3] != '\0') break;
      piVar20 = (int *)piVar11[2];
      piVar9 = (int *)*piVar20;
      if (piVar11 == piVar9) {
        piVar9 = (int *)piVar20[1];
        if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          if ((int *)*piVar11 != piVar18) {
            piVar7 = (int *)piVar11[1];
            iVar19 = *piVar7;
            piVar11[1] = iVar19;
            if (iVar19 != 0) {
              *(int **)(iVar19 + 8) = piVar11;
              piVar20 = (int *)piVar11[2];
            }
            piVar7[2] = (int)piVar20;
            piVar18 = (int *)*piVar20;
            if (piVar11 == piVar18) {
              *piVar20 = (int)piVar7;
            }
            if (piVar11 != piVar18) {
              piVar20[1] = (int)piVar7;
            }
            *piVar7 = (int)piVar11;
            piVar11[2] = (int)piVar7;
            piVar20 = (int *)piVar7[2];
            piVar11 = piVar7;
          }
          *(undefined1 *)(piVar11 + 3) = 1;
          iVar12 = *piVar20;
          *(undefined1 *)(piVar20 + 3) = 0;
          iVar19 = *(int *)(iVar12 + 4);
          *piVar20 = iVar19;
          if (iVar19 != 0) {
            *(int **)(iVar19 + 8) = piVar20;
          }
          piVar7 = (int *)piVar20[2];
          *(int **)(iVar12 + 8) = piVar7;
          piVar11 = (int *)*piVar7;
          if (piVar11 == piVar20) {
            *piVar7 = iVar12;
          }
          if (piVar11 != piVar20) {
            piVar7[1] = iVar12;
          }
          *(int **)(iVar12 + 4) = piVar20;
          piVar20[2] = iVar12;
          break;
        }
      }
      else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
        if ((int *)*piVar11 == piVar18) {
          iVar19 = piVar18[1];
          *piVar11 = iVar19;
          if (iVar19 != 0) {
            *(int **)(iVar19 + 8) = piVar11;
            piVar20 = (int *)piVar11[2];
          }
          piVar18[2] = (int)piVar20;
          piVar7 = (int *)*piVar20;
          if (piVar11 == piVar7) {
            *piVar20 = (int)piVar18;
          }
          if (piVar11 != piVar7) {
            piVar20[1] = (int)piVar18;
          }
          piVar18[1] = (int)piVar11;
          piVar11[2] = (int)piVar18;
          piVar20 = (int *)piVar18[2];
          piVar11 = piVar18;
        }
        *(undefined1 *)(piVar11 + 3) = 1;
        piVar7 = (int *)piVar20[1];
        *(undefined1 *)(piVar20 + 3) = 0;
        iVar19 = *piVar7;
        piVar20[1] = iVar19;
        if (iVar19 != 0) {
          *(int **)(iVar19 + 8) = piVar20;
        }
        puVar26 = (undefined4 *)piVar20[2];
        piVar7[2] = (int)puVar26;
        piVar11 = (int *)*puVar26;
        if (piVar11 == piVar20) {
          *puVar26 = piVar7;
        }
        if (piVar11 != piVar20) {
          puVar26[1] = piVar7;
        }
        *piVar7 = (int)piVar20;
        piVar20[2] = (int)piVar7;
        break;
      }
      *(undefined1 *)(piVar11 + 3) = 1;
      *(bool *)(piVar20 + 3) = piVar7 == piVar20;
      *(undefined1 *)(piVar9 + 3) = 1;
      piVar18 = piVar20;
    } while (piVar7 != piVar20);
  }
  puVar10[0x19] = puVar10[0x19] + 1;
LAB_0c3af60e:
  piVar8[1] = (int)puVar4;
  puVar4 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar4,puVar10);
    *(undefined1 *)(puVar4 + 6) = 0;
    *puVar4 = 0x2cd13250;
  }
  piVar8 = (int *)puVar10[0x18];
  piVar7 = piVar25;
  if (piVar8 != (int *)0x0) {
    uVar17 = piVar8[4];
    piVar25 = piVar8;
    do {
      if (uVar17 < 0x2cd112f5) {
        if (0x2cd112f3 < uVar17) {
          if (*piVar7 != 0) {
            *(undefined4 **)(*piVar7 + 0x14) = puVar4;
            return puVar10;
          }
          break;
        }
        piVar8 = (int *)piVar25[1];
        piVar7 = piVar25 + 1;
      }
      else {
        piVar8 = (int *)*piVar25;
        piVar7 = piVar25;
      }
      if (piVar8 == (int *)0x0) break;
      uVar17 = piVar8[4];
      piVar25 = piVar8;
    } while( true );
  }
  piVar8 = (int *)FUN_0c689664(0x18);
  if (piVar8 != (int *)0xfffffff0) {
    piVar8[4] = 0x2cd112f4;
    piVar8[5] = 0;
  }
  piVar8[2] = (int)piVar25;
  *piVar8 = 0;
  piVar8[1] = 0;
  *piVar7 = (int)piVar8;
  iVar19 = *(int *)puVar10[0x17];
  piVar25 = piVar8;
  if (iVar19 != 0) {
    puVar10[0x17] = iVar19;
    piVar25 = (int *)*piVar7;
  }
  piVar7 = (int *)puVar10[0x18];
  bVar29 = piVar7 == piVar25;
  if (bVar29) {
    iVar19 = 1;
  }
  uVar16 = (undefined1)iVar19;
  if (!bVar29) {
    uVar16 = 0;
  }
  *(undefined1 *)(piVar25 + 3) = uVar16;
  if (!bVar29) {
    do {
      piVar11 = (int *)piVar25[2];
      if ((char)piVar11[3] != '\0') break;
      piVar9 = (int *)piVar11[2];
      piVar18 = (int *)*piVar9;
      if (piVar11 == piVar18) {
        iVar19 = piVar9[1];
        if ((iVar19 == 0) || (*(char *)(iVar19 + 0xc) != '\0')) {
          if ((int *)*piVar11 != piVar25) {
            piVar25 = (int *)piVar11[1];
            iVar19 = *piVar25;
            piVar11[1] = iVar19;
            if (iVar19 != 0) {
              *(int **)(iVar19 + 8) = piVar11;
              piVar9 = (int *)piVar11[2];
            }
            piVar25[2] = (int)piVar9;
            piVar7 = (int *)*piVar9;
            if (piVar11 == piVar7) {
              *piVar9 = (int)piVar25;
            }
            if (piVar11 != piVar7) {
              piVar9[1] = (int)piVar25;
            }
            *piVar25 = (int)piVar11;
            piVar11[2] = (int)piVar25;
            piVar9 = (int *)piVar25[2];
            piVar11 = piVar25;
          }
          *(undefined1 *)(piVar11 + 3) = 1;
          iVar12 = *piVar9;
          *(undefined1 *)(piVar9 + 3) = 0;
          iVar19 = *(int *)(iVar12 + 4);
          *piVar9 = iVar19;
          if (iVar19 != 0) {
            *(int **)(iVar19 + 8) = piVar9;
          }
          piVar7 = (int *)piVar9[2];
          *(int **)(iVar12 + 8) = piVar7;
          piVar25 = (int *)*piVar7;
          if (piVar25 == piVar9) {
            *piVar7 = iVar12;
          }
          if (piVar25 != piVar9) {
            piVar7[1] = iVar12;
          }
          *(int **)(iVar12 + 4) = piVar9;
          piVar9[2] = iVar12;
          break;
        }
        *(undefined1 *)(piVar11 + 3) = 1;
        *(bool *)(piVar9 + 3) = piVar7 == piVar9;
        *(undefined1 *)(iVar19 + 0xc) = 1;
      }
      else {
        if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
          if ((int *)*piVar11 == piVar25) {
            iVar19 = piVar25[1];
            *piVar11 = iVar19;
            if (iVar19 != 0) {
              *(int **)(iVar19 + 8) = piVar11;
              piVar9 = (int *)piVar11[2];
            }
            piVar25[2] = (int)piVar9;
            piVar7 = (int *)*piVar9;
            if (piVar11 == piVar7) {
              *piVar9 = (int)piVar25;
            }
            if (piVar11 != piVar7) {
              piVar9[1] = (int)piVar25;
            }
            piVar25[1] = (int)piVar11;
            piVar11[2] = (int)piVar25;
            piVar9 = (int *)piVar25[2];
            piVar11 = piVar25;
          }
          *(undefined1 *)(piVar11 + 3) = 1;
          piVar25 = (int *)piVar9[1];
          *(undefined1 *)(piVar9 + 3) = 0;
          iVar19 = *piVar25;
          piVar9[1] = iVar19;
          if (iVar19 != 0) {
            *(int **)(iVar19 + 8) = piVar9;
          }
          puVar26 = (undefined4 *)piVar9[2];
          piVar25[2] = (int)puVar26;
          piVar7 = (int *)*puVar26;
          if (piVar7 == piVar9) {
            *puVar26 = piVar25;
          }
          if (piVar7 != piVar9) {
            puVar26[1] = piVar25;
          }
          *piVar25 = (int)piVar9;
          piVar9[2] = (int)piVar25;
          break;
        }
        *(undefined1 *)(piVar11 + 3) = 1;
        *(bool *)(piVar9 + 3) = piVar7 == piVar9;
        *(undefined1 *)(piVar18 + 3) = 1;
      }
      piVar25 = piVar9;
    } while (piVar7 != piVar9);
  }
  puVar10[0x19] = puVar10[0x19] + 1;
  piVar8[5] = (int)puVar4;
  return puVar10;
}


