// FUN_0c3ae35c @ 0xc3ae35c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0c3ae35c(int param_1,int *param_2,int param_3,int *param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  int *piVar12;
  int *piVar13;
  undefined1 uVar14;
  uint uVar15;
  int *piVar16;
  undefined4 *puVar17;
  int *piVar18;
  int *piVar19;
  undefined4 *unaff_r4;
  int *unaff_r6;
  int unaff_r8;
  undefined4 *puVar20;
  undefined4 unaff_r10;
  undefined4 *puVar21;
  int in_r12;
  undefined4 *puVar22;
  undefined4 uVar23;
  bool bVar24;
  longlong lVar25;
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
  
  if (param_1 != param_3) {
    piVar2 = (int *)param_2[1];
    iVar7 = *piVar2;
    param_2[1] = iVar7;
    if (iVar7 != 0) {
      *(int **)(iVar7 + 8) = param_2;
      param_4 = (int *)param_2[2];
    }
    piVar2[2] = (int)param_4;
    piVar8 = (int *)*param_4;
    if (param_2 == piVar8) {
      *param_4 = (int)piVar2;
    }
    if (param_2 != piVar8) {
      param_4[1] = (int)piVar2;
    }
    *piVar2 = (int)param_2;
    param_2[2] = (int)piVar2;
    param_4 = (int *)piVar2[2];
    param_2 = piVar2;
  }
  *(undefined1 *)(param_2 + 3) = 1;
  iVar7 = *param_4;
  *(undefined1 *)(param_4 + 3) = 0;
  iVar9 = *(int *)(iVar7 + 4);
  *param_4 = iVar9;
  if (iVar9 != 0) {
    *(int **)(iVar9 + 8) = param_4;
  }
  piVar2 = (int *)param_4[2];
  *(int **)(iVar7 + 8) = piVar2;
  piVar8 = (int *)*piVar2;
  if (piVar8 == param_4) {
    *piVar2 = iVar7;
  }
  if (piVar8 != param_4) {
    piVar2[1] = iVar7;
  }
  *(int **)(iVar7 + 4) = param_4;
  param_4[2] = iVar7;
  unaff_r4[0x19] = unaff_r4[0x19] + 1;
  *(undefined4 *)(in_r12 + 4) = unaff_r10;
  if ((*(ushort *)(unaff_r8 + 8) != 0xb) && (1 < *(ushort *)(unaff_r8 + 8) - 0xd))
  goto LAB_0c3ae448;
  puVar21 = (undefined4 *)unaff_r4[0x15];
  puVar5 = (undefined4 *)unaff_r4[0x16];
  if (puVar21 < puVar5) {
    if (puVar21 != (undefined4 *)0x0) {
      *puVar21 = 0x16;
    }
    unaff_r4[0x15] = puVar21 + 1;
  }
  else {
    puVar3 = (undefined4 *)unaff_r4[0x14];
    iVar7 = (int)puVar21 - (int)puVar3;
    uVar15 = (iVar7 >> 2) + 1;
    if (0x3fffffff < uVar15) {
      puVar5 = (undefined4 *)heapcheck();
      uStack_20 = uVar15;
      FUN_0c3a40a8();
      puVar5[0x192] = 0;
      *puVar5 = 0x2cd135f0;
      puVar5[400] = 0xffffffff;
      *(undefined1 *)(puVar5 + 0x191) = 1;
      puVar5[0x193] = puVar5;
      FUN_0c36f824(0x2cb79498);
      piVar2 = (int *)puVar5[0x15];
      piVar8 = (int *)puVar5[0x16];
      if (piVar8 <= piVar2) {
        piVar6 = (int *)puVar5[0x14];
        piVar16 = (int *)((int)piVar2 - (int)piVar6);
        uVar15 = ((int)piVar16 >> 2) + 1;
        if (0x3fffffff < uVar15) goto LAB_0c3afa5e;
        uVar10 = (int)piVar8 - (int)piVar6 >> 2;
        if ((uint)((int)piVar8 - (int)piVar6) < 0x7ffffff9) {
          if (uVar10 * 2 < uVar15) {
            unaff_r6 = piVar16 + 1;
            goto LAB_0c3af73e;
          }
          if ((uVar10 & 0x7fffffff) != 0) {
            unaff_r6 = (int *)(uVar10 << 3);
            goto LAB_0c3af73e;
          }
          lVar25 = (ulonglong)uVar10 << 0x20;
          unaff_r6 = (int *)0x0;
          piVar12 = (int *)0x0;
        }
        else {
          unaff_r6 = (int *)0xfffffffc;
LAB_0c3af73e:
          lVar25 = FUN_0c689664(unaff_r6);
          piVar2 = (int *)puVar5[0x15];
          piVar6 = (int *)puVar5[0x14];
          piVar8 = (int *)puVar5[0x16];
          piVar12 = (int *)((int)lVar25 + (int)unaff_r6);
        }
        uVar23 = (undefined4)((ulonglong)lVar25 >> 0x20);
        piVar18 = (int *)((int)lVar25 + (int)piVar16);
        if (piVar18 != (int *)0x0) {
          uVar23 = 2;
        }
        if (piVar18 != (int *)0x0) {
          *(undefined4 *)((int)lVar25 + (int)piVar16) = uVar23;
        }
        piVar16 = piVar18 + 1;
        piVar19 = piVar2;
        piVar13 = piVar18;
        if (piVar2 != piVar6) {
          do {
            piVar19 = piVar19 + -1;
            unaff_r6 = piVar13 + -1;
            *unaff_r6 = *piVar19;
            piVar13 = unaff_r6;
          } while (piVar19 != piVar6);
          piVar13 = (int *)(~((int)piVar2 + (-4 - (int)piVar6) & 0xfffffffcU ^ 3) + (int)piVar18);
        }
        puVar5[0x14] = piVar13;
        puVar5[0x15] = piVar16;
        puVar5[0x16] = piVar12;
        if (piVar6 == (int *)0x0) {
          if (piVar16 < piVar12) {
            piVar2 = piVar18 + 2;
            goto LAB_0c3aec44;
          }
        }
        else {
          FUN_0c688864(piVar6,(int)piVar8 - (int)piVar6);
          piVar16 = (int *)puVar5[0x15];
          piVar12 = (int *)puVar5[0x16];
          if (piVar16 < piVar12) {
            piVar2 = (int *)0x4;
            if (piVar16 != (int *)0x0) {
              piVar2 = piVar16 + 1;
              goto LAB_0c3aec44;
            }
            goto LAB_0c3aec4c;
          }
        }
LAB_0c3aed02:
        piVar8 = (int *)puVar5[0x14];
        unaff_r6 = (int *)((int)piVar16 - (int)piVar8);
        uVar15 = ((int)unaff_r6 >> 2) + 1;
        if (0x3fffffff < uVar15) goto LAB_0c3afa5e;
        uVar10 = (int)piVar12 - (int)piVar8 >> 2;
        if ((uint)((int)piVar12 - (int)piVar8) < 0x7ffffff9) {
          if (uVar10 * 2 < uVar15) {
            piVar6 = unaff_r6 + 1;
            goto LAB_0c3af70c;
          }
          if ((uVar10 & 0x7fffffff) != 0) {
            piVar6 = (int *)(uVar10 << 3);
            goto LAB_0c3af70c;
          }
          iVar7 = 0;
          piVar6 = (int *)0x0;
        }
        else {
          piVar6 = (int *)0xfffffffc;
LAB_0c3af70c:
          iVar7 = FUN_0c689664(piVar6);
          piVar16 = (int *)puVar5[0x15];
          piVar8 = (int *)puVar5[0x14];
          piVar12 = (int *)puVar5[0x16];
          piVar6 = (int *)(iVar7 + (int)piVar6);
        }
        piVar18 = (int *)(iVar7 + (int)unaff_r6);
        if (piVar18 != (int *)0x0) {
          uVar10 = 7;
        }
        if (piVar18 != (int *)0x0) {
          *(uint *)(iVar7 + (int)unaff_r6) = uVar10;
        }
        piVar2 = piVar18 + 1;
        piVar13 = piVar18;
        piVar19 = piVar16;
        if (piVar16 != piVar8) {
          do {
            piVar19 = piVar19 + -1;
            unaff_r6 = piVar13 + -1;
            *unaff_r6 = *piVar19;
            piVar13 = unaff_r6;
          } while (piVar19 != piVar8);
          piVar13 = (int *)(~((int)piVar16 + (-4 - (int)piVar8) & 0xfffffffcU ^ 3) + (int)piVar18);
        }
        puVar5[0x14] = piVar13;
        puVar5[0x15] = piVar2;
        puVar5[0x16] = piVar6;
        if (piVar8 == (int *)0x0) {
          if (piVar6 <= piVar2) goto LAB_0c3aeee2;
          piVar16 = piVar18 + 2;
          goto LAB_0c3aec56;
        }
        FUN_0c688864(piVar8,(int)piVar12 - (int)piVar8);
        piVar2 = (int *)puVar5[0x15];
        piVar8 = (int *)puVar5[0x16];
        piVar6 = piVar8;
        if (piVar2 < piVar8) {
          piVar16 = (int *)0x4;
          if (piVar2 != (int *)0x0) goto LAB_0c3aec54;
          puVar5[0x15] = 4;
          if (piVar8 < (int *)0x5) goto LAB_0c3aed9e;
          goto LAB_0c3aec66;
        }
LAB_0c3aeee2:
        piVar12 = (int *)puVar5[0x14];
        piVar16 = (int *)((int)piVar2 - (int)piVar12);
        uVar15 = ((int)piVar16 >> 2) + 1;
        if (0x3fffffff < uVar15) goto LAB_0c3afa5e;
        uVar10 = (int)piVar6 - (int)piVar12 >> 2;
        if ((uint)((int)piVar6 - (int)piVar12) < 0x7ffffff9) {
          if (uVar10 * 2 < uVar15) {
            unaff_r6 = piVar16 + 1;
            goto LAB_0c3aef12;
          }
          if ((uVar10 & 0x7fffffff) != 0) {
            unaff_r6 = (int *)(uVar10 << 3);
            goto LAB_0c3aef12;
          }
          lVar25 = (ulonglong)uVar10 << 0x20;
          unaff_r6 = (int *)0x0;
          piVar8 = (int *)0x0;
        }
        else {
          unaff_r6 = (int *)0xfffffffc;
LAB_0c3aef12:
          lVar25 = FUN_0c689664(unaff_r6);
          piVar2 = (int *)puVar5[0x15];
          piVar12 = (int *)puVar5[0x14];
          piVar6 = (int *)puVar5[0x16];
          piVar8 = (int *)((int)lVar25 + (int)unaff_r6);
        }
        uVar23 = (undefined4)((ulonglong)lVar25 >> 0x20);
        piVar18 = (int *)((int)lVar25 + (int)piVar16);
        if (piVar18 != (int *)0x0) {
          uVar23 = 0x1c;
        }
        if (piVar18 != (int *)0x0) {
          *(undefined4 *)((int)lVar25 + (int)piVar16) = uVar23;
        }
        piVar16 = piVar18 + 1;
        piVar19 = piVar2;
        piVar13 = piVar18;
        if (piVar2 != piVar12) {
          do {
            piVar19 = piVar19 + -1;
            unaff_r6 = piVar13 + -1;
            *unaff_r6 = *piVar19;
            piVar13 = unaff_r6;
          } while (piVar19 != piVar12);
          piVar13 = (int *)(~((int)piVar2 + (-4 - (int)piVar12) & 0xfffffffcU ^ 3) + (int)piVar18);
        }
        puVar5[0x14] = piVar13;
        puVar5[0x15] = piVar16;
        puVar5[0x16] = piVar8;
        if (piVar12 == (int *)0x0) {
          if (piVar8 <= piVar16) goto LAB_0c3aed9e;
          piVar18 = piVar18 + 2;
          goto LAB_0c3aec68;
        }
        FUN_0c688864(piVar12,(int)piVar6 - (int)piVar12);
        piVar16 = (int *)puVar5[0x15];
        piVar8 = (int *)puVar5[0x16];
        if (piVar8 <= piVar16) goto LAB_0c3aed9e;
        piVar18 = (int *)0x4;
        if (piVar16 != (int *)0x0) goto LAB_0c3aec66;
        puVar5[0x15] = 4;
        if ((int *)0x4 < piVar8) goto LAB_0c3aec78;
        goto LAB_0c3aef8a;
      }
      piVar16 = piVar2 + 1;
      piVar12 = piVar8;
      if (piVar2 != (int *)0x0) {
        *piVar2 = 2;
        piVar12 = (int *)puVar5[0x16];
      }
      puVar5[0x15] = piVar16;
      if (piVar12 <= piVar16) goto LAB_0c3aed02;
      piVar2 = piVar2 + 2;
LAB_0c3aec44:
      *piVar16 = 7;
      piVar12 = (int *)puVar5[0x16];
LAB_0c3aec4c:
      puVar5[0x15] = piVar2;
      piVar6 = piVar12;
      if (piVar12 <= piVar2) goto LAB_0c3aeee2;
LAB_0c3aec54:
      piVar16 = piVar2 + 1;
LAB_0c3aec56:
      *piVar2 = 0x1c;
      piVar8 = (int *)puVar5[0x16];
      puVar5[0x15] = piVar16;
      if (piVar16 < piVar8) {
LAB_0c3aec66:
        piVar18 = piVar16 + 1;
LAB_0c3aec68:
        *piVar16 = 0x2c;
        puVar5[0x15] = piVar18;
        piVar8 = (int *)puVar5[0x16];
        if ((int *)puVar5[0x16] <= piVar18) goto LAB_0c3aef8a;
LAB_0c3aec78:
        piVar12 = piVar18 + 1;
LAB_0c3aec7a:
        *piVar18 = 0x28;
LAB_0c3aec7e:
        puVar5[0x15] = piVar12;
        goto LAB_0c3aec80;
      }
LAB_0c3aed9e:
      piVar2 = (int *)puVar5[0x14];
      unaff_r6 = (int *)((int)piVar16 - (int)piVar2);
      uVar15 = ((int)unaff_r6 >> 2) + 1;
      if (0x3fffffff < uVar15) goto LAB_0c3afa5e;
      uVar10 = (int)piVar8 - (int)piVar2 >> 2;
      if ((uint)((int)piVar8 - (int)piVar2) < 0x7ffffff9) {
        if (uVar10 * 2 < uVar15) {
          piVar6 = unaff_r6 + 1;
          goto LAB_0c3af75a;
        }
        if ((uVar10 & 0x7fffffff) != 0) {
          piVar6 = (int *)(uVar10 << 3);
          goto LAB_0c3af75a;
        }
        iVar7 = 0;
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = (int *)0xfffffffc;
LAB_0c3af75a:
        iVar7 = FUN_0c689664(piVar6);
        piVar16 = (int *)puVar5[0x15];
        piVar2 = (int *)puVar5[0x14];
        piVar8 = (int *)puVar5[0x16];
        piVar6 = (int *)(iVar7 + (int)piVar6);
      }
      piVar12 = (int *)(iVar7 + (int)unaff_r6);
      if (piVar12 != (int *)0x0) {
        uVar10 = 0x2c;
      }
      if (piVar12 != (int *)0x0) {
        *(uint *)(iVar7 + (int)unaff_r6) = uVar10;
      }
      piVar18 = piVar12 + 1;
      piVar13 = piVar12;
      piVar19 = piVar16;
      if (piVar16 != piVar2) {
        do {
          piVar19 = piVar19 + -1;
          unaff_r6 = piVar13 + -1;
          *unaff_r6 = *piVar19;
          piVar13 = unaff_r6;
        } while (piVar19 != piVar2);
        piVar13 = (int *)(~((int)piVar16 + (-4 - (int)piVar2) & 0xfffffffcU ^ 3) + (int)piVar12);
      }
      puVar5[0x14] = piVar13;
      puVar5[0x15] = piVar18;
      puVar5[0x16] = piVar6;
      if (piVar2 == (int *)0x0) {
        piVar8 = piVar6;
        if (piVar18 < piVar6) {
          piVar12 = piVar12 + 2;
          goto LAB_0c3aec7a;
        }
      }
      else {
        FUN_0c688864(piVar2,(int)piVar8 - (int)piVar2);
        piVar18 = (int *)puVar5[0x15];
        piVar8 = (int *)puVar5[0x16];
        if (piVar18 < (int *)puVar5[0x16]) {
          piVar12 = (int *)0x4;
          if (piVar18 != (int *)0x0) goto LAB_0c3aec78;
          goto LAB_0c3aec7e;
        }
      }
LAB_0c3aef8a:
      piVar2 = (int *)puVar5[0x14];
      piVar16 = (int *)((int)piVar18 - (int)piVar2);
      uVar15 = ((int)piVar16 >> 2) + 1;
      if (0x3fffffff < uVar15) {
LAB_0c3afa5e:
        uVar23 = 0xc3afa63;
        piVar2 = (int *)heapcheck();
        uStack_b8 = uRam2cb79498;
        uStack_b4 = uRam2cb7949c;
        uStack_b0 = uRam2cb794a0;
        uStack_ac = uRam2cb794a4;
        uStack_a8 = uRam2cb794a8;
        uStack_a4 = uRam2cb794ac;
        uStack_a0 = uRam2cb794b0;
        piStack_34 = piVar16;
        puStack_30 = puVar5;
        piStack_2c = unaff_r6;
        puStack_28 = &uStack_20;
        uStack_24 = uVar23;
        func_0x0c4c8980(auStack_9c,0,100);
        FUN_0c36f824(&uStack_b8);
        iVar7 = func_0x0c4c85b0(&uStack_b8);
        aiStack_c8[0] = 0;
        aiStack_c8[1] = 0;
        aiStack_c8[2] = 0;
        aiStack_c8[3] = 0;
        FUN_0c141fe0(0,aiStack_c8);
        piVar2[2] = aiStack_c8[0];
        *(int *)(piVar2[3] + 0xc4) = aiStack_c8[0];
        FUN_0c12a8bc((int)&uStack_b8 + iVar7,0x80 - iVar7,0x2cb794b4);
        FUN_0c130d20(6,0x2cb79574,0x2cb794c0,&uStack_b8);
        iVar7 = FUN_0c110a98(&uStack_b8,0x16,0x1b6);
        *piVar2 = iVar7;
        if (iVar7 < 0) {
          puVar5 = (undefined4 *)FUN_0c1245bc();
          FUN_0c130d20(3,0x2cb7958c,0x2cb794c0,*puVar5);
          return (undefined4 *)0x0;
        }
        *(undefined1 *)(piVar2 + 1) = 0;
        return (undefined4 *)0x1;
      }
      uVar10 = (int)piVar8 - (int)piVar2 >> 2;
      if ((uint)((int)piVar8 - (int)piVar2) < 0x7ffffff9) {
        if (uVar10 * 2 < uVar15) {
          piVar6 = piVar16 + 1;
          goto LAB_0c3af726;
        }
        if ((uVar10 & 0x7fffffff) != 0) {
          piVar6 = (int *)(uVar10 << 3);
          goto LAB_0c3af726;
        }
        iVar7 = 0;
        piVar6 = (int *)0x0;
        iVar9 = 0;
      }
      else {
        piVar6 = (int *)0xfffffffc;
LAB_0c3af726:
        iVar7 = FUN_0c689664(piVar6);
        piVar18 = (int *)puVar5[0x15];
        piVar2 = (int *)puVar5[0x14];
        piVar8 = (int *)puVar5[0x16];
        iVar9 = iVar7 + (int)piVar6;
      }
      piVar12 = (int *)(iVar7 + (int)piVar16);
      if (piVar12 != (int *)0x0) {
        piVar6 = (int *)0x28;
      }
      if (piVar12 != (int *)0x0) {
        *(int **)(iVar7 + (int)piVar16) = piVar6;
      }
      piVar19 = piVar12 + 1;
      piVar6 = piVar18;
      piVar16 = piVar12;
      if (piVar18 != piVar2) {
        do {
          piVar6 = piVar6 + -1;
          piVar16[-1] = *piVar6;
          piVar16 = piVar16 + -1;
        } while (piVar6 != piVar2);
        piVar12 = (int *)((int)piVar12 + ~((int)piVar18 + (-4 - (int)piVar2) & 0xfffffffcU ^ 3));
      }
      puVar5[0x14] = piVar12;
      puVar5[0x15] = piVar19;
      puVar5[0x16] = iVar9;
      if (piVar2 != (int *)0x0) {
        FUN_0c688864(piVar2,(int)piVar8 - (int)piVar2);
      }
LAB_0c3aec80:
      puVar21 = (undefined4 *)FUN_0c689664(0x70);
      if (puVar21 != (undefined4 *)0x0) {
        FUN_0c3a8454(puVar21,puVar5);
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
      piVar2 = puVar5 + 0x18;
      piVar8 = (int *)*piVar2;
      piVar6 = piVar2;
      piVar16 = piVar2;
      if (piVar8 != (int *)0x0) {
        bVar24 = _FUN_0c3aeed8 <= (uint)piVar8[4];
        if (!bVar24 || piVar8[4] == _FUN_0c3aeed8) goto LAB_0c3aecec;
        while (piVar12 = (int *)*piVar8, piVar6 = piVar8, piVar16 = piVar8, piVar12 != (int *)0x0) {
          while (bVar24 = _FUN_0c3aeed8 <= (uint)piVar12[4], piVar8 = piVar12,
                (uint)piVar12[4] <= _FUN_0c3aeed8) {
LAB_0c3aecec:
            piVar6 = piVar8;
            if (bVar24) {
              if (*piVar16 == 0) goto LAB_0c3af00e;
              piVar8 = (int *)(*piVar16 + 0x10);
              goto LAB_0c3af0f8;
            }
            piVar12 = (int *)piVar8[1];
            piVar16 = piVar8 + 1;
            if (piVar12 == (int *)0x0) goto LAB_0c3af00e;
          }
        }
      }
LAB_0c3af00e:
      piVar12 = (int *)FUN_0c689664(0x18);
      piVar8 = piVar12 + 4;
      if (piVar8 != (int *)0x0) {
        piVar12[4] = 0x2ccdb8c0;
        piVar12[5] = 0;
      }
      piVar12[2] = (int)piVar6;
      *piVar12 = 0;
      piVar12[1] = 0;
      *piVar16 = (int)piVar12;
      iVar7 = *(int *)puVar5[0x17];
      if (iVar7 != 0) {
        puVar5[0x17] = iVar7;
        piVar12 = (int *)*piVar16;
      }
      piVar6 = (int *)puVar5[0x18];
      bVar24 = piVar6 == piVar12;
      if (bVar24) {
        iVar7 = 1;
      }
      uVar14 = (undefined1)iVar7;
      if (!bVar24) {
        uVar14 = 0;
      }
      *(undefined1 *)(piVar12 + 3) = uVar14;
      if (!bVar24) {
        do {
          piVar16 = (int *)piVar12[2];
          if ((char)piVar16[3] != '\0') break;
          piVar19 = (int *)piVar16[2];
          piVar18 = (int *)*piVar19;
          if (piVar16 == piVar18) {
            piVar18 = (int *)piVar19[1];
            if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
              if ((int *)*piVar16 != piVar12) {
                piVar6 = (int *)piVar16[1];
                iVar7 = *piVar6;
                piVar16[1] = iVar7;
                if (iVar7 != 0) {
                  *(int **)(iVar7 + 8) = piVar16;
                  piVar19 = (int *)piVar16[2];
                }
                piVar6[2] = (int)piVar19;
                piVar12 = (int *)*piVar19;
                if (piVar16 == piVar12) {
                  *piVar19 = (int)piVar6;
                }
                if (piVar16 != piVar12) {
                  piVar19[1] = (int)piVar6;
                }
                *piVar6 = (int)piVar16;
                piVar16[2] = (int)piVar6;
                piVar19 = (int *)piVar6[2];
                piVar16 = piVar6;
              }
              *(undefined1 *)(piVar16 + 3) = 1;
              iVar9 = *piVar19;
              *(undefined1 *)(piVar19 + 3) = 0;
              iVar7 = *(int *)(iVar9 + 4);
              *piVar19 = iVar7;
              if (iVar7 != 0) {
                *(int **)(iVar7 + 8) = piVar19;
              }
              piVar6 = (int *)piVar19[2];
              *(int **)(iVar9 + 8) = piVar6;
              piVar16 = (int *)*piVar6;
              if (piVar16 == piVar19) {
                *piVar6 = iVar9;
              }
              if (piVar16 != piVar19) {
                piVar6[1] = iVar9;
              }
              *(int **)(iVar9 + 4) = piVar19;
              piVar19[2] = iVar9;
              break;
            }
          }
          else if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
            if ((int *)*piVar16 == piVar12) {
              iVar7 = piVar12[1];
              *piVar16 = iVar7;
              if (iVar7 != 0) {
                *(int **)(iVar7 + 8) = piVar16;
                piVar19 = (int *)piVar16[2];
              }
              piVar12[2] = (int)piVar19;
              piVar6 = (int *)*piVar19;
              if (piVar16 == piVar6) {
                *piVar19 = (int)piVar12;
              }
              if (piVar16 != piVar6) {
                piVar19[1] = (int)piVar12;
              }
              piVar12[1] = (int)piVar16;
              piVar16[2] = (int)piVar12;
              piVar19 = (int *)piVar12[2];
              piVar16 = piVar12;
            }
            *(undefined1 *)(piVar16 + 3) = 1;
            piVar6 = (int *)piVar19[1];
            *(undefined1 *)(piVar19 + 3) = 0;
            iVar7 = *piVar6;
            piVar19[1] = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar19;
            }
            puVar3 = (undefined4 *)piVar19[2];
            piVar6[2] = (int)puVar3;
            piVar16 = (int *)*puVar3;
            if (piVar16 == piVar19) {
              *puVar3 = piVar6;
            }
            if (piVar16 != piVar19) {
              puVar3[1] = piVar6;
            }
            *piVar6 = (int)piVar19;
            piVar19[2] = (int)piVar6;
            break;
          }
          *(undefined1 *)(piVar16 + 3) = 1;
          *(bool *)(piVar19 + 3) = piVar6 == piVar19;
          *(undefined1 *)(piVar18 + 3) = 1;
          piVar12 = piVar19;
        } while (piVar6 != piVar19);
      }
      puVar5[0x19] = puVar5[0x19] + 1;
LAB_0c3af0f8:
      piVar8[1] = (int)puVar21;
      puVar21 = (undefined4 *)FUN_0c689664(0x20);
      if (puVar21 != (undefined4 *)0x0) {
        FUN_0c3a8454(puVar21,puVar5);
        *puVar21 = 0x2cd133a0;
      }
      piVar6 = (int *)puVar5[0x18];
      piVar16 = piVar2;
      piVar8 = piVar2;
      if (piVar6 != (int *)0x0) {
        uVar15 = piVar6[4];
        do {
          piVar16 = piVar6;
          if (uVar15 < 0x2cd113b5) {
            if (0x2cd113b3 < uVar15) {
              if (*piVar8 != 0) {
                piVar6 = (int *)(*piVar8 + 0x10);
                goto LAB_0c3af22a;
              }
              break;
            }
            piVar12 = (int *)piVar6[1];
            piVar8 = piVar6 + 1;
          }
          else {
            piVar12 = (int *)*piVar6;
            piVar8 = piVar6;
          }
          if (piVar12 == (int *)0x0) break;
          uVar15 = piVar12[4];
          piVar6 = piVar12;
        } while( true );
      }
      piVar12 = (int *)FUN_0c689664(0x18);
      piVar6 = piVar12 + 4;
      if (piVar6 != (int *)0x0) {
        piVar12[4] = 0x2cd113b4;
        piVar12[5] = 0;
      }
      piVar12[2] = (int)piVar16;
      *piVar12 = 0;
      piVar12[1] = 0;
      *piVar8 = (int)piVar12;
      iVar7 = *(int *)puVar5[0x17];
      if (iVar7 != 0) {
        puVar5[0x17] = iVar7;
        piVar12 = (int *)*piVar8;
      }
      piVar8 = (int *)puVar5[0x18];
      bVar24 = piVar8 == piVar12;
      if (bVar24) {
        iVar7 = 1;
      }
      uVar14 = (undefined1)iVar7;
      if (!bVar24) {
        uVar14 = 0;
      }
      *(undefined1 *)(piVar12 + 3) = uVar14;
      if (!bVar24) {
        do {
          piVar16 = (int *)piVar12[2];
          if ((char)piVar16[3] != '\0') break;
          piVar19 = (int *)piVar16[2];
          piVar18 = (int *)*piVar19;
          if (piVar16 == piVar18) {
            piVar18 = (int *)piVar19[1];
            if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
              if ((int *)*piVar16 != piVar12) {
                piVar8 = (int *)piVar16[1];
                iVar7 = *piVar8;
                piVar16[1] = iVar7;
                if (iVar7 != 0) {
                  *(int **)(iVar7 + 8) = piVar16;
                  piVar19 = (int *)piVar16[2];
                }
                piVar8[2] = (int)piVar19;
                piVar12 = (int *)*piVar19;
                if (piVar16 == piVar12) {
                  *piVar19 = (int)piVar8;
                }
                if (piVar16 != piVar12) {
                  piVar19[1] = (int)piVar8;
                }
                *piVar8 = (int)piVar16;
                piVar16[2] = (int)piVar8;
                piVar19 = (int *)piVar8[2];
                piVar16 = piVar8;
              }
              *(undefined1 *)(piVar16 + 3) = 1;
              iVar9 = *piVar19;
              *(undefined1 *)(piVar19 + 3) = 0;
              iVar7 = *(int *)(iVar9 + 4);
              *piVar19 = iVar7;
              if (iVar7 != 0) {
                *(int **)(iVar7 + 8) = piVar19;
              }
              piVar8 = (int *)piVar19[2];
              *(int **)(iVar9 + 8) = piVar8;
              piVar16 = (int *)*piVar8;
              if (piVar16 == piVar19) {
                *piVar8 = iVar9;
              }
              if (piVar16 != piVar19) {
                piVar8[1] = iVar9;
              }
              *(int **)(iVar9 + 4) = piVar19;
              piVar19[2] = iVar9;
              break;
            }
          }
          else if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
            if ((int *)*piVar16 == piVar12) {
              iVar7 = piVar12[1];
              *piVar16 = iVar7;
              if (iVar7 != 0) {
                *(int **)(iVar7 + 8) = piVar16;
                piVar19 = (int *)piVar16[2];
              }
              piVar12[2] = (int)piVar19;
              piVar8 = (int *)*piVar19;
              if (piVar16 == piVar8) {
                *piVar19 = (int)piVar12;
              }
              if (piVar16 != piVar8) {
                piVar19[1] = (int)piVar12;
              }
              piVar12[1] = (int)piVar16;
              piVar16[2] = (int)piVar12;
              piVar19 = (int *)piVar12[2];
              piVar16 = piVar12;
            }
            *(undefined1 *)(piVar16 + 3) = 1;
            piVar8 = (int *)piVar19[1];
            *(undefined1 *)(piVar19 + 3) = 0;
            iVar7 = *piVar8;
            piVar19[1] = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar19;
            }
            puVar3 = (undefined4 *)piVar19[2];
            piVar8[2] = (int)puVar3;
            piVar16 = (int *)*puVar3;
            if (piVar16 == piVar19) {
              *puVar3 = piVar8;
            }
            if (piVar16 != piVar19) {
              puVar3[1] = piVar8;
            }
            *piVar8 = (int)piVar19;
            piVar19[2] = (int)piVar8;
            break;
          }
          *(undefined1 *)(piVar16 + 3) = 1;
          *(bool *)(piVar19 + 3) = piVar8 == piVar19;
          *(undefined1 *)(piVar18 + 3) = 1;
          piVar12 = piVar19;
        } while (piVar8 != piVar19);
      }
      puVar5[0x19] = puVar5[0x19] + 1;
LAB_0c3af22a:
      piVar6[1] = (int)puVar21;
      puVar21 = (undefined4 *)FUN_0c689664(0x20);
      if (puVar21 != (undefined4 *)0x0) {
        FUN_0c3a8454(puVar21,puVar5);
        *puVar21 = 0x2cd133d8;
      }
      piVar6 = (int *)puVar5[0x18];
      piVar16 = piVar2;
      piVar8 = piVar2;
      if (piVar6 != (int *)0x0) {
        uVar15 = piVar6[4];
        do {
          piVar16 = piVar6;
          if (uVar15 < 0x2cd113bd) {
            if (0x2cd113bb < uVar15) {
              if (*piVar8 != 0) {
                piVar6 = (int *)(*piVar8 + 0x10);
                goto LAB_0c3af376;
              }
              break;
            }
            piVar12 = (int *)piVar6[1];
            piVar8 = piVar6 + 1;
          }
          else {
            piVar12 = (int *)*piVar6;
            piVar8 = piVar6;
          }
          if (piVar12 == (int *)0x0) break;
          uVar15 = piVar12[4];
          piVar6 = piVar12;
        } while( true );
      }
      piVar12 = (int *)FUN_0c689664(0x18);
      piVar6 = piVar12 + 4;
      if (piVar6 != (int *)0x0) {
        piVar12[4] = 0x2cd113bc;
        piVar12[5] = 0;
      }
      piVar12[2] = (int)piVar16;
      *piVar12 = 0;
      piVar12[1] = 0;
      *piVar8 = (int)piVar12;
      iVar7 = *(int *)puVar5[0x17];
      if (iVar7 != 0) {
        puVar5[0x17] = iVar7;
        piVar12 = (int *)*piVar8;
      }
      piVar8 = (int *)puVar5[0x18];
      bVar24 = piVar8 == piVar12;
      if (bVar24) {
        iVar7 = 1;
      }
      uVar14 = (undefined1)iVar7;
      if (!bVar24) {
        uVar14 = 0;
      }
      *(undefined1 *)(piVar12 + 3) = uVar14;
      if (!bVar24) {
        do {
          piVar16 = (int *)piVar12[2];
          if ((char)piVar16[3] != '\0') break;
          piVar19 = (int *)piVar16[2];
          piVar18 = (int *)*piVar19;
          if (piVar16 == piVar18) {
            piVar18 = (int *)piVar19[1];
            if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
              if (piVar12 != (int *)*piVar16) {
                piVar8 = (int *)piVar16[1];
                iVar7 = *piVar8;
                piVar16[1] = iVar7;
                if (iVar7 != 0) {
                  *(int **)(iVar7 + 8) = piVar16;
                  piVar19 = (int *)piVar16[2];
                }
                piVar8[2] = (int)piVar19;
                piVar12 = (int *)*piVar19;
                if (piVar16 == piVar12) {
                  *piVar19 = (int)piVar8;
                }
                if (piVar16 != piVar12) {
                  piVar19[1] = (int)piVar8;
                }
                *piVar8 = (int)piVar16;
                piVar16[2] = (int)piVar8;
                piVar19 = (int *)piVar8[2];
                piVar16 = piVar8;
              }
              *(undefined1 *)(piVar16 + 3) = 1;
              iVar9 = *piVar19;
              *(undefined1 *)(piVar19 + 3) = 0;
              iVar7 = *(int *)(iVar9 + 4);
              *piVar19 = iVar7;
              if (iVar7 != 0) {
                *(int **)(iVar7 + 8) = piVar19;
              }
              piVar8 = (int *)piVar19[2];
              *(int **)(iVar9 + 8) = piVar8;
              piVar16 = (int *)*piVar8;
              if (piVar16 == piVar19) {
                *piVar8 = iVar9;
              }
              if (piVar16 != piVar19) {
                piVar8[1] = iVar9;
              }
              *(int **)(iVar9 + 4) = piVar19;
              piVar19[2] = iVar9;
              break;
            }
          }
          else if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
            piVar8 = (int *)*piVar16;
            if (piVar12 == piVar8) {
              iVar7 = piVar8[1];
              *piVar16 = iVar7;
              if (iVar7 != 0) {
                *(int **)(iVar7 + 8) = piVar16;
                piVar19 = (int *)piVar16[2];
              }
              piVar8[2] = (int)piVar19;
              piVar12 = (int *)*piVar19;
              if (piVar16 == piVar12) {
                *piVar19 = (int)piVar8;
              }
              if (piVar16 != piVar12) {
                piVar19[1] = (int)piVar8;
              }
              piVar8[1] = (int)piVar16;
              piVar16[2] = (int)piVar8;
              piVar19 = (int *)piVar8[2];
              piVar16 = piVar8;
            }
            *(undefined1 *)(piVar16 + 3) = 1;
            piVar8 = (int *)piVar19[1];
            *(undefined1 *)(piVar19 + 3) = 0;
            iVar7 = *piVar8;
            piVar19[1] = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar19;
            }
            puVar3 = (undefined4 *)piVar19[2];
            piVar8[2] = (int)puVar3;
            piVar16 = (int *)*puVar3;
            if (piVar16 == piVar19) {
              *puVar3 = piVar8;
            }
            if (piVar16 != piVar19) {
              puVar3[1] = piVar8;
            }
            *piVar8 = (int)piVar19;
            piVar19[2] = (int)piVar8;
            break;
          }
          *(undefined1 *)(piVar16 + 3) = 1;
          *(bool *)(piVar19 + 3) = piVar8 == piVar19;
          *(undefined1 *)(piVar18 + 3) = 1;
          piVar12 = piVar19;
        } while (piVar8 != piVar19);
      }
      puVar5[0x19] = puVar5[0x19] + 1;
LAB_0c3af376:
      piVar6[1] = (int)puVar21;
      puVar21 = (undefined4 *)FUN_0c689664(0x20);
      if (puVar21 != (undefined4 *)0x0) {
        FUN_0c3a8454(puVar21,puVar5);
        *(undefined1 *)(puVar21 + 6) = 0;
        *puVar21 = 0x2cd13410;
      }
      piVar6 = (int *)puVar5[0x18];
      piVar16 = piVar2;
      piVar8 = piVar2;
      if (piVar6 != (int *)0x0) {
        uVar15 = piVar6[4];
        do {
          piVar16 = piVar6;
          if (uVar15 < 0x2cd113c5) {
            if (0x2cd113c3 < uVar15) {
              if (*piVar8 != 0) {
                piVar6 = (int *)(*piVar8 + 0x10);
                goto LAB_0c3af4ae;
              }
              break;
            }
            piVar12 = (int *)piVar6[1];
            piVar8 = piVar6 + 1;
          }
          else {
            piVar12 = (int *)*piVar6;
            piVar8 = piVar6;
          }
          if (piVar12 == (int *)0x0) break;
          uVar15 = piVar12[4];
          piVar6 = piVar12;
        } while( true );
      }
      piVar12 = (int *)FUN_0c689664(0x18);
      piVar6 = piVar12 + 4;
      if (piVar6 != (int *)0x0) {
        piVar12[4] = 0x2cd113c4;
        piVar12[5] = 0;
      }
      piVar12[2] = (int)piVar16;
      *piVar12 = 0;
      piVar12[1] = 0;
      *piVar8 = (int)piVar12;
      iVar7 = *(int *)puVar5[0x17];
      if (iVar7 != 0) {
        puVar5[0x17] = iVar7;
        piVar12 = (int *)*piVar8;
      }
      piVar8 = (int *)puVar5[0x18];
      bVar24 = piVar8 == piVar12;
      if (bVar24) {
        iVar7 = 1;
      }
      uVar14 = (undefined1)iVar7;
      if (!bVar24) {
        uVar14 = 0;
      }
      *(undefined1 *)(piVar12 + 3) = uVar14;
      if (!bVar24) {
        do {
          piVar16 = (int *)piVar12[2];
          if ((char)piVar16[3] != '\0') break;
          piVar19 = (int *)piVar16[2];
          piVar18 = (int *)*piVar19;
          if (piVar16 == piVar18) {
            piVar18 = (int *)piVar19[1];
            if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
              if ((int *)*piVar16 != piVar12) {
                piVar8 = (int *)piVar16[1];
                iVar7 = *piVar8;
                piVar16[1] = iVar7;
                if (iVar7 != 0) {
                  *(int **)(iVar7 + 8) = piVar16;
                  piVar19 = (int *)piVar16[2];
                }
                piVar8[2] = (int)piVar19;
                piVar12 = (int *)*piVar19;
                if (piVar16 == piVar12) {
                  *piVar19 = (int)piVar8;
                }
                if (piVar16 != piVar12) {
                  piVar19[1] = (int)piVar8;
                }
                *piVar8 = (int)piVar16;
                piVar16[2] = (int)piVar8;
                piVar19 = (int *)piVar8[2];
                piVar16 = piVar8;
              }
              *(undefined1 *)(piVar16 + 3) = 1;
              iVar9 = *piVar19;
              *(undefined1 *)(piVar19 + 3) = 0;
              iVar7 = *(int *)(iVar9 + 4);
              *piVar19 = iVar7;
              if (iVar7 != 0) {
                *(int **)(iVar7 + 8) = piVar19;
              }
              piVar8 = (int *)piVar19[2];
              *(int **)(iVar9 + 8) = piVar8;
              piVar16 = (int *)*piVar8;
              if (piVar16 == piVar19) {
                *piVar8 = iVar9;
              }
              if (piVar16 != piVar19) {
                piVar8[1] = iVar9;
              }
              *(int **)(iVar9 + 4) = piVar19;
              piVar19[2] = iVar9;
              break;
            }
          }
          else if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
            if ((int *)*piVar16 == piVar12) {
              iVar7 = piVar12[1];
              *piVar16 = iVar7;
              if (iVar7 != 0) {
                *(int **)(iVar7 + 8) = piVar16;
                piVar19 = (int *)piVar16[2];
              }
              piVar12[2] = (int)piVar19;
              piVar8 = (int *)*piVar19;
              if (piVar16 == piVar8) {
                *piVar19 = (int)piVar12;
              }
              if (piVar16 != piVar8) {
                piVar19[1] = (int)piVar12;
              }
              piVar12[1] = (int)piVar16;
              piVar16[2] = (int)piVar12;
              piVar19 = (int *)piVar12[2];
              piVar16 = piVar12;
            }
            *(undefined1 *)(piVar16 + 3) = 1;
            piVar8 = (int *)piVar19[1];
            *(undefined1 *)(piVar19 + 3) = 0;
            iVar7 = *piVar8;
            piVar19[1] = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar19;
            }
            puVar3 = (undefined4 *)piVar19[2];
            piVar8[2] = (int)puVar3;
            piVar16 = (int *)*puVar3;
            if (piVar16 == piVar19) {
              *puVar3 = piVar8;
            }
            if (piVar16 != piVar19) {
              puVar3[1] = piVar8;
            }
            *piVar8 = (int)piVar19;
            piVar19[2] = (int)piVar8;
            break;
          }
          *(undefined1 *)(piVar16 + 3) = 1;
          *(bool *)(piVar19 + 3) = piVar8 == piVar19;
          *(undefined1 *)(piVar18 + 3) = 1;
          piVar12 = piVar19;
        } while (piVar8 != piVar19);
      }
      puVar5[0x19] = puVar5[0x19] + 1;
LAB_0c3af4ae:
      piVar6[1] = (int)puVar21;
      puVar21 = (undefined4 *)FUN_0c689664(0x2c);
      if (puVar21 != (undefined4 *)0x0) {
        FUN_0c3a8454(puVar21,puVar5);
        puVar21[9] = 0;
        *puVar21 = 0x2cd134f0;
        puVar21[10] = 0;
        *(undefined1 *)(puVar21 + 8) = 1;
        *(undefined1 *)(puVar21 + 6) = 0;
      }
      piVar6 = (int *)puVar5[0x18];
      piVar16 = piVar2;
      piVar8 = piVar2;
      if (piVar6 != (int *)0x0) {
        uVar15 = piVar6[4];
        do {
          piVar16 = piVar6;
          if (uVar15 < 0x2cd4644d) {
            if (0x2cd4644b < uVar15) {
              if (*piVar8 != 0) {
                piVar6 = (int *)(*piVar8 + 0x10);
                goto LAB_0c3af60e;
              }
              break;
            }
            piVar12 = (int *)piVar6[1];
            piVar8 = piVar6 + 1;
          }
          else {
            piVar12 = (int *)*piVar6;
            piVar8 = piVar6;
          }
          if (piVar12 == (int *)0x0) break;
          uVar15 = piVar12[4];
          piVar6 = piVar12;
        } while( true );
      }
      piVar12 = (int *)FUN_0c689664(0x18);
      piVar6 = piVar12 + 4;
      if (piVar6 != (int *)0x0) {
        piVar12[4] = 0x2cd4644c;
        piVar12[5] = 0;
      }
      piVar12[2] = (int)piVar16;
      *piVar12 = 0;
      piVar12[1] = 0;
      *piVar8 = (int)piVar12;
      iVar7 = *(int *)puVar5[0x17];
      if (iVar7 != 0) {
        puVar5[0x17] = iVar7;
        piVar12 = (int *)*piVar8;
      }
      piVar8 = (int *)puVar5[0x18];
      bVar24 = piVar8 == piVar12;
      if (bVar24) {
        iVar7 = 1;
      }
      uVar14 = (undefined1)iVar7;
      if (!bVar24) {
        uVar14 = 0;
      }
      *(undefined1 *)(piVar12 + 3) = uVar14;
      if (!bVar24) {
        do {
          piVar16 = (int *)piVar12[2];
          if ((char)piVar16[3] != '\0') break;
          piVar19 = (int *)piVar16[2];
          piVar18 = (int *)*piVar19;
          if (piVar16 == piVar18) {
            piVar18 = (int *)piVar19[1];
            if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
              if ((int *)*piVar16 != piVar12) {
                piVar8 = (int *)piVar16[1];
                iVar7 = *piVar8;
                piVar16[1] = iVar7;
                if (iVar7 != 0) {
                  *(int **)(iVar7 + 8) = piVar16;
                  piVar19 = (int *)piVar16[2];
                }
                piVar8[2] = (int)piVar19;
                piVar12 = (int *)*piVar19;
                if (piVar16 == piVar12) {
                  *piVar19 = (int)piVar8;
                }
                if (piVar16 != piVar12) {
                  piVar19[1] = (int)piVar8;
                }
                *piVar8 = (int)piVar16;
                piVar16[2] = (int)piVar8;
                piVar19 = (int *)piVar8[2];
                piVar16 = piVar8;
              }
              *(undefined1 *)(piVar16 + 3) = 1;
              iVar9 = *piVar19;
              *(undefined1 *)(piVar19 + 3) = 0;
              iVar7 = *(int *)(iVar9 + 4);
              *piVar19 = iVar7;
              if (iVar7 != 0) {
                *(int **)(iVar7 + 8) = piVar19;
              }
              piVar8 = (int *)piVar19[2];
              *(int **)(iVar9 + 8) = piVar8;
              piVar16 = (int *)*piVar8;
              if (piVar16 == piVar19) {
                *piVar8 = iVar9;
              }
              if (piVar16 != piVar19) {
                piVar8[1] = iVar9;
              }
              *(int **)(iVar9 + 4) = piVar19;
              piVar19[2] = iVar9;
              break;
            }
          }
          else if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
            if ((int *)*piVar16 == piVar12) {
              iVar7 = piVar12[1];
              *piVar16 = iVar7;
              if (iVar7 != 0) {
                *(int **)(iVar7 + 8) = piVar16;
                piVar19 = (int *)piVar16[2];
              }
              piVar12[2] = (int)piVar19;
              piVar8 = (int *)*piVar19;
              if (piVar16 == piVar8) {
                *piVar19 = (int)piVar12;
              }
              if (piVar16 != piVar8) {
                piVar19[1] = (int)piVar12;
              }
              piVar12[1] = (int)piVar16;
              piVar16[2] = (int)piVar12;
              piVar19 = (int *)piVar12[2];
              piVar16 = piVar12;
            }
            *(undefined1 *)(piVar16 + 3) = 1;
            piVar8 = (int *)piVar19[1];
            *(undefined1 *)(piVar19 + 3) = 0;
            iVar7 = *piVar8;
            piVar19[1] = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar19;
            }
            puVar3 = (undefined4 *)piVar19[2];
            piVar8[2] = (int)puVar3;
            piVar16 = (int *)*puVar3;
            if (piVar16 == piVar19) {
              *puVar3 = piVar8;
            }
            if (piVar16 != piVar19) {
              puVar3[1] = piVar8;
            }
            *piVar8 = (int)piVar19;
            piVar19[2] = (int)piVar8;
            break;
          }
          *(undefined1 *)(piVar16 + 3) = 1;
          *(bool *)(piVar19 + 3) = piVar8 == piVar19;
          *(undefined1 *)(piVar18 + 3) = 1;
          piVar12 = piVar19;
        } while (piVar8 != piVar19);
      }
      puVar5[0x19] = puVar5[0x19] + 1;
LAB_0c3af60e:
      piVar6[1] = (int)puVar21;
      puVar21 = (undefined4 *)FUN_0c689664(0x20);
      if (puVar21 != (undefined4 *)0x0) {
        FUN_0c3a8454(puVar21,puVar5);
        *(undefined1 *)(puVar21 + 6) = 0;
        *puVar21 = 0x2cd13250;
      }
      piVar6 = (int *)puVar5[0x18];
      piVar8 = piVar2;
      if (piVar6 != (int *)0x0) {
        uVar15 = piVar6[4];
        piVar2 = piVar6;
        do {
          if (uVar15 < 0x2cd112f5) {
            if (0x2cd112f3 < uVar15) {
              if (*piVar8 != 0) {
                *(undefined4 **)(*piVar8 + 0x14) = puVar21;
                return puVar5;
              }
              break;
            }
            piVar6 = (int *)piVar2[1];
            piVar8 = piVar2 + 1;
          }
          else {
            piVar6 = (int *)*piVar2;
            piVar8 = piVar2;
          }
          if (piVar6 == (int *)0x0) break;
          uVar15 = piVar6[4];
          piVar2 = piVar6;
        } while( true );
      }
      piVar6 = (int *)FUN_0c689664(0x18);
      if (piVar6 != (int *)0xfffffff0) {
        piVar6[4] = 0x2cd112f4;
        piVar6[5] = 0;
      }
      piVar6[2] = (int)piVar2;
      *piVar6 = 0;
      piVar6[1] = 0;
      *piVar8 = (int)piVar6;
      iVar7 = *(int *)puVar5[0x17];
      piVar2 = piVar6;
      if (iVar7 != 0) {
        puVar5[0x17] = iVar7;
        piVar2 = (int *)*piVar8;
      }
      piVar8 = (int *)puVar5[0x18];
      bVar24 = piVar8 == piVar2;
      if (bVar24) {
        iVar7 = 1;
      }
      uVar14 = (undefined1)iVar7;
      if (!bVar24) {
        uVar14 = 0;
      }
      *(undefined1 *)(piVar2 + 3) = uVar14;
      if (!bVar24) {
        do {
          piVar16 = (int *)piVar2[2];
          if ((char)piVar16[3] != '\0') break;
          piVar18 = (int *)piVar16[2];
          piVar12 = (int *)*piVar18;
          if (piVar16 == piVar12) {
            iVar7 = piVar18[1];
            if ((iVar7 == 0) || (*(char *)(iVar7 + 0xc) != '\0')) {
              if ((int *)*piVar16 != piVar2) {
                piVar2 = (int *)piVar16[1];
                iVar7 = *piVar2;
                piVar16[1] = iVar7;
                if (iVar7 != 0) {
                  *(int **)(iVar7 + 8) = piVar16;
                  piVar18 = (int *)piVar16[2];
                }
                piVar2[2] = (int)piVar18;
                piVar8 = (int *)*piVar18;
                if (piVar16 == piVar8) {
                  *piVar18 = (int)piVar2;
                }
                if (piVar16 != piVar8) {
                  piVar18[1] = (int)piVar2;
                }
                *piVar2 = (int)piVar16;
                piVar16[2] = (int)piVar2;
                piVar18 = (int *)piVar2[2];
                piVar16 = piVar2;
              }
              *(undefined1 *)(piVar16 + 3) = 1;
              iVar9 = *piVar18;
              *(undefined1 *)(piVar18 + 3) = 0;
              iVar7 = *(int *)(iVar9 + 4);
              *piVar18 = iVar7;
              if (iVar7 != 0) {
                *(int **)(iVar7 + 8) = piVar18;
              }
              piVar8 = (int *)piVar18[2];
              *(int **)(iVar9 + 8) = piVar8;
              piVar2 = (int *)*piVar8;
              if (piVar2 == piVar18) {
                *piVar8 = iVar9;
              }
              if (piVar2 != piVar18) {
                piVar8[1] = iVar9;
              }
              *(int **)(iVar9 + 4) = piVar18;
              piVar18[2] = iVar9;
              break;
            }
            *(undefined1 *)(piVar16 + 3) = 1;
            *(bool *)(piVar18 + 3) = piVar8 == piVar18;
            *(undefined1 *)(iVar7 + 0xc) = 1;
          }
          else {
            if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
              if ((int *)*piVar16 == piVar2) {
                iVar7 = piVar2[1];
                *piVar16 = iVar7;
                if (iVar7 != 0) {
                  *(int **)(iVar7 + 8) = piVar16;
                  piVar18 = (int *)piVar16[2];
                }
                piVar2[2] = (int)piVar18;
                piVar8 = (int *)*piVar18;
                if (piVar16 == piVar8) {
                  *piVar18 = (int)piVar2;
                }
                if (piVar16 != piVar8) {
                  piVar18[1] = (int)piVar2;
                }
                piVar2[1] = (int)piVar16;
                piVar16[2] = (int)piVar2;
                piVar18 = (int *)piVar2[2];
                piVar16 = piVar2;
              }
              *(undefined1 *)(piVar16 + 3) = 1;
              piVar2 = (int *)piVar18[1];
              *(undefined1 *)(piVar18 + 3) = 0;
              iVar7 = *piVar2;
              piVar18[1] = iVar7;
              if (iVar7 != 0) {
                *(int **)(iVar7 + 8) = piVar18;
              }
              puVar3 = (undefined4 *)piVar18[2];
              piVar2[2] = (int)puVar3;
              piVar8 = (int *)*puVar3;
              if (piVar8 == piVar18) {
                *puVar3 = piVar2;
              }
              if (piVar8 != piVar18) {
                puVar3[1] = piVar2;
              }
              *piVar2 = (int)piVar18;
              piVar18[2] = (int)piVar2;
              break;
            }
            *(undefined1 *)(piVar16 + 3) = 1;
            *(bool *)(piVar18 + 3) = piVar8 == piVar18;
            *(undefined1 *)(piVar12 + 3) = 1;
          }
          piVar2 = piVar18;
        } while (piVar8 != piVar18);
      }
      puVar5[0x19] = puVar5[0x19] + 1;
      piVar6[5] = (int)puVar21;
      return puVar5;
    }
    uVar10 = (int)puVar5 - (int)puVar3 >> 2;
    if ((uint)((int)puVar5 - (int)puVar3) < 0x7ffffff9) {
      if (uVar10 * 2 < uVar15) {
        iVar9 = iVar7 + 4;
        goto LAB_0c3ae4d6;
      }
      if ((uVar10 & 0x7fffffff) != 0) {
        iVar9 = uVar10 << 3;
        goto LAB_0c3ae4d6;
      }
      iVar4 = 0;
      iVar9 = 0;
    }
    else {
      iVar9 = -4;
LAB_0c3ae4d6:
      iVar4 = FUN_0c689664(iVar9);
      puVar21 = (undefined4 *)unaff_r4[0x15];
      puVar3 = (undefined4 *)unaff_r4[0x14];
      puVar5 = (undefined4 *)unaff_r4[0x16];
      iVar9 = iVar4 + iVar9;
    }
    puVar22 = (undefined4 *)(iVar4 + iVar7);
    if (puVar22 != (undefined4 *)0x0) {
      uVar10 = 0x16;
    }
    if (puVar22 != (undefined4 *)0x0) {
      *(uint *)(iVar4 + iVar7) = uVar10;
    }
    puVar20 = puVar22 + 1;
    puVar11 = puVar22;
    puVar1 = puVar21;
    if (puVar21 != puVar3) {
      do {
        puVar17 = puVar1;
        puVar1 = puVar17 + -1;
        puVar11[-1] = *puVar1;
        puVar11 = puVar11 + -1;
      } while (puVar3 != puVar1);
      puVar22 = (undefined4 *)((int)puVar22 + ~((int)puVar21 - (int)puVar17 & 0xfffffffcU ^ 3));
    }
    unaff_r4[0x14] = puVar22;
    unaff_r4[0x15] = puVar20;
    unaff_r4[0x16] = iVar9;
    if (puVar3 != (undefined4 *)0x0) {
      FUN_0c688864(puVar3,(int)puVar5 - (int)puVar3);
    }
  }
  puVar5 = (undefined4 *)FUN_0c689664(0x2c);
  if (puVar5 != (undefined4 *)0x0) {
    FUN_0c3a8454();
    puVar5[8] = 0;
    puVar5[9] = 0;
    *puVar5 = 0x2cd132f8;
    puVar5[10] = 0;
  }
  piVar2 = (int *)unaff_r4[0x18];
  piVar6 = unaff_r6;
  piVar8 = unaff_r6;
  if (piVar2 != (int *)0x0) {
    uVar15 = piVar2[4];
    do {
      piVar6 = piVar2;
      if (uVar15 < 0x2cd11315) {
        if (0x2cd11313 < uVar15) {
          if (*piVar8 != 0) {
            piVar2 = (int *)(*piVar8 + 0x10);
            goto LAB_0c3ae864;
          }
          break;
        }
        piVar16 = (int *)piVar2[1];
        piVar8 = piVar2 + 1;
      }
      else {
        piVar16 = (int *)*piVar2;
        piVar8 = piVar2;
      }
      if (piVar16 == (int *)0x0) break;
      uVar15 = piVar16[4];
      piVar2 = piVar16;
    } while( true );
  }
  piVar16 = (int *)FUN_0c689664(0x18);
  piVar2 = piVar16 + 4;
  if (piVar2 != (int *)0x0) {
    piVar16[4] = 0x2cd11314;
    piVar16[5] = 0;
  }
  piVar16[2] = (int)piVar6;
  *piVar16 = 0;
  piVar16[1] = 0;
  *piVar8 = (int)piVar16;
  iVar7 = *(int *)unaff_r4[0x17];
  if (iVar7 != 0) {
    unaff_r4[0x17] = iVar7;
    piVar16 = (int *)*piVar8;
  }
  piVar8 = (int *)unaff_r4[0x18];
  bVar24 = piVar8 == piVar16;
  if (bVar24) {
    iVar7 = 1;
  }
  uVar14 = (undefined1)iVar7;
  if (!bVar24) {
    uVar14 = 0;
  }
  *(undefined1 *)(piVar16 + 3) = uVar14;
  if (!bVar24) {
    do {
      piVar6 = (int *)piVar16[2];
      if ((char)piVar6[3] != '\0') break;
      piVar18 = (int *)piVar6[2];
      piVar12 = (int *)*piVar18;
      if (piVar6 == piVar12) {
        piVar12 = (int *)piVar18[1];
        if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
          if ((int *)*piVar6 != piVar16) {
            piVar8 = (int *)piVar6[1];
            iVar7 = *piVar8;
            piVar6[1] = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar6;
              piVar18 = (int *)piVar6[2];
            }
            piVar8[2] = (int)piVar18;
            piVar16 = (int *)*piVar18;
            if (piVar6 == piVar16) {
              *piVar18 = (int)piVar8;
            }
            if (piVar6 != piVar16) {
              piVar18[1] = (int)piVar8;
            }
            *piVar8 = (int)piVar6;
            piVar6[2] = (int)piVar8;
            piVar18 = (int *)piVar8[2];
            piVar6 = piVar8;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          iVar9 = *piVar18;
          *(undefined1 *)(piVar18 + 3) = 0;
          iVar7 = *(int *)(iVar9 + 4);
          *piVar18 = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar18;
          }
          piVar8 = (int *)piVar18[2];
          *(int **)(iVar9 + 8) = piVar8;
          piVar6 = (int *)*piVar8;
          if (piVar6 == piVar18) {
            *piVar8 = iVar9;
          }
          if (piVar6 != piVar18) {
            piVar8[1] = iVar9;
          }
          *(int **)(iVar9 + 4) = piVar18;
          piVar18[2] = iVar9;
          break;
        }
      }
      else if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
        if ((int *)*piVar6 == piVar16) {
          iVar7 = piVar16[1];
          *piVar6 = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar6;
            piVar18 = (int *)piVar6[2];
          }
          piVar16[2] = (int)piVar18;
          piVar8 = (int *)*piVar18;
          if (piVar6 == piVar8) {
            *piVar18 = (int)piVar16;
          }
          if (piVar6 != piVar8) {
            piVar18[1] = (int)piVar16;
          }
          piVar16[1] = (int)piVar6;
          piVar6[2] = (int)piVar16;
          piVar18 = (int *)piVar16[2];
          piVar6 = piVar16;
        }
        *(undefined1 *)(piVar6 + 3) = 1;
        piVar8 = (int *)piVar18[1];
        *(undefined1 *)(piVar18 + 3) = 0;
        iVar7 = *piVar8;
        piVar18[1] = iVar7;
        if (iVar7 != 0) {
          *(int **)(iVar7 + 8) = piVar18;
        }
        puVar21 = (undefined4 *)piVar18[2];
        piVar8[2] = (int)puVar21;
        piVar6 = (int *)*puVar21;
        if (piVar6 == piVar18) {
          *puVar21 = piVar8;
        }
        if (piVar6 != piVar18) {
          puVar21[1] = piVar8;
        }
        *piVar8 = (int)piVar18;
        piVar18[2] = (int)piVar8;
        break;
      }
      *(undefined1 *)(piVar6 + 3) = 1;
      *(bool *)(piVar18 + 3) = piVar8 == piVar18;
      *(undefined1 *)(piVar12 + 3) = 1;
      piVar16 = piVar18;
    } while (piVar8 != piVar18);
  }
  unaff_r4[0x19] = unaff_r4[0x19] + 1;
LAB_0c3ae864:
  piVar2[1] = (int)puVar5;
LAB_0c3ae448:
  puVar5 = (undefined4 *)FUN_0c689664(0x2c);
  if (puVar5 != (undefined4 *)0x0) {
    FUN_0c3a8454();
    puVar5[9] = 0;
    *puVar5 = 0x2cd134f0;
    puVar5[10] = 0;
    *(undefined1 *)(puVar5 + 8) = 1;
    *(undefined1 *)(puVar5 + 6) = 0;
  }
  piVar8 = (int *)unaff_r4[0x18];
  piVar2 = unaff_r6;
  if (piVar8 != (int *)0x0) {
    uVar15 = piVar8[4];
    do {
      unaff_r6 = piVar8;
      if (uVar15 < 0x2cd4644d) {
        if (0x2cd4644b < uVar15) {
          if (*piVar2 != 0) {
            *(undefined4 **)(*piVar2 + 0x14) = puVar5;
            return unaff_r4;
          }
          break;
        }
        piVar8 = (int *)unaff_r6[1];
        piVar2 = unaff_r6 + 1;
      }
      else {
        piVar8 = (int *)*unaff_r6;
        piVar2 = unaff_r6;
      }
      if (piVar8 == (int *)0x0) break;
      uVar15 = piVar8[4];
    } while( true );
  }
  piVar8 = (int *)FUN_0c689664(0x18);
  if (piVar8 != (int *)0xfffffff0) {
    piVar8[4] = 0x2cd4644c;
    piVar8[5] = 0;
  }
  piVar8[2] = (int)unaff_r6;
  *piVar8 = 0;
  piVar8[1] = 0;
  *piVar2 = (int)piVar8;
  iVar7 = *(int *)unaff_r4[0x17];
  piVar6 = piVar8;
  if (iVar7 != 0) {
    unaff_r4[0x17] = iVar7;
    piVar6 = (int *)*piVar2;
  }
  piVar2 = (int *)unaff_r4[0x18];
  bVar24 = piVar2 == piVar6;
  if (bVar24) {
    iVar7 = 1;
  }
  uVar14 = (undefined1)iVar7;
  if (!bVar24) {
    uVar14 = 0;
  }
  *(undefined1 *)(piVar6 + 3) = uVar14;
  if (!bVar24) {
    do {
      piVar16 = (int *)piVar6[2];
      if ((char)piVar16[3] != '\0') break;
      piVar18 = (int *)piVar16[2];
      piVar12 = (int *)*piVar18;
      if (piVar16 == piVar12) {
        iVar7 = piVar18[1];
        if ((iVar7 == 0) || (*(char *)(iVar7 + 0xc) != '\0')) {
          if ((int *)*piVar16 != piVar6) {
            piVar2 = (int *)piVar16[1];
            iVar7 = *piVar2;
            piVar16[1] = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar16;
              piVar18 = (int *)piVar16[2];
            }
            piVar2[2] = (int)piVar18;
            piVar6 = (int *)*piVar18;
            if (piVar16 == piVar6) {
              *piVar18 = (int)piVar2;
            }
            if (piVar16 != piVar6) {
              piVar18[1] = (int)piVar2;
            }
            *piVar2 = (int)piVar16;
            piVar16[2] = (int)piVar2;
            piVar18 = (int *)piVar2[2];
            piVar16 = piVar2;
          }
          *(undefined1 *)(piVar16 + 3) = 1;
          iVar9 = *piVar18;
          *(undefined1 *)(piVar18 + 3) = 0;
          iVar7 = *(int *)(iVar9 + 4);
          *piVar18 = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar18;
          }
          piVar6 = (int *)piVar18[2];
          *(int **)(iVar9 + 8) = piVar6;
          piVar2 = (int *)*piVar6;
          if (piVar2 == piVar18) {
            *piVar6 = iVar9;
          }
          if (piVar2 != piVar18) {
            piVar6[1] = iVar9;
          }
          *(int **)(iVar9 + 4) = piVar18;
          piVar18[2] = iVar9;
          break;
        }
        *(undefined1 *)(piVar16 + 3) = 1;
        *(bool *)(piVar18 + 3) = piVar2 == piVar18;
        *(undefined1 *)(iVar7 + 0xc) = 1;
      }
      else {
        if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
          if ((int *)*piVar16 == piVar6) {
            iVar7 = piVar6[1];
            *piVar16 = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar16;
              piVar18 = (int *)piVar16[2];
            }
            piVar6[2] = (int)piVar18;
            piVar2 = (int *)*piVar18;
            if (piVar16 == piVar2) {
              *piVar18 = (int)piVar6;
            }
            if (piVar16 != piVar2) {
              piVar18[1] = (int)piVar6;
            }
            piVar6[1] = (int)piVar16;
            piVar16[2] = (int)piVar6;
            piVar18 = (int *)piVar6[2];
            piVar16 = piVar6;
          }
          *(undefined1 *)(piVar16 + 3) = 1;
          piVar2 = (int *)piVar18[1];
          *(undefined1 *)(piVar18 + 3) = 0;
          iVar7 = *piVar2;
          piVar18[1] = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar18;
          }
          puVar21 = (undefined4 *)piVar18[2];
          piVar2[2] = (int)puVar21;
          piVar6 = (int *)*puVar21;
          if (piVar6 == piVar18) {
            *puVar21 = piVar2;
          }
          if (piVar6 != piVar18) {
            puVar21[1] = piVar2;
          }
          *piVar2 = (int)piVar18;
          piVar18[2] = (int)piVar2;
          break;
        }
        *(undefined1 *)(piVar16 + 3) = 1;
        *(bool *)(piVar18 + 3) = piVar2 == piVar18;
        *(undefined1 *)(piVar12 + 3) = 1;
      }
      piVar6 = piVar18;
    } while (piVar2 != piVar18);
  }
  unaff_r4[0x19] = unaff_r4[0x19] + 1;
  piVar8[5] = (int)puVar5;
  return unaff_r4;
}


