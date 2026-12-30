// FUN_0c48ebc0 @ 0xc48ebc0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c48ebc0(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  float fVar7;
  undefined8 uVar8;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined1 auStack_1e8 [52];
  undefined1 auStack_1b4 [52];
  undefined1 auStack_180 [60];
  undefined1 auStack_144 [60];
  undefined1 auStack_108 [112];
  undefined1 auStack_98 [116];
  
  uVar1 = FUN_0c9ae6a8();
  uRam20111d64 = FUN_0c9a7260(uRam20111d60,uRam20111db4,1,0,0);
  FUN_0c40a9a4(uRam20111d64,0xffffff);
  iVar2 = func_0x0c4c8138(uRam20111d60);
  func_0x0c4c8618(iVar2,0x10e);
  func_0x0c4c9428(0,0x43b40000,iVar2);
  func_0x0c4c8028(iVar2,0,100);
  func_0x0c4c7ef8(iVar2,0,0x30000);
  func_0x0c4c91b0(iVar2,2);
  uVar3 = func_0x0c4c8d58(iVar2,0);
  func_0x0c4c7d08(uVar3,0xff,0);
  func_0x0c4c7fa0(uVar3,0x2cba9638);
  func_0x0c4c9188(uVar3,9,0,0);
  func_0x0c4c8628(iVar2,0x46);
  func_0x0c4c8a98(iVar2,10,0);
  func_0x0c4c82e0(iVar2,0xff352f,0);
  func_0x0c4c92f8(iVar2,0x33,0);
  func_0x0c4c8a98(iVar2,10,0x20000);
  func_0x0c4c82e0(iVar2,0xff352f,0x20000);
  func_0x0c4c92f8(iVar2,0xff,0x20000);
  iRam20111d80 = iVar2;
  FUN_0c9ae690();
  if ((iVar2 != 0) && (iVar4 = func_0x0c4c8468(iVar2,0x2cce5f0c), iVar4 != 0)) {
    FUN_0c48e818(iVar2,uVar1 & 0xff);
  }
  uRam20111d68 = FUN_0c99fd64(uRam20111d60);
  iVar2 = FUN_0c3fb858();
  if (iVar2 == 8) {
    func_0x0c4c9160(uRam20111d68,1,0);
  }
  iVar2 = FUN_0c3fb858();
  if (iVar2 == 0x12) {
    func_0x0c4c9160(uRam20111d68,0);
  }
  uVar3 = uRam20111d68;
  uVar5 = Keyboard(0x2010d0b4);
  FUN_0c99fdf8(uVar3,uVar5,0x2cbbd668,uVar1);
  uVar3 = uRam20111d68;
  uVar5 = Keyboard(0x2010d054);
  FUN_0c99fdf8(uVar3,uVar5,0x2cb417c4,0x2cba973c);
  iVar2 = func_0x0c4c8100(uRam20111d60);
  func_0x0c4c8090(iRam20111d80);
  func_0x0c4c8090(uRam20111d68);
  iVar4 = func_0x0c4c8100(iRam20111d80);
  iVar6 = func_0x0c4c8100(uRam20111d68);
  func_0x0c4c8ef0(iRam20111d80,uRam20111d60,1,(((iVar2 - iVar4) - iVar6) + -8) / 2,0x44);
  func_0x0c4c8ef0(uRam20111d68,iRam20111d80,0x14,8,0);
  uRam20111d6c = func_0x0c4c8f30(uRam20111d60);
  PanelPmState(uRam20111d6c,0);
  func_0x0c4c8420(uRam20111d6c,0x130);
  func_0x0c4c8bf8(uRam20111d6c,0);
  func_0x0c4c8090(uRam20111d6c);
  FUN_0c3ff898(uRam20111d6c,0x2010ce5c,0xff,0);
  uStack_208 = CONCAT13(uStack_208._3_1_,0x660000);
  uStack_208 = CONCAT22(uStack_208._2_2_,0x6666);
  func_0x0c4c8a70(uRam20111d6c,uStack_208,0);
  func_0x0c4c8980(auStack_108,0,0x6e);
  func_0x0c4c8980(auStack_1e8,0,0x32);
  func_0x0c4c8980(auStack_1b4,0,0x32);
  func_0x0c4c8980(auStack_180,0,0x3c);
  func_0x0c4c8980(auStack_144,0,0x3c);
  func_0x0c4c8980(auStack_98,0,0x6e);
  uStack_1f8 = 0;
  uStack_1f4 = 0;
  uStack_1f0 = 0;
  uStack_1ec = 0;
  ROW_REVERSE(&uStack_1f8);
  iVar2 = func_0x0c4c9518(&uStack_1f8,0x2cb86344);
  fVar7 = (float)FUN_0c48e4e0();
  iVar4 = (int)fVar7;
  iVar6 = (int)((fVar7 - (float)(longlong)iVar4) * 24.0);
  if (iVar4 == 0) {
    uVar3 = FUN_0c125c54(0x2cba97b0,0x2cba9798,iVar6);
    FUN_0c12a8bc(auStack_108,100,uVar3,iVar6);
  }
  else if (iVar2 == 0) {
    uVar3 = FUN_0c125c54(0x2cba9750,0x2cba9740,iVar4);
    FUN_0c12a8bc(auStack_1e8,0x32,uVar3,iVar4);
    iVar4 = func_0x0c4c85b0(auStack_1e8);
    uVar3 = FUN_0c125c54(0x2cba9774,_FUN_0c48f2dc,iVar6);
    FUN_0c12a8bc(auStack_1e8 + iVar4,0x32 - iVar4,uVar3,iVar6);
    uVar3 = FUN_0c125c38(0x2cba9784);
    FUN_0c12a8bc(auStack_108,100,uVar3,auStack_1e8);
  }
  else {
    uVar3 = FUN_0c125c54(0x2cba9750,0x2cba9740,iVar4);
    FUN_0c12a8bc(auStack_1e8,0x32,uVar3,iVar4);
    FUN_0c12a8bc(auStack_180,0x3c,0x2cb4342c,auStack_1e8);
    iVar4 = func_0x0c4c85b0(auStack_180);
    uVar3 = FUN_0c125c54(0x2cba9774,0x2cba9760,iVar6);
    FUN_0c12a8bc(auStack_180 + iVar4,0x3c - iVar4,uVar3,iVar6);
    uVar3 = FUN_0c125c38(0x2cba9784);
    FUN_0c12a8bc(auStack_108,0x6e,uVar3,auStack_180);
  }
  func_0x0c4c9490(uRam20111d6c,auStack_108);
  FUN_0c3ff898(uRam20111d6c,0x2010ce5c,0xff,0);
  uStack_1f8 = CONCAT13(uStack_1f8._3_1_,0x666666);
  func_0x0c4c8a70(uRam20111d6c,uStack_1f8,0);
  func_0x0c4c8ef0(uRam20111d6c,uRam20111d60,2,0,0xa0);
  uRam20111d70 = FUN_0c408514(uRam20111d60);
  FUN_0c408560(uRam20111d70,0,uRam20111db8,0,0,0,1);
  FUN_0c48c058(uRam20111d70,0xdb,0x2010cf28,uRam20111db8);
  FUN_0c48c194(uRam20111d70,0xdb,uRam20111db8,0);
  func_0x0c4c8ef0(uRam20111d70,uRam20111d6c,0xe,0,0x18);
  uVar3 = FUN_0c408c60(uRam20111d70);
  iVar4 = FUN_0c3fb858();
  if ((iVar4 == 9) || (iVar4 = FUN_0c3fb858(), iVar4 == 0x12)) {
    func_0x0c4c92b0(uVar3,0xec);
  }
  func_0x0c4c83f0(uVar3,&UNK_0c54f749,7,1);
  uVar3 = FUN_0c408ae0(uRam20111d70);
  FUN_0c3ff898(uVar3,0x2010cf28,0xff,0);
  func_0x0c4c83f8(uRam20111d70,0xff,0);
  uRam20111d74 = func_0x0c4c8f30(uRam20111d60);
  PanelPmState(uRam20111d74,0);
  uVar8 = FUN_0c67ddd8(uVar1);
  uVar8 = _fusion_async_cb((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0x7a6f4dea,0x404d7bd3);
  _fusion_center_update_image((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,_FUN_0c48f2d0);
  fVar7 = (float)FUN_0c67e49c();
  iVar4 = (int)fVar7;
  iVar6 = (int)((fVar7 - (float)(longlong)iVar4) * 24.0);
  if (iVar4 == 0) {
    uVar3 = FUN_0c125c54(0x2cba97f4,0x2cba97dc,iVar6);
    FUN_0c12a8bc(auStack_98,100,uVar3,iVar6);
  }
  else if (iVar2 == 0) {
    uVar3 = FUN_0c125c54(0x2cba9750,0x2cba9740,iVar4);
    FUN_0c12a8bc(auStack_1b4,0x32,uVar3,iVar4);
    iVar2 = func_0x0c4c85b0(auStack_1b4);
    uVar3 = FUN_0c125c54(0x2cba9774,_FUN_0c48f2dc,iVar6);
    FUN_0c12a8bc(auStack_1b4 + iVar2,0x32 - iVar2,uVar3,iVar6);
    uVar3 = FUN_0c125c38(0x2cba97c8);
    FUN_0c12a8bc(auStack_98,100,uVar3,auStack_1b4);
  }
  else {
    uVar3 = FUN_0c125c54(0x2cba9750,0x2cba9740,iVar4);
    FUN_0c12a8bc(auStack_1b4,0x32,uVar3,iVar4);
    FUN_0c12a8bc(auStack_144,0x3c,0x2cb4342c,auStack_1b4);
    iVar2 = func_0x0c4c85b0(auStack_144);
    uVar3 = FUN_0c125c54(0x2cba9774,_FUN_0c48f2dc,iVar6);
    FUN_0c12a8bc(auStack_144 + iVar2,0x3c - iVar2,uVar3,iVar6);
    uVar3 = FUN_0c125c38(0x2cba97c8);
    FUN_0c12a8bc(auStack_98,0x6e,uVar3,auStack_144);
  }
  func_0x0c4c9490(uRam20111d74,auStack_98);
  func_0x0c4c8420(uRam20111d74,0x130);
  func_0x0c4c8bf8(uRam20111d74,0);
  FUN_0c3ff898(uRam20111d74,0x2010ce5c,0xff,0);
  uStack_20c = CONCAT13(uStack_20c._3_1_,0x660000);
  uStack_20c = CONCAT22(uStack_20c._2_2_,0x6666);
  func_0x0c4c8a70(uRam20111d74,uStack_20c,0);
  func_0x0c4c8090(uRam20111d74);
  func_0x0c4c8ef0(uRam20111d74,uRam20111d70,0xe,0,8);
  uVar3 = FUN_0c408514(uRam20111d60);
  uRam20111d7c = uVar3;
  uVar5 = FUN_0c125c38(0x2cba980c);
  FUN_0c408560(uVar3,0,uVar5,0,0,0,0);
  FUN_0c48c058(uRam20111d7c,0x130,0x2010cf28,uRam20111db8);
  FUN_0c48c194(uRam20111d7c,0x130,uRam20111db8,0);
  func_0x0c4c83f0(uRam20111d7c,&UNK_0c54f8c9,7,2);
  func_0x0c4c8ef0(uRam20111d7c,uRam20111d74,0xe,0,0x10);
  uVar3 = func_0x0c4c8ba0(uRam20111d60,0);
  func_0x0c4c7eb8();
  func_0x0c4c8628(uVar3,0x36);
  func_0x0c4c8ef0(uVar3,uRam20111d7c,0xe,0,0x18);
  func_0x0c4c8960(uVar3,2);
  uRam20111d78 = func_0x0c4c8d58(uVar3,0);
  func_0x0c4c7fa0(uRam20111d78,0x2cb8b954);
  func_0x0c4c8ef0(uRam20111d78,uRam20111d7c,0xe,0,0x18);
  func_0x0c4c8960(uRam20111d78,2);
  func_0x0c4c83f0(uRam20111d78,&UNK_0c54e7d5,7,0);
  return;
}


