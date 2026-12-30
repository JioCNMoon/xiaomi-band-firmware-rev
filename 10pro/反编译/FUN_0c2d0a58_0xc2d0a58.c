// FUN_0c2d0a58 @ 0xc2d0a58  (thumb)

uint * FUN_0c2d0a58(int *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint *puVar10;
  
  if ((*param_1 != 0) && (param_1[6] != 0)) {
    (**(code **)(*param_1 + 0x10))();
  }
  uVar4 = param_2 + 4;
  if (uVar4 < 0x200) {
    uVar8 = 0;
    if (2 < uVar4) {
      uVar6 = 2;
      do {
        uVar6 = uVar6 * 2;
        uVar8 = uVar8 + 1;
      } while (uVar6 < uVar4);
    }
    puVar7 = (uint *)param_1[uVar8 + 8];
    if (puVar7 == (uint *)0x0) {
      puVar3 = (undefined4 *)FUN_0c2d0944(param_1,0x200);
      if (puVar3 == (undefined4 *)0x0) goto LAB_0c2d0b06;
      iVar5 = 1 << (uVar8 + 1 & 0xff);
      puVar9 = puVar3 + 0x80;
      param_1[uVar8 + 8] = (int)puVar3;
      puVar2 = puVar3;
      while (puVar1 = (undefined4 *)((int)puVar2 + iVar5), puVar1 < puVar9) {
        *puVar3 = puVar1;
        puVar3 = (undefined4 *)((int)puVar3 + iVar5);
        puVar2 = puVar1;
      }
      *puVar2 = 0;
      puVar7 = (uint *)param_1[uVar8 + 8];
    }
    param_1[uVar8 + 8] = *puVar7;
    puVar10 = puVar7 + 1;
    *puVar7 = uVar8 | 0xdead0000;
  }
  else {
    puVar3 = (undefined4 *)FUN_0c2d0944(param_1);
    if (puVar3 != (undefined4 *)0x0) {
      puVar10 = puVar3 + 1;
      *puVar3 = 0xdeadffff;
      goto LAB_0c2d0aaa;
    }
LAB_0c2d0b06:
    puVar10 = (uint *)0x0;
  }
LAB_0c2d0aaa:
  if ((*param_1 != 0) && (param_1[6] != 0)) {
    (**(code **)(*param_1 + 0x18))();
  }
  return puVar10;
}


