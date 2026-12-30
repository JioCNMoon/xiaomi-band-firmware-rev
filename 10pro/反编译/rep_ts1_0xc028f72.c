// rep_ts1 @ 0xc028f72  (thumb)

uint rep_ts1(void)

{
  bool bVar1;
  byte bVar2;
  
  bVar2 = FUN_0c028ce8();
  uRam4000005c = uRam4000005c | 0x800;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar2);
  }
  return (uint)bVar2;
}


