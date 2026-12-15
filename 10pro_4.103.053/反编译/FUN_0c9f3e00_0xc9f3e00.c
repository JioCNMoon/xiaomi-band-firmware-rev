// FUN_0c9f3e00 @ 0xc9f3e00  (thumb)

uint FUN_0c9f3e00(uint param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 *unaff_r4;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int unaff_r5;
  uint uVar12;
  int iVar13;
  uint *puVar14;
  int *piVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int unaff_r9;
  uint uVar24;
  uint uVar25;
  uint *puVar26;
  uint uVar27;
  bool bVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  int iStack00000000;
  int iStack00000004;
  uint in_stack_00000008;
  uint in_stack_00000010;
  uint in_stack_00000014;
  uint in_stack_00000020;
  uint in_stack_00000024;
  uint in_stack_00000028;
  uint in_stack_00000030;
  int in_stack_00000034;
  uint in_stack_00000038;
  int in_stack_0000003c;
  uint in_stack_00000040;
  int in_stack_00000044;
  uint in_stack_00000048;
  int in_stack_0000004c;
  uint in_stack_00000050;
  int in_stack_00000054;
  uint in_stack_00000058;
  int in_stack_0000005c;
  uint in_stack_00000060;
  int in_stack_00000064;
  uint in_stack_00000068;
  int in_stack_0000006c;
  uint *puVar32;
  undefined4 *puStack_4;
  
  if ((1 < param_1) || (param_2 == (int *)0x0)) {
    uVar29 = FUN_0ca3dfe4(0x2ccf7760,0x74,0);
    iVar2 = (int)((ulonglong)uVar29 >> 0x20);
    uVar16 = *(uint *)(unaff_r5 + 0x48);
    iVar4 = *(int *)(unaff_r5 + 0x4c);
    uVar12 = *(uint *)(unaff_r5 + 0x88);
    iVar20 = *(int *)(unaff_r5 + 0x8c);
    in_stack_00000030 = uVar12;
    in_stack_00000034 = iVar20;
    in_stack_00000050 = uVar16;
    in_stack_00000054 = iVar4;
    if (*(char *)(unaff_r9 + iVar2) == '\0') {
      FUN_0ca61c8c(&stack0x00000020);
      uVar6 = in_stack_00000020 - *(uint *)(unaff_r5 + 0x38);
      in_stack_00000024 =
           (in_stack_00000024 - *(int *)(unaff_r5 + 0x3c)) -
           (uint)(in_stack_00000020 < *(uint *)(unaff_r5 + 0x38));
      in_stack_00000028 = in_stack_00000028 - *(int *)(unaff_r5 + 0x40);
      if ((int)in_stack_00000028 < 0) {
        bVar28 = uVar6 == 0;
        uVar6 = uVar6 - 1;
        in_stack_00000028 = in_stack_00000028 + 1000000000;
        in_stack_00000024 = in_stack_00000024 - bVar28;
      }
      in_stack_00000020 = uVar6;
      if ((int)in_stack_00000024 < 0) {
        in_stack_00000028 = 0;
        in_stack_00000024 = in_stack_00000028;
        in_stack_00000020 = in_stack_00000028;
      }
      if (*(char *)(unaff_r9 + iVar2 + 200) == '\0') {
        bVar28 = CARRY4(in_stack_00000020,uVar16);
        uVar16 = in_stack_00000020 + uVar16;
        iVar4 = in_stack_00000024 + iVar4 + (uint)bVar28;
        in_stack_00000050 = uVar16;
        in_stack_00000054 = iVar4;
      }
      else {
        bVar28 = CARRY4(in_stack_00000020,uVar12);
        uVar12 = in_stack_00000020 + uVar12;
        iVar20 = iVar20 + in_stack_00000024 + bVar28;
        in_stack_00000030 = uVar12;
        in_stack_00000034 = iVar20;
      }
    }
    iVar13 = unaff_r9 + iVar2;
    uVar9 = *(uint *)(iVar13 + 0x58);
    iVar17 = *(int *)(iVar13 + 0x5c);
    uVar6 = *(uint *)(iVar13 + 0x98);
    iVar21 = *(int *)(iVar13 + 0x9c);
    in_stack_00000038 = uVar6;
    in_stack_0000003c = iVar21;
    in_stack_00000058 = uVar9;
    in_stack_0000005c = iVar17;
    if (*(char *)(unaff_r9 + iVar2) == '\x01') {
      FUN_0ca61c8c(&stack0x00000020);
      uVar7 = in_stack_00000020 - *(uint *)(iVar13 + 0x38);
      in_stack_00000024 =
           (in_stack_00000024 - *(int *)(iVar13 + 0x3c)) -
           (uint)(in_stack_00000020 < *(uint *)(iVar13 + 0x38));
      in_stack_00000028 = in_stack_00000028 - *(int *)(iVar13 + 0x40);
      if ((int)in_stack_00000028 < 0) {
        bVar28 = uVar7 == 0;
        uVar7 = uVar7 - 1;
        in_stack_00000028 = in_stack_00000028 + 1000000000;
        in_stack_00000024 = in_stack_00000024 - bVar28;
      }
      in_stack_00000020 = uVar7;
      if ((int)in_stack_00000024 < 0) {
        in_stack_00000028 = 0;
        in_stack_00000024 = in_stack_00000028;
        in_stack_00000020 = in_stack_00000028;
      }
      if (*(char *)(unaff_r9 + iVar2 + 200) == '\0') {
        bVar28 = CARRY4(uVar9,in_stack_00000020);
        uVar9 = uVar9 + in_stack_00000020;
        iVar17 = iVar17 + in_stack_00000024 + bVar28;
        in_stack_00000058 = uVar9;
        in_stack_0000005c = iVar17;
      }
      else {
        bVar28 = CARRY4(uVar6,in_stack_00000020);
        uVar6 = uVar6 + in_stack_00000020;
        iVar21 = iVar21 + in_stack_00000024 + bVar28;
        in_stack_00000038 = uVar6;
        in_stack_0000003c = iVar21;
      }
    }
    uVar24 = uVar9 + uVar6 + uVar12 + uVar16;
    iVar13 = unaff_r9 + iVar2;
    uVar10 = *(uint *)(iVar13 + 0x68);
    iVar18 = *(int *)(iVar13 + 0x6c);
    uVar7 = *(uint *)(iVar13 + 0xa8);
    iVar22 = *(int *)(iVar13 + 0xac);
    in_stack_00000040 = uVar7;
    in_stack_00000044 = iVar22;
    in_stack_00000060 = uVar10;
    in_stack_00000064 = iVar18;
    if (*(char *)(unaff_r9 + iVar2) == '\x02') {
      FUN_0ca61c8c(&stack0x00000020);
      uVar8 = in_stack_00000020 - *(uint *)(iVar13 + 0x38);
      in_stack_00000024 =
           (in_stack_00000024 - *(int *)(iVar13 + 0x3c)) -
           (uint)(in_stack_00000020 < *(uint *)(iVar13 + 0x38));
      in_stack_00000028 = in_stack_00000028 - *(int *)(iVar13 + 0x40);
      if ((int)in_stack_00000028 < 0) {
        bVar28 = uVar8 == 0;
        uVar8 = uVar8 - 1;
        in_stack_00000028 = in_stack_00000028 + 1000000000;
        in_stack_00000024 = in_stack_00000024 - bVar28;
      }
      in_stack_00000020 = uVar8;
      if ((int)in_stack_00000024 < 0) {
        in_stack_00000028 = 0;
        in_stack_00000024 = in_stack_00000028;
        in_stack_00000020 = in_stack_00000028;
      }
      if (*(char *)(unaff_r9 + iVar2 + 200) == '\0') {
        bVar28 = CARRY4(uVar10,in_stack_00000020);
        uVar10 = uVar10 + in_stack_00000020;
        iVar18 = iVar18 + in_stack_00000024 + bVar28;
        in_stack_00000060 = uVar10;
        in_stack_00000064 = iVar18;
      }
      else {
        bVar28 = CARRY4(uVar7,in_stack_00000020);
        uVar7 = uVar7 + in_stack_00000020;
        iVar22 = iVar22 + in_stack_00000024 + bVar28;
        in_stack_00000040 = uVar7;
        in_stack_00000044 = iVar22;
      }
    }
    iVar13 = unaff_r9 + iVar2;
    uVar25 = uVar10 + uVar7 + uVar24;
    uVar11 = *(uint *)(iVar13 + 0x78);
    iVar19 = *(int *)(iVar13 + 0x7c);
    uVar8 = *(uint *)(iVar13 + 0xb8);
    iVar23 = *(int *)(iVar13 + 0xbc);
    in_stack_00000048 = uVar8;
    in_stack_0000004c = iVar23;
    in_stack_00000068 = uVar11;
    in_stack_0000006c = iVar19;
    if (*(char *)(unaff_r9 + iVar2) == '\x03') {
      FUN_0ca61c8c(&stack0x00000020);
      uVar27 = in_stack_00000020 - *(uint *)(iVar13 + 0x38);
      in_stack_00000024 =
           (in_stack_00000024 - *(int *)(iVar13 + 0x3c)) -
           (uint)(in_stack_00000020 < *(uint *)(iVar13 + 0x38));
      in_stack_00000028 = in_stack_00000028 - *(int *)(iVar13 + 0x40);
      if ((int)in_stack_00000028 < 0) {
        bVar28 = uVar27 == 0;
        uVar27 = uVar27 - 1;
        in_stack_00000028 = in_stack_00000028 + 1000000000;
        in_stack_00000024 = in_stack_00000024 - bVar28;
      }
      in_stack_00000020 = uVar27;
      if ((int)in_stack_00000024 < 0) {
        in_stack_00000024 = 0;
        in_stack_00000028 = in_stack_00000024;
        in_stack_00000020 = in_stack_00000024;
      }
      if (*(char *)(unaff_r9 + iVar2 + 200) == '\0') {
        bVar28 = CARRY4(uVar11,in_stack_00000020);
        uVar11 = uVar11 + in_stack_00000020;
        iVar19 = iVar19 + in_stack_00000024 + bVar28;
        in_stack_00000068 = uVar11;
        in_stack_0000006c = iVar19;
      }
      else {
        bVar28 = CARRY4(uVar8,in_stack_00000020);
        uVar8 = uVar8 + in_stack_00000020;
        iVar23 = iVar23 + in_stack_00000024 + bVar28;
        in_stack_00000048 = uVar8;
        in_stack_0000004c = iVar23;
      }
    }
    iStack00000004 = uVar11 + uVar8 + uVar25;
    iStack00000000 =
         iVar20 + iVar4 + (uint)CARRY4(uVar12,uVar16) +
         iVar17 + iVar21 + (uint)CARRY4(uVar9,uVar6) + (uint)CARRY4(uVar9 + uVar6,uVar12 + uVar16) +
         iVar18 + iVar22 + (uint)CARRY4(uVar10,uVar7) + (uint)CARRY4(uVar10 + uVar7,uVar24) +
         iVar19 + iVar23 + (uint)CARRY4(uVar11,uVar8) + (uint)CARRY4(uVar11 + uVar8,uVar25);
    FUN_0c9f3ffc(*(undefined4 *)(in_stack_00000010 + 0x84),(int)uVar29);
    if (iStack00000004 == 0 && iStack00000000 == 0) {
      iStack00000000 = 0;
      iStack00000004 = 1;
    }
    uVar29 = CONCAT44(iStack00000004,iStack00000000);
    in_stack_00000010 = in_stack_00000014;
    if (in_stack_00000014 < in_stack_00000008) {
      puVar26 = &stack0x00000050;
      puStack_4 = (undefined4 *)0x2ce258a8;
      puVar32 = &stack0x00000030;
      do {
        iStack00000004 = (int)((ulonglong)uVar29 >> 0x20);
        iStack00000000 = (int)uVar29;
        uVar12 = *puVar26;
        puVar14 = (uint *)*puVar32;
        puVar5 = (undefined4 *)puVar32[1];
        uVar6 = puVar26[1];
        uVar16 = uVar12 + (int)puVar14;
        iVar20 = (int)puVar5 + uVar6 + CARRY4(uVar12,(uint)puVar14);
        iVar2 = iVar20 * 3 + (uint)CARRY4(uVar16,uVar16) + (uint)CARRY4(uVar16 * 2,uVar16);
        uVar1 = *puStack_4;
        uVar30 = FUN_0ca9dcb8(uVar16 * 100,
                              iVar20 + iVar2 + (iVar2 * 0x20 | uVar16 * 3 >> 0x1b) +
                                               (uint)CARRY4(uVar16 * 3,uVar16 * 0x60) +
                                       (uint)CARRY4(uVar16 * 99,uVar16),iStack00000004,
                              iStack00000000);
        iVar4 = (int)((ulonglong)uVar30 >> 0x20);
        iVar2 = (int)puVar5 * 3 + (uint)CARRY4((uint)puVar14,(uint)puVar14) +
                (uint)CARRY4((int)puVar14 * 2,(uint)puVar14);
        uVar29 = FUN_0ca9dcb8((int)puVar14 * 100,
                              (int)puVar5 +
                              iVar2 + (iVar2 * 0x20 | (uint)((int)puVar14 * 3) >> 0x1b) +
                                      (uint)CARRY4((int)puVar14 * 3,(int)puVar14 * 0x60) +
                              (uint)CARRY4((int)puVar14 * 99,(uint)puVar14),iStack00000004,
                              iStack00000000);
        puVar26 = puVar26 + 2;
        iVar2 = uVar6 * 3 + (uint)CARRY4(uVar12,uVar12) + (uint)CARRY4(uVar12 * 2,uVar12);
        uVar31 = FUN_0ca9dcb8(uVar12 * 100,
                              uVar6 + iVar2 + (iVar2 * 0x20 | uVar12 * 3 >> 0x1b) +
                                              (uint)CARRY4(uVar12 * 3,uVar12 * 0x60) +
                                      (uint)CARRY4(uVar12 * 99,uVar12),iStack00000004,iStack00000000
                             );
        uVar1 = FUN_0ca46938(uVar6,0x80,0x2ccf7900,uVar1,uVar12,uVar6,uVar31);
        uVar16 = uVar16 - iVar4;
        unaff_r4 = &stack0x00000018;
        iVar2 = FUN_0ca1f7a0(uVar6,uVar1,iVar20 + iVar4,uVar16);
        in_stack_00000010 = (int)uVar30 + iVar2;
        if ((uint *)&stack0x00000070 == puVar26) break;
        puVar32 = puVar14;
        puStack_4 = puVar5;
      } while (in_stack_00000010 < uVar16);
    }
    uVar12 = *(uint *)(unaff_r4 + 8);
    *(uint *)(unaff_r4 + 8) = uVar12 + in_stack_00000010;
    *(uint *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + (uint)CARRY4(uVar12,in_stack_00000010);
    return in_stack_00000010;
  }
  iVar2 = param_1 * 0x100;
  uVar1 = FUN_0c9f3fd4();
  piVar15 = *(int **)(iVar2 + 0x200ee2d0);
  if (piVar15 == (int *)0x0) {
LAB_0c9f3e4e:
    param_2[1] = 0;
    iVar4 = *(int *)(iVar2 + 0x200ee2cc);
    *param_2 = iVar4;
    if (iVar4 == 0) {
LAB_0c9f3e74:
      *(int **)(iVar2 + 0x200ee2cc) = param_2;
      *(int **)(iVar2 + 0x200ee2d0) = param_2;
    }
    else {
      *(int **)(iVar4 + 4) = param_2;
      *(int **)(iVar2 + 0x200ee2cc) = param_2;
    }
LAB_0c9f3e5c:
    uVar12 = 0;
  }
  else {
    if (param_2 != piVar15) {
      piVar3 = piVar15;
      do {
        if (param_2[2] <= piVar3[2]) {
          if ((*(int *)(iVar2 + 0x200ee2cc) != 0) && (piVar3 != piVar15)) {
            iVar2 = *piVar3;
            *param_2 = iVar2;
            param_2[1] = (int)piVar3;
            *(int **)(iVar2 + 4) = param_2;
            *piVar3 = (int)param_2;
            goto LAB_0c9f3e5c;
          }
          *param_2 = 0;
          puVar5 = *(undefined4 **)(iVar2 + 0x200ee2d0);
          param_2[1] = (int)puVar5;
          if (*(int *)(iVar2 + 0x200ee2cc) == 0) goto LAB_0c9f3e74;
          *puVar5 = param_2;
          *(int **)(iVar2 + 0x200ee2d0) = param_2;
          goto LAB_0c9f3e5c;
        }
        piVar3 = (int *)*piVar3;
        if (piVar3 == (int *)0x0) goto LAB_0c9f3e4e;
      } while (param_2 != piVar3);
    }
    uVar12 = 0xffffffef;
  }
  *(undefined1 *)(param_2 + 6) = 0xff;
  FUN_0c9f3ffc(param_1,uVar1);
  return uVar12;
}


