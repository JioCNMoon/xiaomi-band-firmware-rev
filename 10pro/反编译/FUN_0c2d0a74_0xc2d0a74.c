// FUN_0c2d0a74 @ 0xc2d0a74  (thumb)

uint * FUN_0c2d0a74(undefined4 param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  int *unaff_r5;
  undefined4 *puVar8;
  uint *puVar9;
  char in_CY;
  
  if (in_CY == '\0') {
    uVar7 = 0;
    if (2 < param_2) {
      uVar5 = 2;
      do {
        uVar5 = uVar5 * 2;
        uVar7 = uVar7 + 1;
      } while (uVar5 < param_2);
    }
    puVar6 = (uint *)unaff_r5[uVar7 + 8];
    if (puVar6 == (uint *)0x0) {
      puVar3 = (undefined4 *)FUN_0c2d0944();
      if (puVar3 == (undefined4 *)0x0) goto LAB_0c2d0b06;
      iVar4 = 1 << (uVar7 + 1 & 0xff);
      puVar8 = puVar3 + 0x80;
      unaff_r5[uVar7 + 8] = (int)puVar3;
      puVar2 = puVar3;
      while (puVar1 = (undefined4 *)((int)puVar2 + iVar4), puVar1 < puVar8) {
        *puVar3 = puVar1;
        puVar3 = (undefined4 *)((int)puVar3 + iVar4);
        puVar2 = puVar1;
      }
      *puVar2 = 0;
      puVar6 = (uint *)unaff_r5[uVar7 + 8];
    }
    unaff_r5[uVar7 + 8] = *puVar6;
    puVar9 = puVar6 + 1;
    *puVar6 = uVar7 | 0xdead0000;
  }
  else {
    puVar3 = (undefined4 *)FUN_0c2d0944();
    if (puVar3 != (undefined4 *)0x0) {
      puVar9 = puVar3 + 1;
      *puVar3 = 0xdeadffff;
      goto LAB_0c2d0aaa;
    }
LAB_0c2d0b06:
    puVar9 = (uint *)0x0;
  }
LAB_0c2d0aaa:
  if ((*unaff_r5 != 0) && (unaff_r5[6] != 0)) {
    (**(code **)(*unaff_r5 + 0x18))();
  }
  return puVar9;
}


