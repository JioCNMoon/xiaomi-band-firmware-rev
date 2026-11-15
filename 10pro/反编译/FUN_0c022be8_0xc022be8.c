// FUN_0c022be8 @ 0xc022be8  (FUN_0c3a2658)

uint FUN_0c022be8(uint param_1)

{
  bool bVar1;
  byte bVar2;
  uint uVar3;
  
  uVar3 = (param_1 & 1) << 0x18;
  if ((int)(param_1 << 0x1e) < 0) {
    uVar3 = uVar3 | 0x2000000;
  }
  bVar2 = func_0x0c028ce8();
  uRam4008004c = uRam4008004c | uVar3;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar2);
  }
  return (uint)bVar2;
}


