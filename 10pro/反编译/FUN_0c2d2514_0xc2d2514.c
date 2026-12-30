// FUN_0c2d2514 @ 0xc2d2514  (thumb)

undefined4 FUN_0c2d2514(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_4 + 0x168);
  if (iVar4 != 0) {
    uVar2 = *(uint *)(param_1 + 8);
    uVar3 = *(uint *)(param_1 + 0xc);
    for (puVar1 = *(uint **)(*(int *)(iVar4 + 0xc) + (*(int *)(iVar4 + 8) - 1U & uVar2) * 4);
        puVar1 != (uint *)0x0; puVar1 = (uint *)puVar1[3]) {
      if (uVar3 == puVar1[1] && uVar2 == *puVar1) {
        return 0;
      }
      puVar1 = (uint *)puVar1[3];
      if (puVar1 == (uint *)0x0) break;
      if (uVar3 == puVar1[1] && uVar2 == *puVar1) {
        return 0;
      }
      puVar1 = (uint *)puVar1[3];
      if (puVar1 == (uint *)0x0) break;
      if (uVar3 == puVar1[1] && uVar2 == *puVar1) {
        return 0;
      }
      puVar1 = (uint *)puVar1[3];
      if (puVar1 == (uint *)0x0) break;
      if (uVar3 == puVar1[1] && uVar2 == *puVar1) {
        return 0;
      }
    }
    FUN_0c2d2198(iVar4);
  }
  return 0;
}


