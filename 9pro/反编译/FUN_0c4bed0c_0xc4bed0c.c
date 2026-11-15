//  @ 0xc4bed0c  (thumb)

void FUN_0c4bed0c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6,undefined4 param_7)

{
  uint uVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  bool bVar13;
  char acStack_1e4 [28];
  undefined1 auStack_1c8 [32];
  char acStack_1a8 [388];
  
  uVar2 = uRam200ed9ec;
  uVar1 = uRam200ed9e8;
  uVar7 = uRam200ed9e0;
  uVar10 = uRam200ed9e4 & 0x10;
  uVar6 = uRam200ed9e4 & 4;
  uVar8 = uRam200ed9e4 & 2;
  if (uVar10 != 0) {
    uVar10 = 1 - param_1;
  }
  uVar11 = uRam200ed9e4 & 0x40;
  if ((uRam200ed9e4 & 0x20) != 0) {
    uVar8 = 1;
  }
  iVar9 = iRam200ed9f0 / 1000000000;
  FUN_0c4be974();
  if (uVar7 == 0) {
    uVar7 = 0xa0;
  }
  acStack_1e4[0] = '\0';
  if ((uVar10 != 0) && (pcRam200edb08 == (char *)0x0)) {
    pcRam200edb08 = (char *)FUN_0c4bea30(uVar7);
    if (pcRam200edb08 == (char *)0x0) {
      return;
    }
    *pcRam200edb08 = '\0';
  }
  acStack_1a8[0] = '\0';
  if (-1 < (int)(uVar2 << 0x1f)) {
    if (param_1 == 0) {
      uVar5 = 0x2c7aee70;
    }
    else {
      uVar5 = 0x2c7aee7b;
    }
    func_0x0c0665b6(acStack_1a8,uVar5);
  }
  if (-1 < (int)(uVar2 << 0x1e)) {
    func_0x0c068300(auStack_1c8,0x2c7aee86,*(undefined4 *)(param_1 * 4 + 0x200ed9f8));
    func_0x0c0665b6(acStack_1a8,auStack_1c8);
  }
  if (-1 < (int)(uVar2 << 0x1d)) {
    func_0x0c068300(auStack_1c8,0x2c7af219,param_5);
    func_0x0c0665b6(acStack_1a8,auStack_1c8);
  }
  if (-1 < (int)(uVar2 << 0x1c)) {
    if (uVar11 == 0) {
      uVar5 = 0x2c7aee95;
    }
    else {
      uVar5 = 0x2c7aee8d;
      param_6 = param_6 / 1000;
    }
    func_0x0c068300(auStack_1c8,uVar5,param_6);
    func_0x0c0665b6(acStack_1a8,auStack_1c8);
  }
  if ((uVar1 & 0x10) != 0) {
    func_0x0c068300(auStack_1c8,0x2c7aee9c,param_7);
    func_0x0c0665b6(acStack_1a8,auStack_1c8);
  }
  bVar12 = uVar6 == 0;
  FUN_0c4bec48(acStack_1a8,acStack_1e4,bVar12,~uVar2,uVar8,iVar9,param_2,0x2c7aef2c,0xb);
  FUN_0c4bec48(acStack_1a8,acStack_1e4,bVar12,uVar1,uVar8,iVar9,param_3,0x2c7aeeac,4);
  FUN_0c4bec48(acStack_1a8,acStack_1e4,bVar12,~uVar2,uVar8,iVar9,param_4,0x200aede4,1);
  auStack_1c8[0] = 0;
  if (acStack_1e4[0] != '\0') {
    func_0x0c068300(auStack_1c8,0x2c7aeea4,acStack_1e4);
  }
  func_0x0c0665b6(acStack_1a8,auStack_1c8);
  pcVar3 = pcRam200edb08;
  if (acStack_1a8[0] != '\0') {
    if (uVar10 == 0) {
      func_0x0c0665b6(acStack_1a8,0x2c62929c);
      func_0x0c4bf254(acStack_1a8);
    }
    else {
      iVar9 = func_0x0c434888(pcRam200edb08);
      iVar4 = func_0x0c434888(acStack_1a8);
      if (uVar7 < iVar4 + iVar9 + 3U) {
        if (*pcVar3 != '\0') {
          func_0x0c0665b6(pcVar3,0x2c62929c);
          func_0x0c4bf254(pcVar3);
        }
        *pcRam200edb08 = '\0';
      }
      else if (*pcVar3 != '\0') {
        func_0x0c0665b6(pcVar3,0x2c79b8a9);
      }
      func_0x0c0665b6(pcRam200edb08,acStack_1a8);
    }
    iVar9 = *(int *)(param_1 * 4 + 0x200ed9f8);
    iVar4 = iVar9 + 1;
    *(int *)(param_1 * 4 + 0x200ed9f8) = iVar4;
    if (uVar11 != 0) {
      bVar13 = SBORROW4(iVar4,99);
      bVar12 = iVar4 != 99;
      if (99 < iVar4) {
        iVar4 = 0;
      }
      if (bVar12 && iVar9 + -0x62 < 0 == bVar13) {
        *(int *)(param_1 * 4 + 0x200ed9f8) = iVar4;
      }
    }
  }
  return;
}


