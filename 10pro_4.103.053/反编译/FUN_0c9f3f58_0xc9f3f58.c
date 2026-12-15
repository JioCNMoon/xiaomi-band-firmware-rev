// FUN_0c9f3f58 @ 0xc9f3f58  (thumb)

longlong FUN_0c9f3f58(uint param_1,undefined1 param_2)

{
  undefined2 uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  int extraout_r1;
  int iVar5;
  uint *unaff_r4;
  undefined4 uVar6;
  uint *puVar7;
  uint uVar8;
  undefined4 unaff_r7;
  uint uVar9;
  int iVar10;
  int in_r12;
  undefined4 in_lr;
  bool bVar11;
  undefined4 *puVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  longlong lVar16;
  uint *puStack00000000;
  undefined4 *puStack00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined1 *puVar17;
  
  uVar14 = CONCAT44(in_stack_0000000c,in_stack_00000008);
  if (param_1 < 2) {
    uVar2 = FUN_0c9f3fd4();
    *(undefined1 *)(param_1 * 0x100 + 0x200ee391) = param_2;
    if (param_1 == 0) {
      bVar11 = (bool)isCurrentModePrivileged();
      if (bVar11) {
        setBasePriority(uVar2);
      }
      return (ulonglong)uVar2 << 0x20;
    }
    iVar4 = param_1 * 0x100;
    puVar3 = (uint *)(iVar4 + 0x200ee3b4);
    uVar2 = *puVar3 & 0x7fffffff;
    if (uVar2 == 0x7fffffff) {
      uVar2 = 0xffffffff;
    }
    if (*(uint *)(iRam200b8060 + 0x34) == uVar2) {
      unaff_r4 = puVar3;
      if (*(int *)(iVar4 + 0x200ee3c4) != 0) {
        iVar5 = *(int *)(iVar4 + 0x200ee3c4) + -1;
        *(int *)(iVar4 + 0x200ee3c4) = iVar5;
        if (iVar5 == 0) {
          ExclusiveAccess(puVar3);
          bVar11 = *puVar3 == (*puVar3 & 0x7fffffff);
          if (bVar11) {
            *puVar3 = 0x7fffffff;
            in_r12 = 0;
          }
          if (!bVar11 || in_r12 != 0) {
            lVar16 = FUN_0ca67ffc();
            if (-1 < (int)lVar16) {
              return lVar16;
            }
            *(int *)(iVar4 + 0x200ee3c4) = *(int *)(iVar4 + 0x200ee3c4) + 1;
            return lVar16;
          }
        }
        return 0x7fffffff00000000;
      }
    }
    else {
      FUN_0ca3dfe4(0x2ccfc984,0x24e,0,uVar2,0x200ee3b4,unaff_r4,unaff_r7,in_lr);
    }
    uVar1 = FUN_0ca3dfe4(0x2ccfc984,0x24f);
    *(undefined2 *)((int)unaff_r4 + 2) = uVar1;
    puVar12 = (undefined4 *)(extraout_r1 + 8);
    *puVar12 = 0;
    uVar2 = uRam0000000b & 0x7fffffff;
    if (uVar2 == 0x7fffffff) {
      uVar2 = 0xffffffff;
    }
    uVar8 = *(uint *)(iRam200b8060 + 0x34);
    if (uVar8 == uVar2) {
      *puVar12 = uRam0000001b;
      uRam0000001b = 0;
      ExclusiveAccess(0xb);
      bVar11 = uRam0000000b == (uRam0000000b & 0x7fffffff);
      if (bVar11) {
        uRam0000000b = 0x7fffffff;
        uVar8 = 0;
      }
      if (!bVar11 || uVar8 != 0) {
        lVar16 = FUN_0ca67ffc();
        if (-1 < (int)lVar16) {
          return lVar16;
        }
        uRam0000001b = *puVar12;
        return CONCAT44(puVar12,(int)lVar16);
      }
    }
    return ZEXT48(puVar12) << 0x20;
  }
  FUN_0ca3dfe4(0x2ccf77bc,0x6c,0);
  puVar3 = (uint *)&stack0x00000058;
  puStack00000004 = (undefined4 *)0x2ce258a8;
  puStack00000000 = (uint *)&stack0x00000038;
  do {
    in_stack_0000000c = (undefined4)((ulonglong)uVar14 >> 0x20);
    in_stack_00000008 = (undefined4)uVar14;
    uVar2 = *puVar3;
    puVar7 = (uint *)*puStack00000000;
    puVar12 = (undefined4 *)puStack00000000[1];
    uVar9 = puVar3[1];
    uVar8 = uVar2 + (int)puVar7;
    iVar10 = (int)puVar12 + uVar9 + CARRY4(uVar2,(uint)puVar7);
    iVar4 = iVar10 * 3 + (uint)CARRY4(uVar8,uVar8) + (uint)CARRY4(uVar8 * 2,uVar8);
    uVar6 = *puStack00000004;
    uVar13 = FUN_0ca9dcb8(uVar8 * 100,
                          iVar10 + iVar4 + (iVar4 * 0x20 | uVar8 * 3 >> 0x1b) +
                                           (uint)CARRY4(uVar8 * 3,uVar8 * 0x60) +
                                   (uint)CARRY4(uVar8 * 99,uVar8),in_stack_0000000c,
                          in_stack_00000008);
    iVar5 = (int)((ulonglong)uVar13 >> 0x20);
    iVar4 = (int)puVar12 * 3 + (uint)CARRY4((uint)puVar7,(uint)puVar7) +
            (uint)CARRY4((int)puVar7 * 2,(uint)puVar7);
    uVar14 = FUN_0ca9dcb8((int)puVar7 * 100,
                          (int)puVar12 +
                          iVar4 + (iVar4 * 0x20 | (uint)((int)puVar7 * 3) >> 0x1b) +
                                  (uint)CARRY4((int)puVar7 * 3,(int)puVar7 * 0x60) +
                          (uint)CARRY4((int)puVar7 * 99,(uint)puVar7),in_stack_0000000c,
                          in_stack_00000008);
    puVar3 = puVar3 + 2;
    iVar4 = uVar9 * 3 + (uint)CARRY4(uVar2,uVar2) + (uint)CARRY4(uVar2 * 2,uVar2);
    uVar15 = FUN_0ca9dcb8(uVar2 * 100,
                          uVar9 + iVar4 + (iVar4 * 0x20 | uVar2 * 3 >> 0x1b) +
                                          (uint)CARRY4(uVar2 * 3,uVar2 * 0x60) +
                                  (uint)CARRY4(uVar2 * 99,uVar2),in_stack_0000000c,in_stack_00000008
                         );
    uVar6 = FUN_0ca46938(uVar9,0x80,0x2ccf7900,uVar6,uVar2,uVar9,uVar15);
    uVar8 = uVar8 - iVar5;
    puVar17 = &stack0x00000020;
    iVar4 = FUN_0ca1f7a0(uVar9,uVar6,iVar10 + iVar5,uVar8);
    uVar2 = (int)uVar13 + iVar4;
    if ((uint *)&stack0x00000078 == puVar3) break;
    puStack00000000 = puVar7;
    puStack00000004 = puVar12;
  } while (uVar2 < uVar8);
  uVar8 = *(uint *)(puVar17 + 8);
  *(uint *)(puVar17 + 8) = uVar8 + uVar2;
  *(uint *)(puVar17 + 0xc) = *(int *)(puVar17 + 0xc) + (uint)CARRY4(uVar8,uVar2);
  return CONCAT44(puVar17,uVar2);
}


