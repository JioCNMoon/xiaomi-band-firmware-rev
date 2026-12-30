// FUN_0c0de964 @ 0xc0de964  (thumb)

int FUN_0c0de964(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  undefined4 uVar4;
  
  iVar2 = FUN_0c146944(0x200ee7c8);
  if (-1 < iVar2) {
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
    func_0x0c4c8db0(param_2,param_1,param_3,0x80);
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar3);
    }
    FUN_0c1470d0(0x200ee7c8);
    return 0;
  }
  FUN_0c130d20(4,0x2cb23810,0x2ccbddcc);
  return iVar2;
}


