// FUN_0ca0f3a4 @ 0xca0f3a4  (thumb)

int FUN_0ca0f3a4(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  uint uVar6;
  undefined2 unaff_r4;
  undefined4 uVar5;
  
  iVar2 = FUN_0ca3dfe4(0x2ccf86c4,0x355,param_1);
  *(undefined2 *)(iVar2 + 0x36) = unaff_r4;
  if (iVar2 != 0) {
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
    iVar3 = *(int *)(iVar2 + 4) + -1;
    *(int *)(iVar2 + 4) = iVar3;
    uVar6 = (uint)bVar4;
    if (iVar3 == 0) {
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar6);
      }
      iVar3 = FUN_0ca265b8(iVar2,0,uVar6);
      if (iVar3 < 0) {
        FUN_0ca4ef40(0xa03,0,0x2ccf86e4,0x2ce2668c,iVar3);
      }
      FUN_0ca57f88(iVar2);
      return iVar3;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar6);
    }
  }
  return 0;
}


