// FUN_0c1478d8 @ 0xc1478d8  (thumb)

void FUN_0c1478d8(undefined4 *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  byte bVar3;
  undefined4 uVar4;
  
  if (((undefined4 *)0x200f6673 < param_1) && (param_1 < (undefined4 *)0x200f66e4)) {
    bVar3 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar4 = getBasePriority();
      bVar3 = (byte)uVar4;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    *param_1 = 0;
    puVar2 = param_1;
    if (puRam200f6668 != (undefined4 *)0x0) {
      *puRam200f666c = param_1;
      puVar2 = puRam200f6668;
    }
    puRam200f6668 = puVar2;
    puRam200f666c = param_1;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar3);
    }
    return;
  }
  aod_alarm_cb();
  return;
}


