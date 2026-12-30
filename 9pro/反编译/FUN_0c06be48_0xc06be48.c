// FUN_0c06be48 @ 0xc06be48  (thumb)

void FUN_0c06be48(void)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  undefined4 uVar4;
  
  iVar2 = iRam200b2ce4;
  bVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = getBasePriority();
    bVar3 = (byte)uVar4;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  *(undefined1 *)(iRam200b2ce4 + 1) = 0;
  if (*(int *)(iVar2 + 8) != 0) {
    (**(code **)(iVar2 + 8))(*(undefined4 *)(iVar2 + 0xc));
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar3);
  }
  return;
}


