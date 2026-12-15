// FUN_0ca6aae8 @ 0xca6aae8  (thumb)

void FUN_0ca6aae8(undefined4 param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  uVar2 = uRam200b8060;
  uVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  FUN_0ca667bc();
  iVar3 = FUN_0ca665ac(param_1);
  if (iVar3 == 0) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar4 & 0xff);
    }
    return;
  }
  FUN_0ca67360(uRam200b8060,uVar2);
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar4 & 0xff);
  }
  return;
}


