// FUN_0c3aebf8 @ 0xc3aebf8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
FUN_0c3aebf8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined1 uVar9;
  undefined4 *puVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  uint uVar14;
  int *piVar15;
  undefined4 *puVar16;
  int *piVar17;
  undefined4 *unaff_r6;
  undefined4 *puVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  undefined4 uVar21;
  bool bVar22;
  longlong lVar23;
  int aiStack_c8 [4];
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined1 auStack_9c [104];
  undefined4 *puStack_34;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  uStack_20 = param_4;
  FUN_0c3a40a8();
  param_1[0x192] = 0;
  *param_1 = 0x2cd135f0;
  param_1[400] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x191) = 1;
  param_1[0x193] = param_1;
  FUN_0c36f824(0x2cb79498);
  puVar10 = (undefined4 *)param_1[0x15];
  puVar19 = (undefined4 *)param_1[0x16];
  if (puVar19 <= puVar10) {
    puVar18 = (undefined4 *)param_1[0x14];
    puVar16 = (undefined4 *)((int)puVar10 - (int)puVar18);
    uVar14 = ((int)puVar16 >> 2) + 1;
    if (0x3fffffff < uVar14) goto LAB_0c3afa5e;
    uVar4 = (int)puVar19 - (int)puVar18 >> 2;
    if ((uint)((int)puVar19 - (int)puVar18) < 0x7ffffff9) {
      if (uVar4 * 2 < uVar14) {
        unaff_r6 = puVar16 + 1;
        goto LAB_0c3af73e;
      }
      if ((uVar4 & 0x7fffffff) != 0) {
        unaff_r6 = (undefined4 *)(uVar4 << 3);
        goto LAB_0c3af73e;
      }
      lVar23 = (ulonglong)uVar4 << 0x20;
      unaff_r6 = (undefined4 *)0x0;
      puVar20 = (undefined4 *)0x0;
    }
    else {
      unaff_r6 = (undefined4 *)0xfffffffc;
LAB_0c3af73e:
      lVar23 = FUN_0c689664(unaff_r6);
      puVar10 = (undefined4 *)param_1[0x15];
      puVar18 = (undefined4 *)param_1[0x14];
      puVar19 = (undefined4 *)param_1[0x16];
      puVar20 = (undefined4 *)((int)lVar23 + (int)unaff_r6);
    }
    uVar21 = (undefined4)((ulonglong)lVar23 >> 0x20);
    puVar8 = (undefined4 *)((int)lVar23 + (int)puVar16);
    if (puVar8 != (undefined4 *)0x0) {
      uVar21 = 2;
    }
    if (puVar8 != (undefined4 *)0x0) {
      *(undefined4 *)((int)lVar23 + (int)puVar16) = uVar21;
    }
    puVar16 = puVar8 + 1;
    puVar5 = puVar10;
    puVar3 = puVar8;
    if (puVar10 != puVar18) {
      do {
        puVar5 = puVar5 + -1;
        unaff_r6 = puVar3 + -1;
        *unaff_r6 = *puVar5;
        puVar3 = unaff_r6;
      } while (puVar5 != puVar18);
      puVar3 = (undefined4 *)(~((int)puVar10 + (-4 - (int)puVar18) & 0xfffffffcU ^ 3) + (int)puVar8)
      ;
    }
    param_1[0x14] = puVar3;
    param_1[0x15] = puVar16;
    param_1[0x16] = puVar20;
    if (puVar18 == (undefined4 *)0x0) {
      if (puVar16 < puVar20) {
        puVar10 = puVar8 + 2;
        goto LAB_0c3aec44;
      }
    }
    else {
      FUN_0c688864(puVar18,(int)puVar19 - (int)puVar18);
      puVar16 = (undefined4 *)param_1[0x15];
      puVar20 = (undefined4 *)param_1[0x16];
      if (puVar16 < puVar20) {
        puVar10 = (undefined4 *)0x4;
        if (puVar16 != (undefined4 *)0x0) {
          puVar10 = puVar16 + 1;
          goto LAB_0c3aec44;
        }
        goto LAB_0c3aec4c;
      }
    }
LAB_0c3aed02:
    puVar19 = (undefined4 *)param_1[0x14];
    unaff_r6 = (undefined4 *)((int)puVar16 - (int)puVar19);
    uVar14 = ((int)unaff_r6 >> 2) + 1;
    if (0x3fffffff < uVar14) goto LAB_0c3afa5e;
    uVar4 = (int)puVar20 - (int)puVar19 >> 2;
    if ((uint)((int)puVar20 - (int)puVar19) < 0x7ffffff9) {
      if (uVar4 * 2 < uVar14) {
        puVar18 = unaff_r6 + 1;
        goto LAB_0c3af70c;
      }
      if ((uVar4 & 0x7fffffff) != 0) {
        puVar18 = (undefined4 *)(uVar4 << 3);
        goto LAB_0c3af70c;
      }
      iVar12 = 0;
      puVar18 = (undefined4 *)0x0;
    }
    else {
      puVar18 = (undefined4 *)0xfffffffc;
LAB_0c3af70c:
      iVar12 = FUN_0c689664(puVar18);
      puVar16 = (undefined4 *)param_1[0x15];
      puVar19 = (undefined4 *)param_1[0x14];
      puVar20 = (undefined4 *)param_1[0x16];
      puVar18 = (undefined4 *)(iVar12 + (int)puVar18);
    }
    puVar8 = (undefined4 *)(iVar12 + (int)unaff_r6);
    if (puVar8 != (undefined4 *)0x0) {
      uVar4 = 7;
    }
    if (puVar8 != (undefined4 *)0x0) {
      *(uint *)(iVar12 + (int)unaff_r6) = uVar4;
    }
    puVar10 = puVar8 + 1;
    puVar3 = puVar8;
    puVar5 = puVar16;
    if (puVar16 != puVar19) {
      do {
        puVar5 = puVar5 + -1;
        unaff_r6 = puVar3 + -1;
        *unaff_r6 = *puVar5;
        puVar3 = unaff_r6;
      } while (puVar5 != puVar19);
      puVar3 = (undefined4 *)(~((int)puVar16 + (-4 - (int)puVar19) & 0xfffffffcU ^ 3) + (int)puVar8)
      ;
    }
    param_1[0x14] = puVar3;
    param_1[0x15] = puVar10;
    param_1[0x16] = puVar18;
    if (puVar19 == (undefined4 *)0x0) {
      if (puVar18 <= puVar10) goto LAB_0c3aeee2;
      puVar16 = puVar8 + 2;
      goto LAB_0c3aec56;
    }
    FUN_0c688864(puVar19,(int)puVar20 - (int)puVar19);
    puVar10 = (undefined4 *)param_1[0x15];
    puVar19 = (undefined4 *)param_1[0x16];
    puVar18 = puVar19;
    if (puVar10 < puVar19) {
      puVar16 = (undefined4 *)0x4;
      if (puVar10 != (undefined4 *)0x0) goto LAB_0c3aec54;
      param_1[0x15] = 4;
      if (puVar19 < (undefined4 *)0x5) goto LAB_0c3aed9e;
      goto LAB_0c3aec66;
    }
LAB_0c3aeee2:
    puVar20 = (undefined4 *)param_1[0x14];
    puVar16 = (undefined4 *)((int)puVar10 - (int)puVar20);
    uVar14 = ((int)puVar16 >> 2) + 1;
    if (0x3fffffff < uVar14) goto LAB_0c3afa5e;
    uVar4 = (int)puVar18 - (int)puVar20 >> 2;
    if ((uint)((int)puVar18 - (int)puVar20) < 0x7ffffff9) {
      if (uVar4 * 2 < uVar14) {
        unaff_r6 = puVar16 + 1;
        goto LAB_0c3aef12;
      }
      if ((uVar4 & 0x7fffffff) != 0) {
        unaff_r6 = (undefined4 *)(uVar4 << 3);
        goto LAB_0c3aef12;
      }
      lVar23 = (ulonglong)uVar4 << 0x20;
      unaff_r6 = (undefined4 *)0x0;
      puVar19 = (undefined4 *)0x0;
    }
    else {
      unaff_r6 = (undefined4 *)0xfffffffc;
LAB_0c3aef12:
      lVar23 = FUN_0c689664(unaff_r6);
      puVar10 = (undefined4 *)param_1[0x15];
      puVar20 = (undefined4 *)param_1[0x14];
      puVar18 = (undefined4 *)param_1[0x16];
      puVar19 = (undefined4 *)((int)lVar23 + (int)unaff_r6);
    }
    uVar21 = (undefined4)((ulonglong)lVar23 >> 0x20);
    puVar8 = (undefined4 *)((int)lVar23 + (int)puVar16);
    if (puVar8 != (undefined4 *)0x0) {
      uVar21 = 0x1c;
    }
    if (puVar8 != (undefined4 *)0x0) {
      *(undefined4 *)((int)lVar23 + (int)puVar16) = uVar21;
    }
    puVar16 = puVar8 + 1;
    puVar5 = puVar10;
    puVar3 = puVar8;
    if (puVar10 != puVar20) {
      do {
        puVar5 = puVar5 + -1;
        unaff_r6 = puVar3 + -1;
        *unaff_r6 = *puVar5;
        puVar3 = unaff_r6;
      } while (puVar5 != puVar20);
      puVar3 = (undefined4 *)(~((int)puVar10 + (-4 - (int)puVar20) & 0xfffffffcU ^ 3) + (int)puVar8)
      ;
    }
    param_1[0x14] = puVar3;
    param_1[0x15] = puVar16;
    param_1[0x16] = puVar19;
    if (puVar20 == (undefined4 *)0x0) {
      if (puVar19 <= puVar16) goto LAB_0c3aed9e;
      puVar8 = puVar8 + 2;
      goto LAB_0c3aec68;
    }
    FUN_0c688864(puVar20,(int)puVar18 - (int)puVar20);
    puVar16 = (undefined4 *)param_1[0x15];
    puVar19 = (undefined4 *)param_1[0x16];
    if (puVar19 <= puVar16) goto LAB_0c3aed9e;
    puVar8 = (undefined4 *)0x4;
    if (puVar16 != (undefined4 *)0x0) goto LAB_0c3aec66;
    param_1[0x15] = 4;
    if ((undefined4 *)0x4 < puVar19) goto LAB_0c3aec78;
    goto LAB_0c3aef8a;
  }
  puVar16 = puVar10 + 1;
  puVar20 = puVar19;
  if (puVar10 != (undefined4 *)0x0) {
    *puVar10 = 2;
    puVar20 = (undefined4 *)param_1[0x16];
  }
  param_1[0x15] = puVar16;
  if (puVar20 <= puVar16) goto LAB_0c3aed02;
  puVar10 = puVar10 + 2;
LAB_0c3aec44:
  *puVar16 = 7;
  puVar20 = (undefined4 *)param_1[0x16];
LAB_0c3aec4c:
  param_1[0x15] = puVar10;
  puVar18 = puVar20;
  if (puVar20 <= puVar10) goto LAB_0c3aeee2;
LAB_0c3aec54:
  puVar16 = puVar10 + 1;
LAB_0c3aec56:
  *puVar10 = 0x1c;
  puVar19 = (undefined4 *)param_1[0x16];
  param_1[0x15] = puVar16;
  if (puVar16 < puVar19) {
LAB_0c3aec66:
    puVar8 = puVar16 + 1;
LAB_0c3aec68:
    *puVar16 = 0x2c;
    param_1[0x15] = puVar8;
    puVar19 = (undefined4 *)param_1[0x16];
    if ((undefined4 *)param_1[0x16] <= puVar8) goto LAB_0c3aef8a;
LAB_0c3aec78:
    puVar20 = puVar8 + 1;
LAB_0c3aec7a:
    *puVar8 = 0x28;
LAB_0c3aec7e:
    param_1[0x15] = puVar20;
    goto LAB_0c3aec80;
  }
LAB_0c3aed9e:
  puVar10 = (undefined4 *)param_1[0x14];
  unaff_r6 = (undefined4 *)((int)puVar16 - (int)puVar10);
  uVar14 = ((int)unaff_r6 >> 2) + 1;
  if (0x3fffffff < uVar14) goto LAB_0c3afa5e;
  uVar4 = (int)puVar19 - (int)puVar10 >> 2;
  if ((uint)((int)puVar19 - (int)puVar10) < 0x7ffffff9) {
    if (uVar4 * 2 < uVar14) {
      puVar18 = unaff_r6 + 1;
      goto LAB_0c3af75a;
    }
    if ((uVar4 & 0x7fffffff) != 0) {
      puVar18 = (undefined4 *)(uVar4 << 3);
      goto LAB_0c3af75a;
    }
    iVar12 = 0;
    puVar18 = (undefined4 *)0x0;
  }
  else {
    puVar18 = (undefined4 *)0xfffffffc;
LAB_0c3af75a:
    iVar12 = FUN_0c689664(puVar18);
    puVar16 = (undefined4 *)param_1[0x15];
    puVar10 = (undefined4 *)param_1[0x14];
    puVar19 = (undefined4 *)param_1[0x16];
    puVar18 = (undefined4 *)(iVar12 + (int)puVar18);
  }
  puVar20 = (undefined4 *)(iVar12 + (int)unaff_r6);
  if (puVar20 != (undefined4 *)0x0) {
    uVar4 = 0x2c;
  }
  if (puVar20 != (undefined4 *)0x0) {
    *(uint *)(iVar12 + (int)unaff_r6) = uVar4;
  }
  puVar8 = puVar20 + 1;
  puVar3 = puVar20;
  puVar5 = puVar16;
  if (puVar16 != puVar10) {
    do {
      puVar5 = puVar5 + -1;
      unaff_r6 = puVar3 + -1;
      *unaff_r6 = *puVar5;
      puVar3 = unaff_r6;
    } while (puVar5 != puVar10);
    puVar3 = (undefined4 *)(~((int)puVar16 + (-4 - (int)puVar10) & 0xfffffffcU ^ 3) + (int)puVar20);
  }
  param_1[0x14] = puVar3;
  param_1[0x15] = puVar8;
  param_1[0x16] = puVar18;
  if (puVar10 == (undefined4 *)0x0) {
    puVar19 = puVar18;
    if (puVar8 < puVar18) {
      puVar20 = puVar20 + 2;
      goto LAB_0c3aec7a;
    }
  }
  else {
    FUN_0c688864(puVar10,(int)puVar19 - (int)puVar10);
    puVar8 = (undefined4 *)param_1[0x15];
    puVar19 = (undefined4 *)param_1[0x16];
    if (puVar8 < (undefined4 *)param_1[0x16]) {
      puVar20 = (undefined4 *)0x4;
      if (puVar8 != (undefined4 *)0x0) goto LAB_0c3aec78;
      goto LAB_0c3aec7e;
    }
  }
LAB_0c3aef8a:
  puVar10 = (undefined4 *)param_1[0x14];
  puVar16 = (undefined4 *)((int)puVar8 - (int)puVar10);
  uVar14 = ((int)puVar16 >> 2) + 1;
  if (0x3fffffff < uVar14) {
LAB_0c3afa5e:
    uVar21 = 0xc3afa63;
    piVar1 = (int *)heapcheck();
    uStack_b8 = uRam2cb79498;
    uStack_b4 = uRam2cb7949c;
    uStack_b0 = uRam2cb794a0;
    uStack_ac = uRam2cb794a4;
    uStack_a8 = uRam2cb794a8;
    uStack_a4 = uRam2cb794ac;
    uStack_a0 = uRam2cb794b0;
    puStack_34 = puVar16;
    puStack_30 = param_1;
    puStack_2c = unaff_r6;
    puStack_28 = &uStack_20;
    uStack_24 = uVar21;
    func_0x0c4c8980(auStack_9c,0,100);
    FUN_0c36f824(&uStack_b8);
    iVar12 = func_0x0c4c85b0(&uStack_b8);
    aiStack_c8[0] = 0;
    aiStack_c8[1] = 0;
    aiStack_c8[2] = 0;
    aiStack_c8[3] = 0;
    FUN_0c141fe0(0,aiStack_c8);
    piVar1[2] = aiStack_c8[0];
    *(int *)(piVar1[3] + 0xc4) = aiStack_c8[0];
    FUN_0c12a8bc((int)&uStack_b8 + iVar12,0x80 - iVar12,0x2cb794b4);
    FUN_0c130d20(6,0x2cb79574,0x2cb794c0,&uStack_b8);
    iVar12 = FUN_0c110a98(&uStack_b8,0x16,0x1b6);
    *piVar1 = iVar12;
    if (iVar12 < 0) {
      puVar10 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb7958c,0x2cb794c0,*puVar10);
      return (undefined4 *)0x0;
    }
    *(undefined1 *)(piVar1 + 1) = 0;
    return (undefined4 *)0x1;
  }
  uVar4 = (int)puVar19 - (int)puVar10 >> 2;
  if ((uint)((int)puVar19 - (int)puVar10) < 0x7ffffff9) {
    if (uVar4 * 2 < uVar14) {
      puVar18 = puVar16 + 1;
      goto LAB_0c3af726;
    }
    if ((uVar4 & 0x7fffffff) != 0) {
      puVar18 = (undefined4 *)(uVar4 << 3);
      goto LAB_0c3af726;
    }
    iVar12 = 0;
    puVar18 = (undefined4 *)0x0;
    iVar7 = 0;
  }
  else {
    puVar18 = (undefined4 *)0xfffffffc;
LAB_0c3af726:
    iVar12 = FUN_0c689664(puVar18);
    puVar8 = (undefined4 *)param_1[0x15];
    puVar10 = (undefined4 *)param_1[0x14];
    puVar19 = (undefined4 *)param_1[0x16];
    iVar7 = iVar12 + (int)puVar18;
  }
  puVar20 = (undefined4 *)(iVar12 + (int)puVar16);
  if (puVar20 != (undefined4 *)0x0) {
    puVar18 = (undefined4 *)0x28;
  }
  if (puVar20 != (undefined4 *)0x0) {
    *(undefined4 **)(iVar12 + (int)puVar16) = puVar18;
  }
  puVar5 = puVar20 + 1;
  puVar18 = puVar8;
  puVar16 = puVar20;
  if (puVar8 != puVar10) {
    do {
      puVar18 = puVar18 + -1;
      puVar16[-1] = *puVar18;
      puVar16 = puVar16 + -1;
    } while (puVar18 != puVar10);
    puVar20 = (undefined4 *)((int)puVar20 + ~((int)puVar8 + (-4 - (int)puVar10) & 0xfffffffcU ^ 3));
  }
  param_1[0x14] = puVar20;
  param_1[0x15] = puVar5;
  param_1[0x16] = iVar7;
  if (puVar10 != (undefined4 *)0x0) {
    FUN_0c688864(puVar10,(int)puVar19 - (int)puVar10);
  }
LAB_0c3aec80:
  puVar10 = (undefined4 *)FUN_0c689664(0x70);
  if (puVar10 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar10,param_1);
    puVar10[0xc] = 0;
    puVar10[0xd] = 0;
    puVar10[8] = 0;
    puVar10[9] = 0;
    puVar10[10] = 0;
    puVar10[0xb] = 0;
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
    *(undefined2 *)(puVar10 + 0x10) = 0;
    *(undefined4 *)((int)puVar10 + 0x57) = 0;
  }
  piVar1 = param_1 + 0x18;
  piVar15 = (int *)*piVar1;
  piVar17 = piVar1;
  piVar2 = piVar1;
  if (piVar15 != (int *)0x0) {
    bVar22 = _FUN_0c3aeed8 <= (uint)piVar15[4];
    if (!bVar22 || piVar15[4] == _FUN_0c3aeed8) goto LAB_0c3aecec;
    while (piVar11 = (int *)*piVar15, piVar17 = piVar15, piVar2 = piVar15, piVar11 != (int *)0x0) {
      while (bVar22 = _FUN_0c3aeed8 <= (uint)piVar11[4], piVar15 = piVar11,
            (uint)piVar11[4] <= _FUN_0c3aeed8) {
LAB_0c3aecec:
        piVar17 = piVar15;
        if (bVar22) {
          if (*piVar2 == 0) goto LAB_0c3af00e;
          piVar15 = (int *)(*piVar2 + 0x10);
          goto LAB_0c3af0f8;
        }
        piVar11 = (int *)piVar15[1];
        piVar2 = piVar15 + 1;
        if (piVar11 == (int *)0x0) goto LAB_0c3af00e;
      }
    }
  }
LAB_0c3af00e:
  piVar11 = (int *)FUN_0c689664(0x18);
  piVar15 = piVar11 + 4;
  if (piVar15 != (int *)0x0) {
    piVar11[4] = 0x2ccdb8c0;
    piVar11[5] = 0;
  }
  piVar11[2] = (int)piVar17;
  *piVar11 = 0;
  piVar11[1] = 0;
  *piVar2 = (int)piVar11;
  iVar12 = *(int *)param_1[0x17];
  if (iVar12 != 0) {
    param_1[0x17] = iVar12;
    piVar11 = (int *)*piVar2;
  }
  piVar17 = (int *)param_1[0x18];
  bVar22 = piVar17 == piVar11;
  if (bVar22) {
    iVar12 = 1;
  }
  uVar9 = (undefined1)iVar12;
  if (!bVar22) {
    uVar9 = 0;
  }
  *(undefined1 *)(piVar11 + 3) = uVar9;
  if (!bVar22) {
    do {
      piVar2 = (int *)piVar11[2];
      if ((char)piVar2[3] != '\0') break;
      piVar13 = (int *)piVar2[2];
      piVar6 = (int *)*piVar13;
      if (piVar2 == piVar6) {
        piVar6 = (int *)piVar13[1];
        if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          if ((int *)*piVar2 != piVar11) {
            piVar17 = (int *)piVar2[1];
            iVar12 = *piVar17;
            piVar2[1] = iVar12;
            if (iVar12 != 0) {
              *(int **)(iVar12 + 8) = piVar2;
              piVar13 = (int *)piVar2[2];
            }
            piVar17[2] = (int)piVar13;
            piVar11 = (int *)*piVar13;
            if (piVar2 == piVar11) {
              *piVar13 = (int)piVar17;
            }
            if (piVar2 != piVar11) {
              piVar13[1] = (int)piVar17;
            }
            *piVar17 = (int)piVar2;
            piVar2[2] = (int)piVar17;
            piVar13 = (int *)piVar17[2];
            piVar2 = piVar17;
          }
          *(undefined1 *)(piVar2 + 3) = 1;
          iVar7 = *piVar13;
          *(undefined1 *)(piVar13 + 3) = 0;
          iVar12 = *(int *)(iVar7 + 4);
          *piVar13 = iVar12;
          if (iVar12 != 0) {
            *(int **)(iVar12 + 8) = piVar13;
          }
          piVar17 = (int *)piVar13[2];
          *(int **)(iVar7 + 8) = piVar17;
          piVar2 = (int *)*piVar17;
          if (piVar2 == piVar13) {
            *piVar17 = iVar7;
          }
          if (piVar2 != piVar13) {
            piVar17[1] = iVar7;
          }
          *(int **)(iVar7 + 4) = piVar13;
          piVar13[2] = iVar7;
          break;
        }
      }
      else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
        if ((int *)*piVar2 == piVar11) {
          iVar12 = piVar11[1];
          *piVar2 = iVar12;
          if (iVar12 != 0) {
            *(int **)(iVar12 + 8) = piVar2;
            piVar13 = (int *)piVar2[2];
          }
          piVar11[2] = (int)piVar13;
          piVar17 = (int *)*piVar13;
          if (piVar2 == piVar17) {
            *piVar13 = (int)piVar11;
          }
          if (piVar2 != piVar17) {
            piVar13[1] = (int)piVar11;
          }
          piVar11[1] = (int)piVar2;
          piVar2[2] = (int)piVar11;
          piVar13 = (int *)piVar11[2];
          piVar2 = piVar11;
        }
        *(undefined1 *)(piVar2 + 3) = 1;
        piVar17 = (int *)piVar13[1];
        *(undefined1 *)(piVar13 + 3) = 0;
        iVar12 = *piVar17;
        piVar13[1] = iVar12;
        if (iVar12 != 0) {
          *(int **)(iVar12 + 8) = piVar13;
        }
        puVar19 = (undefined4 *)piVar13[2];
        piVar17[2] = (int)puVar19;
        piVar2 = (int *)*puVar19;
        if (piVar2 == piVar13) {
          *puVar19 = piVar17;
        }
        if (piVar2 != piVar13) {
          puVar19[1] = piVar17;
        }
        *piVar17 = (int)piVar13;
        piVar13[2] = (int)piVar17;
        break;
      }
      *(undefined1 *)(piVar2 + 3) = 1;
      *(bool *)(piVar13 + 3) = piVar17 == piVar13;
      *(undefined1 *)(piVar6 + 3) = 1;
      piVar11 = piVar13;
    } while (piVar17 != piVar13);
  }
  param_1[0x19] = param_1[0x19] + 1;
LAB_0c3af0f8:
  piVar15[1] = (int)puVar10;
  puVar10 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar10 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar10,param_1);
    *puVar10 = 0x2cd133a0;
  }
  piVar17 = (int *)param_1[0x18];
  piVar2 = piVar1;
  piVar15 = piVar1;
  if (piVar17 != (int *)0x0) {
    uVar14 = piVar17[4];
    do {
      piVar2 = piVar17;
      if (uVar14 < 0x2cd113b5) {
        if (0x2cd113b3 < uVar14) {
          if (*piVar15 != 0) {
            piVar17 = (int *)(*piVar15 + 0x10);
            goto LAB_0c3af22a;
          }
          break;
        }
        piVar11 = (int *)piVar17[1];
        piVar15 = piVar17 + 1;
      }
      else {
        piVar11 = (int *)*piVar17;
        piVar15 = piVar17;
      }
      if (piVar11 == (int *)0x0) break;
      uVar14 = piVar11[4];
      piVar17 = piVar11;
    } while( true );
  }
  piVar11 = (int *)FUN_0c689664(0x18);
  piVar17 = piVar11 + 4;
  if (piVar17 != (int *)0x0) {
    piVar11[4] = 0x2cd113b4;
    piVar11[5] = 0;
  }
  piVar11[2] = (int)piVar2;
  *piVar11 = 0;
  piVar11[1] = 0;
  *piVar15 = (int)piVar11;
  iVar12 = *(int *)param_1[0x17];
  if (iVar12 != 0) {
    param_1[0x17] = iVar12;
    piVar11 = (int *)*piVar15;
  }
  piVar15 = (int *)param_1[0x18];
  bVar22 = piVar15 == piVar11;
  if (bVar22) {
    iVar12 = 1;
  }
  uVar9 = (undefined1)iVar12;
  if (!bVar22) {
    uVar9 = 0;
  }
  *(undefined1 *)(piVar11 + 3) = uVar9;
  if (!bVar22) {
    do {
      piVar2 = (int *)piVar11[2];
      if ((char)piVar2[3] != '\0') break;
      piVar13 = (int *)piVar2[2];
      piVar6 = (int *)*piVar13;
      if (piVar2 == piVar6) {
        piVar6 = (int *)piVar13[1];
        if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          if ((int *)*piVar2 != piVar11) {
            piVar15 = (int *)piVar2[1];
            iVar12 = *piVar15;
            piVar2[1] = iVar12;
            if (iVar12 != 0) {
              *(int **)(iVar12 + 8) = piVar2;
              piVar13 = (int *)piVar2[2];
            }
            piVar15[2] = (int)piVar13;
            piVar11 = (int *)*piVar13;
            if (piVar2 == piVar11) {
              *piVar13 = (int)piVar15;
            }
            if (piVar2 != piVar11) {
              piVar13[1] = (int)piVar15;
            }
            *piVar15 = (int)piVar2;
            piVar2[2] = (int)piVar15;
            piVar13 = (int *)piVar15[2];
            piVar2 = piVar15;
          }
          *(undefined1 *)(piVar2 + 3) = 1;
          iVar7 = *piVar13;
          *(undefined1 *)(piVar13 + 3) = 0;
          iVar12 = *(int *)(iVar7 + 4);
          *piVar13 = iVar12;
          if (iVar12 != 0) {
            *(int **)(iVar12 + 8) = piVar13;
          }
          piVar15 = (int *)piVar13[2];
          *(int **)(iVar7 + 8) = piVar15;
          piVar2 = (int *)*piVar15;
          if (piVar2 == piVar13) {
            *piVar15 = iVar7;
          }
          if (piVar2 != piVar13) {
            piVar15[1] = iVar7;
          }
          *(int **)(iVar7 + 4) = piVar13;
          piVar13[2] = iVar7;
          break;
        }
      }
      else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
        if ((int *)*piVar2 == piVar11) {
          iVar12 = piVar11[1];
          *piVar2 = iVar12;
          if (iVar12 != 0) {
            *(int **)(iVar12 + 8) = piVar2;
            piVar13 = (int *)piVar2[2];
          }
          piVar11[2] = (int)piVar13;
          piVar15 = (int *)*piVar13;
          if (piVar2 == piVar15) {
            *piVar13 = (int)piVar11;
          }
          if (piVar2 != piVar15) {
            piVar13[1] = (int)piVar11;
          }
          piVar11[1] = (int)piVar2;
          piVar2[2] = (int)piVar11;
          piVar13 = (int *)piVar11[2];
          piVar2 = piVar11;
        }
        *(undefined1 *)(piVar2 + 3) = 1;
        piVar15 = (int *)piVar13[1];
        *(undefined1 *)(piVar13 + 3) = 0;
        iVar12 = *piVar15;
        piVar13[1] = iVar12;
        if (iVar12 != 0) {
          *(int **)(iVar12 + 8) = piVar13;
        }
        puVar19 = (undefined4 *)piVar13[2];
        piVar15[2] = (int)puVar19;
        piVar2 = (int *)*puVar19;
        if (piVar2 == piVar13) {
          *puVar19 = piVar15;
        }
        if (piVar2 != piVar13) {
          puVar19[1] = piVar15;
        }
        *piVar15 = (int)piVar13;
        piVar13[2] = (int)piVar15;
        break;
      }
      *(undefined1 *)(piVar2 + 3) = 1;
      *(bool *)(piVar13 + 3) = piVar15 == piVar13;
      *(undefined1 *)(piVar6 + 3) = 1;
      piVar11 = piVar13;
    } while (piVar15 != piVar13);
  }
  param_1[0x19] = param_1[0x19] + 1;
LAB_0c3af22a:
  piVar17[1] = (int)puVar10;
  puVar10 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar10 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar10,param_1);
    *puVar10 = 0x2cd133d8;
  }
  piVar17 = (int *)param_1[0x18];
  piVar2 = piVar1;
  piVar15 = piVar1;
  if (piVar17 != (int *)0x0) {
    uVar14 = piVar17[4];
    do {
      piVar2 = piVar17;
      if (uVar14 < 0x2cd113bd) {
        if (0x2cd113bb < uVar14) {
          if (*piVar15 != 0) {
            piVar17 = (int *)(*piVar15 + 0x10);
            goto LAB_0c3af376;
          }
          break;
        }
        piVar11 = (int *)piVar17[1];
        piVar15 = piVar17 + 1;
      }
      else {
        piVar11 = (int *)*piVar17;
        piVar15 = piVar17;
      }
      if (piVar11 == (int *)0x0) break;
      uVar14 = piVar11[4];
      piVar17 = piVar11;
    } while( true );
  }
  piVar11 = (int *)FUN_0c689664(0x18);
  piVar17 = piVar11 + 4;
  if (piVar17 != (int *)0x0) {
    piVar11[4] = 0x2cd113bc;
    piVar11[5] = 0;
  }
  piVar11[2] = (int)piVar2;
  *piVar11 = 0;
  piVar11[1] = 0;
  *piVar15 = (int)piVar11;
  iVar12 = *(int *)param_1[0x17];
  if (iVar12 != 0) {
    param_1[0x17] = iVar12;
    piVar11 = (int *)*piVar15;
  }
  piVar15 = (int *)param_1[0x18];
  bVar22 = piVar15 == piVar11;
  if (bVar22) {
    iVar12 = 1;
  }
  uVar9 = (undefined1)iVar12;
  if (!bVar22) {
    uVar9 = 0;
  }
  *(undefined1 *)(piVar11 + 3) = uVar9;
  if (!bVar22) {
    do {
      piVar2 = (int *)piVar11[2];
      if ((char)piVar2[3] != '\0') break;
      piVar13 = (int *)piVar2[2];
      piVar6 = (int *)*piVar13;
      if (piVar2 == piVar6) {
        piVar6 = (int *)piVar13[1];
        if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          if (piVar11 != (int *)*piVar2) {
            piVar15 = (int *)piVar2[1];
            iVar12 = *piVar15;
            piVar2[1] = iVar12;
            if (iVar12 != 0) {
              *(int **)(iVar12 + 8) = piVar2;
              piVar13 = (int *)piVar2[2];
            }
            piVar15[2] = (int)piVar13;
            piVar11 = (int *)*piVar13;
            if (piVar2 == piVar11) {
              *piVar13 = (int)piVar15;
            }
            if (piVar2 != piVar11) {
              piVar13[1] = (int)piVar15;
            }
            *piVar15 = (int)piVar2;
            piVar2[2] = (int)piVar15;
            piVar13 = (int *)piVar15[2];
            piVar2 = piVar15;
          }
          *(undefined1 *)(piVar2 + 3) = 1;
          iVar7 = *piVar13;
          *(undefined1 *)(piVar13 + 3) = 0;
          iVar12 = *(int *)(iVar7 + 4);
          *piVar13 = iVar12;
          if (iVar12 != 0) {
            *(int **)(iVar12 + 8) = piVar13;
          }
          piVar15 = (int *)piVar13[2];
          *(int **)(iVar7 + 8) = piVar15;
          piVar2 = (int *)*piVar15;
          if (piVar2 == piVar13) {
            *piVar15 = iVar7;
          }
          if (piVar2 != piVar13) {
            piVar15[1] = iVar7;
          }
          *(int **)(iVar7 + 4) = piVar13;
          piVar13[2] = iVar7;
          break;
        }
      }
      else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
        piVar15 = (int *)*piVar2;
        if (piVar11 == piVar15) {
          iVar12 = piVar15[1];
          *piVar2 = iVar12;
          if (iVar12 != 0) {
            *(int **)(iVar12 + 8) = piVar2;
            piVar13 = (int *)piVar2[2];
          }
          piVar15[2] = (int)piVar13;
          piVar11 = (int *)*piVar13;
          if (piVar2 == piVar11) {
            *piVar13 = (int)piVar15;
          }
          if (piVar2 != piVar11) {
            piVar13[1] = (int)piVar15;
          }
          piVar15[1] = (int)piVar2;
          piVar2[2] = (int)piVar15;
          piVar13 = (int *)piVar15[2];
          piVar2 = piVar15;
        }
        *(undefined1 *)(piVar2 + 3) = 1;
        piVar15 = (int *)piVar13[1];
        *(undefined1 *)(piVar13 + 3) = 0;
        iVar12 = *piVar15;
        piVar13[1] = iVar12;
        if (iVar12 != 0) {
          *(int **)(iVar12 + 8) = piVar13;
        }
        puVar19 = (undefined4 *)piVar13[2];
        piVar15[2] = (int)puVar19;
        piVar2 = (int *)*puVar19;
        if (piVar2 == piVar13) {
          *puVar19 = piVar15;
        }
        if (piVar2 != piVar13) {
          puVar19[1] = piVar15;
        }
        *piVar15 = (int)piVar13;
        piVar13[2] = (int)piVar15;
        break;
      }
      *(undefined1 *)(piVar2 + 3) = 1;
      *(bool *)(piVar13 + 3) = piVar15 == piVar13;
      *(undefined1 *)(piVar6 + 3) = 1;
      piVar11 = piVar13;
    } while (piVar15 != piVar13);
  }
  param_1[0x19] = param_1[0x19] + 1;
LAB_0c3af376:
  piVar17[1] = (int)puVar10;
  puVar10 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar10 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar10,param_1);
    *(undefined1 *)(puVar10 + 6) = 0;
    *puVar10 = 0x2cd13410;
  }
  piVar17 = (int *)param_1[0x18];
  piVar2 = piVar1;
  piVar15 = piVar1;
  if (piVar17 != (int *)0x0) {
    uVar14 = piVar17[4];
    do {
      piVar2 = piVar17;
      if (uVar14 < 0x2cd113c5) {
        if (0x2cd113c3 < uVar14) {
          if (*piVar15 != 0) {
            piVar17 = (int *)(*piVar15 + 0x10);
            goto LAB_0c3af4ae;
          }
          break;
        }
        piVar11 = (int *)piVar17[1];
        piVar15 = piVar17 + 1;
      }
      else {
        piVar11 = (int *)*piVar17;
        piVar15 = piVar17;
      }
      if (piVar11 == (int *)0x0) break;
      uVar14 = piVar11[4];
      piVar17 = piVar11;
    } while( true );
  }
  piVar11 = (int *)FUN_0c689664(0x18);
  piVar17 = piVar11 + 4;
  if (piVar17 != (int *)0x0) {
    piVar11[4] = 0x2cd113c4;
    piVar11[5] = 0;
  }
  piVar11[2] = (int)piVar2;
  *piVar11 = 0;
  piVar11[1] = 0;
  *piVar15 = (int)piVar11;
  iVar12 = *(int *)param_1[0x17];
  if (iVar12 != 0) {
    param_1[0x17] = iVar12;
    piVar11 = (int *)*piVar15;
  }
  piVar15 = (int *)param_1[0x18];
  bVar22 = piVar15 == piVar11;
  if (bVar22) {
    iVar12 = 1;
  }
  uVar9 = (undefined1)iVar12;
  if (!bVar22) {
    uVar9 = 0;
  }
  *(undefined1 *)(piVar11 + 3) = uVar9;
  if (!bVar22) {
    do {
      piVar2 = (int *)piVar11[2];
      if ((char)piVar2[3] != '\0') break;
      piVar13 = (int *)piVar2[2];
      piVar6 = (int *)*piVar13;
      if (piVar2 == piVar6) {
        piVar6 = (int *)piVar13[1];
        if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          if ((int *)*piVar2 != piVar11) {
            piVar15 = (int *)piVar2[1];
            iVar12 = *piVar15;
            piVar2[1] = iVar12;
            if (iVar12 != 0) {
              *(int **)(iVar12 + 8) = piVar2;
              piVar13 = (int *)piVar2[2];
            }
            piVar15[2] = (int)piVar13;
            piVar11 = (int *)*piVar13;
            if (piVar2 == piVar11) {
              *piVar13 = (int)piVar15;
            }
            if (piVar2 != piVar11) {
              piVar13[1] = (int)piVar15;
            }
            *piVar15 = (int)piVar2;
            piVar2[2] = (int)piVar15;
            piVar13 = (int *)piVar15[2];
            piVar2 = piVar15;
          }
          *(undefined1 *)(piVar2 + 3) = 1;
          iVar7 = *piVar13;
          *(undefined1 *)(piVar13 + 3) = 0;
          iVar12 = *(int *)(iVar7 + 4);
          *piVar13 = iVar12;
          if (iVar12 != 0) {
            *(int **)(iVar12 + 8) = piVar13;
          }
          piVar15 = (int *)piVar13[2];
          *(int **)(iVar7 + 8) = piVar15;
          piVar2 = (int *)*piVar15;
          if (piVar2 == piVar13) {
            *piVar15 = iVar7;
          }
          if (piVar2 != piVar13) {
            piVar15[1] = iVar7;
          }
          *(int **)(iVar7 + 4) = piVar13;
          piVar13[2] = iVar7;
          break;
        }
      }
      else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
        if ((int *)*piVar2 == piVar11) {
          iVar12 = piVar11[1];
          *piVar2 = iVar12;
          if (iVar12 != 0) {
            *(int **)(iVar12 + 8) = piVar2;
            piVar13 = (int *)piVar2[2];
          }
          piVar11[2] = (int)piVar13;
          piVar15 = (int *)*piVar13;
          if (piVar2 == piVar15) {
            *piVar13 = (int)piVar11;
          }
          if (piVar2 != piVar15) {
            piVar13[1] = (int)piVar11;
          }
          piVar11[1] = (int)piVar2;
          piVar2[2] = (int)piVar11;
          piVar13 = (int *)piVar11[2];
          piVar2 = piVar11;
        }
        *(undefined1 *)(piVar2 + 3) = 1;
        piVar15 = (int *)piVar13[1];
        *(undefined1 *)(piVar13 + 3) = 0;
        iVar12 = *piVar15;
        piVar13[1] = iVar12;
        if (iVar12 != 0) {
          *(int **)(iVar12 + 8) = piVar13;
        }
        puVar19 = (undefined4 *)piVar13[2];
        piVar15[2] = (int)puVar19;
        piVar2 = (int *)*puVar19;
        if (piVar2 == piVar13) {
          *puVar19 = piVar15;
        }
        if (piVar2 != piVar13) {
          puVar19[1] = piVar15;
        }
        *piVar15 = (int)piVar13;
        piVar13[2] = (int)piVar15;
        break;
      }
      *(undefined1 *)(piVar2 + 3) = 1;
      *(bool *)(piVar13 + 3) = piVar15 == piVar13;
      *(undefined1 *)(piVar6 + 3) = 1;
      piVar11 = piVar13;
    } while (piVar15 != piVar13);
  }
  param_1[0x19] = param_1[0x19] + 1;
LAB_0c3af4ae:
  piVar17[1] = (int)puVar10;
  puVar10 = (undefined4 *)FUN_0c689664(0x2c);
  if (puVar10 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar10,param_1);
    puVar10[9] = 0;
    *puVar10 = 0x2cd134f0;
    puVar10[10] = 0;
    *(undefined1 *)(puVar10 + 8) = 1;
    *(undefined1 *)(puVar10 + 6) = 0;
  }
  piVar17 = (int *)param_1[0x18];
  piVar2 = piVar1;
  piVar15 = piVar1;
  if (piVar17 != (int *)0x0) {
    uVar14 = piVar17[4];
    do {
      piVar2 = piVar17;
      if (uVar14 < 0x2cd4644d) {
        if (0x2cd4644b < uVar14) {
          if (*piVar15 != 0) {
            piVar17 = (int *)(*piVar15 + 0x10);
            goto LAB_0c3af60e;
          }
          break;
        }
        piVar11 = (int *)piVar17[1];
        piVar15 = piVar17 + 1;
      }
      else {
        piVar11 = (int *)*piVar17;
        piVar15 = piVar17;
      }
      if (piVar11 == (int *)0x0) break;
      uVar14 = piVar11[4];
      piVar17 = piVar11;
    } while( true );
  }
  piVar11 = (int *)FUN_0c689664(0x18);
  piVar17 = piVar11 + 4;
  if (piVar17 != (int *)0x0) {
    piVar11[4] = 0x2cd4644c;
    piVar11[5] = 0;
  }
  piVar11[2] = (int)piVar2;
  *piVar11 = 0;
  piVar11[1] = 0;
  *piVar15 = (int)piVar11;
  iVar12 = *(int *)param_1[0x17];
  if (iVar12 != 0) {
    param_1[0x17] = iVar12;
    piVar11 = (int *)*piVar15;
  }
  piVar15 = (int *)param_1[0x18];
  bVar22 = piVar15 == piVar11;
  if (bVar22) {
    iVar12 = 1;
  }
  uVar9 = (undefined1)iVar12;
  if (!bVar22) {
    uVar9 = 0;
  }
  *(undefined1 *)(piVar11 + 3) = uVar9;
  if (!bVar22) {
    do {
      piVar2 = (int *)piVar11[2];
      if ((char)piVar2[3] != '\0') break;
      piVar13 = (int *)piVar2[2];
      piVar6 = (int *)*piVar13;
      if (piVar2 == piVar6) {
        piVar6 = (int *)piVar13[1];
        if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          if ((int *)*piVar2 != piVar11) {
            piVar15 = (int *)piVar2[1];
            iVar12 = *piVar15;
            piVar2[1] = iVar12;
            if (iVar12 != 0) {
              *(int **)(iVar12 + 8) = piVar2;
              piVar13 = (int *)piVar2[2];
            }
            piVar15[2] = (int)piVar13;
            piVar11 = (int *)*piVar13;
            if (piVar2 == piVar11) {
              *piVar13 = (int)piVar15;
            }
            if (piVar2 != piVar11) {
              piVar13[1] = (int)piVar15;
            }
            *piVar15 = (int)piVar2;
            piVar2[2] = (int)piVar15;
            piVar13 = (int *)piVar15[2];
            piVar2 = piVar15;
          }
          *(undefined1 *)(piVar2 + 3) = 1;
          iVar7 = *piVar13;
          *(undefined1 *)(piVar13 + 3) = 0;
          iVar12 = *(int *)(iVar7 + 4);
          *piVar13 = iVar12;
          if (iVar12 != 0) {
            *(int **)(iVar12 + 8) = piVar13;
          }
          piVar15 = (int *)piVar13[2];
          *(int **)(iVar7 + 8) = piVar15;
          piVar2 = (int *)*piVar15;
          if (piVar2 == piVar13) {
            *piVar15 = iVar7;
          }
          if (piVar2 != piVar13) {
            piVar15[1] = iVar7;
          }
          *(int **)(iVar7 + 4) = piVar13;
          piVar13[2] = iVar7;
          break;
        }
      }
      else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
        if ((int *)*piVar2 == piVar11) {
          iVar12 = piVar11[1];
          *piVar2 = iVar12;
          if (iVar12 != 0) {
            *(int **)(iVar12 + 8) = piVar2;
            piVar13 = (int *)piVar2[2];
          }
          piVar11[2] = (int)piVar13;
          piVar15 = (int *)*piVar13;
          if (piVar2 == piVar15) {
            *piVar13 = (int)piVar11;
          }
          if (piVar2 != piVar15) {
            piVar13[1] = (int)piVar11;
          }
          piVar11[1] = (int)piVar2;
          piVar2[2] = (int)piVar11;
          piVar13 = (int *)piVar11[2];
          piVar2 = piVar11;
        }
        *(undefined1 *)(piVar2 + 3) = 1;
        piVar15 = (int *)piVar13[1];
        *(undefined1 *)(piVar13 + 3) = 0;
        iVar12 = *piVar15;
        piVar13[1] = iVar12;
        if (iVar12 != 0) {
          *(int **)(iVar12 + 8) = piVar13;
        }
        puVar19 = (undefined4 *)piVar13[2];
        piVar15[2] = (int)puVar19;
        piVar2 = (int *)*puVar19;
        if (piVar2 == piVar13) {
          *puVar19 = piVar15;
        }
        if (piVar2 != piVar13) {
          puVar19[1] = piVar15;
        }
        *piVar15 = (int)piVar13;
        piVar13[2] = (int)piVar15;
        break;
      }
      *(undefined1 *)(piVar2 + 3) = 1;
      *(bool *)(piVar13 + 3) = piVar15 == piVar13;
      *(undefined1 *)(piVar6 + 3) = 1;
      piVar11 = piVar13;
    } while (piVar15 != piVar13);
  }
  param_1[0x19] = param_1[0x19] + 1;
LAB_0c3af60e:
  piVar17[1] = (int)puVar10;
  puVar10 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar10 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar10,param_1);
    *(undefined1 *)(puVar10 + 6) = 0;
    *puVar10 = 0x2cd13250;
  }
  piVar17 = (int *)param_1[0x18];
  piVar15 = piVar1;
  if (piVar17 != (int *)0x0) {
    uVar14 = piVar17[4];
    piVar1 = piVar17;
    do {
      if (uVar14 < 0x2cd112f5) {
        if (0x2cd112f3 < uVar14) {
          if (*piVar15 != 0) {
            *(undefined4 **)(*piVar15 + 0x14) = puVar10;
            return param_1;
          }
          break;
        }
        piVar17 = (int *)piVar1[1];
        piVar15 = piVar1 + 1;
      }
      else {
        piVar17 = (int *)*piVar1;
        piVar15 = piVar1;
      }
      if (piVar17 == (int *)0x0) break;
      uVar14 = piVar17[4];
      piVar1 = piVar17;
    } while( true );
  }
  piVar17 = (int *)FUN_0c689664(0x18);
  if (piVar17 != (int *)0xfffffff0) {
    piVar17[4] = 0x2cd112f4;
    piVar17[5] = 0;
  }
  piVar17[2] = (int)piVar1;
  *piVar17 = 0;
  piVar17[1] = 0;
  *piVar15 = (int)piVar17;
  iVar12 = *(int *)param_1[0x17];
  piVar1 = piVar17;
  if (iVar12 != 0) {
    param_1[0x17] = iVar12;
    piVar1 = (int *)*piVar15;
  }
  piVar15 = (int *)param_1[0x18];
  bVar22 = piVar15 == piVar1;
  if (bVar22) {
    iVar12 = 1;
  }
  uVar9 = (undefined1)iVar12;
  if (!bVar22) {
    uVar9 = 0;
  }
  *(undefined1 *)(piVar1 + 3) = uVar9;
  if (!bVar22) {
    do {
      piVar2 = (int *)piVar1[2];
      if ((char)piVar2[3] != '\0') break;
      piVar6 = (int *)piVar2[2];
      piVar11 = (int *)*piVar6;
      if (piVar2 == piVar11) {
        iVar12 = piVar6[1];
        if ((iVar12 == 0) || (*(char *)(iVar12 + 0xc) != '\0')) {
          if ((int *)*piVar2 != piVar1) {
            piVar1 = (int *)piVar2[1];
            iVar12 = *piVar1;
            piVar2[1] = iVar12;
            if (iVar12 != 0) {
              *(int **)(iVar12 + 8) = piVar2;
              piVar6 = (int *)piVar2[2];
            }
            piVar1[2] = (int)piVar6;
            piVar15 = (int *)*piVar6;
            if (piVar2 == piVar15) {
              *piVar6 = (int)piVar1;
            }
            if (piVar2 != piVar15) {
              piVar6[1] = (int)piVar1;
            }
            *piVar1 = (int)piVar2;
            piVar2[2] = (int)piVar1;
            piVar6 = (int *)piVar1[2];
            piVar2 = piVar1;
          }
          *(undefined1 *)(piVar2 + 3) = 1;
          iVar7 = *piVar6;
          *(undefined1 *)(piVar6 + 3) = 0;
          iVar12 = *(int *)(iVar7 + 4);
          *piVar6 = iVar12;
          if (iVar12 != 0) {
            *(int **)(iVar12 + 8) = piVar6;
          }
          piVar15 = (int *)piVar6[2];
          *(int **)(iVar7 + 8) = piVar15;
          piVar1 = (int *)*piVar15;
          if (piVar1 == piVar6) {
            *piVar15 = iVar7;
          }
          if (piVar1 != piVar6) {
            piVar15[1] = iVar7;
          }
          *(int **)(iVar7 + 4) = piVar6;
          piVar6[2] = iVar7;
          break;
        }
        *(undefined1 *)(piVar2 + 3) = 1;
        *(bool *)(piVar6 + 3) = piVar15 == piVar6;
        *(undefined1 *)(iVar12 + 0xc) = 1;
      }
      else {
        if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
          if ((int *)*piVar2 == piVar1) {
            iVar12 = piVar1[1];
            *piVar2 = iVar12;
            if (iVar12 != 0) {
              *(int **)(iVar12 + 8) = piVar2;
              piVar6 = (int *)piVar2[2];
            }
            piVar1[2] = (int)piVar6;
            piVar15 = (int *)*piVar6;
            if (piVar2 == piVar15) {
              *piVar6 = (int)piVar1;
            }
            if (piVar2 != piVar15) {
              piVar6[1] = (int)piVar1;
            }
            piVar1[1] = (int)piVar2;
            piVar2[2] = (int)piVar1;
            piVar6 = (int *)piVar1[2];
            piVar2 = piVar1;
          }
          *(undefined1 *)(piVar2 + 3) = 1;
          piVar1 = (int *)piVar6[1];
          *(undefined1 *)(piVar6 + 3) = 0;
          iVar12 = *piVar1;
          piVar6[1] = iVar12;
          if (iVar12 != 0) {
            *(int **)(iVar12 + 8) = piVar6;
          }
          puVar19 = (undefined4 *)piVar6[2];
          piVar1[2] = (int)puVar19;
          piVar15 = (int *)*puVar19;
          if (piVar15 == piVar6) {
            *puVar19 = piVar1;
          }
          if (piVar15 != piVar6) {
            puVar19[1] = piVar1;
          }
          *piVar1 = (int)piVar6;
          piVar6[2] = (int)piVar1;
          break;
        }
        *(undefined1 *)(piVar2 + 3) = 1;
        *(bool *)(piVar6 + 3) = piVar15 == piVar6;
        *(undefined1 *)(piVar11 + 3) = 1;
      }
      piVar1 = piVar6;
    } while (piVar15 != piVar6);
  }
  param_1[0x19] = param_1[0x19] + 1;
  piVar17[5] = (int)puVar10;
  return param_1;
}


