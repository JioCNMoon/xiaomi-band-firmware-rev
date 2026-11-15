//  @ 0xc0dd03c  (thumb)

undefined4 * FUN_0c0dd03c(int *param_1,uint param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  
  iVar5 = param_1[1];
  if (1000000000 < param_3) {
    func_0x0c0d88a8(param_1,8);
  }
  uVar4 = param_3 + 7 & 0xfffffff8;
  uVar6 = uVar4 + 0x13;
  if (1000000000 < uVar6) {
    func_0x0c0d88a8(param_1,3);
  }
  if (1 < param_2) {
    *(undefined4 *)(*param_1 + 0x14) = 0xe;
    *(uint *)(*param_1 + 0x18) = param_2;
    (**(code **)*param_1)(param_1);
  }
  puVar1 = (undefined4 *)func_0x0c071170(uVar6);
  if (puVar1 == (undefined4 *)0x0) {
    func_0x0c0d88a8(param_1,4);
  }
  iVar3 = iVar5 + param_2 * 4;
  *(uint *)(iVar5 + 0x4c) = *(int *)(iVar5 + 0x4c) + uVar6;
  puVar2 = puVar1 + 3;
  *puVar1 = *(undefined4 *)(iVar3 + 0x3c);
  puVar1[1] = uVar4;
  puVar1[2] = 0;
  uVar4 = (uint)puVar2 & 7;
  bVar7 = uVar4 != 0;
  if (bVar7) {
    uVar4 = 8 - uVar4;
  }
  *(undefined4 **)(iVar3 + 0x3c) = puVar1;
  if (bVar7) {
    puVar2 = (undefined4 *)((int)puVar2 + uVar4);
  }
  return puVar2;
}


