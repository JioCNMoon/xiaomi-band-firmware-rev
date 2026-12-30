// FUN_0c325e5c @ 0xc325e5c  (thumb)

void FUN_0c325e5c(undefined4 *param_1)

{
  bool bVar1;
  byte bVar2;
  undefined4 uVar3;
  
  if (param_1 != (undefined4 *)0x0) {
    bVar2 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar3 = getBasePriority();
      bVar2 = (byte)uVar3;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    *param_1 = 0;
    param_1[1] = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar2);
    }
  }
  return;
}


