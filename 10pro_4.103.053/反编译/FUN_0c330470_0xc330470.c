// FUN_0c330470 @ 0xc330470  (thumb)

undefined4 FUN_0c330470(int param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  if (((param_1 == 0) || (iVar3 = *(int *)(param_1 + 0x10), *(int *)(iVar3 + 0x1a4) < 2)) ||
     (*(int *)(iVar3 + 0x1b8) != 0)) {
    return 0;
  }
  iVar3 = *(int *)(iVar3 + 0x168);
  if (iVar3 != 0) {
    uVar2 = *(uint *)(param_1 + 8);
    uVar4 = *(uint *)(param_1 + 0xc);
    for (puVar1 = *(uint **)(*(int *)(iVar3 + 0xc) + (*(int *)(iVar3 + 8) - 1U & uVar2) * 4);
        puVar1 != (uint *)0x0; puVar1 = (uint *)puVar1[3]) {
      if (uVar4 == puVar1[1] && uVar2 == *puVar1) {
        return 0;
      }
      puVar1 = (uint *)puVar1[3];
      if (puVar1 == (uint *)0x0) break;
      if (uVar4 == puVar1[1] && uVar2 == *puVar1) {
        return 0;
      }
      puVar1 = (uint *)puVar1[3];
      if (puVar1 == (uint *)0x0) break;
      if (uVar4 == puVar1[1] && uVar2 == *puVar1) {
        return 0;
      }
      puVar1 = (uint *)puVar1[3];
      if (puVar1 == (uint *)0x0) break;
      if (uVar4 == puVar1[1] && uVar2 == *puVar1) {
        return 0;
      }
    }
    FUN_0c330040(iVar3);
  }
  return 0;
}


