// FUN_0c46f6a4 @ 0xc46f6a4  (thumb)

void FUN_0c46f6a4(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uStack_7c;
  uint uStack_68;
  ushort uStack_64;
  ushort uStack_62;
  
  func_0x0c4c93c0(param_1,0x1e,0);
  uVar1 = FUN_0c988bb4(param_1);
  FUN_0c462f10(uVar1,*(undefined4 *)(param_2 + 0x1c),0x50);
  func_0x0c4c9188(uVar1,2,0,0x18);
  func_0x0c4c8960(uVar1,2);
  func_0x0c4c83f0(uVar1,&UNK_0c52bcb9,7,param_2);
  iVar2 = func_0x0c4c81e0(param_1,0);
  func_0x0c4c8770(iVar2,0);
  func_0x0c4c8628(iVar2,0x144,0x200007d1);
  func_0x0c4c89c0(iVar2,0);
  func_0x0c4c7c60(iVar2,0);
  func_0x0c4c80a0(iVar2,0);
  func_0x0c4c93c0(iVar2,0);
  uStack_7c = uStack_7c & 0xff000000;
  func_0x0c4c8cb8(iVar2,uStack_7c);
  func_0x0c4c91b0(iVar2,0x10);
  if (*(int *)(param_2 + 0x40) != 0) {
    func_0x0c4c83f0(iVar2,&UNK_0c52bd41,4,param_2);
  }
  func_0x0c4c9188(iVar2,2,0,0x80);
  uStack_68 = func_0x0c4c9448(iVar2,0,0x27);
  if ((uStack_68 & 0xff) == 1) {
    func_0x0c4c8830(iVar2,3,0);
  }
  uVar1 = func_0x0c4c8f30(iVar2);
  func_0x0c4c8530(uVar1,0x144,0);
  func_0x0c4c8e30(uVar1,0xff,0);
  func_0x0c4c9490(uVar1,*(undefined4 *)(param_2 + 0x10));
  func_0x0c4c9188(uVar1,2,0);
  uVar3 = Keyboard(0x2010d06c);
  func_0x0c4c8e78(uVar1,uVar3,0);
  func_0x0c4c8090(uVar1);
  iVar4 = func_0x0c4c79b0(uVar1);
  iVar5 = Keyboard(0x2010d06c);
  if (*(int *)(iVar5 + 0xc) < iVar4) {
    iVar4 = Keyboard(0x2010d06c);
    func_0x0c4c8628(uVar1,0x144,*(int *)(iVar4 + 0xc) << 1);
    func_0x0c4c8bf8(uVar1,1);
    iVar4 = *(int *)(param_2 + 0x18);
  }
  else {
    func_0x0c4c8830(uVar1,2,0);
    iVar4 = *(int *)(param_2 + 0x18);
  }
  if (iVar4 == 0) {
    uVar3 = func_0x0c4c8f30(iVar2);
    func_0x0c4c8530(uVar3,0x144,0);
    uVar6 = Keyboard(0x2010ce2c);
    func_0x0c4c8e78(uVar3,uVar6,0);
    func_0x0c4c8a70(uVar3,0xe5e5e5,0);
    func_0x0c4c9490(uVar3,*(undefined4 *)(param_2 + 0x14));
    func_0x0c4c8ef0(uVar3,uVar1,0xe,0,8);
    uVar7 = func_0x0c4c85b0(*(undefined4 *)(param_2 + 0x14));
    if (uVar7 < 0x51) {
      func_0x0c4c8090(uVar3);
      iVar4 = func_0x0c4c79b0(uVar3);
      iVar5 = Keyboard(0x2010ce2c);
      if (iVar4 <= *(int *)(iVar5 + 0xc)) {
        func_0x0c4c8830(uVar3,2,0);
      }
    }
  }
  else {
    func_0x0c4c7b90(iVar4,&uStack_68);
    uVar3 = FUN_0c46f620(iVar2,uStack_64 - 2,uStack_62 - 2,8);
    func_0x0c4c8ef0(uVar3,uVar1,0xe,0,0x12);
    uVar1 = func_0x0c4c8d58(uVar3,0);
    func_0x0c4c7fa0(uVar1,*(undefined4 *)(param_2 + 0x18));
    func_0x0c4c9188(uVar1,9,0);
  }
  uVar1 = func_0x0c4c8f30(iVar2);
  func_0x0c4c8530(uVar1,0x144,0);
  FUN_0c465344(*(undefined4 *)(param_2 + 0x2c),0,&uStack_68,0x40);
  func_0x0c4c9490(uVar1,&uStack_68);
  func_0x0c4c8ef0(uVar1,uVar3,0xe,0,0x10);
  FUN_0c3ff898(uVar1,0x2010cef8,0xff,0);
  func_0x0c4c8a70(uVar1,0x999999,0);
  func_0x0c4c8830(uVar1,2,0);
  if (cRam20110eb4 == '\0') {
    iVar5 = FUN_0c99fb18(iVar2,0x12);
    iVar4 = iVar5;
    FUN_0c130d20(6,0x2cb9db34,0x2cb9d7e0,0x2cd21fa0,iVar5);
    if (iVar5 == 0) {
      FUN_0c130d20(3,0x2cb9db58,0x2cb9d7e0,0x2cd21fa0,iVar4);
      return;
    }
    uVar1 = func_0x0c4c8d58(param_1,0);
    func_0x0c4c7fa0(uVar1,iVar5);
    func_0x0c4c9188(uVar1,2,0,0x80);
    func_0x0c4c83f0(uVar1,&UNK_0c52bd0d,0x24,iVar5);
    func_0x0c4c8de8(iVar2);
    iVar2 = 0;
  }
  else {
    uVar1 = 0;
  }
  uVar3 = FUN_0c125c38(0x2cb9f44c);
  uVar6 = FUN_0c988474(param_1);
  FUN_0c988688(uVar6,0x2cb417c4,uVar3);
  func_0x0c4c8628(uVar6,0x144,0x58);
  uVar3 = Keyboard(0x2010cf10);
  analyze_vigor_detail(uVar6,uVar3);
  FUN_0c988510(uVar6,0x222222);
  func_0x0c4c83f0(uVar6,param_3,4,param_2);
  if ((*(int *)(param_2 + 0x24) != 0) && (*(int *)(param_2 + 0x3c) != 0)) {
    iVar4 = Src();
    if ((iVar4 == 2) || (*(char *)(param_2 + 0x51) != '\0')) {
      uVar3 = *(undefined4 *)(param_2 + 0x24);
      iVar4 = FUN_0c988474(param_1);
      FUN_0c988688(iVar4,0x2cb417c4,uVar3);
      func_0x0c4c8628(iVar4,0x144,0x58);
      uVar3 = Keyboard(0x2010cf10);
      analyze_vigor_detail(iVar4,uVar3);
      FUN_0c988510(iVar4,0x222222);
      func_0x0c4c83f0(iVar4,param_4,4,param_2);
    }
    else {
      iVar4 = 0;
    }
    if ((*(int *)(param_2 + 0x24) != 0) && (*(int *)(param_2 + 0x3c) != 0)) {
      if ((*(char *)(param_2 + 0x51) != '\0') && (iVar4 != 0)) {
        if (iVar2 == 0) {
          func_0x0c4c8ef0(iVar4,uVar1,0xe,0,0x10);
        }
        else {
          func_0x0c4c8ef0(iVar4,iVar2,0xe,0,0x10);
        }
        func_0x0c4c8ef0(uVar6,iVar4,0xe,0,8);
        return;
      }
      if (iVar2 == 0) {
        func_0x0c4c8ef0(uVar6,uVar1,0xe,0,0x10);
      }
      else {
        func_0x0c4c8ef0(uVar6,iVar2,0xe,0,0x10);
      }
      if (iVar4 != 0) {
        func_0x0c4c8ef0(iVar4,uVar6,0xe,0,8);
        return;
      }
      return;
    }
  }
  if (iVar2 == 0) {
    func_0x0c4c8ef0(uVar6,uVar1,0xe,0,0x10);
    return;
  }
  func_0x0c4c8ef0(uVar6,iVar2,0xe,0,0x10);
  return;
}


