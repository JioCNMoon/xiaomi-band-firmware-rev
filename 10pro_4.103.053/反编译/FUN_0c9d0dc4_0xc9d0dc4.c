// FUN_0c9d0dc4 @ 0xc9d0dc4  (thumb)

undefined4 FUN_0c9d0dc4(void)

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
  iVar2 = FUN_0c9d2454();
  if (iVar2 == 0) {
    FUN_0c9d273c();
  }
  else {
    FUN_0c9d273c(1);
  }
  uRam20126828 = (uint)(iVar2 != 0);
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar3);
  }
  return 0;
}


