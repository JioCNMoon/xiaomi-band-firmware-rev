// bat_charger_ioctl @ 0xc004f5c  (thumb)

uint bat_charger_ioctl(void)

{
  bool bVar1;
  byte bVar2;
  
  bVar2 = func_0x0c00b14c();
  uRam4000010c = uRam4000010c | 0x8000000;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar2);
  }
  return (uint)bVar2;
}


