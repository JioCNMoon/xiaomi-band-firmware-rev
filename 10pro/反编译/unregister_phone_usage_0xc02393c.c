// unregister_phone_usage @ 0xc02393c  (thumb)

uint unregister_phone_usage(void)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = FUN_0c028ce8();
  do {
    iVar3 = FUN_0c02919c(0);
  } while (iVar3 == 0);
  uRam40086050 = uRam40086050 | 3;
  uRam4008600c = uRam4008600c & 0xffff00ff | 0x2200;
  uRam4008602c = uRam4008602c & 0xfff7ffff | 0x40000;
  uRam40086030 = uRam40086030 & 0xfff3ffff;
  FUN_0c0291b0(0);
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar2 & 0xff);
  }
  return uVar2 & 0xff;
}


