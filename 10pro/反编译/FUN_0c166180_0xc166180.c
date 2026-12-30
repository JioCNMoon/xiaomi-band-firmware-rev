// FUN_0c166180 @ 0xc166180  (thumb)

undefined4 FUN_0c166180(void)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  undefined4 uVar4;
  
  iVar2 = iRam200c89f0;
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
  if (iRam200fe13c == 0) {
    uVar4 = 0xffffffea;
  }
  else {
    *piRam200fe134 = iRam200fe130;
    *(int **)(iRam200fe130 + 4) = piRam200fe134;
    iRam200fe130 = 0;
    piRam200fe134 = (int *)0x0;
    iRam200fe13c = 0;
    if (iVar2 == 0x200fe130) {
      FUN_0c14659c();
    }
    uVar4 = 0;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar3);
  }
  return uVar4;
}


