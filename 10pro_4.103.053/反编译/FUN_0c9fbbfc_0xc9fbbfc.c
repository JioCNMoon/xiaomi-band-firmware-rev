// FUN_0c9fbbfc @ 0xc9fbbfc  (thumb)

void FUN_0c9fbbfc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  uint uVar7;
  undefined4 uVar6;
  
  bVar5 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar6 = getBasePriority();
    bVar5 = (byte)uVar6;
  }
  uVar7 = (uint)bVar5;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  if ((cRam2012de74 == '\0') && (iRam2012de60 != 0)) {
    uVar4 = 0x200;
    cRam2012de74 = 1;
    do {
      uVar2 = iRam2012de68 - uRam2012de6c;
      iVar3 = uRam2012de6c - uRam2012de64 * (uRam2012de6c / uRam2012de64);
      if (uRam2012de64 < uVar2 + iVar3) {
        uVar2 = uRam2012de64 - iVar3;
      }
      if (uVar2 == 0) break;
      if (uVar4 <= uVar2) {
        uVar2 = uVar4;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar7);
      }
      FUN_0c9fb940(iRam2012de60 + iVar3,uVar2,param_1,iVar3,param_4);
      bVar5 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar6 = getBasePriority();
        bVar5 = (byte)uVar6;
      }
      uVar7 = (uint)bVar5;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      uVar4 = uVar4 - uVar2;
      uRam2012de6c = uRam2012de6c + uVar2;
    } while (uVar4 != 0);
    cRam2012de74 = '\0';
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar7);
  }
  return;
}


