// FUN_0c0ee5da @ 0xc0ee5da  (thumb)

uint FUN_0c0ee5da(void)

{
  bool bVar1;
  byte bVar2;
  
  bVar2 = FUN_0c0ee350();
  uRam4000005c = uRam4000005c | 0x800;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar2);
  }
  return (uint)bVar2;
}


