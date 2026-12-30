// FUN_0c522f24 @ 0xc522f24  (thumb)

void FUN_0c522f24(undefined4 param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  uint uStack_30;
  int iStack_2c;
  
  iVar2 = func_0x0c4c8210();
  bVar1 = func_0x0c4c8310(param_1);
  uVar11 = (uint)bVar1;
  if (9 < uVar11) {
    FUN_0c130d20(3,0x2cbc78f4,0x2cbae980,0x2cd2dd1c,uVar11);
    FUN_0c9b6df8();
    FUN_0c522da4(1);
    return;
  }
  uVar3 = func_0x0c4c79e0(param_1);
  uVar4 = func_0x0c4c86e0(uVar3,0);
  pcVar5 = (char *)func_0x0c4c7bb0();
  if (iVar2 != 8) {
    if (iVar2 != 1) {
      return;
    }
    func_0x0c4c8628(uVar3,0x7c,0x72);
    cVar6 = *pcVar5;
    if ((cVar6 == '2') && (pcVar5[1] == '\0')) {
      func_0x0c4c9188(uVar3,1,0x6a,0x4b);
      cVar6 = *pcVar5;
    }
    if ((cVar6 == '3') && (pcVar5[1] == '\0')) {
      func_0x0c4c9188(uVar3,1,0xce,0x4b);
      cVar6 = *pcVar5;
    }
    if ((cVar6 == '4') && (pcVar5[1] == '\0')) {
      func_0x0c4c9188(uVar3,1,6,0xa7);
      cVar6 = *pcVar5;
    }
    if ((cVar6 == '5') && (pcVar5[1] == '\0')) {
      func_0x0c4c9188(uVar3,1,0x6a,0xa7);
      cVar6 = *pcVar5;
    }
    if ((cVar6 == '6') && (pcVar5[1] == '\0')) {
      func_0x0c4c9188(uVar3,1,0xce,0xa7);
      cVar6 = *pcVar5;
    }
    if ((cVar6 == '7') && (pcVar5[1] == '\0')) {
      func_0x0c4c9188(uVar3,1,6,0x10d);
      cVar6 = *pcVar5;
    }
    if ((cVar6 == '8') && (pcVar5[1] == '\0')) {
      func_0x0c4c9188(uVar3,1,0x6a,0x10d);
      cVar6 = *pcVar5;
    }
    if ((cVar6 == '9') && (pcVar5[1] == '\0')) {
      func_0x0c4c9188(uVar3,1,0xce,0x10d);
      cVar6 = *pcVar5;
    }
    if ((cVar6 == '0') && (pcVar5[1] == '\0')) {
      func_0x0c4c9188(uVar3,1,0x6a,0x16a);
    }
    iVar2 = func_0x0c4c9578(uVar3);
    if (iVar2 == 0) {
      func_0x0c4c88b8(2,0x2cb8d8a0,0x4b,0x2cd2dd44,0x2cb349dc);
    }
    else {
      iVar2 = func_0x0c4c81d8();
      func_0x0c4c9550(uVar3,iVar2 + -1);
    }
    LOG10E(0xd);
    return;
  }
  func_0x0c4c8628(uVar3,0x68,0x60);
  cVar6 = *pcVar5;
  if ((cVar6 == '2') && (pcVar5[1] == '\0')) {
    func_0x0c4c9188(uVar3,1,0x74,0x4b);
    cVar6 = *pcVar5;
  }
  if ((cVar6 == '3') && (pcVar5[1] == '\0')) {
    func_0x0c4c9188(uVar3,1,0xe2,0x4b);
    cVar6 = *pcVar5;
  }
  if ((cVar6 == '4') && (pcVar5[1] == '\0')) {
    func_0x0c4c9188(uVar3,1,6,0xb0);
    cVar6 = *pcVar5;
  }
  if ((cVar6 == '5') && (pcVar5[1] == '\0')) {
    func_0x0c4c9188(uVar3,1,0x74,0xb0);
    cVar6 = *pcVar5;
  }
  if ((cVar6 == '6') && (pcVar5[1] == '\0')) {
    func_0x0c4c9188(uVar3,1,0xe2,0xb0);
    cVar6 = *pcVar5;
  }
  if ((cVar6 == '7') && (pcVar5[1] == '\0')) {
    func_0x0c4c9188(uVar3,1,6,0x116);
    cVar6 = *pcVar5;
  }
  if ((cVar6 == '8') && (pcVar5[1] == '\0')) {
    func_0x0c4c9188(uVar3,1,0x74,0x116);
    cVar6 = *pcVar5;
  }
  if ((cVar6 == '9') && (pcVar5[1] == '\0')) {
    func_0x0c4c9188(uVar3,1,0xe2,0x116);
    cVar6 = *pcVar5;
  }
  if ((cVar6 == '0') && (pcVar5[1] == '\0')) {
    func_0x0c4c9188(uVar3,1,0x74,0x17c);
  }
  if (5 < bRam20118d23) {
    return;
  }
  uVar3 = Keyboard(0x2010cf34);
  func_0x0c4c8e78(uVar4,uVar3,0);
  FUN_0c141fe0(4,&uStack_30);
  if ((int)((iRam20118d2c - iStack_2c) - (uint)(uRam20118d28 < uStack_30)) < 0 ==
      (SBORROW4(iRam20118d2c,iStack_2c) !=
      SBORROW4(iRam20118d2c - iStack_2c,(uint)(uRam20118d28 < uStack_30)))) {
    return;
  }
  func_0x0c4c8960(uRam20118d78,1);
  func_0x0c4c91b0(uRam20118d74,1);
  if (iRam20118d84 == 0) {
    iRam20118d84 = func_0x0c4c7ed0(&UNK_0c5e24d1,2000,0);
  }
  else {
    func_0x0c4c80f0();
    func_0x0c4c82c0(iRam20118d84);
  }
  *(char *)(bRam20118d23 + 0x20118d1c) = *pcVar5;
  uVar7 = bRam20118d23 + 1;
  uVar8 = uVar7 & 0xff;
  bRam20118d23 = (byte)uVar7;
  *(undefined1 *)(uVar8 + 0x20118d1c) = 0;
  switch(uVar8) {
  case 1:
    func_0x0c4c91b0(uRam20118da0,1);
    func_0x0c4c7fa0(uRam20118da0,*(undefined4 *)(uVar11 * 4 + 0x2cd2dd9c));
    uVar11 = (uint)bRam20118d23;
    if (uVar11 < 6) {
      puVar9 = (undefined4 *)(uVar11 * 4 + 0x20118d5c);
      do {
        func_0x0c4c91b0(*puVar9,1);
        uVar11 = uVar11 + 1;
        func_0x0c4c7fa0(*puVar9,0x2cbae298);
        puVar9 = puVar9 + 1;
      } while (uVar11 != 6);
    }
    goto LAB_0c523228;
  case 2:
    puVar10 = (undefined4 *)0x20118d9c;
    func_0x0c4c91b0(uRam20118d9c,1);
    func_0x0c4c8960(*(undefined4 *)((bRam20118d23 - 1) * 4 + 0x20118d5c),1);
    puVar9 = (undefined4 *)0x20118da0;
    break;
  case 3:
    puVar10 = (undefined4 *)0x20118d98;
    func_0x0c4c91b0(uRam20118d98,1);
    func_0x0c4c8960(*(undefined4 *)((bRam20118d23 - 1) * 4 + 0x20118d5c),1);
    puVar9 = (undefined4 *)0x20118d9c;
    break;
  case 4:
    puVar10 = (undefined4 *)0x20118d94;
    func_0x0c4c91b0(uRam20118d94,1);
    func_0x0c4c8960(*(undefined4 *)((bRam20118d23 - 1) * 4 + 0x20118d5c),1);
    puVar9 = (undefined4 *)0x20118d98;
    break;
  case 5:
    puVar10 = (undefined4 *)0x20118d90;
    func_0x0c4c91b0(uRam20118d90,1);
    func_0x0c4c8960(*(undefined4 *)((bRam20118d23 - 1) * 4 + 0x20118d5c),1);
    puVar9 = (undefined4 *)0x20118d94;
    break;
  case 6:
    puVar10 = (undefined4 *)0x20118d8c;
    func_0x0c4c91b0(uRam20118d8c,1);
    func_0x0c4c8960(*(undefined4 *)((bRam20118d23 - 1) * 4 + 0x20118d5c),1);
    puVar9 = (undefined4 *)0x20118d90;
    break;
  default:
    goto LAB_0c523228;
  }
  func_0x0c4c7fa0(*puVar9,0x2cbae2d0);
  func_0x0c4c7fa0(*puVar10,*(undefined4 *)(uVar11 * 4 + 0x2cd2dd9c));
LAB_0c523228:
  FUN_0c52235c();
  if (bRam20118d23 == 6) {
    func_0x0c4c7ba8(iRam20118d84);
    FUN_0c141fe0(4,0x20118d28);
    if (iRam20118d80 == 0) {
      iRam20118d80 = func_0x0c4c7ed0(&UNK_0c5e25bd,200,0);
    }
    else {
      func_0x0c4c80f0();
      func_0x0c4c82c0(iRam20118d80);
    }
  }
  return;
}


