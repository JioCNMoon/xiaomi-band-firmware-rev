// fbdev_update_area @ 0xc0be884  (thumb)

void fbdev_update_area(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0x2e0);
  if (iVar1 != 0) {
    iVar3 = 0;
    uVar2 = *(undefined4 *)(param_1 + 100);
    iVar4 = **(int **)(iVar1 + 0xc);
    FUN_0c0b66ba(uVar2,*(undefined4 *)(iVar1 + 4),param_3,*(int **)(iVar1 + 0xc),param_4);
    *(undefined4 *)(iVar1 + 4) = 0;
    FUN_0c0b66ba(uVar2,*(undefined4 *)(iVar1 + 8));
    *(undefined4 *)(iVar1 + 8) = 0;
    FUN_0c0b66ba(uVar2,*(undefined4 *)(iVar1 + 0x14));
    *(undefined4 *)(iVar1 + 0x14) = 0;
    FUN_0c0b66ba(uVar2,*(undefined4 *)(iVar1 + 0xc));
    *(undefined4 *)(iVar1 + 0xc) = 0;
    if (*(int *)(iVar1 + 0x1c) != 0) {
      for (; iVar3 != iVar4; iVar3 = iVar3 + 1) {
        FUN_0c0b66ba(uVar2,*(undefined4 *)(*(int *)(iVar1 + 0x1c) + iVar3 * 8 + 4));
        *(undefined4 *)(*(int *)(iVar1 + 0x1c) + iVar3 * 8 + 4) = 0;
      }
      FUN_0c0b66ba(uVar2);
      *(undefined4 *)(iVar1 + 0x1c) = 0;
    }
    if (*(int *)(iVar1 + 0x28) != 0) {
      FUN_0c0be7f2(param_1);
      FUN_0c0b66ba(uVar2,*(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x1c));
      *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x1c) = 0;
      FUN_0c0b66ba(uVar2,*(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x18));
      *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x18) = 0;
      FUN_0c0b66ba(uVar2,*(undefined4 *)(iVar1 + 0x28));
      *(undefined4 *)(iVar1 + 0x28) = 0;
    }
    if (*(int *)(iVar1 + 0x34) != 0) {
      FUN_0c0be7f2(param_1);
      FUN_0c0b66ba(uVar2,*(undefined4 *)(*(int *)(iVar1 + 0x34) + 0x1c));
      *(undefined4 *)(*(int *)(iVar1 + 0x34) + 0x1c) = 0;
      FUN_0c0b66ba(uVar2,*(undefined4 *)(*(int *)(iVar1 + 0x34) + 0x18));
      *(undefined4 *)(*(int *)(iVar1 + 0x34) + 0x18) = 0;
      FUN_0c0b66ba(uVar2,*(undefined4 *)(iVar1 + 0x34));
      *(undefined4 *)(iVar1 + 0x34) = 0;
    }
    if (*(int *)(iVar1 + 0x38) != 0) {
      FUN_0c0be7f2(param_1,*(int *)(iVar1 + 0x38) + 4);
      FUN_0c0b66ba(uVar2,*(undefined4 *)(*(int *)(iVar1 + 0x38) + 0x18));
      *(undefined4 *)(*(int *)(iVar1 + 0x38) + 0x18) = 0;
      FUN_0c0b66ba(uVar2,*(undefined4 *)(iVar1 + 0x38));
      *(undefined4 *)(iVar1 + 0x38) = 0;
    }
    FUN_0c0b66ba(uVar2,*(undefined4 *)(iVar1 + 0x40));
    *(undefined4 *)(iVar1 + 0x40) = 0;
    FUN_0c0b66ba(uVar2,*(undefined4 *)(iVar1 + 0x48));
    *(undefined4 *)(iVar1 + 0x48) = 0;
    FUN_0c0b66ba(uVar2,iVar1);
  }
  return;
}


