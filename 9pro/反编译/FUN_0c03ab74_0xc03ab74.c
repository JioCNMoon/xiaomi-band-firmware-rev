// FUN_0c03ab74 @ 0xc03ab74  (thumb)

undefined8 FUN_0c03ab74(uint param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar2 = getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  iVar3 = iRam200b0e7c;
  if (iRam200b0e7c != 0) {
    if ((int)param_1 < 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(iRam200b0e7c + (iRam200b0e68 - 1U & param_1) * 4);
      if ((iVar3 != 0) && (*(uint *)(iVar3 + 0xc) != param_1)) {
        iVar3 = 0;
      }
    }
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar2 & 0xff);
  }
  return CONCAT44(uVar2,iVar3);
}


