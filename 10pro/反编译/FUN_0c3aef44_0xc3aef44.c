// FUN_0c3aef44 @ 0xc3aef44  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c3aef44(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  undefined1 uVar10;
  int *piVar11;
  undefined4 *puVar12;
  uint uVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;
  undefined4 *unaff_r4;
  int *piVar17;
  int unaff_r5;
  undefined4 *unaff_r6;
  undefined4 *puVar18;
  int unaff_r8;
  undefined4 *puVar19;
  undefined4 *in_r12;
  int in_lr;
  undefined4 *puVar20;
  char in_ZR;
  bool bVar21;
  int aiStack_a8 [4];
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined1 auStack_7c [104];
  undefined4 *puStack_14;
  
  while( true ) {
    unaff_r6 = unaff_r6 + -1;
    *unaff_r6 = param_2;
    if (in_ZR != '\0') break;
    param_3 = param_3 + -1;
    param_2 = *param_3;
    in_ZR = param_3 == param_1;
  }
  *(uint *)(unaff_r5 + 0x50) = ~((param_4 + -4) - (int)param_1 & 0xfffffffcU ^ 3) + unaff_r8;
  *(undefined4 **)(unaff_r5 + 0x54) = unaff_r4;
  *(undefined4 **)(unaff_r5 + 0x58) = in_r12;
  if (param_1 == (undefined4 *)0x0) {
    if (in_r12 <= unaff_r4) goto LAB_0c3aed9e;
    puVar7 = (undefined4 *)(unaff_r8 + 8);
LAB_0c3aec68:
    *unaff_r4 = 0x2c;
    puVar20 = *(undefined4 **)(unaff_r5 + 0x58);
    *(undefined4 **)(unaff_r5 + 0x54) = puVar7;
    if (puVar20 <= puVar7) goto LAB_0c3aef8a;
LAB_0c3aec78:
    puVar18 = puVar7 + 1;
LAB_0c3aec7a:
    *puVar7 = 0x28;
LAB_0c3aec7e:
    *(undefined4 **)(unaff_r5 + 0x54) = puVar18;
    goto LAB_0c3aec80;
  }
  FUN_0c688864(param_1,in_lr - (int)param_1);
  unaff_r4 = *(undefined4 **)(unaff_r5 + 0x54);
  in_r12 = *(undefined4 **)(unaff_r5 + 0x58);
  if (unaff_r4 < in_r12) {
    puVar7 = (undefined4 *)0x4;
    if (unaff_r4 != (undefined4 *)0x0) {
      puVar7 = unaff_r4 + 1;
      goto LAB_0c3aec68;
    }
    *(undefined4 *)(unaff_r5 + 0x54) = 4;
    puVar20 = in_r12;
    if ((undefined4 *)0x4 < in_r12) goto LAB_0c3aec78;
  }
  else {
LAB_0c3aed9e:
    puVar1 = *(undefined4 **)(unaff_r5 + 0x50);
    iVar14 = (int)unaff_r4 - (int)puVar1;
    uVar13 = (iVar14 >> 2) + 1;
    if (0x3fffffff < uVar13) goto LAB_0c3afa5e;
    uVar6 = (int)in_r12 - (int)puVar1 >> 2;
    if ((uint)((int)in_r12 - (int)puVar1) < 0x7ffffff9) {
      if (uVar6 * 2 < uVar13) {
        iVar9 = iVar14 + 4;
        goto LAB_0c3af75a;
      }
      if ((uVar6 & 0x7fffffff) != 0) {
        iVar9 = uVar6 << 3;
        goto LAB_0c3af75a;
      }
      iVar3 = 0;
      puVar20 = (undefined4 *)0x0;
    }
    else {
      iVar9 = -4;
LAB_0c3af75a:
      iVar3 = FUN_0c689664(iVar9);
      unaff_r4 = *(undefined4 **)(unaff_r5 + 0x54);
      puVar1 = *(undefined4 **)(unaff_r5 + 0x50);
      in_r12 = *(undefined4 **)(unaff_r5 + 0x58);
      puVar20 = (undefined4 *)(iVar3 + iVar9);
    }
    puVar18 = (undefined4 *)(iVar3 + iVar14);
    if (puVar18 != (undefined4 *)0x0) {
      uVar6 = 0x2c;
    }
    if (puVar18 != (undefined4 *)0x0) {
      *(uint *)(iVar3 + iVar14) = uVar6;
    }
    puVar7 = puVar18 + 1;
    puVar12 = puVar18;
    puVar4 = unaff_r4;
    if (unaff_r4 != puVar1) {
      do {
        puVar4 = puVar4 + -1;
        puVar12[-1] = *puVar4;
        puVar12 = puVar12 + -1;
      } while (puVar4 != puVar1);
      puVar12 = (undefined4 *)
                (~((int)unaff_r4 + (-4 - (int)puVar1) & 0xfffffffcU ^ 3) + (int)puVar18);
    }
    *(undefined4 **)(unaff_r5 + 0x50) = puVar12;
    *(undefined4 **)(unaff_r5 + 0x54) = puVar7;
    *(undefined4 **)(unaff_r5 + 0x58) = puVar20;
    if (puVar1 == (undefined4 *)0x0) {
      if (puVar7 < puVar20) {
        puVar18 = puVar18 + 2;
        goto LAB_0c3aec7a;
      }
    }
    else {
      FUN_0c688864(puVar1,(int)in_r12 - (int)puVar1);
      puVar7 = *(undefined4 **)(unaff_r5 + 0x54);
      puVar20 = *(undefined4 **)(unaff_r5 + 0x58);
      if (puVar7 < puVar20) {
        puVar18 = (undefined4 *)0x4;
        if (puVar7 != (undefined4 *)0x0) goto LAB_0c3aec78;
        goto LAB_0c3aec7e;
      }
    }
  }
LAB_0c3aef8a:
  puVar1 = *(undefined4 **)(unaff_r5 + 0x50);
  unaff_r4 = (undefined4 *)((int)puVar7 - (int)puVar1);
  uVar13 = ((int)unaff_r4 >> 2) + 1;
  if (0x3fffffff < uVar13) {
LAB_0c3afa5e:
    piVar2 = (int *)heapcheck();
    uStack_98 = uRam2cb79498;
    uStack_94 = uRam2cb7949c;
    uStack_90 = uRam2cb794a0;
    uStack_8c = uRam2cb794a4;
    uStack_88 = uRam2cb794a8;
    uStack_84 = uRam2cb794ac;
    uStack_80 = uRam2cb794b0;
    puStack_14 = unaff_r4;
    func_0x0c4c8980(auStack_7c,0,100);
    FUN_0c36f824(&uStack_98);
    iVar14 = func_0x0c4c85b0(&uStack_98);
    aiStack_a8[0] = 0;
    aiStack_a8[1] = 0;
    aiStack_a8[2] = 0;
    aiStack_a8[3] = 0;
    FUN_0c141fe0(0,aiStack_a8);
    piVar2[2] = aiStack_a8[0];
    *(int *)(piVar2[3] + 0xc4) = aiStack_a8[0];
    FUN_0c12a8bc((int)&uStack_98 + iVar14,0x80 - iVar14,0x2cb794b4);
    FUN_0c130d20(6,0x2cb79574,0x2cb794c0,&uStack_98);
    iVar14 = FUN_0c110a98(&uStack_98,0x16,0x1b6);
    *piVar2 = iVar14;
    if (iVar14 < 0) {
      puVar7 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb7958c,0x2cb794c0,*puVar7);
      return 0;
    }
    *(undefined1 *)(piVar2 + 1) = 0;
    return 1;
  }
  uVar6 = (int)puVar20 - (int)puVar1 >> 2;
  if ((uint)((int)puVar20 - (int)puVar1) < 0x7ffffff9) {
    if (uVar6 * 2 < uVar13) {
      puVar18 = unaff_r4 + 1;
      goto LAB_0c3af726;
    }
    if ((uVar6 & 0x7fffffff) != 0) {
      puVar18 = (undefined4 *)(uVar6 << 3);
      goto LAB_0c3af726;
    }
    iVar14 = 0;
    puVar18 = (undefined4 *)0x0;
    iVar9 = 0;
  }
  else {
    puVar18 = (undefined4 *)0xfffffffc;
LAB_0c3af726:
    iVar14 = FUN_0c689664(puVar18);
    puVar7 = *(undefined4 **)(unaff_r5 + 0x54);
    puVar1 = *(undefined4 **)(unaff_r5 + 0x50);
    puVar20 = *(undefined4 **)(unaff_r5 + 0x58);
    iVar9 = iVar14 + (int)puVar18;
  }
  puVar4 = (undefined4 *)(iVar14 + (int)unaff_r4);
  if (puVar4 != (undefined4 *)0x0) {
    puVar18 = (undefined4 *)0x28;
  }
  if (puVar4 != (undefined4 *)0x0) {
    *(undefined4 **)(iVar14 + (int)unaff_r4) = puVar18;
  }
  puVar19 = puVar4 + 1;
  puVar18 = puVar7;
  puVar12 = puVar4;
  if (puVar7 != puVar1) {
    do {
      puVar18 = puVar18 + -1;
      puVar12[-1] = *puVar18;
      puVar12 = puVar12 + -1;
    } while (puVar18 != puVar1);
    puVar4 = (undefined4 *)((int)puVar4 + ~((int)puVar7 + (-4 - (int)puVar1) & 0xfffffffcU ^ 3));
  }
  *(undefined4 **)(unaff_r5 + 0x50) = puVar4;
  *(undefined4 **)(unaff_r5 + 0x54) = puVar19;
  *(int *)(unaff_r5 + 0x58) = iVar9;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0c688864(puVar1,(int)puVar20 - (int)puVar1);
  }
LAB_0c3aec80:
  puVar7 = (undefined4 *)FUN_0c689664(0x70);
  if (puVar7 != (undefined4 *)0x0) {
    FUN_0c3a8454();
    puVar7[0xc] = 0;
    puVar7[0xd] = 0;
    puVar7[8] = 0;
    puVar7[9] = 0;
    puVar7[10] = 0;
    puVar7[0xb] = 0;
    puVar7[0xe] = 0;
    puVar7[0xf] = 0;
    puVar7[0x12] = 0;
    puVar7[0x13] = 0;
    puVar7[0x18] = 0;
    puVar7[0x19] = 0;
    puVar7[0x1a] = 0;
    puVar7[0x1b] = 0;
    puVar7[0x14] = 0;
    puVar7[0x15] = 0;
    *puVar7 = 0x2cd13330;
    *(undefined2 *)(puVar7 + 0x10) = 0;
    *(undefined4 *)((int)puVar7 + 0x57) = 0;
  }
  piVar2 = (int *)(unaff_r5 + 0x60);
  piVar16 = (int *)*piVar2;
  piVar17 = piVar2;
  piVar5 = piVar2;
  if (piVar16 != (int *)0x0) {
    bVar21 = _FUN_0c3aeed8 <= (uint)piVar16[4];
    if (!bVar21 || piVar16[4] == _FUN_0c3aeed8) goto LAB_0c3aecec;
    while (piVar11 = (int *)*piVar16, piVar17 = piVar16, piVar5 = piVar16, piVar11 != (int *)0x0) {
      while (bVar21 = _FUN_0c3aeed8 <= (uint)piVar11[4], piVar16 = piVar11,
            (uint)piVar11[4] <= _FUN_0c3aeed8) {
LAB_0c3aecec:
        piVar17 = piVar16;
        if (bVar21) {
          if (*piVar5 == 0) goto LAB_0c3af00e;
          piVar16 = (int *)(*piVar5 + 0x10);
          goto LAB_0c3af0f8;
        }
        piVar11 = (int *)piVar16[1];
        piVar5 = piVar16 + 1;
        if (piVar11 == (int *)0x0) goto LAB_0c3af00e;
      }
    }
  }
LAB_0c3af00e:
  piVar11 = (int *)FUN_0c689664(0x18);
  piVar16 = piVar11 + 4;
  if (piVar16 != (int *)0x0) {
    piVar11[4] = 0x2ccdb8c0;
    piVar11[5] = 0;
  }
  piVar11[2] = (int)piVar17;
  *piVar11 = 0;
  piVar11[1] = 0;
  *piVar5 = (int)piVar11;
  iVar14 = **(int **)(unaff_r5 + 0x5c);
  if (iVar14 != 0) {
    *(int *)(unaff_r5 + 0x5c) = iVar14;
    piVar11 = (int *)*piVar5;
  }
  piVar17 = *(int **)(unaff_r5 + 0x60);
  bVar21 = piVar17 == piVar11;
  if (bVar21) {
    iVar14 = 1;
  }
  uVar10 = (undefined1)iVar14;
  if (!bVar21) {
    uVar10 = 0;
  }
  *(undefined1 *)(piVar11 + 3) = uVar10;
  if (!bVar21) {
    do {
      piVar5 = (int *)piVar11[2];
      if ((char)piVar5[3] != '\0') break;
      piVar15 = (int *)piVar5[2];
      piVar8 = (int *)*piVar15;
      if (piVar5 == piVar8) {
        piVar8 = (int *)piVar15[1];
        if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar5 != piVar11) {
            piVar17 = (int *)piVar5[1];
            iVar14 = *piVar17;
            piVar5[1] = iVar14;
            if (iVar14 != 0) {
              *(int **)(iVar14 + 8) = piVar5;
              piVar15 = (int *)piVar5[2];
            }
            piVar17[2] = (int)piVar15;
            piVar11 = (int *)*piVar15;
            if (piVar5 == piVar11) {
              *piVar15 = (int)piVar17;
            }
            if (piVar5 != piVar11) {
              piVar15[1] = (int)piVar17;
            }
            *piVar17 = (int)piVar5;
            piVar5[2] = (int)piVar17;
            piVar15 = (int *)piVar17[2];
            piVar5 = piVar17;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          iVar9 = *piVar15;
          *(undefined1 *)(piVar15 + 3) = 0;
          iVar14 = *(int *)(iVar9 + 4);
          *piVar15 = iVar14;
          if (iVar14 != 0) {
            *(int **)(iVar14 + 8) = piVar15;
          }
          piVar17 = (int *)piVar15[2];
          *(int **)(iVar9 + 8) = piVar17;
          piVar5 = (int *)*piVar17;
          if (piVar5 == piVar15) {
            *piVar17 = iVar9;
          }
          if (piVar5 != piVar15) {
            piVar17[1] = iVar9;
          }
          *(int **)(iVar9 + 4) = piVar15;
          piVar15[2] = iVar9;
          break;
        }
      }
      else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
        if ((int *)*piVar5 == piVar11) {
          iVar14 = piVar11[1];
          *piVar5 = iVar14;
          if (iVar14 != 0) {
            *(int **)(iVar14 + 8) = piVar5;
            piVar15 = (int *)piVar5[2];
          }
          piVar11[2] = (int)piVar15;
          piVar17 = (int *)*piVar15;
          if (piVar5 == piVar17) {
            *piVar15 = (int)piVar11;
          }
          if (piVar5 != piVar17) {
            piVar15[1] = (int)piVar11;
          }
          piVar11[1] = (int)piVar5;
          piVar5[2] = (int)piVar11;
          piVar15 = (int *)piVar11[2];
          piVar5 = piVar11;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        piVar17 = (int *)piVar15[1];
        *(undefined1 *)(piVar15 + 3) = 0;
        iVar14 = *piVar17;
        piVar15[1] = iVar14;
        if (iVar14 != 0) {
          *(int **)(iVar14 + 8) = piVar15;
        }
        puVar1 = (undefined4 *)piVar15[2];
        piVar17[2] = (int)puVar1;
        piVar5 = (int *)*puVar1;
        if (piVar5 == piVar15) {
          *puVar1 = piVar17;
        }
        if (piVar5 != piVar15) {
          puVar1[1] = piVar17;
        }
        *piVar17 = (int)piVar15;
        piVar15[2] = (int)piVar17;
        break;
      }
      *(undefined1 *)(piVar5 + 3) = 1;
      *(bool *)(piVar15 + 3) = piVar17 == piVar15;
      *(undefined1 *)(piVar8 + 3) = 1;
      piVar11 = piVar15;
    } while (piVar17 != piVar15);
  }
  *(int *)(unaff_r5 + 100) = *(int *)(unaff_r5 + 100) + 1;
LAB_0c3af0f8:
  piVar16[1] = (int)puVar7;
  puVar7 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar7 != (undefined4 *)0x0) {
    FUN_0c3a8454();
    *puVar7 = 0x2cd133a0;
  }
  piVar17 = *(int **)(unaff_r5 + 0x60);
  piVar5 = piVar2;
  piVar16 = piVar2;
  if (piVar17 != (int *)0x0) {
    uVar13 = piVar17[4];
    do {
      piVar5 = piVar17;
      if (uVar13 < 0x2cd113b5) {
        if (0x2cd113b3 < uVar13) {
          if (*piVar16 != 0) {
            piVar17 = (int *)(*piVar16 + 0x10);
            goto LAB_0c3af22a;
          }
          break;
        }
        piVar11 = (int *)piVar17[1];
        piVar16 = piVar17 + 1;
      }
      else {
        piVar11 = (int *)*piVar17;
        piVar16 = piVar17;
      }
      if (piVar11 == (int *)0x0) break;
      uVar13 = piVar11[4];
      piVar17 = piVar11;
    } while( true );
  }
  piVar11 = (int *)FUN_0c689664(0x18);
  piVar17 = piVar11 + 4;
  if (piVar17 != (int *)0x0) {
    piVar11[4] = 0x2cd113b4;
    piVar11[5] = 0;
  }
  piVar11[2] = (int)piVar5;
  *piVar11 = 0;
  piVar11[1] = 0;
  *piVar16 = (int)piVar11;
  iVar14 = **(int **)(unaff_r5 + 0x5c);
  if (iVar14 != 0) {
    *(int *)(unaff_r5 + 0x5c) = iVar14;
    piVar11 = (int *)*piVar16;
  }
  piVar16 = *(int **)(unaff_r5 + 0x60);
  bVar21 = piVar16 == piVar11;
  if (bVar21) {
    iVar14 = 1;
  }
  uVar10 = (undefined1)iVar14;
  if (!bVar21) {
    uVar10 = 0;
  }
  *(undefined1 *)(piVar11 + 3) = uVar10;
  if (!bVar21) {
    do {
      piVar5 = (int *)piVar11[2];
      if ((char)piVar5[3] != '\0') break;
      piVar15 = (int *)piVar5[2];
      piVar8 = (int *)*piVar15;
      if (piVar5 == piVar8) {
        piVar8 = (int *)piVar15[1];
        if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar5 != piVar11) {
            piVar16 = (int *)piVar5[1];
            iVar14 = *piVar16;
            piVar5[1] = iVar14;
            if (iVar14 != 0) {
              *(int **)(iVar14 + 8) = piVar5;
              piVar15 = (int *)piVar5[2];
            }
            piVar16[2] = (int)piVar15;
            piVar11 = (int *)*piVar15;
            if (piVar5 == piVar11) {
              *piVar15 = (int)piVar16;
            }
            if (piVar5 != piVar11) {
              piVar15[1] = (int)piVar16;
            }
            *piVar16 = (int)piVar5;
            piVar5[2] = (int)piVar16;
            piVar15 = (int *)piVar16[2];
            piVar5 = piVar16;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          iVar9 = *piVar15;
          *(undefined1 *)(piVar15 + 3) = 0;
          iVar14 = *(int *)(iVar9 + 4);
          *piVar15 = iVar14;
          if (iVar14 != 0) {
            *(int **)(iVar14 + 8) = piVar15;
          }
          piVar16 = (int *)piVar15[2];
          *(int **)(iVar9 + 8) = piVar16;
          piVar5 = (int *)*piVar16;
          if (piVar5 == piVar15) {
            *piVar16 = iVar9;
          }
          if (piVar5 != piVar15) {
            piVar16[1] = iVar9;
          }
          *(int **)(iVar9 + 4) = piVar15;
          piVar15[2] = iVar9;
          break;
        }
      }
      else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
        if ((int *)*piVar5 == piVar11) {
          iVar14 = piVar11[1];
          *piVar5 = iVar14;
          if (iVar14 != 0) {
            *(int **)(iVar14 + 8) = piVar5;
            piVar15 = (int *)piVar5[2];
          }
          piVar11[2] = (int)piVar15;
          piVar16 = (int *)*piVar15;
          if (piVar5 == piVar16) {
            *piVar15 = (int)piVar11;
          }
          if (piVar5 != piVar16) {
            piVar15[1] = (int)piVar11;
          }
          piVar11[1] = (int)piVar5;
          piVar5[2] = (int)piVar11;
          piVar15 = (int *)piVar11[2];
          piVar5 = piVar11;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        piVar16 = (int *)piVar15[1];
        *(undefined1 *)(piVar15 + 3) = 0;
        iVar14 = *piVar16;
        piVar15[1] = iVar14;
        if (iVar14 != 0) {
          *(int **)(iVar14 + 8) = piVar15;
        }
        puVar1 = (undefined4 *)piVar15[2];
        piVar16[2] = (int)puVar1;
        piVar5 = (int *)*puVar1;
        if (piVar5 == piVar15) {
          *puVar1 = piVar16;
        }
        if (piVar5 != piVar15) {
          puVar1[1] = piVar16;
        }
        *piVar16 = (int)piVar15;
        piVar15[2] = (int)piVar16;
        break;
      }
      *(undefined1 *)(piVar5 + 3) = 1;
      *(bool *)(piVar15 + 3) = piVar16 == piVar15;
      *(undefined1 *)(piVar8 + 3) = 1;
      piVar11 = piVar15;
    } while (piVar16 != piVar15);
  }
  *(int *)(unaff_r5 + 100) = *(int *)(unaff_r5 + 100) + 1;
LAB_0c3af22a:
  piVar17[1] = (int)puVar7;
  puVar7 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar7 != (undefined4 *)0x0) {
    FUN_0c3a8454();
    *puVar7 = 0x2cd133d8;
  }
  piVar17 = *(int **)(unaff_r5 + 0x60);
  piVar5 = piVar2;
  piVar16 = piVar2;
  if (piVar17 != (int *)0x0) {
    uVar13 = piVar17[4];
    do {
      piVar5 = piVar17;
      if (uVar13 < 0x2cd113bd) {
        if (0x2cd113bb < uVar13) {
          if (*piVar16 != 0) {
            piVar17 = (int *)(*piVar16 + 0x10);
            goto LAB_0c3af376;
          }
          break;
        }
        piVar11 = (int *)piVar17[1];
        piVar16 = piVar17 + 1;
      }
      else {
        piVar11 = (int *)*piVar17;
        piVar16 = piVar17;
      }
      if (piVar11 == (int *)0x0) break;
      uVar13 = piVar11[4];
      piVar17 = piVar11;
    } while( true );
  }
  piVar11 = (int *)FUN_0c689664(0x18);
  piVar17 = piVar11 + 4;
  if (piVar17 != (int *)0x0) {
    piVar11[4] = 0x2cd113bc;
    piVar11[5] = 0;
  }
  piVar11[2] = (int)piVar5;
  *piVar11 = 0;
  piVar11[1] = 0;
  *piVar16 = (int)piVar11;
  iVar14 = **(int **)(unaff_r5 + 0x5c);
  if (iVar14 != 0) {
    *(int *)(unaff_r5 + 0x5c) = iVar14;
    piVar11 = (int *)*piVar16;
  }
  piVar16 = *(int **)(unaff_r5 + 0x60);
  bVar21 = piVar16 == piVar11;
  if (bVar21) {
    iVar14 = 1;
  }
  uVar10 = (undefined1)iVar14;
  if (!bVar21) {
    uVar10 = 0;
  }
  *(undefined1 *)(piVar11 + 3) = uVar10;
  if (!bVar21) {
    do {
      piVar5 = (int *)piVar11[2];
      if ((char)piVar5[3] != '\0') break;
      piVar15 = (int *)piVar5[2];
      piVar8 = (int *)*piVar15;
      if (piVar5 == piVar8) {
        piVar8 = (int *)piVar15[1];
        if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if (piVar11 != (int *)*piVar5) {
            piVar16 = (int *)piVar5[1];
            iVar14 = *piVar16;
            piVar5[1] = iVar14;
            if (iVar14 != 0) {
              *(int **)(iVar14 + 8) = piVar5;
              piVar15 = (int *)piVar5[2];
            }
            piVar16[2] = (int)piVar15;
            piVar11 = (int *)*piVar15;
            if (piVar5 == piVar11) {
              *piVar15 = (int)piVar16;
            }
            if (piVar5 != piVar11) {
              piVar15[1] = (int)piVar16;
            }
            *piVar16 = (int)piVar5;
            piVar5[2] = (int)piVar16;
            piVar15 = (int *)piVar16[2];
            piVar5 = piVar16;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          iVar9 = *piVar15;
          *(undefined1 *)(piVar15 + 3) = 0;
          iVar14 = *(int *)(iVar9 + 4);
          *piVar15 = iVar14;
          if (iVar14 != 0) {
            *(int **)(iVar14 + 8) = piVar15;
          }
          piVar16 = (int *)piVar15[2];
          *(int **)(iVar9 + 8) = piVar16;
          piVar5 = (int *)*piVar16;
          if (piVar5 == piVar15) {
            *piVar16 = iVar9;
          }
          if (piVar5 != piVar15) {
            piVar16[1] = iVar9;
          }
          *(int **)(iVar9 + 4) = piVar15;
          piVar15[2] = iVar9;
          break;
        }
      }
      else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
        piVar16 = (int *)*piVar5;
        if (piVar11 == piVar16) {
          iVar14 = piVar16[1];
          *piVar5 = iVar14;
          if (iVar14 != 0) {
            *(int **)(iVar14 + 8) = piVar5;
            piVar15 = (int *)piVar5[2];
          }
          piVar16[2] = (int)piVar15;
          piVar11 = (int *)*piVar15;
          if (piVar5 == piVar11) {
            *piVar15 = (int)piVar16;
          }
          if (piVar5 != piVar11) {
            piVar15[1] = (int)piVar16;
          }
          piVar16[1] = (int)piVar5;
          piVar5[2] = (int)piVar16;
          piVar15 = (int *)piVar16[2];
          piVar5 = piVar16;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        piVar16 = (int *)piVar15[1];
        *(undefined1 *)(piVar15 + 3) = 0;
        iVar14 = *piVar16;
        piVar15[1] = iVar14;
        if (iVar14 != 0) {
          *(int **)(iVar14 + 8) = piVar15;
        }
        puVar1 = (undefined4 *)piVar15[2];
        piVar16[2] = (int)puVar1;
        piVar5 = (int *)*puVar1;
        if (piVar5 == piVar15) {
          *puVar1 = piVar16;
        }
        if (piVar5 != piVar15) {
          puVar1[1] = piVar16;
        }
        *piVar16 = (int)piVar15;
        piVar15[2] = (int)piVar16;
        break;
      }
      *(undefined1 *)(piVar5 + 3) = 1;
      *(bool *)(piVar15 + 3) = piVar16 == piVar15;
      *(undefined1 *)(piVar8 + 3) = 1;
      piVar11 = piVar15;
    } while (piVar16 != piVar15);
  }
  *(int *)(unaff_r5 + 100) = *(int *)(unaff_r5 + 100) + 1;
LAB_0c3af376:
  piVar17[1] = (int)puVar7;
  puVar7 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar7 != (undefined4 *)0x0) {
    FUN_0c3a8454();
    *(undefined1 *)(puVar7 + 6) = 0;
    *puVar7 = 0x2cd13410;
  }
  piVar17 = *(int **)(unaff_r5 + 0x60);
  piVar5 = piVar2;
  piVar16 = piVar2;
  if (piVar17 != (int *)0x0) {
    uVar13 = piVar17[4];
    do {
      piVar5 = piVar17;
      if (uVar13 < 0x2cd113c5) {
        if (0x2cd113c3 < uVar13) {
          if (*piVar16 != 0) {
            piVar17 = (int *)(*piVar16 + 0x10);
            goto LAB_0c3af4ae;
          }
          break;
        }
        piVar11 = (int *)piVar17[1];
        piVar16 = piVar17 + 1;
      }
      else {
        piVar11 = (int *)*piVar17;
        piVar16 = piVar17;
      }
      if (piVar11 == (int *)0x0) break;
      uVar13 = piVar11[4];
      piVar17 = piVar11;
    } while( true );
  }
  piVar11 = (int *)FUN_0c689664(0x18);
  piVar17 = piVar11 + 4;
  if (piVar17 != (int *)0x0) {
    piVar11[4] = 0x2cd113c4;
    piVar11[5] = 0;
  }
  piVar11[2] = (int)piVar5;
  *piVar11 = 0;
  piVar11[1] = 0;
  *piVar16 = (int)piVar11;
  iVar14 = **(int **)(unaff_r5 + 0x5c);
  if (iVar14 != 0) {
    *(int *)(unaff_r5 + 0x5c) = iVar14;
    piVar11 = (int *)*piVar16;
  }
  piVar16 = *(int **)(unaff_r5 + 0x60);
  bVar21 = piVar16 == piVar11;
  if (bVar21) {
    iVar14 = 1;
  }
  uVar10 = (undefined1)iVar14;
  if (!bVar21) {
    uVar10 = 0;
  }
  *(undefined1 *)(piVar11 + 3) = uVar10;
  if (!bVar21) {
    do {
      piVar5 = (int *)piVar11[2];
      if ((char)piVar5[3] != '\0') break;
      piVar15 = (int *)piVar5[2];
      piVar8 = (int *)*piVar15;
      if (piVar5 == piVar8) {
        piVar8 = (int *)piVar15[1];
        if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar5 != piVar11) {
            piVar16 = (int *)piVar5[1];
            iVar14 = *piVar16;
            piVar5[1] = iVar14;
            if (iVar14 != 0) {
              *(int **)(iVar14 + 8) = piVar5;
              piVar15 = (int *)piVar5[2];
            }
            piVar16[2] = (int)piVar15;
            piVar11 = (int *)*piVar15;
            if (piVar5 == piVar11) {
              *piVar15 = (int)piVar16;
            }
            if (piVar5 != piVar11) {
              piVar15[1] = (int)piVar16;
            }
            *piVar16 = (int)piVar5;
            piVar5[2] = (int)piVar16;
            piVar15 = (int *)piVar16[2];
            piVar5 = piVar16;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          iVar9 = *piVar15;
          *(undefined1 *)(piVar15 + 3) = 0;
          iVar14 = *(int *)(iVar9 + 4);
          *piVar15 = iVar14;
          if (iVar14 != 0) {
            *(int **)(iVar14 + 8) = piVar15;
          }
          piVar16 = (int *)piVar15[2];
          *(int **)(iVar9 + 8) = piVar16;
          piVar5 = (int *)*piVar16;
          if (piVar5 == piVar15) {
            *piVar16 = iVar9;
          }
          if (piVar5 != piVar15) {
            piVar16[1] = iVar9;
          }
          *(int **)(iVar9 + 4) = piVar15;
          piVar15[2] = iVar9;
          break;
        }
      }
      else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
        if ((int *)*piVar5 == piVar11) {
          iVar14 = piVar11[1];
          *piVar5 = iVar14;
          if (iVar14 != 0) {
            *(int **)(iVar14 + 8) = piVar5;
            piVar15 = (int *)piVar5[2];
          }
          piVar11[2] = (int)piVar15;
          piVar16 = (int *)*piVar15;
          if (piVar5 == piVar16) {
            *piVar15 = (int)piVar11;
          }
          if (piVar5 != piVar16) {
            piVar15[1] = (int)piVar11;
          }
          piVar11[1] = (int)piVar5;
          piVar5[2] = (int)piVar11;
          piVar15 = (int *)piVar11[2];
          piVar5 = piVar11;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        piVar16 = (int *)piVar15[1];
        *(undefined1 *)(piVar15 + 3) = 0;
        iVar14 = *piVar16;
        piVar15[1] = iVar14;
        if (iVar14 != 0) {
          *(int **)(iVar14 + 8) = piVar15;
        }
        puVar1 = (undefined4 *)piVar15[2];
        piVar16[2] = (int)puVar1;
        piVar5 = (int *)*puVar1;
        if (piVar5 == piVar15) {
          *puVar1 = piVar16;
        }
        if (piVar5 != piVar15) {
          puVar1[1] = piVar16;
        }
        *piVar16 = (int)piVar15;
        piVar15[2] = (int)piVar16;
        break;
      }
      *(undefined1 *)(piVar5 + 3) = 1;
      *(bool *)(piVar15 + 3) = piVar16 == piVar15;
      *(undefined1 *)(piVar8 + 3) = 1;
      piVar11 = piVar15;
    } while (piVar16 != piVar15);
  }
  *(int *)(unaff_r5 + 100) = *(int *)(unaff_r5 + 100) + 1;
LAB_0c3af4ae:
  piVar17[1] = (int)puVar7;
  puVar7 = (undefined4 *)FUN_0c689664(0x2c);
  if (puVar7 != (undefined4 *)0x0) {
    FUN_0c3a8454();
    puVar7[9] = 0;
    *puVar7 = 0x2cd134f0;
    puVar7[10] = 0;
    *(undefined1 *)(puVar7 + 8) = 1;
    *(undefined1 *)(puVar7 + 6) = 0;
  }
  piVar17 = *(int **)(unaff_r5 + 0x60);
  piVar5 = piVar2;
  piVar16 = piVar2;
  if (piVar17 != (int *)0x0) {
    uVar13 = piVar17[4];
    do {
      piVar5 = piVar17;
      if (uVar13 < 0x2cd4644d) {
        if (0x2cd4644b < uVar13) {
          if (*piVar16 != 0) {
            piVar17 = (int *)(*piVar16 + 0x10);
            goto LAB_0c3af60e;
          }
          break;
        }
        piVar11 = (int *)piVar17[1];
        piVar16 = piVar17 + 1;
      }
      else {
        piVar11 = (int *)*piVar17;
        piVar16 = piVar17;
      }
      if (piVar11 == (int *)0x0) break;
      uVar13 = piVar11[4];
      piVar17 = piVar11;
    } while( true );
  }
  piVar11 = (int *)FUN_0c689664(0x18);
  piVar17 = piVar11 + 4;
  if (piVar17 != (int *)0x0) {
    piVar11[4] = 0x2cd4644c;
    piVar11[5] = 0;
  }
  piVar11[2] = (int)piVar5;
  *piVar11 = 0;
  piVar11[1] = 0;
  *piVar16 = (int)piVar11;
  iVar14 = **(int **)(unaff_r5 + 0x5c);
  if (iVar14 != 0) {
    *(int *)(unaff_r5 + 0x5c) = iVar14;
    piVar11 = (int *)*piVar16;
  }
  piVar16 = *(int **)(unaff_r5 + 0x60);
  bVar21 = piVar16 == piVar11;
  if (bVar21) {
    iVar14 = 1;
  }
  uVar10 = (undefined1)iVar14;
  if (!bVar21) {
    uVar10 = 0;
  }
  *(undefined1 *)(piVar11 + 3) = uVar10;
  if (!bVar21) {
    do {
      piVar5 = (int *)piVar11[2];
      if ((char)piVar5[3] != '\0') break;
      piVar15 = (int *)piVar5[2];
      piVar8 = (int *)*piVar15;
      if (piVar5 == piVar8) {
        piVar8 = (int *)piVar15[1];
        if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar5 != piVar11) {
            piVar16 = (int *)piVar5[1];
            iVar14 = *piVar16;
            piVar5[1] = iVar14;
            if (iVar14 != 0) {
              *(int **)(iVar14 + 8) = piVar5;
              piVar15 = (int *)piVar5[2];
            }
            piVar16[2] = (int)piVar15;
            piVar11 = (int *)*piVar15;
            if (piVar5 == piVar11) {
              *piVar15 = (int)piVar16;
            }
            if (piVar5 != piVar11) {
              piVar15[1] = (int)piVar16;
            }
            *piVar16 = (int)piVar5;
            piVar5[2] = (int)piVar16;
            piVar15 = (int *)piVar16[2];
            piVar5 = piVar16;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          iVar9 = *piVar15;
          *(undefined1 *)(piVar15 + 3) = 0;
          iVar14 = *(int *)(iVar9 + 4);
          *piVar15 = iVar14;
          if (iVar14 != 0) {
            *(int **)(iVar14 + 8) = piVar15;
          }
          piVar16 = (int *)piVar15[2];
          *(int **)(iVar9 + 8) = piVar16;
          piVar5 = (int *)*piVar16;
          if (piVar5 == piVar15) {
            *piVar16 = iVar9;
          }
          if (piVar5 != piVar15) {
            piVar16[1] = iVar9;
          }
          *(int **)(iVar9 + 4) = piVar15;
          piVar15[2] = iVar9;
          break;
        }
      }
      else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
        if ((int *)*piVar5 == piVar11) {
          iVar14 = piVar11[1];
          *piVar5 = iVar14;
          if (iVar14 != 0) {
            *(int **)(iVar14 + 8) = piVar5;
            piVar15 = (int *)piVar5[2];
          }
          piVar11[2] = (int)piVar15;
          piVar16 = (int *)*piVar15;
          if (piVar5 == piVar16) {
            *piVar15 = (int)piVar11;
          }
          if (piVar5 != piVar16) {
            piVar15[1] = (int)piVar11;
          }
          piVar11[1] = (int)piVar5;
          piVar5[2] = (int)piVar11;
          piVar15 = (int *)piVar11[2];
          piVar5 = piVar11;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        piVar16 = (int *)piVar15[1];
        *(undefined1 *)(piVar15 + 3) = 0;
        iVar14 = *piVar16;
        piVar15[1] = iVar14;
        if (iVar14 != 0) {
          *(int **)(iVar14 + 8) = piVar15;
        }
        puVar1 = (undefined4 *)piVar15[2];
        piVar16[2] = (int)puVar1;
        piVar5 = (int *)*puVar1;
        if (piVar5 == piVar15) {
          *puVar1 = piVar16;
        }
        if (piVar5 != piVar15) {
          puVar1[1] = piVar16;
        }
        *piVar16 = (int)piVar15;
        piVar15[2] = (int)piVar16;
        break;
      }
      *(undefined1 *)(piVar5 + 3) = 1;
      *(bool *)(piVar15 + 3) = piVar16 == piVar15;
      *(undefined1 *)(piVar8 + 3) = 1;
      piVar11 = piVar15;
    } while (piVar16 != piVar15);
  }
  *(int *)(unaff_r5 + 100) = *(int *)(unaff_r5 + 100) + 1;
LAB_0c3af60e:
  piVar17[1] = (int)puVar7;
  puVar7 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar7 != (undefined4 *)0x0) {
    FUN_0c3a8454();
    *(undefined1 *)(puVar7 + 6) = 0;
    *puVar7 = 0x2cd13250;
  }
  piVar17 = *(int **)(unaff_r5 + 0x60);
  piVar16 = piVar2;
  if (piVar17 != (int *)0x0) {
    uVar13 = piVar17[4];
    piVar2 = piVar17;
    do {
      if (uVar13 < 0x2cd112f5) {
        if (0x2cd112f3 < uVar13) {
          if (*piVar16 != 0) {
            *(undefined4 **)(*piVar16 + 0x14) = puVar7;
            return unaff_r5;
          }
          break;
        }
        piVar17 = (int *)piVar2[1];
        piVar16 = piVar2 + 1;
      }
      else {
        piVar17 = (int *)*piVar2;
        piVar16 = piVar2;
      }
      if (piVar17 == (int *)0x0) break;
      uVar13 = piVar17[4];
      piVar2 = piVar17;
    } while( true );
  }
  piVar17 = (int *)FUN_0c689664(0x18);
  if (piVar17 != (int *)0xfffffff0) {
    piVar17[4] = 0x2cd112f4;
    piVar17[5] = 0;
  }
  piVar17[2] = (int)piVar2;
  *piVar17 = 0;
  piVar17[1] = 0;
  *piVar16 = (int)piVar17;
  iVar14 = **(int **)(unaff_r5 + 0x5c);
  piVar2 = piVar17;
  if (iVar14 != 0) {
    *(int *)(unaff_r5 + 0x5c) = iVar14;
    piVar2 = (int *)*piVar16;
  }
  piVar16 = *(int **)(unaff_r5 + 0x60);
  bVar21 = piVar16 == piVar2;
  if (bVar21) {
    iVar14 = 1;
  }
  uVar10 = (undefined1)iVar14;
  if (!bVar21) {
    uVar10 = 0;
  }
  *(undefined1 *)(piVar2 + 3) = uVar10;
  if (!bVar21) {
    do {
      piVar5 = (int *)piVar2[2];
      if ((char)piVar5[3] != '\0') break;
      piVar8 = (int *)piVar5[2];
      piVar11 = (int *)*piVar8;
      if (piVar5 == piVar11) {
        iVar14 = piVar8[1];
        if ((iVar14 == 0) || (*(char *)(iVar14 + 0xc) != '\0')) {
          if ((int *)*piVar5 != piVar2) {
            piVar2 = (int *)piVar5[1];
            iVar14 = *piVar2;
            piVar5[1] = iVar14;
            if (iVar14 != 0) {
              *(int **)(iVar14 + 8) = piVar5;
              piVar8 = (int *)piVar5[2];
            }
            piVar2[2] = (int)piVar8;
            piVar16 = (int *)*piVar8;
            if (piVar5 == piVar16) {
              *piVar8 = (int)piVar2;
            }
            if (piVar5 != piVar16) {
              piVar8[1] = (int)piVar2;
            }
            *piVar2 = (int)piVar5;
            piVar5[2] = (int)piVar2;
            piVar8 = (int *)piVar2[2];
            piVar5 = piVar2;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          iVar9 = *piVar8;
          *(undefined1 *)(piVar8 + 3) = 0;
          iVar14 = *(int *)(iVar9 + 4);
          *piVar8 = iVar14;
          if (iVar14 != 0) {
            *(int **)(iVar14 + 8) = piVar8;
          }
          piVar16 = (int *)piVar8[2];
          *(int **)(iVar9 + 8) = piVar16;
          piVar2 = (int *)*piVar16;
          if (piVar2 == piVar8) {
            *piVar16 = iVar9;
          }
          if (piVar2 != piVar8) {
            piVar16[1] = iVar9;
          }
          *(int **)(iVar9 + 4) = piVar8;
          piVar8[2] = iVar9;
          break;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        *(bool *)(piVar8 + 3) = piVar16 == piVar8;
        *(undefined1 *)(iVar14 + 0xc) = 1;
      }
      else {
        if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
          if ((int *)*piVar5 == piVar2) {
            iVar14 = piVar2[1];
            *piVar5 = iVar14;
            if (iVar14 != 0) {
              *(int **)(iVar14 + 8) = piVar5;
              piVar8 = (int *)piVar5[2];
            }
            piVar2[2] = (int)piVar8;
            piVar16 = (int *)*piVar8;
            if (piVar5 == piVar16) {
              *piVar8 = (int)piVar2;
            }
            if (piVar5 != piVar16) {
              piVar8[1] = (int)piVar2;
            }
            piVar2[1] = (int)piVar5;
            piVar5[2] = (int)piVar2;
            piVar8 = (int *)piVar2[2];
            piVar5 = piVar2;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          piVar2 = (int *)piVar8[1];
          *(undefined1 *)(piVar8 + 3) = 0;
          iVar14 = *piVar2;
          piVar8[1] = iVar14;
          if (iVar14 != 0) {
            *(int **)(iVar14 + 8) = piVar8;
          }
          puVar1 = (undefined4 *)piVar8[2];
          piVar2[2] = (int)puVar1;
          piVar16 = (int *)*puVar1;
          if (piVar16 == piVar8) {
            *puVar1 = piVar2;
          }
          if (piVar16 != piVar8) {
            puVar1[1] = piVar2;
          }
          *piVar2 = (int)piVar8;
          piVar8[2] = (int)piVar2;
          break;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        *(bool *)(piVar8 + 3) = piVar16 == piVar8;
        *(undefined1 *)(piVar11 + 3) = 1;
      }
      piVar2 = piVar8;
    } while (piVar16 != piVar8);
  }
  *(int *)(unaff_r5 + 100) = *(int *)(unaff_r5 + 100) + 1;
  piVar17[5] = (int)puVar7;
  return unaff_r5;
}


