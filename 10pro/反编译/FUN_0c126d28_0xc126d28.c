// FUN_0c126d28 @ 0xc126d28  (thumb)

void FUN_0c126d28(int param_1)

{
  bool bVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  
  uVar3 = param_1 + 0xdff378f0;
  if ((int)uVar3 < 0) {
    uVar3 = param_1 + 0xdff379ef;
  }
  if (0x1ff < uVar3) {
    aod_alarm_cb();
    return;
  }
  bVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = getBasePriority();
    bVar2 = (byte)uVar4;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  uRam200c870c = uRam200c870c | 1 << ((int)uVar3 >> 8 & 0xffU);
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar2);
  }
  return;
}


