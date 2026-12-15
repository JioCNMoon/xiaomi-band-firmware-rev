// FUN_0c9f43d0 @ 0xc9f43d0  (thumb)

void FUN_0c9f43d0(int param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  uint *puVar23;
  uint uVar24;
  bool bVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  uint *puStack_a0;
  undefined4 *puStack_9c;
  int iStack_98;
  int iStack_94;
  uint uStack_90;
  int iStack_8c;
  uint uStack_88;
  uint uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  uint uStack_78;
  uint uStack_74;
  uint uStack_70;
  uint uStack_68;
  int iStack_64;
  uint uStack_60;
  int iStack_5c;
  uint uStack_58;
  int iStack_54;
  uint uStack_50;
  int iStack_4c;
  uint auStack_48 [9];
  
  iVar13 = *(int *)(param_1 + 0x14);
  iVar8 = *(int *)(iVar13 + 0x84);
  uStack_80 = *(undefined4 *)(param_1 + 8);
  uStack_7c = *(undefined4 *)(param_1 + 0xc);
  iVar1 = iVar13 + 4;
  uVar2 = FUN_0ca46938(iVar1,0x80,0x2ccf78bc,iVar8);
  uStack_88 = FUN_0ca1f7a0(iVar1,uVar2,param_2,param_3,&uStack_80);
  uVar2 = FUN_0c9f3fd4(*(undefined4 *)(iVar13 + 0x84));
  iVar3 = iVar8 * 0x100;
  iVar8 = iVar8 * 0x100;
  uVar14 = *(uint *)(iVar8 + 0x200ee310);
  iVar4 = *(int *)(iVar8 + 0x200ee314);
  uVar9 = *(uint *)(iVar8 + 0x200ee350);
  iVar17 = *(int *)(iVar8 + 0x200ee354);
  uStack_68 = uVar9;
  iStack_64 = iVar17;
  auStack_48[0] = uVar14;
  auStack_48[1] = iVar4;
  if (*(char *)(iVar3 + 0x200ee2c8) == '\0') {
    FUN_0ca61c8c(&uStack_78);
    uVar5 = uStack_78 - *(uint *)(iVar8 + 0x200ee300);
    uStack_74 = (uStack_74 - *(int *)(iVar8 + 0x200ee304)) -
                (uint)(uStack_78 < *(uint *)(iVar8 + 0x200ee300));
    uStack_70 = uStack_70 - *(int *)(iVar8 + 0x200ee308);
    if ((int)uStack_70 < 0) {
      bVar25 = uVar5 == 0;
      uVar5 = uVar5 - 1;
      uStack_70 = uStack_70 + 1000000000;
      uStack_74 = uStack_74 - bVar25;
    }
    uStack_78 = uVar5;
    if ((int)uStack_74 < 0) {
      uStack_70 = 0;
      uStack_74 = uStack_70;
      uStack_78 = uStack_70;
    }
    if (*(char *)(iVar3 + 0x200ee390) == '\0') {
      bVar25 = CARRY4(uStack_78,uVar14);
      uVar14 = uStack_78 + uVar14;
      iVar4 = uStack_74 + iVar4 + (uint)bVar25;
      auStack_48[0] = uVar14;
      auStack_48[1] = iVar4;
    }
    else {
      bVar25 = CARRY4(uStack_78,uVar9);
      uVar9 = uStack_78 + uVar9;
      iVar17 = iVar17 + uStack_74 + bVar25;
      uStack_68 = uVar9;
      iStack_64 = iVar17;
    }
  }
  uVar10 = *(uint *)(iVar3 + 0x200ee320);
  iVar8 = *(int *)(iVar3 + 0x200ee324);
  uVar5 = *(uint *)(iVar3 + 0x200ee360);
  iVar18 = *(int *)(iVar3 + 0x200ee364);
  uStack_60 = uVar5;
  iStack_5c = iVar18;
  auStack_48[2] = uVar10;
  auStack_48[3] = iVar8;
  if (*(char *)(iVar3 + 0x200ee2c8) == '\x01') {
    FUN_0ca61c8c(&uStack_78);
    uVar6 = uStack_78 - *(uint *)(iVar3 + 0x200ee300);
    uStack_74 = (uStack_74 - *(int *)(iVar3 + 0x200ee304)) -
                (uint)(uStack_78 < *(uint *)(iVar3 + 0x200ee300));
    uStack_70 = uStack_70 - *(int *)(iVar3 + 0x200ee308);
    if ((int)uStack_70 < 0) {
      bVar25 = uVar6 == 0;
      uVar6 = uVar6 - 1;
      uStack_70 = uStack_70 + 1000000000;
      uStack_74 = uStack_74 - bVar25;
    }
    uStack_78 = uVar6;
    if ((int)uStack_74 < 0) {
      uStack_70 = 0;
      uStack_74 = uStack_70;
      uStack_78 = uStack_70;
    }
    if (*(char *)(iVar3 + 0x200ee390) == '\0') {
      bVar25 = CARRY4(uVar10,uStack_78);
      uVar10 = uVar10 + uStack_78;
      iVar8 = iVar8 + uStack_74 + bVar25;
      auStack_48[2] = uVar10;
      auStack_48[3] = iVar8;
    }
    else {
      bVar25 = CARRY4(uVar5,uStack_78);
      uVar5 = uVar5 + uStack_78;
      iVar18 = iVar18 + uStack_74 + bVar25;
      uStack_60 = uVar5;
      iStack_5c = iVar18;
    }
  }
  uVar21 = uVar10 + uVar5 + uVar9 + uVar14;
  uVar11 = *(uint *)(iVar3 + 0x200ee330);
  iVar15 = *(int *)(iVar3 + 0x200ee334);
  uVar6 = *(uint *)(iVar3 + 0x200ee370);
  iVar19 = *(int *)(iVar3 + 0x200ee374);
  uStack_58 = uVar6;
  iStack_54 = iVar19;
  auStack_48[4] = uVar11;
  auStack_48[5] = iVar15;
  if (*(char *)(iVar3 + 0x200ee2c8) == '\x02') {
    FUN_0ca61c8c(&uStack_78);
    uVar7 = uStack_78 - *(uint *)(iVar3 + 0x200ee300);
    uStack_74 = (uStack_74 - *(int *)(iVar3 + 0x200ee304)) -
                (uint)(uStack_78 < *(uint *)(iVar3 + 0x200ee300));
    uStack_70 = uStack_70 - *(int *)(iVar3 + 0x200ee308);
    if ((int)uStack_70 < 0) {
      bVar25 = uVar7 == 0;
      uVar7 = uVar7 - 1;
      uStack_70 = uStack_70 + 1000000000;
      uStack_74 = uStack_74 - bVar25;
    }
    uStack_78 = uVar7;
    if ((int)uStack_74 < 0) {
      uStack_70 = 0;
      uStack_74 = uStack_70;
      uStack_78 = uStack_70;
    }
    if (*(char *)(iVar3 + 0x200ee390) == '\0') {
      bVar25 = CARRY4(uVar11,uStack_78);
      uVar11 = uVar11 + uStack_78;
      iVar15 = iVar15 + uStack_74 + bVar25;
      auStack_48[4] = uVar11;
      auStack_48[5] = iVar15;
    }
    else {
      bVar25 = CARRY4(uVar6,uStack_78);
      uVar6 = uVar6 + uStack_78;
      iVar19 = iVar19 + uStack_74 + bVar25;
      uStack_58 = uVar6;
      iStack_54 = iVar19;
    }
  }
  uVar22 = uVar11 + uVar6 + uVar21;
  uVar12 = *(uint *)(iVar3 + 0x200ee340);
  iVar16 = *(int *)(iVar3 + 0x200ee344);
  uVar7 = *(uint *)(iVar3 + 0x200ee380);
  iVar20 = *(int *)(iVar3 + 0x200ee384);
  uStack_50 = uVar7;
  iStack_4c = iVar20;
  auStack_48[6] = uVar12;
  auStack_48[7] = iVar16;
  if (*(char *)(iVar3 + 0x200ee2c8) == '\x03') {
    FUN_0ca61c8c(&uStack_78);
    uVar24 = uStack_78 - *(uint *)(iVar3 + 0x200ee300);
    uStack_74 = (uStack_74 - *(int *)(iVar3 + 0x200ee304)) -
                (uint)(uStack_78 < *(uint *)(iVar3 + 0x200ee300));
    uStack_70 = uStack_70 - *(int *)(iVar3 + 0x200ee308);
    if ((int)uStack_70 < 0) {
      bVar25 = uVar24 == 0;
      uVar24 = uVar24 - 1;
      uStack_70 = uStack_70 + 1000000000;
      uStack_74 = uStack_74 - bVar25;
    }
    uStack_78 = uVar24;
    if ((int)uStack_74 < 0) {
      uStack_74 = 0;
      uStack_70 = uStack_74;
      uStack_78 = uStack_74;
    }
    if (*(char *)(iVar3 + 0x200ee390) == '\0') {
      bVar25 = CARRY4(uVar12,uStack_78);
      uVar12 = uVar12 + uStack_78;
      iVar16 = iVar16 + uStack_74 + bVar25;
      auStack_48[6] = uVar12;
      auStack_48[7] = iVar16;
    }
    else {
      bVar25 = CARRY4(uVar7,uStack_78);
      uVar7 = uVar7 + uStack_78;
      iVar20 = iVar20 + uStack_74 + bVar25;
      uStack_50 = uVar7;
      iStack_4c = iVar20;
    }
  }
  iStack_94 = uVar12 + uVar7 + uVar22;
  iStack_98 = iVar17 + iVar4 + (uint)CARRY4(uVar9,uVar14) +
              iVar8 + iVar18 + (uint)CARRY4(uVar10,uVar5) +
              (uint)CARRY4(uVar10 + uVar5,uVar9 + uVar14) +
              iVar15 + iVar19 + (uint)CARRY4(uVar11,uVar6) + (uint)CARRY4(uVar11 + uVar6,uVar21) +
              iVar16 + iVar20 + (uint)CARRY4(uVar12,uVar7) + (uint)CARRY4(uVar12 + uVar7,uVar22);
  FUN_0c9f3ffc(*(undefined4 *)(iVar13 + 0x84),uVar2);
  if (iStack_94 == 0 && iStack_98 == 0) {
    iStack_98 = 0;
    iStack_94 = 1;
  }
  if (uStack_88 < param_3) {
    puVar23 = auStack_48;
    puStack_9c = (undefined4 *)0x2ce258a8;
    puStack_a0 = &uStack_68;
    uStack_90 = param_3;
    iStack_8c = param_2;
    uStack_84 = uStack_88;
    do {
      uVar9 = *puVar23;
      uVar5 = *puStack_a0;
      uVar6 = puStack_a0[1];
      uVar10 = puVar23[1];
      uVar14 = uVar9 + uVar5;
      iVar3 = uVar10 + uVar6 + CARRY4(uVar9,uVar5);
      iVar8 = iVar3 * 3 + (uint)CARRY4(uVar14,uVar14) + (uint)CARRY4(uVar14 * 2,uVar14);
      puStack_a0 = puStack_a0 + 2;
      uVar2 = *puStack_9c;
      uVar26 = FUN_0ca9dcb8(uVar14 * 100,
                            iVar3 + iVar8 + (iVar8 * 0x20 | uVar14 * 3 >> 0x1b) +
                                            (uint)CARRY4(uVar14 * 3,uVar14 * 0x60) +
                                    (uint)CARRY4(uVar14 * 99,uVar14),iStack_94,iStack_98);
      iVar8 = uVar6 * 3 + (uint)CARRY4(uVar5,uVar5) + (uint)CARRY4(uVar5 * 2,uVar5);
      uVar27 = FUN_0ca9dcb8(uVar5 * 100,
                            uVar6 + iVar8 + (iVar8 * 0x20 | uVar5 * 3 >> 0x1b) +
                                            (uint)CARRY4(uVar5 * 3,uVar5 * 0x60) +
                                    (uint)CARRY4(uVar5 * 99,uVar5),iStack_94,iStack_98);
      puVar23 = puVar23 + 2;
      iVar8 = uVar10 * 3 + (uint)CARRY4(uVar9,uVar9) + (uint)CARRY4(uVar9 * 2,uVar9);
      uVar28 = FUN_0ca9dcb8(uVar9 * 100,
                            uVar10 + iVar8 + (iVar8 * 0x20 | uVar9 * 3 >> 0x1b) +
                                             (uint)CARRY4(uVar9 * 3,uVar9 * 0x60) +
                                     (uint)CARRY4(uVar9 * 99,uVar9),iStack_94,iStack_98);
      uVar2 = FUN_0ca46938(iVar1,0x80,0x2ccf7900,uVar2,uVar9,uVar10,uVar28,uVar5,uVar6,uVar27,uVar14
                           ,iVar3,uVar26);
      iStack_8c = iStack_8c + uStack_84;
      uStack_90 = uStack_90 - uStack_84;
      uStack_84 = FUN_0ca1f7a0(iVar1,uVar2,iStack_8c,uStack_90,&uStack_80);
      uStack_88 = uStack_88 + uStack_84;
      if (auStack_48 + 8 == puVar23) break;
      puStack_9c = puStack_9c + 1;
    } while (uStack_88 < uStack_90);
  }
  uVar9 = *(uint *)(param_1 + 8);
  *(uint *)(param_1 + 8) = uVar9 + uStack_88;
  *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (uint)CARRY4(uVar9,uStack_88);
  return;
}


