// FUN_0c0e0f54 @ 0xc0e0f54  (thumb)

int FUN_0c0e0f54(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,int param_7)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar2 = screen_init(0xc4);
  if (iVar2 == 0) {
    return -0xc;
  }
  iVar3 = FUN_0c0e0d28(iVar2,param_1,param_4,param_5);
  if (-1 < iVar3) {
    if (param_7 != 0) {
      if (*(char *)(param_7 + 1) != '\0') {
        *(char *)(iVar2 + 0xb4) = *(char *)(param_7 + 1);
      }
      if (*(int *)(param_7 + 0xc) != 0) {
        *(int *)(iVar2 + 0xb8) = *(int *)(param_7 + 0xc);
      }
      if (*(int *)(param_7 + 0x10) != 0) {
        *(int *)(iVar2 + 0xbc) = *(int *)(param_7 + 0x10);
      }
    }
    uVar4 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar4 = getBasePriority();
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    FUN_0c145eb4();
    iVar3 = FUN_0c0e0dbc(iVar2,param_1,param_2,param_3,param_6,param_7,1);
    if (-1 < iVar3) {
      aod_alarm_cb(iVar2);
      FUN_0c145ee8();
      bVar1 = (bool)isCurrentModePrivileged();
      if (!bVar1) {
        return iVar3;
      }
      setBasePriority(uVar4 & 0xff);
      return iVar3;
    }
    FUN_0c145ee8();
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar4 & 0xff);
    }
    FUN_0c0e0d94(iVar2);
  }
  aod_alarm_cb(iVar2);
  return iVar3;
}


