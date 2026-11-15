// FUN_0c0dc464 @ 0xc0dc464  (FUN_0c3a2658)

void FUN_0c0dc464(int param_1)

{
  bool bVar1;
  byte bVar2;
  undefined4 uVar3;
  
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
  if (**(char **)(param_1 + 0xa8) != *pcRam200c7b90) {
    func_0x0c0ebf50();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar2);
  }
  return;
}


