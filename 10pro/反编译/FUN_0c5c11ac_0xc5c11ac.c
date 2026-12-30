// FUN_0c5c11ac @ 0xc5c11ac  (thumb)

void FUN_0c5c11ac(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 auStack_114 [23];
  undefined4 auStack_b8 [39];
  
  if (iRam20120308 == 0) {
    return;
  }
  func_0x0c4c8a30();
  func_0x0c4c8090(iRam20120308);
  iVar2 = iRam20120308;
  if (iRam20120300 == 0) {
    uVar1 = FUN_0c125c38(0x2cbf0b08);
    uVar1 = widget_emoji_disable(iVar2,uVar1,1,0,0);
  }
  else {
    uVar1 = FUN_0c125c38(0x2cbf0b1c);
    uVar1 = widget_emoji_disable(iVar2,uVar1,1,0,0);
  }
  FUN_0c40a9a4(uVar1,0xffffff);
  uVar1 = func_0x0c4c81e0(iRam20120308,0);
  chartDataSetsParse();
  func_0x0c4c8628(uVar1,0x148,0x200007d1);
  func_0x0c4c91b0(uVar1,0x10);
  func_0x0c4c9188(uVar1,2,0,8);
  iVar2 = FUN_0c5c082c(iRam20120300,uRam20120304);
  uVar3 = func_0x0c4c8f30(uVar1);
  FUN_0c3ff898(uVar3,0x2010cf10,0xff,0);
  func_0x0c4c8a70(uVar3,0xffffff,0);
  func_0x0c4c8628(uVar3,0x144,0x200007d1);
  func_0x0c4c8830(uVar3,2,0);
  func_0x0c4c8bf8(uVar3,0);
  func_0x0c4c8980(auStack_b8,0,0x96);
  if ((*(char *)(iVar2 + 0x1c) == '\0') || (*(char *)(iVar2 + 0x1d) == '\0')) {
    FUN_0c12a8bc(auStack_b8,0x96,0x2cb417c4,*(undefined4 *)(iVar2 + 0x18));
  }
  else {
    FUN_0c12a8bc(auStack_b8,0x96,0x2cb417c4,*(undefined4 *)(iVar2 + 0x18));
    iVar5 = func_0x0c4c85b0(auStack_b8);
    *(undefined1 *)((int)auStack_b8 + iVar5) = 0;
  }
  func_0x0c4c9188(uVar3,2,0,0x6c);
  func_0x0c4c8090(uVar3);
  uVar4 = func_0x0c4c85b0(auStack_b8);
  if (uVar4 < 0x58) {
    func_0x0c4c9490(uVar3,auStack_b8);
  }
  else {
    func_0x0c4c8980(auStack_114,0,0x5c);
    func_0x0c4c8db0(auStack_114,auStack_b8,0x57);
    iVar5 = func_0x0c4c85b0(auStack_114);
    *(undefined4 *)((int)auStack_114 + iVar5) = uRam2cb6519c;
    func_0x0c4c9490(uVar3,auStack_114);
  }
  func_0x0c4c8bf8(uVar3,0);
  iVar5 = func_0x0c4c79b0(uVar3);
  if (0x7d < iVar5) {
    func_0x0c4c8bf8(uVar3,1);
  }
  uVar6 = FUN_0c988474(uVar1);
  auStack_b8[0] = CONCAT13(auStack_b8[0]._3_1_,0x222222);
  func_0x0c4c8cb8(uVar6,auStack_b8[0],0);
  func_0x0c4c8628(uVar6,0x144,0x58);
  if (*(char *)(iVar2 + 0x21) == '\x01') {
    uVar7 = 0x2cbf0b1c;
  }
  else {
    uVar7 = 0x2cbf0b08;
  }
  uVar7 = FUN_0c125c38(uVar7);
  FUN_0c988688(uVar6,uVar7);
  uVar7 = FUN_0c988490(uVar6);
  uVar8 = Keyboard(0x2010cf10);
  func_0x0c4c8e78(uVar6,uVar8,0);
  auStack_114[0] = CONCAT13(auStack_114[0]._3_1_,0xffffff);
  func_0x0c4c8a70(uVar7,auStack_114[0],0);
  func_0x0c4c83f0(uVar6,0xc680d09,7,0);
  if (*(char *)(iVar2 + 0x14) == '\x0f') {
    uVar1 = 0;
  }
  else {
    uVar3 = FUN_0c5c0d54(uVar1,uVar3,iVar2);
    func_0x0c4c8ef0(uVar6,uVar3,0xe,0,0x18);
    if (cRam201202fc == '\0') {
      return;
    }
    iVar2 = FUN_0c3fb834();
    if (iVar2 == 0) {
      uVar1 = 0xffffffec;
    }
    else {
      uVar1 = 0x14;
    }
  }
  func_0x0c4c8ef0(uVar6,uVar3,0xe,uVar1,0x18);
  return;
}


