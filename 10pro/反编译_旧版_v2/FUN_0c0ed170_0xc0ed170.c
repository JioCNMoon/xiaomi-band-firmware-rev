// FUN_0c0ed170 @ 0xc0ed170  (FUN_0c3a2658)

undefined4 FUN_0c0ed170(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  byte bVar2;
  undefined4 uVar3;
  
  if ((1 < bRam200b2460) && (bRam200b2460 != 7)) {
    bVar2 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar3 = getBasePriority();
      bVar2 = (byte)uVar3;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    func_0x0c0e0020(param_2,param_3,param_3,0x80);
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar2);
    }
    return param_3;
  }
  func_0x0c0e0020(param_2,param_3);
  return param_3;
}


