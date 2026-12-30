// FUN_0c00b370 @ 0xc00b370  (thumb)

uint FUN_0c00b370(void)

{
  bool bVar1;
  byte bVar2;
  
  bVar2 = LD2OS_writeFile();
  uRam4000005c = uRam4000005c | 0x800;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar2);
  }
  return (uint)bVar2;
}


