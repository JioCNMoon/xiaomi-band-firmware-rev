// w11xx_als_enable @ 0xc00b356  (thumb)

uint w11xx_als_enable(void)

{
  bool bVar1;
  byte bVar2;
  
  bVar2 = LD2OS_writeFile();
  uRam4000005c = uRam4000005c | 0x400;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar2);
  }
  return (uint)bVar2;
}


