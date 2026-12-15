// FUN_0c0ee5c0 @ 0xc0ee5c0  (thumb)

uint FUN_0c0ee5c0(void)

{
  bool bVar1;
  byte bVar2;
  
  bVar2 = FUN_0c0ee350();
  uRam4000005c = uRam4000005c | 0x400;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar2);
  }
  return (uint)bVar2;
}


