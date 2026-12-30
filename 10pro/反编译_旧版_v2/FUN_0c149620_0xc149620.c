// FUN_0c149620 @ 0xc149620  (FUN_0c3a2658)

undefined4 FUN_0c149620(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = func_0x0c146008();
  uVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar3 = getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  if ((-1 < *(int *)(param_1 + 0x40) << 0x12) && ((int)((uint)*(byte *)(iVar2 + 0x38) << 0x1f) < 0))
  {
    *(byte *)(iVar2 + 0x38) = *(byte *)(iVar2 + 0x38) | 4;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar3 & 0xff);
    }
    return 1;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar3 & 0xff);
  }
  return 0;
}


