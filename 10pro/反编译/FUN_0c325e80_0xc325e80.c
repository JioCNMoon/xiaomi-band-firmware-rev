// FUN_0c325e80 @ 0xc325e80  (thumb)

int FUN_0c325e80(uint *param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  undefined4 uVar5;
  
  if (param_1 == (uint *)0x0) {
    iVar2 = -1;
  }
  else {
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
    uVar3 = *param_1;
    if (uVar3 < param_1[1]) {
      uVar3 = uVar3 + param_1[2];
    }
    iVar2 = uVar3 - param_1[1];
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar4);
    }
  }
  return iVar2;
}


