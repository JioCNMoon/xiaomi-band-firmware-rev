// FUN_0c005c18 @ 0xc005c18  (thumb)

uint FUN_0c005c18(void)

{
  bool bVar1;
  byte bVar2;
  
  bVar2 = LD2OS_writeFile();
  uRam400800d8 = 0x200;
  uRam400800c8 = 0x48;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar2);
  }
  return (uint)bVar2;
}


