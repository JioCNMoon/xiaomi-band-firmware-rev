// FUN_0c294d08 @ 0xc294d08  (thumb)

undefined4 * FUN_0c294d08(int param_1,uint *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  int iStack_24;
  
  uVar5 = *param_2;
  uVar3 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18;
  uVar7 = uVar3 + 1;
  iStack_24 = 0;
  puVar1 = *(undefined4 **)(param_1 + 0x20);
  if (*(uint *)(param_1 + 0x1c) < uVar7) {
    *(undefined4 *)(param_1 + 0x24) = param_3;
    puVar1 = (undefined4 *)FUN_0c280dfc(param_3,4,*(uint *)(param_1 + 0x1c),uVar7,puVar1,&iStack_24)
    ;
    *(undefined4 **)(param_1 + 0x20) = puVar1;
    if (iStack_24 != 0) {
      return (undefined4 *)0x0;
    }
    *(uint *)(param_1 + 0x1c) = uVar7;
  }
  puVar4 = puVar1;
  if (uVar5 != 0) {
    uVar7 = 0;
    iVar2 = (int)param_2 + 9;
    puVar6 = puVar1 + -1;
    do {
      uVar7 = uVar7 + 1;
      puVar6 = puVar6 + 1;
      *puVar6 = (uint)*(byte *)(iVar2 + -4) << 8 | (uint)*(byte *)(iVar2 + -5) << 0x10 |
                (uint)*(byte *)(iVar2 + -3);
      iVar2 = iVar2 + 5;
    } while (uVar7 < uVar3);
    if (uVar5 == 0) {
      uVar3 = 1;
    }
    puVar4 = puVar1 + uVar3;
  }
  *puVar4 = 0;
  return puVar1;
}


