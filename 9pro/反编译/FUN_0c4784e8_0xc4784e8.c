// FUN_0c4784e8 @ 0xc4784e8  (thumb)

void FUN_0c4784e8(uint param_1)

{
  int iVar1;
  bool bVar2;
  byte bVar3;
  undefined4 uVar4;
  
  iVar1 = (param_1 & 0xff) * 0x10;
  *(uint *)(iVar1 + 0x200b7df0) = param_1;
  *(undefined1 *)(iVar1 + 0x200b7df8) = 1;
  bVar3 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar4 = getBasePriority();
    bVar3 = (byte)uVar4;
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(0x80);
  }
  FUN_0c498aec();
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority((uint)bVar3);
  }
  return;
}


