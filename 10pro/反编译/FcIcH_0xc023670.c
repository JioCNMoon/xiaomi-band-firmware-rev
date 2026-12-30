// FcIcH @ 0xc023670  (thumb)

uint FcIcH(void)

{
  bool bVar1;
  byte bVar2;
  
  bVar2 = FUN_0c028ce8();
  uRam400800d8 = 0x200;
  uRam400800c8 = 0x48;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar2);
  }
  return (uint)bVar2;
}


