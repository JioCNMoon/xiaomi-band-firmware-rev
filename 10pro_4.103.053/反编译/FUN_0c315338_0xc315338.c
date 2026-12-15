// FUN_0c315338 @ 0xc315338  (thumb)

undefined4 * FUN_0c315338(int *param_1,uint param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  iVar7 = param_1[1];
  if (1000000000 < param_3) {
    *(undefined4 *)(*param_1 + 0x14) = 0x36;
    *(undefined4 *)(*param_1 + 0x18) = 8;
    (**(code **)*param_1)();
  }
  uVar6 = param_3 + 7 & 0xfffffff8;
  uVar8 = uVar6 + 0x13;
  if (1000000000 < uVar8) {
    *(undefined4 *)(*param_1 + 0x14) = 0x36;
    *(undefined4 *)(*param_1 + 0x18) = 3;
    (**(code **)*param_1)(param_1);
  }
  if (1 < param_2) {
    *(undefined4 *)(*param_1 + 0x14) = 0xe;
    *(uint *)(*param_1 + 0x18) = param_2;
    (**(code **)*param_1)(param_1);
  }
  puVar1 = (undefined4 *)FUN_0c315d14(param_1,uVar8);
  if (puVar1 == (undefined4 *)0x0) {
    *(undefined4 *)(*param_1 + 0x14) = 0x36;
    *(undefined4 *)(*param_1 + 0x18) = 4;
    (**(code **)*param_1)(param_1);
    puVar2 = (undefined4 *)0xc;
    uVar5 = 4;
    iVar3 = iVar7 + param_2 * 4;
    *(uint *)(iVar7 + 0x4c) = *(int *)(iVar7 + 0x4c) + uVar8;
    uRam00000000 = *(undefined4 *)(iVar3 + 0x3c);
    uRam00000008 = 0;
    uRam00000004 = uVar6;
    *(undefined4 *)(iVar3 + 0x3c) = 0;
  }
  else {
    iVar3 = iVar7 + param_2 * 4;
    *(uint *)(iVar7 + 0x4c) = *(int *)(iVar7 + 0x4c) + uVar8;
    uVar4 = *(undefined4 *)(iVar3 + 0x3c);
    puVar2 = puVar1 + 3;
    puVar1[1] = uVar6;
    *puVar1 = uVar4;
    uVar5 = (uint)puVar2 & 7;
    puVar1[2] = 0;
    *(undefined4 **)(iVar3 + 0x3c) = puVar1;
    if (uVar5 == 0) {
      return puVar2;
    }
  }
  return (undefined4 *)((int)puVar2 + (8 - uVar5));
}


