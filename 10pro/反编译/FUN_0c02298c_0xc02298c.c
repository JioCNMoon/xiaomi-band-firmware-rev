// FUN_0c02298c @ 0xc02298c  (FUN_0c3a2658)

uint FUN_0c02298c(uint param_1)

{
  bool bVar1;
  byte bVar2;
  
  bVar2 = func_0x0c028ce8();
  uRam4000005c = uRam4000005c & 0xff03ffff | (param_1 & 0x3f) << 0x12;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar2);
  }
  return (uint)bVar2;
}


