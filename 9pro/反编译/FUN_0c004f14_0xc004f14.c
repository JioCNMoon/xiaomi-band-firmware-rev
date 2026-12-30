// FUN_0c004f14 @ 0xc004f14  (thumb)

uint FUN_0c004f14(uint param_1)

{
  bool bVar1;
  byte bVar2;
  
  bVar2 = LD2OS_writeFile();
  uRam4000005c = (param_1 & 0x3f) << 0x12 | uRam4000005c & 0xff03ffff;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar2);
  }
  return (uint)bVar2;
}


