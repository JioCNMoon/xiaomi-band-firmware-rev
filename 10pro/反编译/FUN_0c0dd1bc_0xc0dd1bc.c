// FUN_0c0dd1bc @ 0xc0dd1bc  (FUN_0c3a2658)

void FUN_0c0dd1bc(void)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  undefined4 uVar4;
  
  iVar2 = iRam200ed790;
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
  *(undefined1 *)(iRam200ed790 + 1) = 0;
  if (*(int *)(iVar2 + 8) != 0) {
    (**(code **)(iVar2 + 8))(*(undefined4 *)(iVar2 + 0xc));
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar3);
  }
  return;
}


