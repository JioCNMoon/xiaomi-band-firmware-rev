// FUN_0c005190 @ 0xc005190  (thumb)

uint FUN_0c005190(uint param_1)

{
  bool bVar1;
  byte bVar2;
  uint uVar3;
  
  uVar3 = (param_1 & 1) << 0x18;
  if ((int)(param_1 << 0x1e) < 0) {
    uVar3 = uVar3 | 0x2000000;
  }
  bVar2 = LD2OS_writeFile();
  uRam4008004c = uRam4008004c | uVar3;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar2);
  }
  return (uint)bVar2;
}


