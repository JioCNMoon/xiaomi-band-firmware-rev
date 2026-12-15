// FUN_0c9e684c @ 0xc9e684c  (thumb)

uint FUN_0c9e684c(int param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  int unaff_r6;
  undefined8 uVar7;
  undefined4 uVar6;
  
  if (param_1 != 0) {
    bVar5 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar6 = getBasePriority();
      bVar5 = (byte)uVar6;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    FUN_0c9e01c8(0,param_2,param_3,0x80);
    FUN_0c9cba44(0,0xc9e66b1,param_1);
    FUN_0c9e0270(0,*(undefined2 *)(param_1 + 4));
    FUN_0c9e018c(0);
    *(undefined2 *)(param_1 + 0x18) = 1;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar5);
    }
    return 0;
  }
  uVar7 = FUN_0ca3dfe4(0x2ccf6694,0x102);
  iVar3 = (int)((ulonglong)uVar7 >> 0x20);
  uVar2 = (uint)uVar7;
  *(int *)(unaff_r6 + 0x68) = iVar3;
  *(undefined4 *)(param_1 + 0x68) = 0;
  if (iVar3 != 0) {
    return uVar2;
  }
  bVar5 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar6 = getBasePriority();
    bVar5 = (byte)uVar6;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  if (cRam2012d678 != '\0') {
    uVar2 = (uint)bRam2012d679;
    if (param_1 == -1) {
      if (uVar2 != 0) {
        bVar4 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar6 = getBasePriority();
          bVar4 = (byte)uVar6;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        FUN_0c9cba44(0,0xc9e66b1,0x2012d660,0x80,0);
        FUN_0c9e0270(0,uRam2012d664);
        uVar2 = FUN_0c9e018c(0);
        bRam2012d679 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority((uint)bVar4);
        }
      }
    }
    else if (uVar2 == 0) {
      bVar4 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar6 = getBasePriority();
        bVar4 = (byte)uVar6;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      uVar2 = FUN_0c9e01c8();
      bRam2012d679 = 1;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar4);
      }
    }
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar5);
  }
  return uVar2;
}


