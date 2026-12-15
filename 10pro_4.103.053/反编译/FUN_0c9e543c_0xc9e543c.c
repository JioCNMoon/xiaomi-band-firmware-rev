// FUN_0c9e543c @ 0xc9e543c  (thumb)

uint FUN_0c9e543c(uint param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  byte bVar6;
  undefined1 uStack_19;
  
  if (param_1 < uRam2012d5cc) {
    uVar3 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar3 = getCurrentExceptionNumber();
      uVar3 = uVar3 & 0x1f;
    }
    if (((uVar3 == 0) && (iVar2 = FUN_0ca6711c(), iVar2 == 0)) && (bRam200b9214 < 8)) {
      uVar3 = FUN_0ca42b98(0x2012d5b8);
      if ((int)uVar3 < 0) {
        FUN_0ca4ef40(0xa04,0,0x2ccf629c,0x2ce24bd8);
        return uVar3;
      }
    }
    else {
      uStack_19 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar4 = getBasePriority();
        uStack_19 = (undefined1)uVar4;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      uVar3 = 0;
    }
    FUN_0c9f2dec(0,2);
    func_0x0cbbb250();
    bVar6 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar4 = getBasePriority();
      bVar6 = (byte)uVar4;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    uVar5 = param_1 * (uRam2012d5d4 / uRam2012d5d0);
    iVar2 = iRam2012d5dc;
    if (uVar5 < uRam2012d5c8) {
      iVar2 = uVar5 * uRam2012d5d0;
    }
    func_0x0cbbb3f0(0,iVar2);
    func_0x0cbbb460(0,2);
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar6);
    }
    func_0x0cbbb250();
    if (uVar3 == 0) {
      uVar3 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar3 = getCurrentExceptionNumber();
        uVar3 = uVar3 & 0x1f;
      }
      if (((uVar3 == 0) && (iVar2 = FUN_0ca6711c(), iVar2 == 0)) && (bRam200b9214 < 8)) {
        FUN_0ca545cc(1);
      }
      else {
        FUN_0c9fdf8c(1);
      }
      FUN_0c9e5270(&uStack_19,0);
      uVar3 = uRam2012d5d4;
    }
    else {
      FUN_0ca4ef40(0xa03,0,0x2ccf62c4,0x2ce24bd8,param_1,uRam2012d5d4,uVar3);
      FUN_0c9e5270(&uStack_19,0);
      uVar3 = 0xffffffff;
    }
  }
  else {
    FUN_0ca4ef40(0xa04,0,0x2ccf627c,0x2ce24bd8,param_1);
    uVar3 = 0xfffffff2;
  }
  return uVar3;
}


