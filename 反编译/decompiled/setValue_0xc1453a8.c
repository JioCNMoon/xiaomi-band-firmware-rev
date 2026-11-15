/* setValue @ 0xc1453a8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 setValue(void)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  int *unaff_r4;
  undefined4 unaff_r5;
  undefined4 uVar4;
  
  iVar2 = func_0x0c126a84();
  if (iVar2 == 0) {
    iVar2 = *_DAT_0c1453f4;
    if (*unaff_r4 != 0) {
      func_0x0c1241d4(uRam0c1453f8,0x40,0);
      return 0xb;
    }
    bVar3 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar4 = getBasePriority();
      bVar3 = (byte)uVar4;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    *unaff_r4 = *(int *)(iVar2 + 0x94);
    *(int **)(iVar2 + 0x94) = unaff_r4;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar3);
    }
  }
  return unaff_r5;
}

