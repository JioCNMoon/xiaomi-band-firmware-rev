// FUN_0c394b60 @ 0xc394b60  (thumb)

undefined4 FUN_0c394b60(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  short *psVar2;
  undefined2 *puVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  int iVar9;
  undefined1 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  uint uVar14;
  uint uVar15;
  undefined1 *puVar16;
  uint uVar17;
  undefined1 *puVar18;
  short *psVar19;
  undefined8 uVar20;
  undefined4 uStack_28;
  
  uStack_28 = param_4;
  psVar2 = (short *)FUN_0c689664((param_1[1] - *param_1) + 2);
  puVar6 = (undefined4 *)param_1[1];
  puVar12 = (undefined4 *)*param_1;
  *psVar2 = (short)puVar6 - (short)puVar12;
  if (puVar6 != puVar12) {
    psVar19 = psVar2 + 1;
    do {
      puVar13 = (undefined4 *)((int)puVar12 + 7);
      *(undefined4 *)psVar19 = *puVar12;
      uVar1 = *(undefined1 *)((int)puVar12 + 6);
      psVar19[2] = *(short *)(puVar12 + 1);
      *(undefined1 *)(psVar19 + 3) = uVar1;
      puVar12 = puVar13;
      psVar19 = (short *)((int)psVar19 + 7);
    } while (puVar6 != puVar13);
  }
  puVar3 = (undefined2 *)FUN_0c689664(0x108);
  puVar10 = (undefined1 *)*param_2;
  puVar7 = (undefined1 *)param_2[1];
  uVar15 = (param_1[1] - *param_1) * -0x6db6db63 + 0x150;
  uVar17 = (int)puVar7 - (int)puVar10;
  *puVar3 = 2;
  *(short **)(puVar3 + 4) = psVar2;
  if (uVar15 <= uVar17) {
    if (uVar15 < uVar17) {
      param_2[1] = puVar10 + uVar15;
      uVar17 = uVar15;
    }
    goto LAB_0c394c68;
  }
  iVar11 = param_2[2];
  uVar14 = uVar15 - uVar17;
  if ((uint)(iVar11 - (int)puVar7) < uVar14) {
    if ((int)uVar15 < 0) {
      uVar5 = 0xc394ccb;
      uVar20 = heapcheck();
      if ((int)((ulonglong)uVar20 >> 0x20) == 0) {
        uVar20 = FUN_0c130d20(6,0x2cb769b0,0x2cb767a4,*(undefined1 *)uVar20,uVar14,0x9d,&uStack_28,
                              uVar5);
      }
      else {
        uVar20 = FUN_0c130d20(3,0x2cb769c4,0x2cb767a4,*(undefined1 *)uVar20,uVar14,0x9d,&uStack_28,
                              uVar5);
      }
      if ((*(char *)(iVar11 + 0x1ac) != '\0') &&
         (*(uint *)(iVar11 + 0x34) < *(uint *)(iVar11 + 0x20))) {
        uVar20 = FUN_0c1245e8(*(undefined4 *)(iVar11 + 0x7c),(int)((ulonglong)uVar20 >> 0x20),1,0);
      }
      if ((*(char *)(iVar11 + 0x1ad) != '\0') &&
         (*(uint *)(iVar11 + 0x38) < *(uint *)(iVar11 + 0x2c))) {
        uVar5 = FUN_0c1245e8(*(undefined4 *)(iVar11 + 0x80),(int)((ulonglong)uVar20 >> 0x20),1,0);
        return uVar5;
      }
      return (int)uVar20;
    }
    if ((uint)(iVar11 - (int)puVar10) < 0x3fffffff) {
      uVar14 = (iVar11 - (int)puVar10) * 2;
      if (uVar14 < uVar15) {
        uVar14 = uVar15;
      }
    }
    else {
      uVar14 = 0x7fffffff;
    }
    iVar11 = FUN_0c689664(uVar14);
    puVar16 = (undefined1 *)(uVar15 + iVar11);
    puVar10 = (undefined1 *)(iVar11 + uVar17);
    for (puVar7 = puVar10; puVar7 != puVar16; puVar7 = puVar7 + 1) {
      if (puVar7 != (undefined1 *)0x0) {
        *puVar7 = 0;
      }
    }
    puVar4 = (undefined1 *)*param_2;
    puVar18 = (undefined1 *)param_2[1];
    puVar8 = puVar10;
    puVar7 = puVar18;
    if (puVar18 != puVar4) {
      do {
        puVar7 = puVar7 + -1;
        puVar8[-1] = *puVar7;
        puVar8 = puVar8 + -1;
      } while (puVar7 != puVar4);
      puVar10 = puVar10 + ((int)puVar4 - (int)puVar18);
    }
    iVar9 = param_2[2];
    *param_2 = puVar10;
    param_2[1] = puVar16;
    param_2[2] = uVar14 + iVar11;
    if (puVar4 == (undefined1 *)0x0) {
      uVar17 = (int)puVar16 - (int)puVar10;
    }
    else {
      FUN_0c688864(puVar4,iVar9 - (int)puVar4);
      puVar10 = (undefined1 *)*param_2;
      uVar17 = param_2[1] - (int)puVar10;
    }
    goto LAB_0c394c68;
  }
  puVar16 = puVar7 + uVar14;
  if (puVar7 == (undefined1 *)0x0) {
    if (puVar16 != (undefined1 *)0x1) {
      puVar7 = (undefined1 *)0x1;
      goto LAB_0c394ca2;
    }
  }
  else {
LAB_0c394ca2:
    do {
      puVar10 = puVar7 + 1;
      *puVar7 = 0;
      puVar7 = puVar10;
    } while (puVar16 != puVar10);
    puVar10 = (undefined1 *)*param_2;
  }
  param_2[1] = puVar16;
  uVar17 = (int)puVar16 - (int)puVar10;
LAB_0c394c68:
  uVar5 = FUN_0c70ff70(param_3,puVar3,puVar10,uVar17);
  FUN_0c688860(psVar2);
  FUN_0c688864(puVar3,0x108);
  return uVar5;
}


