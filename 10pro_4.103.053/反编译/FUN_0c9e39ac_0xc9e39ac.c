// FUN_0c9e39ac @ 0xc9e39ac  (thumb)

void FUN_0c9e39ac(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  undefined4 uVar5;
  
  bVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar5 = getBasePriority();
    bVar4 = (byte)uVar5;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  iVar3 = 9;
  uVar2 = FUN_0c9e4cc0(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
  FUN_0c9e4cd0(uVar2 | 0x14000);
  uVar2 = FUN_0c9e4cc0(**(undefined4 **)(param_1 + 4));
  FUN_0c9e4cd0(uVar2 | 0x14000);
  FUN_0c9e4cfc(*(undefined4 *)(*(int *)(param_1 + 4) + 4),1,0,*(int *)(param_1 + 4),param_4);
  FUN_0c9e4cfc(**(undefined4 **)(param_1 + 4),1,0);
  do {
    FUN_0c9e4d0c(**(undefined4 **)(param_1 + 4),1);
    FUN_0c9fdf8c(5);
    FUN_0c9e4d0c(**(undefined4 **)(param_1 + 4),0);
    FUN_0c9fdf8c(5);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_0c9e4d0c(*(undefined4 *)(*(int *)(param_1 + 4) + 4),0);
  FUN_0c9fdf8c(5);
  FUN_0c9e4d0c(**(undefined4 **)(param_1 + 4),1);
  FUN_0c9fdf8c(5);
  FUN_0c9e4d0c(*(undefined4 *)(*(int *)(param_1 + 4) + 4),1);
  FUN_0c9fdf8c(5);
  FUN_0c9e4cd0(**(undefined4 **)(param_1 + 4));
  FUN_0c9e4cd0(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar4);
  }
  return;
}


