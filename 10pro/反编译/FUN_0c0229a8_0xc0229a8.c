// FUN_0c0229a8 @ 0xc0229a8  (thumb)

uint FUN_0c0229a8(int param_1)

{
  bool bVar1;
  byte bVar2;
  uint uVar3;
  
  if (param_1 == 0) {
    uVar3 = 0x80;
  }
  else {
    uVar3 = 0xc0;
  }
  bVar2 = FUN_0c028ce8();
  uRam40000074 = uRam40000074 & 0xffffff3f | uVar3;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar2);
  }
  return (uint)bVar2;
}


