// FUN_0ca670d4 @ 0xca670d4  (thumb)

void FUN_0ca670d4(int param_1)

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
  *(undefined2 *)(param_1 + 0x50) = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    getCurrentExceptionNumber();
  }
  if ((iRam200b927c != 0) && (iVar2 = FUN_0ca673d0(), iVar2 != 0)) {
    FUN_0ca67360(uRam200b8060,param_1);
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar3 & 0xff);
    }
    return;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar3 & 0xff);
  }
  return;
}


