// FUN_0c4abb78 @ 0xc4abb78  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4abb78(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint uStack_30;
  int iStack_2c;
  
  iVar2 = func_0x0c4c8210();
  uVar3 = func_0x0c4c8310(param_1);
  uVar4 = func_0x0c4c79e0(param_1);
  uVar5 = func_0x0c4c86e0(uVar4,0);
  pcVar6 = (char *)func_0x0c4c7bb0();
  if (iVar2 != 8) {
    if (iVar2 != 1) {
      return;
    }
    func_0x0c4c8628(uVar4,0x7c,0x72);
    cVar7 = *pcVar6;
    if ((cVar7 == '2') && (pcVar6[1] == '\0')) {
      func_0x0c4c9188(uVar4,1,0x6a,0x4b);
      cVar7 = *pcVar6;
    }
    if ((cVar7 == '3') && (pcVar6[1] == '\0')) {
      func_0x0c4c9188(uVar4,1,0xce,0x4b);
      cVar7 = *pcVar6;
    }
    if ((cVar7 == '4') && (pcVar6[1] == '\0')) {
      func_0x0c4c9188(uVar4,1,6,0xa7);
      cVar7 = *pcVar6;
    }
    if ((cVar7 == '5') && (pcVar6[1] == '\0')) {
      func_0x0c4c9188(uVar4,1,0x6a,0xa7);
      cVar7 = *pcVar6;
    }
    if ((cVar7 == '6') && (pcVar6[1] == '\0')) {
      func_0x0c4c9188(uVar4,1,0xce,0xa7);
      cVar7 = *pcVar6;
    }
    if ((cVar7 == '7') && (pcVar6[1] == '\0')) {
      func_0x0c4c9188(uVar4,1,6,0x10d);
      cVar7 = *pcVar6;
    }
    if ((cVar7 == '8') && (pcVar6[1] == '\0')) {
      func_0x0c4c9188(uVar4,1,0x6a,0x10d);
      cVar7 = *pcVar6;
    }
    if ((cVar7 == '9') && (pcVar6[1] == '\0')) {
      func_0x0c4c9188(uVar4,1,0xce,0x10d);
      cVar7 = *pcVar6;
    }
    if ((cVar7 == '0') && (pcVar6[1] == '\0')) {
      func_0x0c4c9188(uVar4,1,0x6a,0x16a);
    }
    iVar2 = func_0x0c4c9578(uVar4);
    if (iVar2 == 0) {
      func_0x0c4c88b8(2,0x2cb8d8a0,0x4b,0x2cd25bbc,0x2cb349dc);
    }
    else {
      iVar2 = func_0x0c4c81d8();
      func_0x0c4c9550(uVar4,iVar2 + -1);
    }
    LOG10E(0xd);
    return;
  }
  func_0x0c4c8628(uVar4,0x68,0x60);
  cVar7 = *pcVar6;
  if ((cVar7 == '2') && (pcVar6[1] == '\0')) {
    func_0x0c4c9188(uVar4,1,0x74,0x4b);
    cVar7 = *pcVar6;
  }
  if ((cVar7 == '3') && (pcVar6[1] == '\0')) {
    func_0x0c4c9188(uVar4,1,0xe2,0x4b);
    cVar7 = *pcVar6;
  }
  if ((cVar7 == '4') && (pcVar6[1] == '\0')) {
    func_0x0c4c9188(uVar4,1,6,0xb0);
    cVar7 = *pcVar6;
  }
  if ((cVar7 == '5') && (pcVar6[1] == '\0')) {
    func_0x0c4c9188(uVar4,1,0x74,0xb0);
    cVar7 = *pcVar6;
  }
  if ((cVar7 == '6') && (pcVar6[1] == '\0')) {
    func_0x0c4c9188(uVar4,1,0xe2,0xb0);
    cVar7 = *pcVar6;
  }
  if ((cVar7 == '7') && (pcVar6[1] == '\0')) {
    func_0x0c4c9188(uVar4,1,6,0x116);
    cVar7 = *pcVar6;
  }
  if ((cVar7 == '8') && (pcVar6[1] == '\0')) {
    func_0x0c4c9188(uVar4,1,0x74,0x116);
    cVar7 = *pcVar6;
  }
  if ((cVar7 == '9') && (pcVar6[1] == '\0')) {
    func_0x0c4c9188(uVar4,1,0xe2,0x116);
    cVar7 = *pcVar6;
  }
  if ((cVar7 == '0') && (pcVar6[1] == '\0')) {
    func_0x0c4c9188(uVar4,1,0x74,0x17c);
  }
  if (5 < bRam201132d9) {
    return;
  }
  uVar4 = Keyboard(0x2010cf34);
  func_0x0c4c8e78(uVar5,uVar4,0);
  FUN_0c141fe0(4,&uStack_30);
  if ((int)((iRam201132e4 - iStack_2c) - (uint)(uRam201132e0 < uStack_30)) < 0 ==
      (SBORROW4(iRam201132e4,iStack_2c) !=
      SBORROW4(iRam201132e4 - iStack_2c,(uint)(uRam201132e0 < uStack_30)))) {
    return;
  }
  func_0x0c4c8960(uRam201132f4,1);
  func_0x0c4c91b0(uRam20113308,1);
  if (iRam20113300 == 0) {
    iRam20113300 = func_0x0c4c7ed0(&UNK_0c56c011,2000,0);
  }
  else {
    func_0x0c4c80f0();
    func_0x0c4c82c0(iRam20113300);
  }
  if (cRam201132d8 == '\0') {
    *(char *)(bRam201132d9 + 0x201132c8) = *pcVar6;
    uVar8 = bRam201132d9 + 1;
    uVar9 = uVar8 & 0xff;
    *(undefined1 *)(uVar9 + 0x201132c8) = 0;
    bRam201132d9 = (byte)uVar8;
  }
  else {
    func_0x0c4c8960(uRam201132f4,1);
    *(char *)(bRam201132d9 + 0x201132c0) = *pcVar6;
    uVar8 = bRam201132d9 + 1;
    uVar9 = uVar8 & 0xff;
    *(undefined1 *)(uVar9 + 0x201132c0) = 0;
    bRam201132d9 = (byte)uVar8;
  }
  switch(uVar9) {
  case 1:
    func_0x0c4c91b0(uRam2011333c,1);
    func_0x0c4c7fa0(uRam2011333c,*(undefined4 *)((uVar3 & 0xff) * 4 + 0x2cd25c00));
    uVar3 = (uint)bRam201132d9;
    if (uVar3 < 6) {
      puVar10 = (undefined4 *)(uVar3 * 4 + 0x20113310);
      do {
        func_0x0c4c91b0(*puVar10,1);
        uVar3 = uVar3 + 1;
        func_0x0c4c7fa0(*puVar10,0x2cbae298);
        puVar10 = puVar10 + 1;
      } while (uVar3 != 6);
      goto code_r0x0c4abe64;
    }
    goto code_r0x0c4abe66;
  case 2:
    puVar11 = (undefined4 *)0x20113338;
    func_0x0c4c91b0(uRam20113338,1);
    func_0x0c4c8960(*(undefined4 *)((bRam201132d9 - 1) * 4 + 0x20113310),1);
    puVar10 = (undefined4 *)0x2011333c;
    break;
  case 3:
    puVar11 = (undefined4 *)0x20113334;
    func_0x0c4c91b0(uRam20113334,1);
    func_0x0c4c8960(*(undefined4 *)((bRam201132d9 - 1) * 4 + 0x20113310),1);
    puVar10 = (undefined4 *)0x20113338;
    break;
  case 4:
    puVar11 = (undefined4 *)0x20113330;
    func_0x0c4c91b0(uRam20113330,1);
    func_0x0c4c8960(*(undefined4 *)((bRam201132d9 - 1) * 4 + 0x20113310),1);
    puVar10 = (undefined4 *)0x20113334;
    break;
  case 5:
    puVar11 = (undefined4 *)0x2011332c;
    func_0x0c4c91b0(uRam2011332c,1);
    func_0x0c4c8960(*(undefined4 *)((bRam201132d9 - 1) * 4 + 0x20113310),1);
    puVar10 = (undefined4 *)0x20113330;
    break;
  case 6:
    puVar11 = (undefined4 *)0x20113328;
    func_0x0c4c91b0(uRam20113328,1);
    func_0x0c4c8960(*(undefined4 *)((bRam201132d9 - 1) * 4 + 0x20113310),1);
    func_0x0c4c8960(uRam20113308,1);
    puVar10 = (undefined4 *)0x2011332c;
    break;
  default:
    goto LAB_0c4abbb0;
  }
  func_0x0c4c7fa0(*puVar10,0x2cbae2d0);
  func_0x0c4c7fa0(*puVar11,*(undefined4 *)((uVar3 & 0xff) * 4 + 0x2cd25c00));
code_r0x0c4abe64:
  uVar3 = (uint)bRam201132d9;
code_r0x0c4abe66:
  piVar1 = _FUN_0c4abf60;
  if (uVar3 == 6) {
    func_0x0c4c7ba8(iRam20113300);
    FUN_0c141fe0(4,0x201132e0);
    if (*piVar1 == 0) {
      iVar2 = func_0x0c4c7ed0(&UNK_0c56c975,200,0);
      *piVar1 = iVar2;
    }
    else {
      func_0x0c4c80f0();
      func_0x0c4c82c0(*piVar1);
    }
  }
LAB_0c4abbb0:
  return;
}


