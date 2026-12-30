// FUN_0c004f38 @ 0xc004f38  (thumb)

uint FUN_0c004f38(int param_1)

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
  bVar2 = LD2OS_writeFile();
  uRam40000074 = uRam40000074 & 0xffffff3f | uVar3;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar2);
  }
  return (uint)bVar2;
}


