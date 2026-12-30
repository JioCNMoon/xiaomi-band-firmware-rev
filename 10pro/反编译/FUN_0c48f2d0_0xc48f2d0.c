// FUN_0c48f2d0 @ 0xc48f2d0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c48f2d0(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *unaff_r6;
  undefined4 uVar6;
  int unaff_r7;
  int unaff_r9;
  float fVar7;
  undefined8 uVar8;
  undefined4 in_stack_00000030;
  
  uVar3 = *unaff_r6;
  uVar4 = unaff_r6[1];
  iVar5 = unaff_r6[2];
  uVar6 = unaff_r6[3];
  *(undefined4 *)(unaff_r9 + 0xc54) = in_stack_00000030;
  if (iVar5 == 0) {
    func_0x0c4c9160(uRam0000000c,uVar3);
    uVar3 = uRam0000000c;
    uVar4 = Keyboard(0x2010d0b4);
    FUN_0c99fdf8(uVar3,uVar4,0x2cbbd668,uVar6);
    uVar3 = uRam0000000c;
    uVar4 = Keyboard(0x2010d054);
    FUN_0c99fdf8(uVar3,uVar4,0x2cb417c4,0x2cba973c);
    iVar5 = func_0x0c4c8100(uRam00000004);
    func_0x0c4c8090(uRam00000024);
    func_0x0c4c8090(uRam0000000c);
    iVar1 = func_0x0c4c8100(uRam00000024);
    iVar2 = func_0x0c4c8100(uRam0000000c);
    func_0x0c4c8ef0(uRam00000024,uRam00000004,1,(((iVar5 - iVar1) - iVar2) + -8) / 2);
    func_0x0c4c8ef0(uRam0000000c,uRam00000024,0x14,8);
    uRam00000010 = func_0x0c4c8f30(uRam00000004);
    PanelPmState(uRam00000010,0);
    func_0x0c4c8420(uRam00000010,0x130);
    func_0x0c4c8bf8(uRam00000010,0);
    func_0x0c4c8090(uRam00000010);
    FUN_0c3ff898(uRam00000010,0x2010ce5c,0xff,0);
    *(undefined1 *)(unaff_r7 + 0x12) = 0x66;
    *(undefined2 *)(unaff_r7 + 0x10) = 0x6666;
    func_0x0c4c8a70(uRam00000010,*(undefined4 *)(unaff_r7 + 0x10),0);
    func_0x0c4c8980(unaff_r7 + 0x110,0,0x6e);
    func_0x0c4c8980(unaff_r7 + 0x30,0,0x32);
    func_0x0c4c8980(unaff_r7 + 100,0,0x32);
    func_0x0c4c8980(unaff_r7 + 0x98,0,0x3c);
    func_0x0c4c8980(unaff_r7 + 0xd4,0,0x3c);
    func_0x0c4c8980(unaff_r7 + 0x180,0,0x6e);
    *(undefined4 *)(unaff_r7 + 0x20) = 0;
    *(undefined4 *)(unaff_r7 + 0x24) = 0;
    *(undefined4 *)(unaff_r7 + 0x28) = 0;
    *(undefined4 *)(unaff_r7 + 0x2c) = 0;
    ROW_REVERSE(unaff_r7 + 0x20);
    iVar5 = func_0x0c4c9518(unaff_r7 + 0x20,0x2cb86344);
    fVar7 = (float)FUN_0c48e4e0();
    iVar1 = (int)fVar7;
    iVar2 = (int)((fVar7 - (float)(longlong)iVar1) * 24.0);
    if (iVar1 == 0) {
      uVar3 = FUN_0c125c54(0x2cba97b0,0x2cba9798,iVar2);
      FUN_0c12a8bc(unaff_r7 + 0x110,100,uVar3,iVar2);
    }
    else {
      *(int *)(unaff_r7 + 4) = iVar1;
      if (iVar5 == 0) {
        uVar3 = FUN_0c125c54(0x2cba9750,0x2cba9740,iVar1);
        FUN_0c12a8bc(unaff_r7 + 0x30,0x32,uVar3,*(undefined4 *)(unaff_r7 + 4));
        iVar1 = func_0x0c4c85b0(unaff_r7 + 0x30);
        uVar3 = FUN_0c125c54(0x2cba9774,_FUN_0c48f2dc,iVar2);
        FUN_0c12a8bc(unaff_r7 + 0x30 + iVar1,0x32 - iVar1,uVar3,iVar2);
        uVar3 = FUN_0c125c38(0x2cba9784);
        FUN_0c12a8bc(unaff_r7 + 0x110,100,uVar3,unaff_r7 + 0x30);
      }
      else {
        uVar3 = FUN_0c125c54(0x2cba9750,0x2cba9740,iVar1);
        FUN_0c12a8bc(unaff_r7 + 0x30,0x32,uVar3,*(undefined4 *)(unaff_r7 + 4));
        FUN_0c12a8bc(unaff_r7 + 0x98,0x3c,0x2cb4342c,unaff_r7 + 0x30);
        iVar1 = func_0x0c4c85b0(unaff_r7 + 0x98);
        uVar3 = FUN_0c125c54(0x2cba9774,0x2cba9760,iVar2);
        FUN_0c12a8bc(unaff_r7 + 0x98 + iVar1,0x3c - iVar1,uVar3,iVar2);
        uVar3 = FUN_0c125c38(0x2cba9784);
        FUN_0c12a8bc(unaff_r7 + 0x110,0x6e,uVar3,unaff_r7 + 0x98);
      }
    }
    func_0x0c4c9490(uRam00000010,unaff_r7 + 0x110);
    FUN_0c3ff898(uRam00000010,0x2010ce5c,0xff,0);
    *(undefined2 *)(unaff_r7 + 0x20) = 0x6666;
    *(undefined1 *)(unaff_r7 + 0x22) = 0x66;
    func_0x0c4c8a70(uRam00000010,*(undefined4 *)(unaff_r7 + 0x20),0);
    func_0x0c4c8ef0(uRam00000010,uRam00000004,2,0);
    uRam00000014 = FUN_0c408514(uRam00000004);
    FUN_0c408560(uRam00000014,0,uRam20111db8,0);
    FUN_0c48c058(uRam00000014,0xdb,0x2010cf28,uRam20111db8);
    FUN_0c48c194(uRam00000014,0xdb,uRam20111db8,0);
    func_0x0c4c8ef0(uRam00000014,uRam00000010,0xe,0);
    uVar3 = FUN_0c408c60(uRam00000014);
    iVar1 = FUN_0c3fb858();
    if ((iVar1 == 9) || (iVar1 = FUN_0c3fb858(), iVar1 == 0x12)) {
      func_0x0c4c92b0(uVar3,0xec);
    }
    func_0x0c4c83f0(uVar3,&UNK_0c54f749,7,1);
    uVar3 = FUN_0c408ae0(uRam00000014);
    FUN_0c3ff898(uVar3,0x2010cf28,0xff,0);
    func_0x0c4c83f8(uRam00000014,0xff,0);
    uRam00000018 = func_0x0c4c8f30(uRam00000004);
    PanelPmState(uRam00000018,0);
    uVar8 = FUN_0c67ddd8(uVar6);
    uVar8 = _fusion_async_cb((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0x7a6f4dea,0x404d7bd3);
    _fusion_center_update_image((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,_FUN_0c48f2d0);
    fVar7 = (float)FUN_0c67e49c();
    uVar3 = uRam0c48f2d4;
    iVar1 = (int)fVar7;
    iVar2 = (int)((fVar7 - (float)(longlong)iVar1) * 24.0);
    if (iVar1 == 0) {
      uVar3 = FUN_0c125c54(0x2cba97f4,0x2cba97dc,iVar2);
      FUN_0c12a8bc(unaff_r7 + 0x180,100,uVar3,iVar2);
    }
    else {
      *(int *)(unaff_r7 + 4) = iVar1;
      if (iVar5 == 0) {
        uVar3 = FUN_0c125c54(0x2cba9750,uVar3,iVar1);
        FUN_0c12a8bc(unaff_r7 + 100,0x32,uVar3,*(undefined4 *)(unaff_r7 + 4));
        iVar5 = func_0x0c4c85b0(unaff_r7 + 100);
        uVar3 = FUN_0c125c54(0x2cba9774,_FUN_0c48f2dc,iVar2);
        FUN_0c12a8bc(unaff_r7 + 100 + iVar5,0x32 - iVar5,uVar3,iVar2);
        uVar3 = FUN_0c125c38(0x2cba97c8);
        FUN_0c12a8bc(unaff_r7 + 0x180,100,uVar3,unaff_r7 + 100);
      }
      else {
        uVar3 = FUN_0c125c54(0x2cba9750,uVar3,iVar1);
        FUN_0c12a8bc(unaff_r7 + 100,0x32,uVar3,*(undefined4 *)(unaff_r7 + 4));
        FUN_0c12a8bc(unaff_r7 + 0xd4,0x3c,0x2cb4342c,unaff_r7 + 100);
        iVar5 = func_0x0c4c85b0(unaff_r7 + 0xd4);
        uVar3 = FUN_0c125c54(0x2cba9774,_FUN_0c48f2dc,iVar2);
        FUN_0c12a8bc(unaff_r7 + 0xd4 + iVar5,0x3c - iVar5,uVar3,iVar2);
        uVar3 = FUN_0c125c38(0x2cba97c8);
        FUN_0c12a8bc(unaff_r7 + 0x180,0x6e,uVar3,unaff_r7 + 0xd4);
      }
    }
    func_0x0c4c9490(uRam00000018,unaff_r7 + 0x180);
    func_0x0c4c8420(uRam00000018,0x130);
    func_0x0c4c8bf8(uRam00000018,0);
    FUN_0c3ff898(uRam00000018,0x2010ce5c,0xff,0);
    *(undefined1 *)(unaff_r7 + 0xe) = 0x66;
    *(undefined2 *)(unaff_r7 + 0xc) = 0x6666;
    func_0x0c4c8a70(uRam00000018,*(undefined4 *)(unaff_r7 + 0xc),0);
    func_0x0c4c8090(uRam00000018);
    func_0x0c4c8ef0(uRam00000018,uRam00000014,0xe,0);
    uVar3 = FUN_0c408514(uRam00000004);
    uRam00000020 = uVar3;
    uVar4 = FUN_0c125c38(0x2cba980c);
    FUN_0c408560(uVar3,0,uVar4,0);
    FUN_0c48c058(uRam00000020,0x130,0x2010cf28,uRam20111db8);
    FUN_0c48c194(uRam00000020,0x130,uRam20111db8,0);
    func_0x0c4c83f0(uRam00000020,&UNK_0c54f8c9,7,2);
    func_0x0c4c8ef0(uRam00000020,uRam00000018,0xe,0);
    uVar3 = func_0x0c4c8ba0(uRam00000004,0);
    func_0x0c4c7eb8();
    func_0x0c4c8628(uVar3,0x36);
    func_0x0c4c8ef0(uVar3,uRam00000020,0xe,0);
    func_0x0c4c8960(uVar3,2);
    uRam0000001c = func_0x0c4c8d58(uVar3,0);
    func_0x0c4c7fa0(uRam0000001c,0x2cb8b954);
    func_0x0c4c8ef0(uRam0000001c,uRam00000020,0xe,0);
    func_0x0c4c8960(uRam0000001c,2);
    func_0x0c4c83f0(uRam0000001c,&UNK_0c54e7d5,7,0);
    return;
  }
  if ((param_2 ^ param_4) != 0x12) {
    return;
  }
  FUN_0c130d20(6,0x2cba9824,0x2cba8be0,0x2cd245c4,uVar4,iVar5);
  func_0x0c4c8a30(uRam20111d60);
  func_0x0c4c8090(uRam20111d60);
  uRam20111db4 = FUN_0c125c38(0x2cba9840);
  uVar3 = FUN_0c125c38(0x2cba9854);
  *_FUN_0c48f370 = uVar3;
  FUN_0c48ebc0();
  return;
}


