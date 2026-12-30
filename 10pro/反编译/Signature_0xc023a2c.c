// Signature @ 0xc023a2c  (thumb)

uint Signature(void)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = FUN_0c028ce8();
  do {
    iVar3 = FUN_0c02919c(0);
  } while (iVar3 == 0);
  uRam40086010 = uRam40086010 & 0xfffff00f | 0x440;
  uRam4008602c = uRam4008602c & 0xf9ffffff;
  uRam40086030 = uRam40086030 & 0xf9ffffff;
  FUN_0c0291b0(0);
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar2 & 0xff);
  }
  return uVar2 & 0xff;
}


