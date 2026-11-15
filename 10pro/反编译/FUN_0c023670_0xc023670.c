// FUN_0c023670 @ 0xc023670  (FUN_0c3a2658)

uint FUN_0c023670(void)

{
  bool bVar1;
  byte bVar2;
  
  bVar2 = func_0x0c028ce8();
  uRam400800d8 = 0x200;
  uRam400800c8 = 0x48;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar2);
  }
  return (uint)bVar2;
}


