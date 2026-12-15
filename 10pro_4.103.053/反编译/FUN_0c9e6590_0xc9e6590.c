// FUN_0c9e6590 @ 0xc9e6590  (thumb)

void FUN_0c9e6590(void)

{
  short sVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 in_r3;
  int iVar4;
  uint uVar5;
  
  uVar5 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar5 = getBasePriority();
  }
  iVar4 = 0x80;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(0x80);
  }
  if (iRam200b8060 == 0) {
LAB_0c9e661c:
    FUN_0ca3dfe4(0x2ccf6668,0xe6,0,iVar4,in_r3);
  }
  else {
    iVar4 = (int)*(short *)(iRam200b8060 + 0x50);
    if (0x7e < iVar4) goto LAB_0c9e661c;
    *(short *)(iRam200b8060 + 0x50) = *(short *)(iRam200b8060 + 0x50) + 1;
    uVar3 = FUN_0c9f3dbc(0);
    iVar4 = FUN_0c9f3bd0(0,uVar3);
    if (iVar4 == 0) {
      switch(uVar3) {
      case 0:
        goto LAB_0c9e65d2;
      case 1:
        FUN_0c9e1194();
        func_0x0cbbb4f8();
        FUN_0c9e11ac();
        break;
      case 2:
        FUN_0c9e6510(0);
        break;
      case 3:
        FUN_0c9e6510(1);
      }
    }
    else {
LAB_0c9e65d2:
      func_0x0cbbb4f8();
    }
    FUN_0c9f3bd0(0,0xffffffff);
    if ((iRam200b8060 != 0) && (sVar1 = *(short *)(iRam200b8060 + 0x50), 0 < sVar1)) {
      if (sVar1 != 1) {
        *(short *)(iRam200b8060 + 0x50) = sVar1 + -1;
        bVar2 = (bool)isCurrentModePrivileged();
        if (bVar2) {
          setBasePriority(uVar5 & 0xff);
        }
        return;
      }
      goto LAB_0c9e6632;
    }
  }
  FUN_0ca3dfe4(0x2ccf6668,0x110,0);
LAB_0c9e6632:
  FUN_0ca670d4();
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(uVar5 & 0xff);
  }
  return;
}


