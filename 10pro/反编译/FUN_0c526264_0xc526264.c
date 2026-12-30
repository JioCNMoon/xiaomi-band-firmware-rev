// FUN_0c526264 @ 0xc526264  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c526264(undefined4 param_1)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  uint uVar7;
  char cVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint uVar12;
  uint uVar13;
  uint uStack_30;
  int iStack_2c;
  
  iVar3 = func_0x0c4c8210();
  bVar2 = func_0x0c4c8310(param_1);
  uVar12 = (uint)bVar2;
  if (9 < uVar12) {
    FUN_0c130d20(3,0x2cbc78f4,0x2cbae980,0x2cd2e02c,uVar12);
    FUN_0c9b6df8();
    FUN_0c5260a8(1);
    return;
  }
  uVar4 = func_0x0c4c79e0(param_1);
  uVar5 = func_0x0c4c86e0(uVar4,0);
  pcVar6 = (char *)func_0x0c4c7bb0();
  if (iVar3 != 8) {
    if (iVar3 != 1) {
      return;
    }
    func_0x0c4c8628(uVar4,0x7c,0x72);
    cVar8 = *pcVar6;
    if ((cVar8 == '2') && (pcVar6[1] == '\0')) {
      func_0x0c4c9188(uVar4,1,0x6a,0x4b);
      cVar8 = *pcVar6;
    }
    if ((cVar8 == '3') && (pcVar6[1] == '\0')) {
      func_0x0c4c9188(uVar4,1,0xce,0x4b);
      cVar8 = *pcVar6;
    }
    if ((cVar8 == '4') && (pcVar6[1] == '\0')) {
      func_0x0c4c9188(uVar4,1,6,0xa7);
      cVar8 = *pcVar6;
    }
    if ((cVar8 == '5') && (pcVar6[1] == '\0')) {
      func_0x0c4c9188(uVar4,1,0x6a,0xa7);
      cVar8 = *pcVar6;
    }
    if ((cVar8 == '6') && (pcVar6[1] == '\0')) {
      func_0x0c4c9188(uVar4,1,0xce,0xa7);
      cVar8 = *pcVar6;
    }
    if ((cVar8 == '7') && (pcVar6[1] == '\0')) {
      func_0x0c4c9188(uVar4,1,6,0x10d);
      cVar8 = *pcVar6;
    }
    if ((cVar8 == '8') && (pcVar6[1] == '\0')) {
      func_0x0c4c9188(uVar4,1,0x6a,0x10d);
      cVar8 = *pcVar6;
    }
    if ((cVar8 == '9') && (pcVar6[1] == '\0')) {
      func_0x0c4c9188(uVar4,1,0xce,0x10d);
      cVar8 = *pcVar6;
    }
    if ((cVar8 == '0') && (pcVar6[1] == '\0')) {
      func_0x0c4c9188(uVar4,1,0x6a,0x16a);
    }
    iVar3 = func_0x0c4c9578(uVar4);
    if (iVar3 == 0) {
      func_0x0c4c88b8(2,0x2cb8d8a0,0x4b,0x2cd2e014,0x2cb349dc);
    }
    else {
      iVar3 = func_0x0c4c81d8();
      func_0x0c4c9550(uVar4,iVar3 + -1);
    }
    LOG10E(0xd);
    return;
  }
  func_0x0c4c8628(uVar4,0x68,0x60);
  cVar8 = *pcVar6;
  if ((cVar8 == '2') && (pcVar6[1] == '\0')) {
    func_0x0c4c9188(uVar4,1,0x74,0x4b);
    cVar8 = *pcVar6;
  }
  if ((cVar8 == '3') && (pcVar6[1] == '\0')) {
    func_0x0c4c9188(uVar4,1,0xe2,0x4b);
    cVar8 = *pcVar6;
  }
  if ((cVar8 == '4') && (pcVar6[1] == '\0')) {
    func_0x0c4c9188(uVar4,1,6,0xb0);
    cVar8 = *pcVar6;
  }
  if ((cVar8 == '5') && (pcVar6[1] == '\0')) {
    func_0x0c4c9188(uVar4,1,0x74,0xb0);
    cVar8 = *pcVar6;
  }
  if ((cVar8 == '6') && (pcVar6[1] == '\0')) {
    func_0x0c4c9188(uVar4,1,0xe2,0xb0);
    cVar8 = *pcVar6;
  }
  if ((cVar8 == '7') && (pcVar6[1] == '\0')) {
    func_0x0c4c9188(uVar4,1,6,0x116);
    cVar8 = *pcVar6;
  }
  if ((cVar8 == '8') && (pcVar6[1] == '\0')) {
    func_0x0c4c9188(uVar4,1,0x74,0x116);
    cVar8 = *pcVar6;
  }
  if ((cVar8 == '9') && (pcVar6[1] == '\0')) {
    func_0x0c4c9188(uVar4,1,0xe2,0x116);
    cVar8 = *pcVar6;
  }
  if ((cVar8 == '0') && (pcVar6[1] == '\0')) {
    func_0x0c4c9188(uVar4,1,0x74,0x17c);
  }
  if (9 < bRam20118df9) {
    return;
  }
  if (5 < bRam20118e1b) {
    return;
  }
  uVar4 = Keyboard(_FUN_0c526788);
  func_0x0c4c8e78(uVar5,uVar4,0);
  FUN_0c141fe0(4,&uStack_30);
  if ((int)((iRam20118e24 - iStack_2c) - (uint)(uRam20118e20 < uStack_30)) < 0 ==
      (SBORROW4(iRam20118e24,iStack_2c) !=
      SBORROW4(iRam20118e24 - iStack_2c,(uint)(uRam20118e20 < uStack_30)))) {
    return;
  }
  if ((iRam20118f08 != 0) && (iVar3 = func_0x0c4c81c0(iRam20118f08,1), iVar3 == 0)) {
    if (iRam20118ed4 != 0) {
      func_0x0c4c8c08();
      iRam20118ed4 = 0;
    }
    *(char *)(bRam20118df9 + 0x20118e08) = *pcVar6;
    uVar7 = bRam20118df9 + 1;
    uVar13 = uVar7 & 0xff;
    bRam20118df9 = (byte)uVar7;
    *(undefined1 *)(uVar13 + 0x20118e08) = 0;
    if (uVar13 == 0) {
      puVar10 = (undefined4 *)0x20118e70;
      do {
        puVar11 = puVar10 + 1;
        func_0x0c4c8960(*puVar10,1);
        puVar10 = puVar11;
      } while (puVar11 != (undefined4 *)0x20118e98);
    }
    else {
      iVar3 = 0;
      puVar10 = (undefined4 *)0x20118e70;
      do {
        if (iVar3 < (int)uVar13) {
          func_0x0c4c8960();
        }
        else {
          func_0x0c4c91b0(*puVar10,1);
        }
        iVar3 = iVar3 + 1;
        puVar10 = puVar10 + 1;
      } while (iVar3 != 10);
    }
    func_0x0c4c8960(uRam20118e50,1);
    func_0x0c4c91b0(uRam20118e54,1);
    func_0x0c4c91b0(*(undefined4 *)((bRam20118df9 - 1) * 4 + 0x20118e98),1);
    func_0x0c4c7fa0(*(undefined4 *)((bRam20118df9 - 1) * 4 + 0x20118e98),
                    *(undefined4 *)(uVar12 * 4 + 0x2cd2e084));
    if (bRam20118df9 == 10) {
      FUN_0c141fe0(4,0x20118e20);
      if (iRam20118ed8 == 0) {
        iRam20118ed8 = func_0x0c4c7ed0(&UNK_0c5e482d,200);
      }
      else {
        func_0x0c4c80f0(iRam20118ed8);
        func_0x0c4c82c0(iRam20118ed8);
      }
    }
    if (iRam20118ed0 != 0) {
      func_0x0c4c80f0();
      return;
    }
    iRam20118ed0 = func_0x0c4c7ed0(&UNK_0c5e5245,10000,0);
    return;
  }
  piVar1 = _FUN_0c526804;
  func_0x0c4c8960(uRam20118ec4,1);
  func_0x0c4c91b0(uRam20118ec0,1);
  if (*piVar1 == 0) {
    iVar3 = func_0x0c4c7ed0(&UNK_0c5e47b1,2000,0);
    *piVar1 = iVar3;
  }
  else {
    func_0x0c4c80f0();
    func_0x0c4c82c0(*piVar1);
  }
  uVar7 = (uint)bRam20118e1b;
  uVar13 = uVar7 + 1;
  uVar9 = uVar13 & 0xff;
  bRam20118e1b = (byte)uVar13;
  *(char *)(uVar7 + 0x20118e14) = *pcVar6;
  *(undefined1 *)(uVar9 + 0x20118e14) = 0;
  switch(uVar9) {
  case 1:
    func_0x0c4c91b0(uRam20118efc,1);
    func_0x0c4c7fa0(uRam20118efc,*(undefined4 *)(uVar12 * 4 + 0x2cd2e0ac));
    uVar12 = (uint)bRam20118e1b;
    if (uVar12 < 6) {
      puVar10 = (undefined4 *)(uVar12 * 4 + 0x20118e58);
      do {
        func_0x0c4c91b0(*puVar10,1);
        uVar12 = uVar12 + 1;
        func_0x0c4c7fa0(*puVar10,0x2cbae298);
        puVar10 = puVar10 + 1;
      } while (uVar12 != 6);
      goto code_r0x0c52663c;
    }
    goto code_r0x0c52663e;
  case 2:
    puVar11 = (undefined4 *)0x20118ef8;
    func_0x0c4c91b0(uRam20118ef8,1);
    func_0x0c4c8960(*(undefined4 *)((bRam20118e1b - 1) * 4 + 0x20118e58),1);
    puVar10 = (undefined4 *)0x20118efc;
    break;
  case 3:
    puVar11 = (undefined4 *)0x20118ef4;
    func_0x0c4c91b0(uRam20118ef4,1);
    func_0x0c4c8960(*(undefined4 *)((bRam20118e1b - 1) * 4 + 0x20118e58),1);
    puVar10 = (undefined4 *)0x20118ef8;
    break;
  case 4:
    puVar11 = (undefined4 *)0x20118ef0;
    func_0x0c4c91b0(uRam20118ef0,1);
    func_0x0c4c8960(*(undefined4 *)((bRam20118e1b - 1) * 4 + 0x20118e58),1);
    puVar10 = (undefined4 *)0x20118ef4;
    break;
  case 5:
    puVar11 = (undefined4 *)0x20118eec;
    func_0x0c4c91b0(uRam20118eec,1);
    func_0x0c4c8960(*(undefined4 *)((bRam20118e1b - 1) * 4 + 0x20118e58),1);
    puVar10 = (undefined4 *)0x20118ef0;
    break;
  case 6:
    puVar11 = (undefined4 *)0x20118ee8;
    func_0x0c4c91b0(uRam20118ee8,1);
    func_0x0c4c8960(*(undefined4 *)((bRam20118e1b - 1) * 4 + 0x20118e58),1);
    func_0x0c4c8960(uRam20118ec0,1);
    puVar10 = (undefined4 *)0x20118eec;
    break;
  default:
    goto LAB_0c5262a0;
  }
  func_0x0c4c7fa0(*puVar10,0x2cbae2d0);
  func_0x0c4c7fa0(*puVar11,*(undefined4 *)(uVar12 * 4 + 0x2cd2e0ac));
code_r0x0c52663c:
  uVar12 = (uint)bRam20118e1b;
code_r0x0c52663e:
  if (uVar12 == 6) {
    func_0x0c4c7ba8(*piVar1);
    FUN_0c141fe0(4,0x20118e20);
    if (iRam20118edc == 0) {
      iRam20118edc = func_0x0c4c7ed0(&UNK_0c5e5df9,200,0);
    }
    else {
      func_0x0c4c80f0();
      func_0x0c4c82c0(iRam20118edc);
    }
  }
LAB_0c5262a0:
  return;
}


