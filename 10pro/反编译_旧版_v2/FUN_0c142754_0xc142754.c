// FUN_0c142754 @ 0xc142754  (FUN_0c3a2658)

undefined4 FUN_0c142754(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  
  iVar5 = *(int *)(iRam200b24d4 + 8);
  if (iVar5 == 0) {
    func_0x0c124180(0x2cb2b5ac,0x45,0,iRam200b24d4,param_4);
  }
  else if (((param_1 != (char *)0x0) && (*param_1 != '\0')) &&
          (iVar2 = func_0x0c130bb0(param_1,0x3d), iVar2 == 0)) {
    uVar4 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar4 = getBasePriority();
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    iVar2 = func_0x0c1424b8(iVar5,param_1);
    if (iVar2 < 0) {
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar4 & 0xff);
      }
    }
    else {
      func_0x0c14250c(iVar5);
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar4 & 0xff);
      }
    }
    return 0;
  }
  puVar3 = (undefined4 *)func_0x0c1245bc();
  *puVar3 = 0x16;
  return 0xffffffff;
}


