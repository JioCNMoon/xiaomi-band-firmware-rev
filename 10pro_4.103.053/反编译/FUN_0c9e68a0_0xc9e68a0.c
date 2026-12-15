// FUN_0c9e68a0 @ 0xc9e68a0  (thumb)

void FUN_0c9e68a0(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  
  if (param_2 != 0) {
    return;
  }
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
  if (cRam2012d678 != '\0') {
    if (param_3 == -1) {
      if (cRam2012d679 != '\0') {
        bVar2 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar4 = getBasePriority();
          bVar2 = (byte)uVar4;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        FUN_0c9cba44(0,0xc9e66b1,0x2012d660,0x80);
        FUN_0c9e0270(0,uRam2012d664);
        FUN_0c9e018c(0);
        cRam2012d679 = '\0';
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority((uint)bVar2);
        }
      }
    }
    else if (cRam2012d679 == '\0') {
      bVar2 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar4 = getBasePriority();
        bVar2 = (byte)uVar4;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      FUN_0c9e01c8();
      cRam2012d679 = '\x01';
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar2);
      }
    }
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar3);
  }
  return;
}


