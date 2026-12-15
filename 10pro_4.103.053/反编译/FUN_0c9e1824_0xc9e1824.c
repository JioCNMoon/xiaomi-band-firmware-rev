// FUN_0c9e1824 @ 0xc9e1824  (thumb)

undefined4 FUN_0c9e1824(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  
  iVar1 = iRam200b9284;
  if (iRam200b9284 != 0) {
    *(undefined4 *)(iRam200b9284 + 0xcc) = param_2;
  }
  FUN_0c9e21c0(param_1);
  if (param_1 == 0xe) {
    bVar3 = (bool)isCurrentModePrivileged();
    if (bVar3) {
      getBasePriority();
    }
    bVar3 = (bool)isCurrentModePrivileged();
    if (bVar3) {
      setBasePriority(0x80);
    }
    if (((iVar1 != 0) && (*(int *)(iVar1 + 0x90) != 0)) && (*(int *)(iVar1 + 200) == 0)) {
      FUN_0c9e1f2c(iVar1);
    }
  }
  else {
    func_0x0cbbb508(param_1,param_2);
  }
  iVar1 = iRam200b8060;
  bVar3 = iRam200b9284 != iRam200b8060;
  uVar2 = *(undefined4 *)(iRam200b8060 + 0xcc);
  *(undefined4 *)(iRam200b8060 + 0xcc) = 0;
  if (bVar3) {
    iRam200b9284 = iVar1;
  }
  return uVar2;
}


