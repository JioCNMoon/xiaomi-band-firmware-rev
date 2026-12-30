// FUN_0c47ea1c @ 0xc47ea1c  (thumb)

void FUN_0c47ea1c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  *(undefined4 *)(param_1 + 0x14) = 0;
  uVar1 = FUN_0c125c38(0x2cba1f98);
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  iVar2 = param_1 + *(int *)(param_1 + 0x14) * 0x1c;
  iVar3 = *(int *)(param_1 + 0x14) + 1;
  *(undefined **)(iVar2 + 0x30) = &UNK_0c53ef7d;
  *(undefined4 *)(iVar2 + 0x24) = 0;
  *(undefined4 *)(iVar2 + 0x28) = 6;
  *(undefined1 *)(iVar2 + 0x20) = 0;
  *(int *)(param_1 + 0x14) = iVar3;
  uVar1 = FUN_0c125c38(0x2cba1fa4);
  *(undefined4 *)(param_1 + iVar3 * 0x1c + 0x18) = uVar1;
  iVar2 = param_1 + *(int *)(param_1 + 0x14) * 0x1c;
  *(undefined4 *)(iVar2 + 0x24) = 0x7f;
  *(undefined4 *)(iVar2 + 0x28) = 6;
  *(undefined **)(iVar2 + 0x30) = &UNK_0c53ef65;
  *(undefined1 *)(iVar2 + 0x20) = 0;
  iVar2 = FUN_0c980dd0();
  iVar3 = *(int *)(param_1 + 0x14);
  if (iVar2 != 0) {
    *(int *)(param_1 + 0x14) = iVar3 + 1;
    uVar1 = FUN_0c125c38(0x2cba1fb4);
    *(undefined4 *)(param_1 + (iVar3 + 1) * 0x1c + 0x18) = uVar1;
    iVar2 = param_1 + *(int *)(param_1 + 0x14) * 0x1c;
    iVar3 = *(int *)(param_1 + 0x14) + 1;
    *(undefined4 *)(iVar2 + 0x24) = 0x100;
    *(undefined4 *)(iVar2 + 0x28) = 6;
    *(undefined **)(iVar2 + 0x30) = &UNK_0c53ef4d;
    *(undefined1 *)(iVar2 + 0x20) = 0;
    *(int *)(param_1 + 0x14) = iVar3;
    uVar1 = FUN_0c125c38(0x2cba1fc4);
    *(undefined4 *)(param_1 + iVar3 * 0x1c + 0x18) = uVar1;
    iVar3 = *(int *)(param_1 + 0x14);
    iVar2 = param_1 + iVar3 * 0x1c;
    *(undefined4 *)(iVar2 + 0x24) = 0x200;
    *(undefined4 *)(iVar2 + 0x28) = 6;
    *(undefined **)(iVar2 + 0x30) = &UNK_0c53ef35;
    *(undefined1 *)(iVar2 + 0x20) = 0;
  }
  *(int *)(param_1 + 0x14) = iVar3 + 1;
  uVar1 = FUN_0c125c38(0x2cba44f0);
  *(undefined4 *)(param_1 + (iVar3 + 1) * 0x1c + 0x18) = uVar1;
  iVar2 = *(int *)(param_1 + 0x14);
  iVar3 = param_1 + iVar2 * 0x1c;
  *(undefined4 *)(iVar3 + 0x24) = 0xffffffff;
  *(undefined4 *)(iVar3 + 0x28) = 6;
  *(undefined **)(iVar3 + 0x30) = &UNK_0c53e84d;
  *(undefined1 *)(iVar3 + 0x20) = 0;
  *(int *)(param_1 + 0x14) = iVar2 + 1;
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 0xa4) + 0x14);
  FUN_0c130d20(6,0x2cba4b04,0x2cba48a8,0x2cd233b8,uVar1,uVar1);
  iVar2 = *(int *)(*(int *)(param_1 + 0xa4) + 0x14);
  if (iVar2 == 0) {
    *(undefined1 *)(param_1 + 0x20) = 1;
  }
  else {
    if (iVar2 == 0x7f) {
      *(undefined1 *)(param_1 + 0x3c) = 1;
      return;
    }
    if (iVar2 == 0x100) {
      *(undefined1 *)(param_1 + 0x58) = 1;
      return;
    }
    if (iVar2 != 0x200) {
      *(undefined1 *)(param_1 + (*(int *)(param_1 + 0x14) + -1) * 0x1c + 0x20) = 1;
      return;
    }
    *(undefined1 *)(param_1 + 0x74) = 1;
  }
  return;
}


