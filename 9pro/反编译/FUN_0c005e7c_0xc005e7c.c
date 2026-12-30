// FUN_0c005e7c @ 0xc005e7c  (thumb)

uint FUN_0c005e7c(void)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = LD2OS_writeFile();
  do {
    iVar3 = w11xx_set_calibvalue(0);
  } while (iVar3 == 0);
  uRam4008600c = uRam4008600c & 0xffffff00 | 0x22;
  uRam4008602c = uRam4008602c & 0xfffdffff | 0x10000;
  uRam40086030 = uRam40086030 & 0xfffcffff;
  FUN_0c00b6f0(0);
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar2 & 0xff);
  }
  return uVar2 & 0xff;
}


