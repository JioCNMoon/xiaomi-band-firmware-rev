// FUN_0ca62444 @ 0xca62444  (thumb)

undefined4 * FUN_0ca62444(void)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  uVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  puVar3 = puRam20134acc;
  if (puRam20134acc != (undefined4 *)0x0) {
    uVar2 = *puRam20134acc;
    *puRam20134acc = 0;
    puRam20134acc = (undefined4 *)uVar2;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar4 & 0xff);
    }
    return puVar3;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar4 & 0xff);
  }
  puVar3 = (undefined4 *)FUN_0ca57a40(uRam20133f48,0x10,0x201349cc,0x20133f48,uVar4 & 0xff);
  if (puVar3 != (undefined4 *)0x0) {
    return puVar3;
  }
  puVar3 = (undefined4 *)FUN_0ca40254();
  *puVar3 = 0xc;
  return (undefined4 *)0x0;
}


