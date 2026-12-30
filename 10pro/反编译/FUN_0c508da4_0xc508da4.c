// FUN_0c508da4 @ 0xc508da4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0c508da4(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_e4;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_94 [12];
  undefined4 uStack_88;
  int iStack_84;
  int iStack_80;
  undefined1 auStack_68 [68];
  
  if (param_2 == 0) {
    iRam20117630 = func_0x0c4c8d58();
    func_0x0c4c8628(iRam20117630,0x50);
    func_0x0c4c7fa0(iRam20117630,0x2cbc0620);
    iVar2 = func_0x0c4c8f30(param_1);
    iRam2011762c = iVar2;
    uVar1 = Keyboard(0x2010ce74);
    func_0x0c4c8e78(iVar2,uVar1,0);
    uStack_e4 = CONCAT13(uStack_e4._3_1_,0xaa0000);
    uStack_e4 = CONCAT22(uStack_e4._2_2_,0xaaaa);
    func_0x0c4c8a70(iRam2011762c,uStack_e4,0);
    func_0x0c4c8628(iRam2011762c,0x144,0x200007d1);
    func_0x0c4c8830(iRam2011762c,2,0);
    iRam20117628 = FUN_0c988474(param_1);
    func_0x0c4c8628(iRam20117628,0x144,0x58);
    func_0x0c4c9188(iRam20117628,5,0,0xfffffffc);
    func_0x0c4c8cb8(iRam20117628,0x222222,0);
    iVar2 = iRam20117628;
    uVar1 = FUN_0c125c38(0x2cbc068c);
    FUN_0c988688(iVar2,uVar1);
    func_0x0c4c83f0(iRam20117628,&UNK_0c5c8c39,7,0);
    uRam20117624 = func_0x0c4c8d58(param_1,0);
    uRam2011761c = func_0x0c4c8f30(param_1);
    uRam20117620 = func_0x0c4c8f30(param_1);
    uRam20117618 = func_0x0c4c8f30(param_1);
    uRam20117614 = func_0x0c4c8f30(param_1);
    uRam20117610 = FUN_0c988474(param_1);
  }
  iVar2 = iRam2011762c;
  if (((iRam2011762c != 0) && (iRam20117628 != 0)) && (iRam20117630 != 0)) {
    uVar1 = FUN_0c125c38(0x2cbc0f98);
    func_0x0c4c9490(iVar2,uVar1);
    iVar2 = iRam20117628;
    uVar1 = FUN_0c125c38(0x2cbc068c);
    FUN_0c988688(iVar2,uVar1);
    func_0x0c4c8090(iRam2011762c);
    iVar2 = func_0x0c4c79b0(iRam2011762c);
    func_0x0c4c9188(iRam20117630,2,0,(0xf8 - iVar2) / 2 + 0x38);
    func_0x0c4c8ef0(iRam2011762c,iRam20117630,0xe,0,8);
  }
  if (6 < bRam20117518 - 1) {
    func_0x0c4c91b0(iRam20117630,1);
    func_0x0c4c91b0(iRam2011762c,1);
    func_0x0c4c91b0(iRam20117628,1);
    func_0x0c4c8960(uRam20117624,1);
    func_0x0c4c8960(uRam2011761c,1);
    func_0x0c4c8960(uRam20117620,1);
    func_0x0c4c8960(uRam20117618,1);
    func_0x0c4c8960(uRam20117614,1);
    func_0x0c4c8960(uRam20117610,1);
    return;
  }
  func_0x0c4c8960();
  func_0x0c4c8960(iRam2011762c,1);
  func_0x0c4c8960(iRam20117628,1);
  func_0x0c4c91b0(uRam20117624,1);
  func_0x0c4c91b0(uRam2011761c,1);
  func_0x0c4c91b0(uRam20117620,1);
  func_0x0c4c91b0(uRam20117618,1);
  func_0x0c4c91b0(uRam20117614,1);
  func_0x0c4c91b0(uRam20117610,1);
  func_0x0c4c8628(uRam20117624,0x170,0x3c);
  func_0x0c4c9188(uRam20117624,2,0,0x9d);
  FwUpgradeStage(uRam20117618,0);
  uVar1 = uRam20117614;
  uVar3 = Keyboard(0x2010cdd8);
  func_0x0c4c8e78(uVar1,uVar3,0);
  func_0x0c4c8980(auStack_68,0,0x40);
  func_0x0c4c8980(auStack_94,0,0x2c);
  uStack_a0 = uRam20117510;
  uStack_9c = uRam20117514;
  FUN_0c134a70(&uStack_a0,auStack_94);
  iStack_80 = iStack_80 + 0x76c;
  iStack_84 = iStack_84 + 1;
  uVar1 = FUN_0c125c38(0x2cbc0fb8);
  FUN_0c12a8bc(auStack_68,0x40,uVar1,iStack_80,iStack_84,uStack_88);
  func_0x0c4c9490(uRam20117614,auStack_68);
  func_0x0c4c9188(uRam20117614,5,0,0xffffffb0);
  func_0x0c4c8d60(uRam20117620,0x2cbbd668,uRam20117508);
  switch(bRam20117518) {
  case 1:
    func_0x0c4c7fa0(uRam20117624,0x2cbc0fdc);
    uVar1 = uRam2011761c;
    uVar3 = FUN_0c125c38(0x2cbc1010);
    func_0x0c4c8d60(uVar1,0x2cb417c4,uVar3);
    func_0x0c4c8a70(uRam2011761c,0x8482ff,0);
    func_0x0c4c8a70(uRam20117620,0x8482ff,0);
    uVar1 = _FUN_0c50925c;
    break;
  case 2:
    func_0x0c4c7fa0(uRam20117624,0x2cbc1054);
    uVar1 = uRam2011761c;
    uVar3 = FUN_0c125c38(0x2cbc1090);
    func_0x0c4c8d60(uVar1,0x2cb417c4,uVar3);
    func_0x0c4c8a70(uRam2011761c,0x28a9ff,0);
    func_0x0c4c8a70(uRam20117620,0x28a9ff,0);
    uVar1 = 0x2cbc10b8;
    break;
  case 3:
    func_0x0c4c7fa0(uRam20117624,0x2cbc10e4);
    uVar1 = uRam2011761c;
    uVar3 = FUN_0c125c38(0x2cbc111c);
    func_0x0c4c8d60(uVar1,0x2cb417c4,uVar3);
    func_0x0c4c8a70(uRam2011761c,0x11c6ee,0);
    func_0x0c4c8a70(uRam20117620,0x11c6ee,0);
    uVar1 = 0x2cbc1140;
    break;
  case 4:
    func_0x0c4c7fa0(uRam20117624,0x2cbc1168);
    uVar1 = uRam2011761c;
    uVar3 = FUN_0c125c38(0x2cbc11a0);
    func_0x0c4c8d60(uVar1,0x2cb417c4,uVar3);
    func_0x0c4c8a70(uRam2011761c,0x1bd3b2,0);
    func_0x0c4c8a70(uRam20117620,0x1bd3b2,0);
    uVar1 = 0x2cbc11c4;
    break;
  case 5:
    func_0x0c4c7fa0(uRam20117624,0x2cbc11ec);
    uVar1 = uRam2011761c;
    uVar3 = FUN_0c125c38(0x2cbc1228);
    func_0x0c4c8d60(uVar1,0x2cb417c4,uVar3);
    func_0x0c4c8a70(uRam2011761c,0x1bd35e,0);
    func_0x0c4c8a70(uRam20117620,0x1bd35e,0);
    uVar1 = 0x2cbc1248;
    break;
  case 6:
    func_0x0c4c7fa0(uRam20117624,0x2cbc126c);
    uVar1 = uRam2011761c;
    uVar3 = FUN_0c125c38(0x2cbc12a4);
    func_0x0c4c8d60(uVar1,0x2cb417c4,uVar3);
    func_0x0c4c8a70(uRam2011761c,0x8bdb22,0);
    func_0x0c4c8a70(uRam20117620,0x8bdb22,0);
    uVar1 = 0x2cbc12c8;
    break;
  case 7:
    func_0x0c4c7fa0(uRam20117624,0x2cbc12f0);
    uVar1 = uRam2011761c;
    uVar3 = FUN_0c125c38(0x2cbc1328);
    func_0x0c4c8d60(uVar1,0x2cb417c4,uVar3);
    func_0x0c4c8a70(uRam2011761c,0xffbb00,0);
    func_0x0c4c8a70(uRam20117620,0xffbb00,0);
    uVar1 = 0x2cbc134c;
    break;
  default:
    goto LAB_0c509014;
  }
  uVar3 = uRam20117618;
  uVar1 = FUN_0c125c38(uVar1);
  func_0x0c4c9490(uVar3,uVar1);
LAB_0c509014:
  uVar1 = uRam20117620;
  uVar3 = Keyboard(0x2010cdcc);
  func_0x0c4c8e78(uVar1,uVar3,0);
  func_0x0c4c8628(uRam20117620,0x200007d1);
  func_0x0c4c8830(uRam20117620,2,0);
  func_0x0c4c8090(uRam20117620);
  uVar1 = uRam2011761c;
  uVar3 = Keyboard(0x2010cf34);
  func_0x0c4c8e78(uVar1,uVar3,0);
  func_0x0c4c8628(uRam2011761c,0x200007d1);
  func_0x0c4c8090(uRam2011761c);
  iVar2 = func_0x0c4c8100(uRam2011761c);
  iVar4 = func_0x0c4c8100(uRam20117620);
  if (iVar2 + iVar4 < 0x125) {
    iVar2 = ((0x124 - iVar2) - iVar4) / 2;
    iVar4 = FUN_0c3fb834();
    if (iVar4 != 0) {
      func_0x0c4c9188(uRam20117620,3,-0x10 - iVar2,0x47);
      func_0x0c4c8ef0(uRam2011761c,uRam20117620,0x11,0xfffffff4,7);
      uVar1 = 3;
      goto LAB_0c5090ba;
    }
    func_0x0c4c9188(uRam20117620,1,iVar2 + 0x10,0x47);
    func_0x0c4c8ef0(uRam2011761c,uRam20117620,0x14,0xc,9);
  }
  else {
    iVar2 = FUN_0c3fb834();
    if (iVar2 != 0) {
      func_0x0c4c9188(uRam20117620,3,0xfffffff0,0x47);
      func_0x0c4c8ef0(uRam2011761c,uRam20117620,0x11,0xfffffff4,7);
      func_0x0c4c8420(uRam2011761c,0x124 - iVar4);
      uVar1 = 3;
      goto LAB_0c5090ba;
    }
    func_0x0c4c9188(uRam20117620,1,0x10,0x47);
    func_0x0c4c8ef0(uRam2011761c,uRam20117620,0x14,0xc,9);
    func_0x0c4c8420(uRam2011761c,0x124 - iVar4);
  }
  uVar1 = 1;
LAB_0c5090ba:
  func_0x0c4c8830(uRam2011761c,uVar1,0);
  func_0x0c4c8bf8(uRam2011761c,3);
  func_0x0c4c8bf8(uRam20117618,0);
  func_0x0c4c8830(uRam20117618,2,0);
  uStack_a4 = CONCAT13(uStack_a4._3_1_,0x990000);
  uStack_a4 = CONCAT22(uStack_a4._2_2_,0x9999);
  func_0x0c4c8a70(uRam20117618,uStack_a4,0);
  uVar1 = uRam20117618;
  uVar3 = Keyboard(0x2010cef8);
  func_0x0c4c8e78(uVar1,uVar3,0);
  uVar1 = uRam20117618;
  func_0x0c4c89c0(uRam20117618,0);
  func_0x0c4c7c60(uVar1,0);
  func_0x0c4c80a0(uVar1,0);
  func_0x0c4c93c0(uVar1,0);
  func_0x0c4c8628(uRam20117618,0x130,0x200007d1);
  func_0x0c4c8090(uRam20117618);
  iVar2 = func_0x0c4c79b0(uRam20117618);
  if (iVar2 < 0x70) {
    func_0x0c4c9188(uRam20117618,5,0,-0x86 - (0x6f - iVar2) / 2);
  }
  else {
    func_0x0c4c80e8(uRam20117618,0x6f);
    func_0x0c4c8bf8(uRam20117618,3);
    func_0x0c4c9188(uRam20117618,5,0,0xffffff7a);
  }
  func_0x0c4c83f8(uRam20117610,0);
  func_0x0c4c8628(uRam20117610,0x30);
  func_0x0c4c9188(uRam20117610,5,0,0xfffffff8);
  FUN_0c9884ec(uRam20117610,0x2cbc028c);
  func_0x0c4c83f0(uRam20117610,&UNK_0c5c8c09,7,0);
  return;
}


