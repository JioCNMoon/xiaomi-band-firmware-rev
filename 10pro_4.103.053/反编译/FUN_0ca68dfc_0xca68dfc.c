// FUN_0ca68dfc @ 0xca68dfc  (thumb)

void FUN_0ca68dfc(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  byte bVar4;
  uint uVar6;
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
  piVar2 = *(int **)(param_1 + 0x28);
  while (uVar6 = (uint)bVar4, piVar2 != (int *)0x0) {
    iVar3 = *piVar2;
    *(int *)(param_1 + 0x28) = iVar3;
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x2c) = 0;
      *piVar2 = 0;
    }
    else {
      *piVar2 = 0;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar6);
    }
    FUN_0ca68ca8();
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
    piVar2 = *(int **)(param_1 + 0x28);
  }
  piVar2 = *(int **)(param_1 + 0x30);
  while (piVar2 != (int *)0x0) {
    iVar3 = *piVar2;
    *(int *)(param_1 + 0x30) = iVar3;
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x34) = 0;
      *piVar2 = 0;
    }
    else {
      *piVar2 = 0;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar6);
    }
    FUN_0ca692dc();
    bVar4 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar5 = getBasePriority();
      bVar4 = (byte)uVar5;
    }
    uVar6 = (uint)bVar4;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    piVar2 = *(int **)(param_1 + 0x30);
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar6);
  }
  return;
}


