// FUN_0c0dbb8c @ 0xc0dbb8c  (thumb)

undefined4 FUN_0c0dbb8c(int param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  
  if (iRam200b24d0 != 0) {
    *(undefined4 *)(iRam200b24d0 + 0xbc) = param_2;
  }
  FUN_0c0dc360(param_1);
  uRam200b24dc = param_2;
  if (param_1 == 0xe) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      getBasePriority();
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
  }
  else {
    func_0x0c4c8c90(param_1,param_2);
  }
  iVar2 = iRam200b24d4;
  FUN_0c1463e4(iRam200b24d0);
  FUN_0c1463f4(iVar2);
  iRam200b24d0 = iVar2;
  uRam200b24dc = 0;
  return *(undefined4 *)(iVar2 + 0xbc);
}


