// FUN_0ca69b80 @ 0xca69b80  (thumb)

undefined4 FUN_0ca69b80(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (param_2 == (undefined4 *)0x0) {
    if (param_3 != (undefined4 *)0x0) {
      uVar4 = *(undefined4 *)(iRam200b8060 + 0x84);
      *param_3 = *(undefined4 *)(iRam200b8060 + 0x80);
      param_3[1] = uVar4;
    }
  }
  else {
    uStack_20 = *param_2;
    uStack_1c = param_2[1];
    FUN_0ca464c4(&uStack_20,9);
    FUN_0ca464c4(&uStack_20,0x13);
    iVar2 = iRam200b8060;
    if (param_3 != (undefined4 *)0x0) {
      uVar4 = *(undefined4 *)(iRam200b8060 + 0x84);
      *param_3 = *(undefined4 *)(iRam200b8060 + 0x80);
      param_3[1] = uVar4;
    }
    uVar5 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar5 = getBasePriority();
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    if (param_1 == 2) {
      FUN_0ca46568(iVar2 + 0x80,iVar2 + 0x80,&uStack_20);
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar5 & 0xff);
      }
      FUN_0ca693cc();
    }
    else if (param_1 == 3) {
      *(undefined4 *)(iVar2 + 0x80) = uStack_20;
      *(undefined4 *)(iVar2 + 0x84) = uStack_1c;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar5 & 0xff);
      }
      FUN_0ca693cc();
    }
    else {
      if (param_1 != 1) {
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(uVar5 & 0xff);
        }
        FUN_0ca693cc();
        puVar3 = (undefined4 *)FUN_0ca40254();
        *puVar3 = 0x16;
        return 0xffffffff;
      }
      FUN_0ca4658c(iVar2 + 0x80,iVar2 + 0x80,&uStack_20);
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar5 & 0xff);
      }
      FUN_0ca693cc();
    }
  }
  return 0;
}


