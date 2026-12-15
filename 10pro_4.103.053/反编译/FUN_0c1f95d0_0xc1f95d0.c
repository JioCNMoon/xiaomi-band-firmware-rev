// FUN_0c1f95d0 @ 0xc1f95d0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c957e18) */
/* WARNING: Removing unreachable block (ram,0x0c957e1e) */

undefined4 FUN_0c1f95d0(void)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  byte bVar6;
  int *piVar8;
  uint uVar9;
  undefined4 uVar7;
  
  uVar9 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar9 = getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  piVar8 = piRam200ebc60;
  if (piRam200ebc60 != (int *)0x200ebc60) {
    do {
      if ((piVar8[2] != 0) && (iVar3 = func_0x0c597140(piVar8[2],0x2cbd689c), iVar3 == 0)) {
        piVar8[3] = 0x200d0964;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(uVar9 & 0xff);
        }
        FUN_0ca4ef40(3,0,0x2ccea510,0x2ce0dabc,0x2cc2dde8,0x2cbd689c);
        return 0;
      }
      piVar8 = (int *)*piVar8;
    } while (piVar8 != (int *)0x200ebc60);
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar9 & 0xff);
  }
  puVar4 = (undefined4 *)FUN_0ca58054(0x10);
  if (puVar4 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccea528,0x2ce0dabc,0x2cc2dde8,0x2cbd689c);
  }
  else {
    iVar3 = func_0x0c5975d8(0x2cbd689c);
    iVar5 = FUN_0ca58054(iVar3 + 1);
    puVar4[2] = iVar5;
    if (iVar5 != 0) {
      FUN_0ca4ecfc(iVar5,0x2cbd689c,iVar3 + 1);
      puVar4[3] = 0x200d0964;
      puVar2 = puRam200ebc64;
      bVar6 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar7 = getBasePriority();
        bVar6 = (byte)uVar7;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      *puVar4 = 0x200ebc60;
      puVar4[1] = puVar2;
      *puRam200ebc64 = puVar4;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar6);
      }
      puRam200ebc64 = puVar4;
      return 0;
    }
    FUN_0ca57f88(puVar4);
    FUN_0ca4ef40(3,0,0x2ccea55c,0x2ce0dabc,0x2cc2dde8,0x2cbd689c);
  }
  return 0xfffffff4;
}


