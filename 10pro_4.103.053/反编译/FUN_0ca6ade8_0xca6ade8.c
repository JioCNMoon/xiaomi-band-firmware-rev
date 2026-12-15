// FUN_0ca6ade8 @ 0xca6ade8  (thumb)

undefined4 FUN_0ca6ade8(int param_1,int param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  byte bVar4;
  undefined4 uVar5;
  undefined4 uStack_4;
  
  uStack_4 = param_4;
  if (3 < param_1 - 1U) {
    uVar5 = 0x16;
    goto LAB_0ca6aeb4;
  }
  if (param_2 == 0) {
    uVar5 = 0xe;
    goto LAB_0ca6aeb4;
  }
  iVar2 = iRam200b8060;
  if (param_1 - 3U < 2) {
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
    if (param_3 == 0) {
      if (iRam200b8060 != 0) goto LAB_0ca6ae74;
    }
    else {
      iVar2 = FUN_0ca6682c(param_3,param_2,&uStack_4,0x80);
      if (iVar2 != 0) {
LAB_0ca6ae74:
        if (param_1 == 3) goto LAB_0ca6ae78;
        goto LAB_0ca6ae30;
      }
    }
LAB_0ca6aeac:
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar4);
    }
    uVar5 = 3;
LAB_0ca6aeb4:
    puVar3 = (undefined4 *)FUN_0ca40254();
    *puVar3 = uVar5;
    return 0xffffffff;
  }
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
  if (iRam200b8060 == 0) goto LAB_0ca6aeac;
  param_3 = 0;
  if (param_1 == 1) {
LAB_0ca6ae78:
    FUN_0ca4ecfc(iVar2 + 0xd0,param_2,0x20);
    *(undefined1 *)(iVar2 + 0xef) = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar4);
    }
    goto joined_r0x0ca6ae94;
  }
LAB_0ca6ae30:
  FUN_0ca4ecfc(param_2,iVar2 + 0xd0,0x1f);
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar4);
  }
joined_r0x0ca6ae94:
  if (param_3 != 0) {
    FUN_0ca668c4(iVar2);
  }
  return 0;
}


