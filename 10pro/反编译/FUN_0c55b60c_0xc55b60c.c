// FUN_0c55b60c @ 0xc55b60c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c55b60c(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_118 [254];
  undefined1 uStack_1a;
  
  func_0x0c4c8980(auStack_118,0,0xff);
  ROW_REVERSE(auStack_118);
  uStack_1a = 0;
  uVar1 = func_0x0c4c8f30(param_1);
  PanelPmState(uVar1,0);
  FUN_0c3ff898(uVar1,0x2010d06c,0xff,0);
  func_0x0c4c8628(uVar1,0x144,0x200007d1);
  func_0x0c4c8a70(uVar1,0xffffff,0);
  func_0x0c4c8830(uVar1,2,0);
  iVar2 = FUN_0c558080();
  if (iVar2 == 0) {
    func_0x0c4c9188(uVar1,2,0,0x58);
    uVar3 = FUN_0c125c38(0x2cbd628c);
    func_0x0c4c9490(uVar1,uVar3);
  }
  else {
    func_0x0c4c9188(uVar1,2,0,0x40);
    uVar3 = FUN_0c125c38(0x2cbd627c);
    func_0x0c4c9490(uVar1,uVar3);
    uVar3 = func_0x0c4c8d58(param_1,0);
    func_0x0c4c7fa0(uVar3,0x2cbd5e04);
    iVar2 = func_0x0c4c9518(auStack_118,0x2cb86334);
    if (iVar2 == 0) {
      func_0x0c4c9188(uVar1,2,5,0x3a);
      func_0x0c4c9188(uVar3,1,0xfa,0x3c);
    }
    else {
      iVar2 = func_0x0c4c9518(auStack_118,0x2cb8633c);
      if (iVar2 == 0) {
        func_0x0c4c9188(uVar3,1,0x39,0x6e);
      }
      else {
        func_0x0c4c9188(uVar3,1,0x28,0x76);
      }
    }
  }
  uVar1 = FUN_0c988474(param_1);
  func_0x0c4c8628(uVar1,0x144,0x58);
  FUN_0c988510(uVar1,0x222222);
  Outlook(uVar1,0);
  iVar2 = FUN_0c558080();
  if (iVar2 == 0) {
    iVar2 = func_0x0c4c9518(auStack_118,0x2cb86334);
    if (iVar2 == 0) {
      func_0x0c4c9188(uVar1,2,0,0x100);
    }
    else {
      func_0x0c4c9188(uVar1,2,0,0xd0);
    }
    uVar3 = FUN_0c125c38(0x2cbd629c);
    FUN_0c988688(uVar1,uVar3);
  }
  else {
    uVar3 = FUN_0c125c38(0x2cb8a78c);
    FUN_0c988688(uVar1,uVar3);
    iVar2 = func_0x0c4c9518(auStack_118,0x2cb86334);
    if (iVar2 == 0) {
      func_0x0c4c9188(uVar1,2,0,0x10f);
    }
    else {
      func_0x0c4c9188(uVar1,2,0,0xe8);
    }
  }
  uVar3 = Keyboard(0x2010cf10);
  analyze_vigor_detail(uVar1,uVar3);
  FUN_0c9885b4(uVar1,0xffffff);
  func_0x0c4c8960(uVar1,2);
  func_0x0c4c83f0(uVar1,_FUN_0c55b8e0,7,0);
  uVar1 = FUN_0c988474(param_1);
  func_0x0c4c8628(uVar1,0x144,0x58);
  iVar2 = FUN_0c558080();
  if (iVar2 == 0) {
    iVar2 = func_0x0c4c9518(auStack_118,0x2cb86334);
    if (iVar2 == 0) {
      func_0x0c4c9188(uVar1,2,0,0x160);
    }
    else {
      func_0x0c4c9188(uVar1,2,0,0x130);
    }
  }
  else {
    iVar2 = func_0x0c4c9518(auStack_118,0x2cb86334);
    if (iVar2 == 0) {
      func_0x0c4c9188(uVar1,2,0,0x16f);
    }
    else {
      func_0x0c4c9188(uVar1,2,0,0x148);
    }
  }
  FUN_0c988510(uVar1,0x222222);
  Outlook(uVar1,0);
  uVar3 = FUN_0c125c38(0x2cbc58ec);
  FUN_0c988688(uVar1,uVar3);
  uVar3 = Keyboard(0x2010cf10);
  analyze_vigor_detail(uVar1,uVar3);
  FUN_0c9885b4(uVar1,0xffffff);
  func_0x0c4c8960(uVar1,2);
  func_0x0c4c83f0(uVar1,_FUN_0c55b8e8,7,0);
  return;
}


