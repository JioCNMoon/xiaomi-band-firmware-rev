// FUN_0c023a2c @ 0xc023a2c  (FUN_0c3a2658)

uint FUN_0c023a2c(void)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = func_0x0c028ce8();
  do {
    iVar3 = func_0x0c02919c(0);
  } while (iVar3 == 0);
  uRam40086010 = uRam40086010 & 0xfffff00f | 0x440;
  uRam4008602c = uRam4008602c & 0xf9ffffff;
  uRam40086030 = uRam40086030 & 0xf9ffffff;
  func_0x0c0291b0(0);
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar2 & 0xff);
  }
  return uVar2 & 0xff;
}


