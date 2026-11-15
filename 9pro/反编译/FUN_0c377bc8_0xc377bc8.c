//  @ 0xc377bc8  (thumb)

void FUN_0c377bc8(int *param_1,undefined4 param_2,uint param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int extraout_r1;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  uint uVar18;
  int in_r12;
  undefined4 *puVar19;
  bool bVar20;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  iVar3 = func_0x0c356b58(param_2);
  FUN_0c36d828(iVar3,iVar3 + 0x18);
  *(undefined1 *)(iVar3 + 0x18) = 1;
  piVar1 = (int *)(iVar3 + 0x44);
  uVar18 = param_1[1];
  piVar17 = piVar1;
  piVar15 = piVar1;
  piVar16 = (int *)*piVar1;
  iVar4 = extraout_r1;
  while (piVar16 != (int *)0x0) {
    uVar8 = piVar16[4];
    uVar11 = piVar16[5];
    iVar4 = (param_3 - uVar11) - (uint)(uVar8 > uVar18);
    piVar17 = piVar16;
    if (uVar11 < param_3 || param_3 - uVar11 < (uint)(uVar8 <= uVar18)) {
      if (param_3 < uVar11 || uVar11 - param_3 < (uint)(uVar18 <= uVar8)) break;
      piVar15 = piVar16 + 1;
      piVar16 = (int *)*piVar15;
    }
    else {
      piVar15 = piVar16;
      piVar16 = (int *)*piVar16;
    }
  }
  if (*piVar15 == 0) {
    iVar4 = func_0x0c4916d8(0x18,iVar4);
    *(uint *)(iVar4 + 0x10) = uVar18;
    *(uint *)(iVar4 + 0x14) = param_3;
    func_0x0c1815ca(iVar3 + 0x40,piVar17,piVar15,iVar4);
  }
  puVar6 = *(undefined4 **)(iVar3 + 0x2c);
  puVar5 = *(undefined4 **)(iVar3 + 0x30);
  uVar18 = *(uint *)(iVar3 + 0x38);
  if (puVar5 == puVar6) {
    in_r12 = 0;
  }
  iVar4 = (int)puVar5 - (int)puVar6 >> 2;
  if (puVar5 != puVar6) {
    in_r12 = iVar4 * 0x200 + -1;
  }
  if (uVar18 + *(int *)(iVar3 + 0x3c) != in_r12) goto LAB_0c377d56;
  puVar19 = *(undefined4 **)(iVar3 + 0x34);
  if (uVar18 < 0x200) {
    uVar18 = (int)puVar19 - *(int *)(iVar3 + 0x28);
    if (uVar18 <= (uint)((int)puVar5 - (int)puVar6)) {
      iVar9 = ((int)uVar18 >> 2) << 1;
      if (iVar9 == 0) {
        iVar9 = 1;
      }
      func_0x0c187df8(&uStack_3c,iVar9,iVar4,iVar3 + 0x34);
      uStack_40 = func_0x0c4916d8(0x1000);
      FUN_0c36d6dc(&uStack_3c,&uStack_40);
      iVar4 = *(int *)(iVar3 + 0x30);
      while (iVar4 != *(int *)(iVar3 + 0x2c)) {
        iVar4 = iVar4 + -4;
        FUN_0c36d784(&uStack_3c,iVar4);
      }
      uVar12 = *(undefined4 *)(iVar3 + 0x28);
      *(undefined4 *)(iVar3 + 0x28) = uStack_3c;
      *(int *)(iVar3 + 0x2c) = iStack_38;
      uVar13 = *(undefined4 *)(iVar3 + 0x30);
      *(undefined4 *)(iVar3 + 0x30) = uStack_34;
      uVar14 = *(undefined4 *)(iVar3 + 0x34);
      *(undefined4 *)(iVar3 + 0x34) = uStack_30;
      uStack_3c = uVar12;
      iStack_38 = iVar4;
      uStack_34 = uVar13;
      uStack_30 = uVar14;
      func_0x0c18755e(&uStack_3c);
      goto LAB_0c377d56;
    }
    if (puVar5 != puVar19) {
      uStack_3c = func_0x0c4916d8(0x1000);
      FUN_0c36d58c(iVar3 + 0x28,&uStack_3c);
      goto LAB_0c377d56;
    }
    uStack_3c = func_0x0c4916d8(0x1000);
    FUN_0c36d636(iVar3 + 0x28,&uStack_3c);
    puVar7 = *(undefined4 **)(iVar3 + 0x2c) + 1;
    uStack_44 = **(undefined4 **)(iVar3 + 0x2c);
    iVar4 = *(int *)(iVar3 + 0x30);
    *(undefined4 **)(iVar3 + 0x2c) = puVar7;
    if (iVar4 == *(int *)(iVar3 + 0x34)) {
      puVar5 = *(undefined4 **)(iVar3 + 0x28);
      if (puVar7 <= puVar5) {
        iVar4 = iVar4 - (int)puVar5;
        goto LAB_0c377ce2;
      }
      iVar9 = (((int)puVar7 - (int)puVar5 >> 2) + 1) / 2;
      puVar5 = (undefined4 *)(iVar4 - (int)puVar7);
      puVar6 = puVar5;
      puVar19 = puVar7 + -iVar9;
      puVar2 = puVar7 + -iVar9;
      goto joined_r0x0c377df2;
    }
  }
  else {
    *(uint *)(iVar3 + 0x38) = uVar18 - 0x200;
    puVar7 = puVar6 + 1;
    uStack_44 = *puVar6;
    *(undefined4 **)(iVar3 + 0x2c) = puVar7;
    if (puVar5 == puVar19) {
      puVar6 = *(undefined4 **)(iVar3 + 0x28);
      if (puVar6 < puVar7) {
        iVar9 = (((int)puVar7 - (int)puVar6 >> 2) + 1) / 2;
        puVar5 = (undefined4 *)((int)puVar5 - (int)puVar7);
        puVar6 = puVar7 + -iVar9;
        puVar19 = puVar5;
        puVar2 = puVar6;
joined_r0x0c377df2:
        if (puVar5 != (undefined4 *)0x0) {
          func_0x0c434b28(puVar2,puVar7,puVar5);
        }
        *(int *)(iVar3 + 0x30) = (int)puVar19 + (int)puVar6;
        *(int *)(iVar3 + 0x2c) = *(int *)(iVar3 + 0x2c) + iVar9 * -4;
      }
      else {
        iVar4 = (int)puVar5 - (int)puVar6;
LAB_0c377ce2:
        uVar18 = (iVar4 >> 2) << 1;
        if (uVar18 == 0) {
          uVar18 = 1;
        }
        func_0x0c187df8(&uStack_3c,uVar18,uVar18 >> 2,iVar3 + 0x34);
        func_0x0c364106(&uStack_3c,*(undefined4 *)(iVar3 + 0x2c),*(undefined4 *)(iVar3 + 0x30));
        uVar12 = *(undefined4 *)(iVar3 + 0x28);
        *(undefined4 *)(iVar3 + 0x28) = uStack_3c;
        iVar4 = *(int *)(iVar3 + 0x2c);
        *(int *)(iVar3 + 0x2c) = iStack_38;
        uVar13 = *(undefined4 *)(iVar3 + 0x30);
        *(undefined4 *)(iVar3 + 0x30) = uStack_34;
        uVar14 = *(undefined4 *)(iVar3 + 0x34);
        *(undefined4 *)(iVar3 + 0x34) = uStack_30;
        uStack_3c = uVar12;
        iStack_38 = iVar4;
        uStack_34 = uVar13;
        uStack_30 = uVar14;
        func_0x0c18755e(&uStack_3c);
      }
    }
  }
  if (*(undefined4 **)(iVar3 + 0x30) != (undefined4 *)0x0) {
    **(undefined4 **)(iVar3 + 0x30) = uStack_44;
  }
  *(int *)(iVar3 + 0x30) = *(int *)(iVar3 + 0x30) + 4;
LAB_0c377d56:
  if (*(int *)(iVar3 + 0x2c) != *(int *)(iVar3 + 0x30)) {
    uVar18 = *(int *)(iVar3 + 0x3c) + *(int *)(iVar3 + 0x38);
    iVar9 = *(int *)(*(int *)(iVar3 + 0x2c) + (uVar18 >> 9) * 4);
    uVar18 = uVar18 & 0x1ff;
    iVar4 = iVar9 + uVar18 * 8;
    if (iVar4 != 0) {
      *(int **)(iVar9 + uVar18 * 8) = param_1 + 2;
    }
    if (iVar4 != 0) {
      *(uint *)(iVar4 + 4) = param_3;
    }
  }
  *(int *)(iVar3 + 0x3c) = *(int *)(iVar3 + 0x3c) + 1;
  (**(code **)(*param_1 + 0x34))(param_1,param_3);
  if (*(int *)(iVar3 + 0x3c) != 0) {
    uVar18 = (*(int *)(iVar3 + 0x3c) + *(int *)(iVar3 + 0x38)) - 1;
    uVar18 = *(uint *)(*(int *)(*(int *)(iVar3 + 0x2c) + (uVar18 >> 9) * 4) + (uVar18 & 0x1ff) * 8 +
                      4);
    piVar15 = *(int **)(iVar3 + 0x44);
    piVar17 = piVar1;
    while (piVar16 = piVar15, piVar16 != (int *)0x0) {
      if (uVar18 < (uint)piVar16[5] ||
          piVar16[5] - uVar18 < (uint)((uint)param_1[1] <= (uint)piVar16[4])) {
        piVar15 = (int *)*piVar16;
        piVar17 = piVar16;
      }
      else {
        piVar15 = (int *)piVar16[1];
      }
    }
    if ((piVar1 != piVar17) &&
       ((uint)piVar17[5] < uVar18 ||
        uVar18 - piVar17[5] < (uint)((uint)piVar17[4] <= (uint)param_1[1]))) {
      piVar1 = (int *)piVar17[1];
      piVar15 = piVar17;
      if ((int *)piVar17[1] == (int *)0x0) {
        do {
          piVar16 = (int *)piVar15[2];
          bVar20 = piVar15 != (int *)*piVar16;
          piVar15 = piVar16;
        } while (bVar20);
      }
      else {
        do {
          piVar16 = piVar1;
          piVar1 = (int *)*piVar16;
        } while ((int *)*piVar16 != (int *)0x0);
      }
      if (piVar17 == *(int **)(iVar3 + 0x40)) {
        *(int **)(iVar3 + 0x40) = piVar16;
      }
      *(int *)(iVar3 + 0x48) = *(int *)(iVar3 + 0x48) + -1;
      func_0x0c18761a(*(int **)(iVar3 + 0x44),piVar17);
      func_0x0c4908d4(piVar17,0x18);
    }
    iVar4 = *(int *)(iVar3 + 0x30);
    bVar20 = iVar4 == *(int *)(iVar3 + 0x2c);
    if (bVar20) {
      iVar9 = 0;
    }
    else {
      iVar9 = iVar4 - *(int *)(iVar3 + 0x2c);
    }
    if (!bVar20) {
      iVar9 = iVar9 >> 2;
    }
    if (!bVar20) {
      iVar9 = iVar9 << 9;
    }
    iVar10 = *(int *)(iVar3 + 0x3c) + -1;
    if (!bVar20) {
      iVar9 = iVar9 + -1;
    }
    *(int *)(iVar3 + 0x3c) = iVar10;
    if (0x3ff < (uint)(iVar9 - (iVar10 + *(int *)(iVar3 + 0x38)))) {
      func_0x0c4908d4(*(undefined4 *)(iVar4 + -4),0x1000);
      iVar4 = *(int *)(iVar3 + 0x30);
      while (iVar4 + -4 != *(int *)(iVar3 + 0x30)) {
        *(int *)(iVar3 + 0x30) = *(int *)(iVar3 + 0x30) + -4;
      }
    }
  }
  FUN_0c375166(iVar3);
  return;
}


