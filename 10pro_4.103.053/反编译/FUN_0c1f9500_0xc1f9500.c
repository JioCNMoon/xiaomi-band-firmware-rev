// FUN_0c1f9500 @ 0xc1f9500  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c957e18) */
/* WARNING: Removing unreachable block (ram,0x0c957e1e) */

undefined4 FUN_0c1f9500(void)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  byte bVar7;
  uint uVar9;
  undefined4 uVar8;
  
  FUN_0c1f95a4();
  FUN_0c1f95d0();
  FUN_0c1f9588();
  FUN_0c957d64(0x2cbd6828,0x200d0238);
  FUN_0c957d64(0x2cbd6838,0x200d022c);
  FUN_0c957d64(0x2cbd6848,0x200d0224);
  uVar9 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar9 = getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  piVar2 = piRam200ebc60;
  if (bVar1) {
    setBasePriority(0x80);
  }
  while( true ) {
    if (piVar2 == (int *)0x200ebc60) {
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar9 & 0xff);
      }
      puVar5 = (undefined4 *)FUN_0ca58054(0x10);
      if (puVar5 == (undefined4 *)0x0) {
        FUN_0ca4ef40(3,0,0x2ccea528,0x2ce0dabc,0x2cc2dde8,0x2cbd6858);
      }
      else {
        iVar4 = func_0x0c5975d8(0x2cbd6858);
        iVar6 = FUN_0ca58054(iVar4 + 1);
        puVar5[2] = iVar6;
        if (iVar6 != 0) {
          FUN_0ca4ecfc(iVar6,0x2cbd6858,iVar4 + 1);
          puVar5[3] = 0x200d021c;
          puVar3 = puRam200ebc64;
          bVar7 = 0;
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            uVar8 = getBasePriority();
            bVar7 = (byte)uVar8;
          }
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            setBasePriority(0x80);
          }
          *puVar5 = 0x200ebc60;
          puVar5[1] = puVar3;
          *puRam200ebc64 = puVar5;
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            setBasePriority((uint)bVar7);
          }
          puRam200ebc64 = puVar5;
          return 0;
        }
        FUN_0ca57f88(puVar5);
        FUN_0ca4ef40(3,0,0x2ccea55c,0x2ce0dabc,0x2cc2dde8,0x2cbd6858);
      }
      return 0xfffffff4;
    }
    if ((piVar2[2] != 0) && (iVar4 = func_0x0c597140(piVar2[2],0x2cbd6858), iVar4 == 0)) break;
    piVar2 = (int *)*piVar2;
  }
  piVar2[3] = 0x200d021c;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar9 & 0xff);
  }
  FUN_0ca4ef40(3,0,0x2ccea510,0x2ce0dabc,0x2cc2dde8,0x2cbd6858);
  return 0;
}


