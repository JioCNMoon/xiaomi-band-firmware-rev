// rep_ts1 @ 0xc028f72  (FUN_0c3a2658)

uint rep_ts1(void)

{
  bool bVar1;
  byte bVar2;
  
  bVar2 = func_0x0c028ce8();
  uRam4000005c = uRam4000005c | 0x800;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar2);
  }
  return (uint)bVar2;
}


