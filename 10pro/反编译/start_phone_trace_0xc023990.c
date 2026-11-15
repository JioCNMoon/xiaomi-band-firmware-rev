// start_phone_trace @ 0xc023990  (FUN_0c3a2658)

uint start_phone_trace(void)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = func_0x0c028ce8();
  do {
    iVar3 = func_0x0c02919c(0);
  } while (iVar3 == 0);
  uRam4008600c = uRam4008600c & 0xffffff00 | 0x22;
  uRam4008602c = uRam4008602c & 0xfffdffff | 0x10000;
  uRam40086030 = uRam40086030 & 0xfffcffff;
  func_0x0c0291b0(0);
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar2 & 0xff);
  }
  return uVar2 & 0xff;
}


