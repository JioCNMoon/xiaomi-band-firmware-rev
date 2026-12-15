// FUN_0c9d2180 @ 0xc9d2180  (thumb)

int FUN_0c9d2180(void)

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
  iVar2 = iRam20127100;
  if (iRam20127100 != 0) {
    iRam20127100 = 0;
    uRam201270ac = 0;
    FUN_0c9d215c(0);
    FUN_0c9d1bc4(uRam201270f8,uRam201270f4,1);
    iVar2 = 1;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar3);
  }
  return iVar2;
}


