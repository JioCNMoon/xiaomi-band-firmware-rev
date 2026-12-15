// FUN_0ca0f3b8 @ 0xca0f3b8  (thumb)

int FUN_0ca0f3b8(int param_1)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  uint uVar5;
  undefined4 uVar4;
  
  if (param_1 != 0) {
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
    iVar2 = *(int *)(param_1 + 4) + -1;
    *(int *)(param_1 + 4) = iVar2;
    uVar5 = (uint)bVar3;
    if (iVar2 == 0) {
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar5);
      }
      iVar2 = FUN_0ca265b8(param_1,0,uVar5);
      if (iVar2 < 0) {
        FUN_0ca4ef40(0xa03,0,0x2ccf86e4,0x2ce2668c,iVar2);
      }
      FUN_0ca57f88(param_1);
      return iVar2;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar5);
    }
  }
  return 0;
}


