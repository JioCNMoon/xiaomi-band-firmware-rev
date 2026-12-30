// CMD_NONE @ 0xc0229ea  (thumb)

uint CMD_NONE(void)

{
  bool bVar1;
  byte bVar2;
  
  bVar2 = FUN_0c028ce8();
  uRam4000010c = uRam4000010c & 0xf7ffffff;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar2);
  }
  return (uint)bVar2;
}


