// FUN_0ca65ab4 @ 0xca65ab4  (thumb)

void FUN_0ca65ab4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  uint uVar2;
  
  uVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar2 = getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  if (*(char *)(param_1 + 0x48) != '\a') {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar2 & 0xff);
    }
    return;
  }
  FUN_0ca65180(param_1,0x6e,0x80,7,param_4);
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar2 & 0xff);
  }
  return;
}


