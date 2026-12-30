// FUN_0c0de7a4 @ 0xc0de7a4  (thumb)

uint FUN_0c0de7a4(uint param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  uint uVar6;
  undefined4 uVar5;
  
  if (param_1 < uRam200ee7d8) {
    uVar2 = FUN_0c146944(0x200ee7c8);
    if ((int)uVar2 < 0) {
      FUN_0c130d20(4,0x2cb23810,0x2ccbddf0);
      return uVar2;
    }
    FUN_0c0e72b0(0,2);
    func_0x0c4c8fd8();
    bVar4 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar5 = getBasePriority();
      bVar4 = (byte)uVar5;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    uVar6 = param_1 * (uRam200ee7e0 / uRam200ee7dc);
    iVar3 = iRam200ee7e8;
    if (uVar6 < uRam200ee7d4) {
      iVar3 = uVar6 * uRam200ee7dc;
    }
    func_0x0c4c8ef8(0,iVar3);
    func_0x0c4c7ee0(0,2);
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar4);
    }
    func_0x0c4c8fd8();
    if (uVar2 == 0) {
      FUN_0c135d0c(1);
      FUN_0c1470d0(0x200ee7c8);
      uVar2 = uRam200ee7e0;
    }
    else {
      FUN_0c130d20(3,0x2cb23838,0x2ccbddf0,param_1,uRam200ee7e0,uVar2);
      FUN_0c1470d0(0x200ee7c8);
      uVar2 = 0xffffffff;
    }
  }
  else {
    FUN_0c130d20(4,0x2cb237f0,0x2ccbddf0,param_1);
    uVar2 = 0xfffffff2;
  }
  return uVar2;
}


