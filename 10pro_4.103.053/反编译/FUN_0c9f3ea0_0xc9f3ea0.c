// FUN_0c9f3ea0 @ 0xc9f3ea0  (thumb)

uint FUN_0c9f3ea0(uint param_1,int *param_2,undefined4 param_3,undefined1 *param_4,
                 undefined4 param_5,undefined4 param_6,uint param_7,undefined4 param_8,uint param_9,
                 uint param_10,undefined4 param_11,undefined4 param_12,uint param_13,uint param_14,
                 uint param_15)

{
  undefined4 uVar1;
  int extraout_r1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint unaff_r4;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  int unaff_r6;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int unaff_r9;
  undefined4 *puVar13;
  uint unaff_r11;
  uint uVar14;
  uint *puVar15;
  uint uVar16;
  undefined4 in_lr;
  bool bVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  uint in_stack_00000040;
  int in_stack_00000044;
  uint in_stack_00000048;
  int in_stack_0000004c;
  uint in_stack_00000060;
  int in_stack_00000064;
  uint in_stack_00000068;
  int in_stack_0000006c;
  undefined1 *puVar21;
  uint *puVar22;
  undefined4 *puStack_4;
  
  if (param_1 < 2) {
    uVar1 = FUN_0c9f3fd4();
    piVar2 = (int *)param_2[1];
    iVar3 = *param_2;
    if (piVar2 == (int *)0x0) {
      *(int *)(param_1 * 0x100 + 0x200ee2cc) = iVar3;
    }
    else {
      *piVar2 = iVar3;
    }
    if (iVar3 == 0) {
      *(int **)(param_1 * 0x100 + 0x200ee2d0) = piVar2;
    }
    else {
      *(int **)(iVar3 + 4) = piVar2;
    }
    *param_2 = 0;
    param_2[1] = 0;
    FUN_0c9f3ffc(param_1,uVar1);
    return 0;
  }
  puVar21 = param_4;
  FUN_0ca3dfe4(0x2ccf778c,0x3e,0);
  iVar3 = unaff_r9 + extraout_r1;
  uVar6 = *(uint *)(iVar3 + 0x68);
  iVar9 = *(int *)(iVar3 + 0x6c);
  uVar4 = *(uint *)(iVar3 + 0xa8);
  iVar11 = *(int *)(iVar3 + 0xac);
  in_stack_00000040 = uVar4;
  in_stack_00000044 = iVar11;
  in_stack_00000060 = uVar6;
  in_stack_00000064 = iVar9;
  if (*(char *)(unaff_r9 + extraout_r1) == '\x02') {
    FUN_0ca61c8c(&param_13);
    uVar5 = param_13 - *(uint *)(iVar3 + 0x38);
    param_14 = (param_14 - *(int *)(iVar3 + 0x3c)) - (uint)(param_13 < *(uint *)(iVar3 + 0x38));
    param_15 = param_15 - *(int *)(iVar3 + 0x40);
    if ((int)param_15 < 0) {
      bVar17 = uVar5 == 0;
      uVar5 = uVar5 - 1;
      param_15 = param_15 + 1000000000;
      param_14 = param_14 - bVar17;
    }
    param_13 = uVar5;
    if ((int)param_14 < 0) {
      param_15 = 0;
      param_14 = param_15;
      param_13 = param_15;
    }
    if (*(char *)(unaff_r9 + extraout_r1 + 200) == '\0') {
      bVar17 = CARRY4(uVar6,param_13);
      uVar6 = uVar6 + param_13;
      iVar9 = iVar9 + param_14 + bVar17;
      in_stack_00000060 = uVar6;
      in_stack_00000064 = iVar9;
    }
    else {
      bVar17 = CARRY4(uVar4,param_13);
      uVar4 = uVar4 + param_13;
      iVar11 = iVar11 + param_14 + bVar17;
      in_stack_00000040 = uVar4;
      in_stack_00000044 = iVar11;
    }
  }
  iVar3 = unaff_r9 + extraout_r1;
  uVar14 = uVar6 + uVar4 + unaff_r4 + unaff_r11;
  uVar7 = *(uint *)(iVar3 + 0x78);
  iVar10 = *(int *)(iVar3 + 0x7c);
  uVar5 = *(uint *)(iVar3 + 0xb8);
  iVar12 = *(int *)(iVar3 + 0xbc);
  in_stack_00000048 = uVar5;
  in_stack_0000004c = iVar12;
  in_stack_00000068 = uVar7;
  in_stack_0000006c = iVar10;
  if (*(char *)(unaff_r9 + extraout_r1) == '\x03') {
    FUN_0ca61c8c(&param_13);
    uVar16 = param_13 - *(uint *)(iVar3 + 0x38);
    param_14 = (param_14 - *(int *)(iVar3 + 0x3c)) - (uint)(param_13 < *(uint *)(iVar3 + 0x38));
    param_15 = param_15 - *(int *)(iVar3 + 0x40);
    if ((int)param_15 < 0) {
      bVar17 = uVar16 == 0;
      uVar16 = uVar16 - 1;
      param_15 = param_15 + 1000000000;
      param_14 = param_14 - bVar17;
    }
    param_13 = uVar16;
    if ((int)param_14 < 0) {
      param_14 = 0;
      param_15 = param_14;
      param_13 = param_14;
    }
    if (*(char *)(unaff_r9 + extraout_r1 + 200) == '\0') {
      bVar17 = CARRY4(uVar7,param_13);
      uVar7 = uVar7 + param_13;
      iVar10 = iVar10 + param_14 + bVar17;
      in_stack_00000068 = uVar7;
      in_stack_0000006c = iVar10;
    }
    else {
      bVar17 = CARRY4(uVar5,param_13);
      uVar5 = uVar5 + param_13;
      iVar12 = iVar12 + param_14 + bVar17;
      in_stack_00000048 = uVar5;
      in_stack_0000004c = iVar12;
    }
  }
  param_6 = uVar7 + uVar5 + uVar14;
  param_5 = param_4 + iVar10 + iVar12 + (uint)CARRY4(uVar7,uVar5) +
                      (uint)CARRY4(uVar7 + uVar5,uVar14) +
                      iVar9 + iVar11 + (uint)CARRY4(uVar6,uVar4) +
                      (uint)CARRY4(uVar6 + uVar4,unaff_r4 + unaff_r11) +
                      unaff_r6 + (uint)CARRY4(unaff_r4,unaff_r11);
  FUN_0c9f3ffc(*(undefined4 *)(param_9 + 0x84),in_lr);
  if (param_6 == 0 && param_5 == (undefined1 *)0x0) {
    param_5 = (undefined1 *)0x0;
    param_6 = 1;
  }
  uVar19 = CONCAT44(param_6,param_5);
  param_9 = param_10;
  if (param_10 < param_7) {
    puVar15 = (uint *)&stack0x00000050;
    puStack_4 = (undefined4 *)0x2ce258a8;
    puVar22 = (uint *)&stack0x00000030;
    do {
      param_6 = (int)((ulonglong)uVar19 >> 0x20);
      param_5 = (undefined1 *)uVar19;
      uVar4 = *puVar15;
      puVar8 = (uint *)*puVar22;
      puVar13 = (undefined4 *)puVar22[1];
      uVar5 = puVar15[1];
      uVar6 = uVar4 + (int)puVar8;
      iVar11 = (int)puVar13 + uVar5 + CARRY4(uVar4,(uint)puVar8);
      iVar3 = iVar11 * 3 + (uint)CARRY4(uVar6,uVar6) + (uint)CARRY4(uVar6 * 2,uVar6);
      uVar1 = *puStack_4;
      uVar18 = FUN_0ca9dcb8(uVar6 * 100,
                            iVar11 + iVar3 + (iVar3 * 0x20 | uVar6 * 3 >> 0x1b) +
                                             (uint)CARRY4(uVar6 * 3,uVar6 * 0x60) +
                                     (uint)CARRY4(uVar6 * 99,uVar6),param_6,param_5);
      iVar9 = (int)((ulonglong)uVar18 >> 0x20);
      iVar3 = (int)puVar13 * 3 + (uint)CARRY4((uint)puVar8,(uint)puVar8) +
              (uint)CARRY4((int)puVar8 * 2,(uint)puVar8);
      uVar19 = FUN_0ca9dcb8((int)puVar8 * 100,
                            (int)puVar13 +
                            iVar3 + (iVar3 * 0x20 | (uint)((int)puVar8 * 3) >> 0x1b) +
                                    (uint)CARRY4((int)puVar8 * 3,(int)puVar8 * 0x60) +
                            (uint)CARRY4((int)puVar8 * 99,(uint)puVar8),param_6,param_5);
      puVar15 = puVar15 + 2;
      iVar3 = uVar5 * 3 + (uint)CARRY4(uVar4,uVar4) + (uint)CARRY4(uVar4 * 2,uVar4);
      uVar20 = FUN_0ca9dcb8(uVar4 * 100,
                            uVar5 + iVar3 + (iVar3 * 0x20 | uVar4 * 3 >> 0x1b) +
                                            (uint)CARRY4(uVar4 * 3,uVar4 * 0x60) +
                                    (uint)CARRY4(uVar4 * 99,uVar4),param_6,param_5);
      uVar1 = FUN_0ca46938(uVar5,0x80,0x2ccf7900,uVar1,uVar4,uVar5,uVar20);
      uVar6 = uVar6 - iVar9;
      puVar21 = (undefined1 *)&param_11;
      iVar3 = FUN_0ca1f7a0(uVar5,uVar1,iVar11 + iVar9,uVar6);
      param_9 = (int)uVar18 + iVar3;
      if ((uint *)&stack0x00000070 == puVar15) break;
      puVar22 = puVar8;
      puStack_4 = puVar13;
    } while (param_9 < uVar6);
  }
  uVar4 = *(uint *)(puVar21 + 8);
  *(uint *)(puVar21 + 8) = uVar4 + param_9;
  *(uint *)(puVar21 + 0xc) = *(int *)(puVar21 + 0xc) + (uint)CARRY4(uVar4,param_9);
  return param_9;
}


