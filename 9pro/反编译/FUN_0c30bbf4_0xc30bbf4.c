// FUN_0c30bbf4 @ 0xc30bbf4  (thumb)

undefined4 FUN_0c30bbf4(int param_1)

{
  int iVar1;
  int extraout_r1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  findTargetPageRouteIndex();
  if ((*(int *)(*(int *)(param_1 + 8) + 0x34) != 0) &&
     (iVar1 = *(int *)(*(int *)(param_1 + 8) + 0xdc8), *(int *)(param_1 + 0x1c) != iVar1)) {
    FUN_0c30acb8(param_1,iVar1,0x2c67db8b,0,0);
  }
  FUN_0c308588(param_1);
  FUN_0c30b790(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x28),1,0x5d2);
  *(undefined4 *)(param_1 + 0x28) = 0;
  iVar1 = *(int *)(param_1 + 8);
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_0c30241c(0x2c6f156c,0x5ad);
  }
  iVar5 = param_1 + 0x20;
  if (iVar5 != *(int *)(param_1 + 0x20)) {
    FUN_0c30241c(0x2c6f156c,0x5af);
  }
  if (*(int *)(param_1 + 0x74) == 0) {
    if (param_1 + 0xc != *(int *)(param_1 + 0xc)) {
      FUN_0c3073e2(param_1 + 0xc,*(undefined4 *)(param_1 + 8));
      uVar3 = *(uint *)(param_1 + 0x30);
      if ((int)uVar3 < 0) {
        uVar3 = -uVar3;
      }
      iVar4 = (uVar3 & 0xff) * 0xc + extraout_r1;
      *(int *)(iVar4 + 0x174) = *(int *)(iVar4 + 0x174) + -1;
    }
    iVar4 = *(int *)(iVar1 + 0x15c);
    if (iVar4 == 0) {
      FUN_0c30241c(0x2c6f2519,0x13d);
    }
    else {
      iVar2 = *(int *)(iVar4 + 0x14);
      *(int *)(iVar4 + 0x14) = iVar5;
      *(int *)(param_1 + 0x20) = iVar2;
      *(int **)(param_1 + 0x24) = (int *)(iVar4 + 0x14);
      *(int *)(iVar2 + 4) = iVar5;
      *(int *)(iVar4 + 0x1c) = *(int *)(iVar4 + 0x1c) + 1;
    }
    *(int *)(iVar1 + 0x160) = *(int *)(iVar1 + 0x160) + -1;
    *(undefined4 *)(iVar1 + 0x138) = 0;
  }
  else {
    *(byte *)(param_1 + 1) = *(byte *)(param_1 + 1) | 2;
  }
  return 1;
}


