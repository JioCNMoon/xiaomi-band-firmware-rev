// FUN_0c3949e4 @ 0xc3949e4  (thumb)

undefined4 FUN_0c3949e4(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  short *psVar1;
  undefined1 uVar2;
  short *psVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined1 *puVar6;
  int *piVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  undefined1 *puVar10;
  int iVar11;
  undefined4 uVar12;
  undefined1 *puVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined1 *puVar16;
  undefined4 *puVar17;
  uint uVar18;
  uint uVar19;
  undefined1 *puVar20;
  undefined4 *puVar21;
  uint uVar22;
  short *psVar23;
  undefined8 uVar24;
  uint uStack_50;
  uint uStack_4c;
  short *psStack_48;
  uint uStack_44;
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  uint uStack_38;
  undefined2 *puStack_34;
  undefined4 uStack_28;
  
  uStack_28 = param_4;
  psVar3 = (short *)FUN_0c689664((param_1[1] - *param_1) + 2);
  puVar21 = (undefined4 *)param_1[1];
  puVar15 = (undefined4 *)*param_1;
  *psVar3 = (short)puVar21 - (short)puVar15;
  if (puVar21 != puVar15) {
    psVar23 = psVar3 + 1;
    do {
      uVar12 = puVar15[1];
      *(undefined4 *)psVar23 = *puVar15;
      *(undefined4 *)(psVar23 + 2) = uVar12;
      psVar1 = (short *)(puVar15 + 2);
      uVar2 = *(undefined1 *)((int)puVar15 + 10);
      puVar15 = (undefined4 *)((int)puVar15 + 0xb);
      psVar23[4] = *psVar1;
      *(undefined1 *)(psVar23 + 5) = uVar2;
      psVar23 = (short *)((int)psVar23 + 0xb);
    } while (puVar21 != puVar15);
  }
  puVar4 = (undefined2 *)FUN_0c689664(0x108);
  puVar13 = (undefined1 *)*param_2;
  puVar8 = (undefined1 *)param_2[1];
  iVar5 = (param_1[1] - *param_1) * 0x745d174d;
  uVar19 = iVar5 + 0x150;
  uStack_38 = (int)puVar8 - (int)puVar13;
  *puVar4 = 2;
  *(short **)(puVar4 + 4) = psVar3;
  if (uVar19 <= uStack_38) {
    if (uVar19 < uStack_38) {
      param_2[1] = puVar13 + uVar19;
      uStack_38 = uVar19;
    }
    goto LAB_0c394af8;
  }
  iVar14 = param_2[2];
  if ((uint)(iVar14 - (int)puVar8) < uVar19 - uStack_38) {
    if (-1 < (int)uVar19) {
      if ((uint)(iVar14 - (int)puVar13) < 0x3fffffff) {
        uVar22 = (iVar14 - (int)puVar13) * 2;
        if (uVar22 < uVar19) {
          uVar22 = uVar19;
        }
      }
      else {
        uVar22 = 0x7fffffff;
      }
      iVar5 = FUN_0c689664(uVar22);
      puVar20 = (undefined1 *)(uVar19 + iVar5);
      puVar13 = (undefined1 *)(iVar5 + uStack_38);
      for (puVar8 = puVar13; puVar8 != puVar20; puVar8 = puVar8 + 1) {
        if (puVar8 != (undefined1 *)0x0) {
          *puVar8 = 0;
        }
      }
      puVar6 = (undefined1 *)*param_2;
      puVar16 = (undefined1 *)param_2[1];
      puVar8 = puVar16;
      puVar10 = puVar13;
      if (puVar16 != puVar6) {
        do {
          puVar8 = puVar8 + -1;
          puVar10[-1] = *puVar8;
          puVar10 = puVar10 + -1;
        } while (puVar8 != puVar6);
        puVar13 = puVar13 + ((int)puVar6 - (int)puVar16);
      }
      iVar14 = param_2[2];
      *param_2 = puVar13;
      param_2[1] = puVar20;
      param_2[2] = uVar22 + iVar5;
      if (puVar6 == (undefined1 *)0x0) {
        uStack_38 = (int)puVar20 - (int)puVar13;
      }
      else {
        FUN_0c688864(puVar6,iVar14 - (int)puVar6);
        puVar13 = (undefined1 *)*param_2;
        uStack_38 = param_2[1] - (int)puVar13;
      }
      goto LAB_0c394af8;
    }
    uVar24 = heapcheck();
    puVar21 = (undefined4 *)((ulonglong)uVar24 >> 0x20);
    piVar7 = (int *)uVar24;
    uStack_50 = (uint)*(ushort *)(iVar5 + 0x16c);
    uStack_44 = (int)psVar3 << 0x18 | ((uint)psVar3 >> 8 & 0xff) << 0x10 |
                ((uint)psVar3 >> 0x10 & 0xff) << 8 | (uint)psVar3 >> 0x18;
    uStack_4c = uVar19;
    psStack_48 = psVar3;
    puStack_40 = &uStack_28;
    puStack_3c = param_2;
    puStack_34 = puVar4;
    psVar3 = (short *)FUN_0c689664((piVar7[1] - *piVar7) + 2);
    puVar9 = (undefined4 *)piVar7[1];
    puVar15 = (undefined4 *)*piVar7;
    *psVar3 = (short)puVar9 - (short)puVar15;
    if (puVar9 != puVar15) {
      psVar23 = psVar3 + 1;
      do {
        puVar17 = (undefined4 *)((int)puVar15 + 7);
        *(undefined4 *)psVar23 = *puVar15;
        uVar2 = *(undefined1 *)((int)puVar15 + 6);
        psVar23[2] = *(short *)(puVar15 + 1);
        *(undefined1 *)(psVar23 + 3) = uVar2;
        puVar15 = puVar17;
        psVar23 = (short *)((int)psVar23 + 7);
      } while (puVar9 != puVar17);
    }
    puVar4 = (undefined2 *)FUN_0c689664(0x108);
    puVar13 = (undefined1 *)*puVar21;
    puVar8 = (undefined1 *)puVar21[1];
    uVar22 = (piVar7[1] - *piVar7) * -0x6db6db63 + 0x150;
    uVar19 = (int)puVar8 - (int)puVar13;
    *puVar4 = 2;
    *(short **)(puVar4 + 4) = psVar3;
    if (uVar22 <= uVar19) {
      if (uVar22 < uVar19) {
        puVar21[1] = puVar13 + uVar22;
        uVar19 = uVar22;
      }
      goto LAB_0c394c68;
    }
    iVar5 = puVar21[2];
    uVar18 = uVar22 - uVar19;
    if ((uint)(iVar5 - (int)puVar8) < uVar18) {
      if ((int)uVar22 < 0) {
        uVar12 = 0xc394ccb;
        uVar24 = heapcheck();
        if ((int)((ulonglong)uVar24 >> 0x20) == 0) {
          uVar24 = FUN_0c130d20(6,0x2cb769b0,0x2cb767a4,*(undefined1 *)uVar24,uVar18,0x9d,&uStack_50
                                ,uVar12);
        }
        else {
          uVar24 = FUN_0c130d20(3,0x2cb769c4,0x2cb767a4,*(undefined1 *)uVar24,uVar18,0x9d,&uStack_50
                                ,uVar12);
        }
        if ((*(char *)(iVar5 + 0x1ac) != '\0') &&
           (*(uint *)(iVar5 + 0x34) < *(uint *)(iVar5 + 0x20))) {
          uVar24 = FUN_0c1245e8(*(undefined4 *)(iVar5 + 0x7c),(int)((ulonglong)uVar24 >> 0x20),1,0);
        }
        if ((*(char *)(iVar5 + 0x1ad) != '\0') &&
           (*(uint *)(iVar5 + 0x38) < *(uint *)(iVar5 + 0x2c))) {
          uVar12 = FUN_0c1245e8(*(undefined4 *)(iVar5 + 0x80),(int)((ulonglong)uVar24 >> 0x20),1,0);
          return uVar12;
        }
        return (int)uVar24;
      }
      if ((uint)(iVar5 - (int)puVar13) < 0x3fffffff) {
        uVar18 = (iVar5 - (int)puVar13) * 2;
        if (uVar18 < uVar22) {
          uVar18 = uVar22;
        }
      }
      else {
        uVar18 = 0x7fffffff;
      }
      iVar5 = FUN_0c689664(uVar18);
      puVar20 = (undefined1 *)(uVar22 + iVar5);
      puVar13 = (undefined1 *)(iVar5 + uVar19);
      for (puVar8 = puVar13; puVar8 != puVar20; puVar8 = puVar8 + 1) {
        if (puVar8 != (undefined1 *)0x0) {
          *puVar8 = 0;
        }
      }
      puVar6 = (undefined1 *)*puVar21;
      puVar16 = (undefined1 *)puVar21[1];
      puVar10 = puVar13;
      puVar8 = puVar16;
      if (puVar16 != puVar6) {
        do {
          puVar8 = puVar8 + -1;
          puVar10[-1] = *puVar8;
          puVar10 = puVar10 + -1;
        } while (puVar8 != puVar6);
        puVar13 = puVar13 + ((int)puVar6 - (int)puVar16);
      }
      iVar11 = puVar21[2];
      *puVar21 = puVar13;
      puVar21[1] = puVar20;
      puVar21[2] = uVar18 + iVar5;
      if (puVar6 == (undefined1 *)0x0) {
        uVar19 = (int)puVar20 - (int)puVar13;
      }
      else {
        FUN_0c688864(puVar6,iVar11 - (int)puVar6);
        puVar13 = (undefined1 *)*puVar21;
        uVar19 = puVar21[1] - (int)puVar13;
      }
      goto LAB_0c394c68;
    }
    puVar20 = puVar8 + uVar18;
    if (puVar8 == (undefined1 *)0x0) {
      if (puVar20 != (undefined1 *)0x1) {
        puVar8 = (undefined1 *)0x1;
        goto LAB_0c394ca2;
      }
    }
    else {
LAB_0c394ca2:
      do {
        puVar13 = puVar8 + 1;
        *puVar8 = 0;
        puVar8 = puVar13;
      } while (puVar20 != puVar13);
      puVar13 = (undefined1 *)*puVar21;
    }
    puVar21[1] = puVar20;
    uVar19 = (int)puVar20 - (int)puVar13;
LAB_0c394c68:
    uVar12 = FUN_0c70ff70(iVar14,puVar4,puVar13,uVar19);
    FUN_0c688860(psVar3);
    FUN_0c688864(puVar4,0x108);
    return uVar12;
  }
  puVar20 = puVar8 + (uVar19 - uStack_38);
  if (puVar8 == (undefined1 *)0x0) {
    if (puVar20 != (undefined1 *)0x1) {
      puVar8 = (undefined1 *)0x1;
      goto LAB_0c394b32;
    }
  }
  else {
LAB_0c394b32:
    do {
      puVar13 = puVar8 + 1;
      *puVar8 = 0;
      puVar8 = puVar13;
    } while (puVar20 != puVar13);
    puVar13 = (undefined1 *)*param_2;
  }
  param_2[1] = puVar20;
  uStack_38 = (int)puVar20 - (int)puVar13;
LAB_0c394af8:
  uVar12 = FUN_0c70ff70(param_3,puVar4,puVar13,uStack_38);
  FUN_0c688860(psVar3);
  FUN_0c688864(puVar4,0x108);
  return uVar12;
}


