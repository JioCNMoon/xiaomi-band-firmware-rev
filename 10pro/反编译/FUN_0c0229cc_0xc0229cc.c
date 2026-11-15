// FUN_0c0229cc @ 0xc0229cc  (FUN_0c3a2658)

uint FUN_0c0229cc(void)

{
  bool bVar1;
  byte bVar2;
  
  bVar2 = func_0x0c028ce8();
  uRam4000010c = uRam4000010c | 0x8000000;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar2);
  }
  return (uint)bVar2;
}


