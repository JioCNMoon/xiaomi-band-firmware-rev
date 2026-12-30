// battery_charger_register @ 0xc005f18  (thumb)

uint battery_charger_register(void)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = LD2OS_writeFile();
  do {
    iVar3 = w11xx_set_calibvalue(0);
  } while (iVar3 == 0);
  uRam40086010 = uRam40086010 & 0xfffff00f | 0x440;
  uRam4008602c = uRam4008602c & 0xf9ffffff;
  uRam40086030 = uRam40086030 & 0xf9ffffff;
  FUN_0c00b6f0(0);
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar2 & 0xff);
  }
  return uVar2 & 0xff;
}


