// FUN_0c49b1e0 @ 0xc49b1e0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c49b1e0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStack_40 [32];
  
  func_0x0c4c8980(auStack_40,0,0x20);
  iVar1 = FUN_0c31b204(0x2cbab1dc,auStack_40,0x20);
  if (iVar1 == 0) {
    uVar3 = 1;
  }
  else {
    uVar3 = FUN_0c12bcd8(auStack_40);
  }
  FUN_0c130d20(4,0x2cbab4b4,0x2cbab434,0x2cd24c64,uVar3);
  *(undefined4 *)(param_1 + 0x10) = 0;
  uVar2 = FUN_0c125c38(0x2cbab4e8);
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  iVar1 = *(int *)(param_1 + 0x10) + 1;
  iVar4 = param_1 + iVar1 * 0x18;
  *(undefined **)(param_1 + *(int *)(param_1 + 0x10) * 0x18 + 0x28) = &UNK_0c55b729;
  *(undefined4 *)(iVar4 + 8) = 0;
  *(undefined4 *)(iVar4 + 0xc) = 6;
  *(undefined1 *)(iVar4 + 4) = 0;
  *(int *)(param_1 + 0x10) = iVar1;
  uVar2 = FUN_0c125c38(0x2cbab4f8);
  *(undefined4 *)(iVar4 + 0x14) = uVar2;
  iVar1 = *(int *)(param_1 + 0x10) + 1;
  *(undefined **)(param_1 + *(int *)(param_1 + 0x10) * 0x18 + 0x28) = &UNK_0c55b791;
  iVar4 = param_1 + iVar1 * 0x18;
  *(undefined4 *)(iVar4 + 8) = 0x7f;
  *(undefined4 *)(iVar4 + 0xc) = 6;
  *(undefined1 *)(iVar4 + 4) = 0;
  uVar2 = uRam2cd1a610;
  *(int *)(param_1 + 0x10) = iVar1;
  uVar2 = FUN_0c125c38(uVar2);
  *(undefined4 *)(iVar4 + 0x14) = uVar2;
  iVar1 = *(int *)(param_1 + 0x10) + 1;
  *(undefined **)(param_1 + *(int *)(param_1 + 0x10) * 0x18 + 0x28) = &UNK_0c55b4f5;
  iVar4 = param_1 + iVar1 * 0x18;
  *(undefined4 *)(iVar4 + 8) = 0x100;
  *(undefined4 *)(iVar4 + 0xc) = 6;
  *(undefined1 *)(iVar4 + 4) = 0;
  uVar2 = uRam2cd1a60c;
  *(int *)(param_1 + 0x10) = iVar1;
  uVar2 = FUN_0c125c38(uVar2);
  *(undefined4 *)(iVar4 + 0x14) = uVar2;
  iVar1 = *(int *)(param_1 + 0x10) + 1;
  *(undefined **)(param_1 + *(int *)(param_1 + 0x10) * 0x18 + 0x28) = &UNK_0c55b6b9;
  iVar4 = param_1 + iVar1 * 0x18;
  *(undefined4 *)(iVar4 + 8) = 0x200;
  *(undefined4 *)(iVar4 + 0xc) = 6;
  uVar2 = uRam2cd1a690;
  *(undefined1 *)(iVar4 + 4) = 0;
  *(int *)(param_1 + 0x10) = iVar1;
  uVar2 = FUN_0c125c38(uVar2);
  *(undefined4 *)(iVar4 + 0x14) = uVar2;
  iVar1 = *(int *)(param_1 + 0x10) + 1;
  *(undefined **)(param_1 + *(int *)(param_1 + 0x10) * 0x18 + 0x28) = &UNK_0c55b029;
  iVar4 = param_1 + iVar1 * 0x18;
  *(undefined4 *)(iVar4 + 8) = 0xffffffff;
  *(undefined4 *)(iVar4 + 0xc) = 6;
  *(undefined1 *)(iVar4 + 4) = 0;
  *(int *)(param_1 + 0x10) = iVar1;
  if (uVar3 < 6) {
    *(undefined1 *)(param_1 + (uVar3 + 1) * 0x18 + 4) = 1;
    return;
  }
  FUN_0c130d20(3,_FUN_0c49b384,0x2cbab434,0x2cd24c64,uVar3);
  return;
}


