// FUN_0ca0f380 @ 0xca0f380  (thumb)

int * FUN_0ca0f380(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  undefined2 unaff_r4;
  undefined4 uVar7;
  
  if (param_1 != 0) {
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
    piVar2 = (int *)(param_1 + 4);
    *piVar2 = *piVar2 + 1;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar6);
    }
    return piVar2;
  }
  iVar3 = FUN_0ca3dfe4(0x2ccf86c4,0x355,0);
  *(undefined2 *)(iVar3 + 0x36) = unaff_r4;
  if (iVar3 != 0) {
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
    iVar4 = *(int *)(iVar3 + 4) + -1;
    *(int *)(iVar3 + 4) = iVar4;
    uVar5 = (uint)bVar6;
    if (iVar4 == 0) {
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar5);
      }
      piVar2 = (int *)FUN_0ca265b8(iVar3,0,uVar5);
      if ((int)piVar2 < 0) {
        FUN_0ca4ef40(0xa03,0,0x2ccf86e4,0x2ce2668c,piVar2);
      }
      FUN_0ca57f88(iVar3);
      return piVar2;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar5);
    }
  }
  return (int *)0x0;
}


