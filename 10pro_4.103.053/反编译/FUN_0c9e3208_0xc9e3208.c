// FUN_0c9e3208 @ 0xc9e3208  (thumb)

undefined4 FUN_0c9e3208(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  uint uVar6;
  bool bVar7;
  undefined8 uVar8;
  undefined4 uVar5;
  
  if (param_1 != 0) {
    bVar4 = 0;
    bVar7 = (bool)isCurrentModePrivileged();
    if (bVar7) {
      uVar5 = getBasePriority();
      bVar4 = (byte)uVar5;
    }
    bVar7 = (bool)isCurrentModePrivileged();
    if (bVar7) {
      setBasePriority(0x80);
    }
    if (*(char *)(param_1 + 1) != '\0') {
      uVar6 = 0;
      bVar7 = (bool)isCurrentModePrivileged();
      if (bVar7) {
        uVar6 = getBasePriority();
      }
      bVar7 = (bool)isCurrentModePrivileged();
      if (bVar7) {
        setBasePriority(0x80);
      }
      if (*(char *)(param_1 + 1) == '\0') {
        bVar7 = (bool)isCurrentModePrivileged();
        if (bVar7) {
          setBasePriority(uVar6 & 0xff);
        }
      }
      else {
        iVar1 = FUN_0c9ca848(*(undefined4 *)(param_1 + 4));
        if ((iVar1 != 0) && (param_2 != 0)) {
          iVar1 = FUN_0c9ca85c();
          iVar2 = *(int *)(param_1 + 0x18);
          bVar7 = iVar1 == iVar2;
          if (bVar7) {
            iVar2 = 0;
          }
          if (bVar7) {
            *(int *)(param_1 + 0x18) = iVar2;
          }
        }
        FUN_0c9ca960(*(undefined4 *)(param_1 + 4));
        *(undefined1 *)(param_1 + 1) = 0;
        bVar7 = (bool)isCurrentModePrivileged();
        if (bVar7) {
          setBasePriority(uVar6 & 0xff);
        }
      }
    }
    FUN_0c9caa20(*(undefined4 *)(param_1 + 4),param_3);
    if (param_2 != 0) {
      uVar5 = FUN_0c9ca85c();
      *(undefined4 *)(param_1 + 0x18) = uVar5;
    }
    *(undefined1 *)(param_1 + 1) = 1;
    bVar7 = (bool)isCurrentModePrivileged();
    if (bVar7) {
      setBasePriority((uint)bVar4);
    }
    return 0;
  }
  uVar8 = FUN_0ca3dfe4(0x2ccf5d2c,0xdd,0);
  iVar1 = (int)uVar8;
  uVar6 = 0;
  bVar7 = (bool)isCurrentModePrivileged();
  if (bVar7) {
    uVar6 = getBasePriority();
  }
  bVar7 = (bool)isCurrentModePrivileged();
  if (bVar7) {
    setBasePriority(0x80);
  }
  if (*(char *)(iVar1 + 1) != '\0') {
    iVar2 = FUN_0c9ca848(*(undefined4 *)(iVar1 + 4));
    if ((iVar2 != 0) && ((int)((ulonglong)uVar8 >> 0x20) != 0)) {
      iVar2 = FUN_0c9ca85c();
      iVar3 = *(int *)(iVar1 + 0x18);
      bVar7 = iVar2 == iVar3;
      if (bVar7) {
        iVar3 = 0;
      }
      if (bVar7) {
        *(int *)(iVar1 + 0x18) = iVar3;
      }
    }
    FUN_0c9ca960(*(undefined4 *)(iVar1 + 4));
    *(undefined1 *)(iVar1 + 1) = 0;
    bVar7 = (bool)isCurrentModePrivileged();
    if (bVar7) {
      setBasePriority(uVar6 & 0xff);
    }
    return 0;
  }
  bVar7 = (bool)isCurrentModePrivileged();
  if (bVar7) {
    setBasePriority(uVar6 & 0xff);
  }
  return 0;
}


