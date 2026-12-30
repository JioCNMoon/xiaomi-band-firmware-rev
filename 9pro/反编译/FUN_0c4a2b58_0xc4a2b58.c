// FUN_0c4a2b58 @ 0xc4a2b58  (thumb)

undefined4 FUN_0c4a2b58(void)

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
  iVar2 = FUN_0c4a3e90();
  if (iVar2 == 0) {
    FUN_0c4a4038();
  }
  else {
    FUN_0c4a4038(1);
  }
  uRam200e9b0c = (uint)(iVar2 != 0);
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar3);
  }
  return 0;
}


