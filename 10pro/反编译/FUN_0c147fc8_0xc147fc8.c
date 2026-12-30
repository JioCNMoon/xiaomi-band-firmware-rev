// FUN_0c147fc8 @ 0xc147fc8  (thumb)

void FUN_0c147fc8(undefined4 *param_1)

{
  char cVar1;
  bool bVar2;
  undefined4 *puVar3;
  byte bVar4;
  undefined4 uVar5;
  
  cVar1 = *(char *)(param_1 + 9);
  if (cVar1 == '\0') {
    bVar4 = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      uVar5 = getBasePriority();
      bVar4 = (byte)uVar5;
    }
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(0x80);
    }
    *param_1 = 0;
    puVar3 = param_1;
    if (puRam200f6660 != (undefined4 *)0x0) {
      *puRam200f6664 = param_1;
      puVar3 = puRam200f6660;
    }
    puRam200f6660 = puVar3;
    puRam200f6664 = param_1;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority((uint)bVar4);
    }
    return;
  }
  if (cVar1 == '\x02') {
    bVar4 = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      uVar5 = getBasePriority();
      bVar4 = (byte)uVar5;
    }
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(0x80);
    }
    *param_1 = 0;
    puVar3 = param_1;
    if (puRam200f6658 != (undefined4 *)0x0) {
      *puRam200f665c = param_1;
      puVar3 = puRam200f6658;
    }
    puRam200f6658 = puVar3;
    puRam200f665c = param_1;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority((uint)bVar4);
    }
    return;
  }
  if (cVar1 == '\x01') {
    aod_alarm_cb();
    return;
  }
  return;
}


