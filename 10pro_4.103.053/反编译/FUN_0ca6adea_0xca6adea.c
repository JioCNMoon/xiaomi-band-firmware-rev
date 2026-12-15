// FUN_0ca6adea @ 0xca6adea  (thumb)

undefined4
FUN_0ca6adea(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            ,int param_6,int param_7)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  byte bVar4;
  undefined4 uVar5;
  
  if (3 < param_5 - 1U) {
    uVar5 = 0x16;
    goto LAB_0ca6aeb4;
  }
  if (param_6 == 0) {
    uVar5 = 0xe;
    goto LAB_0ca6aeb4;
  }
  iVar2 = iRam200b8060;
  if (param_5 - 3U < 2) {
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
    if (param_7 == 0) {
      if (iRam200b8060 != 0) goto LAB_0ca6ae74;
    }
    else {
      iVar2 = FUN_0ca6682c(param_7,param_2,&stack0x0000000c,0x80);
      if (iVar2 != 0) {
LAB_0ca6ae74:
        if (param_5 == 3) goto LAB_0ca6ae78;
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
  param_7 = 0;
  if (param_5 == 1) {
LAB_0ca6ae78:
    FUN_0ca4ecfc(iVar2 + 0xd0,param_6,0x20);
    *(undefined1 *)(iVar2 + 0xef) = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar4);
    }
    goto joined_r0x0ca6ae94;
  }
LAB_0ca6ae30:
  FUN_0ca4ecfc(param_6,iVar2 + 0xd0,0x1f);
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar4);
  }
joined_r0x0ca6ae94:
  if (param_7 != 0) {
    FUN_0ca668c4(iVar2);
  }
  return 0;
}


