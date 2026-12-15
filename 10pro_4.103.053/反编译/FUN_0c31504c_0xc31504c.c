// FUN_0c31504c @ 0xc31504c  (thumb)

int FUN_0c31504c(int *param_1,uint param_2,uint param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  
  iVar8 = param_1[1];
  if (1000000000 < param_3) {
    *(undefined4 *)(*param_1 + 0x14) = 0x36;
    *(undefined4 *)(*param_1 + 0x18) = 7;
    (**(code **)*param_1)();
  }
  uVar5 = param_3 + 7 & 0xfffffff8;
  uVar7 = uVar5 + 0x13;
  if (1000000000 < uVar7) {
    *(undefined4 *)(*param_1 + 0x14) = 0x36;
    *(undefined4 *)(*param_1 + 0x18) = 1;
    (**(code **)*param_1)(param_1);
  }
  if (1 < param_2) {
    *(undefined4 *)(*param_1 + 0x14) = 0xe;
    *(uint *)(*param_1 + 0x18) = param_2;
    (**(code **)*param_1)(param_1);
  }
  iVar4 = iVar8 + param_2 * 4;
  puVar2 = *(undefined4 **)(iVar4 + 0x34);
  if (puVar2 == (undefined4 *)0x0) {
    uVar6 = *(uint *)(param_2 * 4 + 0x2cd9df0c);
  }
  else {
    do {
      puVar3 = puVar2;
      if (uVar5 <= (uint)puVar3[2]) goto LAB_0c3150c6;
      puVar2 = (undefined4 *)*puVar3;
    } while ((undefined4 *)*puVar3 != (undefined4 *)0x0);
    uVar6 = *(uint *)(param_2 * 4 + 0x2cd9df04);
    puVar2 = puVar3;
  }
  if (1000000000 - uVar7 <= uVar6) {
    uVar6 = 1000000000 - uVar7;
  }
  while( true ) {
    puVar3 = (undefined4 *)FUN_0c315cf4(param_1,uVar7 + uVar6);
    uVar9 = uVar6 >> 1;
    if (puVar3 != (undefined4 *)0x0) break;
    bVar1 = uVar6 < 100;
    uVar6 = uVar9;
    if (bVar1) {
      *(undefined4 *)(*param_1 + 0x14) = 0x36;
      *(undefined4 *)(*param_1 + 0x18) = 2;
      (**(code **)*param_1)(param_1);
    }
  }
  *(uint *)(iVar8 + 0x4c) = *(int *)(iVar8 + 0x4c) + uVar7 + uVar6;
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = uVar6 + uVar5;
  if (puVar2 == (undefined4 *)0x0) {
    *(undefined4 **)(iVar4 + 0x34) = puVar3;
  }
  else {
    *puVar2 = puVar3;
  }
LAB_0c3150c6:
  puVar2 = puVar3 + 3;
  if (((uint)puVar2 & 7) != 0) {
    puVar2 = (undefined4 *)((int)puVar2 + (8 - ((uint)puVar2 & 7)));
  }
  iVar8 = puVar3[1];
  puVar3[1] = iVar8 + uVar5;
  puVar3[2] = puVar3[2] - uVar5;
  return (int)puVar2 + iVar8;
}


