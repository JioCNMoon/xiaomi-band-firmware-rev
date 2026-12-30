// FUN_0c0229ea @ 0xc0229ea  (FUN_0c3a2658)

uint FUN_0c0229ea(void)

{
  bool bVar1;
  byte bVar2;
  
  bVar2 = func_0x0c028ce8();
  uRam4000010c = uRam4000010c & 0xf7ffffff;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar2);
  }
  return (uint)bVar2;
}


