// FUN_0c4d84b0 @ 0xc4d84b0  (thumb)

void FUN_0c4d84b0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_30 [32];
  
  uVar1 = FUN_0c512028(*(undefined4 *)(param_1 + 4));
  func_0x0c4c8980(auStack_30,0,0x20);
  iVar2 = FUN_0c4c7514(0x7a);
  iVar2 = *(int *)(iVar2 + 0x10);
  FUN_0c12a8bc(auStack_30,0x20,0x2cbb8a38,*(undefined2 *)(iVar2 + 0x24));
  uVar3 = func_0x0c4c86e0(uVar1,0);
  func_0x0c4c9490(uVar3,auStack_30);
  func_0x0c4c8960(uVar1,2);
  if (*(uint *)(iVar2 + 0x24) < 999) {
    return;
  }
  func_0x0c4c91b0(uVar1,2);
  func_0x0c4c83f8(uVar1,0x99,0);
  uVar1 = func_0x0c4c86e0(uVar1,0);
  func_0x0c4c8da0(uVar1,0x99,0);
  return;
}


