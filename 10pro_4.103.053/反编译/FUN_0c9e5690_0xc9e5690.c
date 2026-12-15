// FUN_0c9e5690 @ 0xc9e5690  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c9e5762) */

int FUN_0c9e5690(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  undefined4 uVar6;
  
  uVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar3 = getCurrentExceptionNumber();
    uVar3 = uVar3 & 0x1f;
  }
  if (((uVar3 == 0) && (iVar2 = FUN_0ca6711c(), iVar2 == 0)) && (bRam200b9214 < 8)) {
    iVar2 = FUN_0ca42b98(0x2012d5b8);
    uVar3 = 0;
    if (iVar2 < 0) {
      FUN_0ca4ef40(0xa04,0,0x2ccf629c,0x2ce24bb4);
      return iVar2;
    }
  }
  else {
    bVar5 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar6 = getBasePriority();
      bVar5 = (byte)uVar6;
    }
    uVar3 = (uint)bVar5;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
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
  func_0x0cbbb388(param_2,param_1,param_3,0x80,param_4);
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar5);
  }
  uVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = getCurrentExceptionNumber();
    uVar4 = uVar4 & 0x1f;
  }
  if (((uVar4 == 0) && (iVar2 = FUN_0ca6711c(), iVar2 == 0)) && (bRam200b9214 < 8)) {
    if (iRam2012d5bc << 0x1d < 0) {
      FUN_0ca3dfe4(0x2ccdfc00,0x2a5);
    }
    else if (iRam2012d5b8 < 0) {
      FUN_0ca67ffc(0x2012d5b8);
    }
    else if (iRam2012d5b8 != 0x7fffffff) {
      iRam2012d5b8 = iRam2012d5b8 + 1;
      ExclusiveAccess(0x2012d5b8);
    }
  }
  else {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar3);
    }
  }
  return 0;
}


