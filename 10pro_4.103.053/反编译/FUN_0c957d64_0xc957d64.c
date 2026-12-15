// FUN_0c957d64 @ 0xc957d64  (thumb)

undefined4 FUN_0c957d64(int param_1,int param_2)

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
  
  if (param_1 == 0) {
    return 0xffffffea;
  }
  if (param_2 == 0) {
    uVar7 = 0xffffffea;
  }
  else {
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
        if ((piVar8[2] != 0) && (iVar3 = func_0x0c597140(piVar8[2],param_1), iVar3 == 0)) {
          piVar8[3] = param_2;
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            setBasePriority(uVar9 & 0xff);
          }
          FUN_0ca4ef40(3,0,0x2ccea510,0x2ce0dabc,0x2cc2dde8,param_1);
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
      FUN_0ca4ef40(3,0,0x2ccea528,0x2ce0dabc,0x2cc2dde8,param_1);
    }
    else {
      iVar3 = func_0x0c5975d8(param_1);
      iVar5 = FUN_0ca58054(iVar3 + 1);
      puVar4[2] = iVar5;
      if (iVar5 != 0) {
        FUN_0ca4ecfc(iVar5,param_1,iVar3 + 1);
        puVar4[3] = param_2;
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
      FUN_0ca4ef40(3,0,0x2ccea55c,0x2ce0dabc,0x2cc2dde8,param_1);
    }
    uVar7 = 0xfffffff4;
  }
  return uVar7;
}


