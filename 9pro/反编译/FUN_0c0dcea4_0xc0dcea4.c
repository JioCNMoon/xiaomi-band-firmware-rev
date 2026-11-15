//  @ 0xc0dcea4  (thumb)

int FUN_0c0dcea4(int *param_1,uint param_2,uint param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  
  iVar10 = param_1[1];
  if (1000000000 < param_3) {
    func_0x0c0d88a8(param_1,7);
  }
  uVar8 = param_3 + 7 & 0xfffffff8;
  uVar9 = uVar8 + 0x13;
  if (1000000000 < uVar9) {
    func_0x0c0d88a8(param_1,1);
  }
  if (1 < param_2) {
    *(undefined4 *)(*param_1 + 0x14) = 0xe;
    *(uint *)(*param_1 + 0x18) = param_2;
    (**(code **)*param_1)(param_1);
  }
  iVar5 = iVar10 + param_2 * 4;
  puVar6 = *(undefined4 **)(iVar5 + 0x34);
  puVar11 = (undefined4 *)0x0;
  while (puVar2 = puVar6, puVar2 != (undefined4 *)0x0) {
    if (uVar8 <= (uint)puVar2[2]) goto LAB_0c0dcf64;
    puVar11 = puVar2;
    puVar6 = (undefined4 *)*puVar2;
  }
  if (puVar11 == (undefined4 *)0x0) {
    iVar3 = 0x2c63efc0;
  }
  else {
    iVar3 = 0x2c63efb8;
  }
  uVar4 = *(uint *)(iVar3 + param_2 * 4);
  uVar7 = 1000000000 - uVar9;
  if (uVar4 <= 1000000000 - uVar9) {
    uVar7 = uVar4;
  }
  while( true ) {
    puVar2 = (undefined4 *)func_0x0c071170(uVar9 + uVar7);
    if (puVar2 != (undefined4 *)0x0) break;
    uVar4 = uVar7 >> 1;
    bVar1 = uVar7 < 100;
    uVar7 = uVar4;
    if (bVar1) {
      func_0x0c0d88a8(param_1,2);
    }
  }
  *(uint *)(iVar10 + 0x4c) = *(int *)(iVar10 + 0x4c) + uVar9 + uVar7;
  puVar2[2] = uVar7 + uVar8;
  *puVar2 = 0;
  puVar2[1] = 0;
  if (puVar11 == (undefined4 *)0x0) {
    *(undefined4 **)(iVar5 + 0x34) = puVar2;
  }
  else {
    *puVar11 = puVar2;
  }
LAB_0c0dcf64:
  puVar6 = puVar2 + 3;
  if (((uint)puVar6 & 7) != 0) {
    puVar6 = (undefined4 *)((int)puVar6 + (8 - ((uint)puVar6 & 7)));
  }
  iVar10 = puVar2[1];
  puVar2[1] = iVar10 + uVar8;
  puVar2[2] = puVar2[2] - uVar8;
  return (int)puVar6 + iVar10;
}


