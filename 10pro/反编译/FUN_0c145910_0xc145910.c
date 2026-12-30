// FUN_0c145910 @ 0xc145910  (thumb)

undefined8 FUN_0c145910(uint param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar3 = getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  if ((iRam200b24b0 == 0) || ((int)param_1 < 0)) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(iRam200b24b0 + (iRam200b24ac - 1U & param_1) * 4);
    if ((iVar2 != 0) && (*(uint *)(iVar2 + 0x2c) != param_1)) {
      iVar2 = 0;
    }
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar3 & 0xff);
  }
  return CONCAT44(uVar3,iVar2);
}


