// aKk @ 0xc166104  (thumb)

int aKk(void)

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
  iVar2 = iRam200fe198;
  if (iRam200fe198 != 0) {
    iRam200fe198 = 0;
    uRam200fe158 = 0;
    FUN_0c1660ea(0);
    FUN_0c165ba4(uRam200fe190,uRam200fe18c,1);
    iVar2 = 1;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar3);
  }
  return iVar2;
}


