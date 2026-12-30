// FUN_0c164e98 @ 0xc164e98  (thumb)

undefined4 FUN_0c164e98(void)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  undefined4 uVar4;
  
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
  iVar2 = FUN_0c166340();
  if (iVar2 == 0) {
    FUN_0c166554();
  }
  else {
    FUN_0c166554(1);
  }
  uRam200fd9f4 = (uint)(iVar2 != 0);
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar3);
  }
  return 0;
}


