// FUN_0c9e3298 @ 0xc9e3298  (thumb)

undefined4 FUN_0c9e3298(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  
  uVar3 = 0;
  bVar4 = (bool)isCurrentModePrivileged();
  if (bVar4) {
    uVar3 = getBasePriority();
  }
  bVar4 = (bool)isCurrentModePrivileged();
  if (bVar4) {
    setBasePriority(0x80);
  }
  if (*(char *)(param_1 + 1) == '\0') {
    bVar4 = (bool)isCurrentModePrivileged();
    if (bVar4) {
      setBasePriority(uVar3 & 0xff);
    }
    return 0;
  }
  iVar1 = FUN_0c9ca848(*(undefined4 *)(param_1 + 4));
  if ((iVar1 != 0) && (param_2 != 0)) {
    iVar1 = FUN_0c9ca85c();
    iVar2 = *(int *)(param_1 + 0x18);
    bVar4 = iVar1 == iVar2;
    if (bVar4) {
      iVar2 = 0;
    }
    if (bVar4) {
      *(int *)(param_1 + 0x18) = iVar2;
    }
  }
  FUN_0c9ca960(*(undefined4 *)(param_1 + 4));
  *(undefined1 *)(param_1 + 1) = 0;
  bVar4 = (bool)isCurrentModePrivileged();
  if (bVar4) {
    setBasePriority(uVar3 & 0xff);
  }
  return 0;
}


