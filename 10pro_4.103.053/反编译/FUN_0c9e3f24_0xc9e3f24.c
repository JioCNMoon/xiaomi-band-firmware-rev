// FUN_0c9e3f24 @ 0xc9e3f24  (thumb)

int FUN_0c9e3f24(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r1;
  byte bVar4;
  uint uVar6;
  undefined4 *puStack_24;
  int iStack_20;
  undefined4 uStack_4;
  undefined4 uVar5;
  
  switch(param_1) {
  case 0:
    iVar2 = 0x200edc04;
    break;
  default:
    goto code_r0x0ca4ef40;
  case 2:
    iVar2 = 0x200edbbc;
    break;
  case 3:
    iVar2 = 0x200edb74;
    break;
  case 5:
    iVar2 = 0x200edb2c;
    break;
  case 6:
    iVar2 = 0x200edae4;
  }
  uVar6 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar6 = getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  iVar3 = *(int *)(iVar2 + 0xc);
  *(int *)(iVar2 + 0xc) = iVar3 + 1;
  if (iVar3 == 0) {
    FUN_0ca46190(iVar2 + 0x10,0,1);
    *(undefined4 *)(*(int *)(iVar2 + 4) + 8) = 100000;
    iVar3 = FUN_0c9e3a64(iVar2);
    if (iVar3 != 0) {
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar6 & 0xff);
      }
code_r0x0ca4ef40:
      uStack_4 = param_1;
      iVar2 = FUN_0ca4efc4();
      if (iVar2 != 0) {
        puStack_24 = &uStack_4;
        iVar2 = FUN_0c9fbb04(3,0,0x2ccf6058,&puStack_24);
      }
      return iVar2;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar6 & 0xff);
    }
  }
  else {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar6 & 0xff);
    }
  }
  iStack_20 = FUN_0c9eb710(iVar2,param_1);
  if (-1 < iStack_20) {
    return iStack_20;
  }
  FUN_0ca4ef40(3,0,0x2ccf6080);
  if (iVar2 == 0) {
    FUN_0ca3dfe4(0x2ccf600c,0x3e3,0);
  }
  else if (*(int *)(iVar2 + 0xc) != 0) {
    bVar4 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar5 = getBasePriority();
      bVar4 = (byte)uVar5;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    uVar6 = (uint)bVar4;
    iVar3 = *(int *)(iVar2 + 0xc) + -1;
    *(int *)(iVar2 + 0xc) = iVar3;
    if (iVar3 == 0) {
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar6);
      }
      if (*(char *)(iVar2 + 0x20) == -1) {
        **(undefined1 **)(iVar2 + 8) = (char)**(undefined4 **)(iVar2 + 4);
        *(char *)(*(int *)(iVar2 + 8) + 1) = (char)*(undefined4 *)(*(int *)(iVar2 + 4) + 4);
        *(undefined4 *)(*(int *)(iVar2 + 8) + 4) = *(undefined4 *)(*(int *)(iVar2 + 4) + 8);
        *(undefined1 *)(*(int *)(iVar2 + 8) + 9) = *(undefined1 *)(*(int *)(iVar2 + 4) + 0xd);
        FUN_0c9ccd94(*(undefined4 *)(iVar2 + 8));
      }
      else {
        FUN_0c9ccd84(*(char *)(iVar2 + 0x20),extraout_r1,uVar6);
      }
      FUN_0ca67c64(iVar2 + 0x10);
    }
    else {
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar6);
      }
    }
    return 0;
  }
  return -1;
}


