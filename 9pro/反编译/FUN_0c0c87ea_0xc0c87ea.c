// FUN_0c0c87ea @ 0xc0c87ea  (thumb)

void FUN_0c0c87ea(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = *(uint *)(param_1 + 0x164);
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x60) + 8);
  if (uVar2 != 0) {
    uVar3 = *(int *)(param_1 + 0x15c) * 0x14 + uVar2;
    for (; uVar2 < uVar3; uVar2 = uVar2 + 0x14) {
      FUN_0c0b66ba(uVar1,*(undefined4 *)(uVar2 + 0x10));
      *(undefined4 *)(uVar2 + 0x10) = 0;
    }
    FUN_0c0b66ba(uVar1,*(undefined4 *)(param_1 + 0x164));
    *(undefined4 *)(param_1 + 0x164) = 0;
  }
  uVar2 = *(uint *)(param_1 + 0x16c);
  if (uVar2 != 0) {
    uVar3 = *(int *)(param_1 + 0x168) * 0xc + uVar2;
    for (; uVar2 < uVar3; uVar2 = uVar2 + 0xc) {
      FUN_0c0b66ba(uVar1,*(undefined4 *)(uVar2 + 8));
      *(undefined4 *)(uVar2 + 8) = 0;
    }
    FUN_0c0b66ba(uVar1,*(undefined4 *)(param_1 + 0x16c));
    *(undefined4 *)(param_1 + 0x16c) = 0;
  }
  *(undefined4 *)(param_1 + 0x15c) = 0;
  *(undefined4 *)(param_1 + 0x168) = 0;
  *(undefined2 *)(param_1 + 0x158) = 0;
  *(undefined4 *)(param_1 + 0x160) = 0;
  return;
}


