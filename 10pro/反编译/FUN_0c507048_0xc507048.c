// FUN_0c507048 @ 0xc507048  (thumb)

void FUN_0c507048(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *unaff_r7;
  
  unaff_r7[3] = param_1;
  iVar2 = iRam201175d4;
  if (param_2 == 0) {
    if (*(int *)(iRam201175d4 + 8) == 0) {
      uVar3 = func_0x0c4c8f30();
      iVar1 = iRam201175d4;
      *(undefined4 *)(iVar2 + 8) = uVar3;
      func_0x0c4c9490(*(undefined4 *)(iVar1 + 8),0x2cbc0918);
      func_0x0c4c80e8(*(undefined4 *)(iRam201175d4 + 8),0x1b);
      iVar2 = iRam201175d4;
      *(undefined1 *)((int)unaff_r7 + 0x16) = 0x66;
      *(undefined2 *)(unaff_r7 + 5) = 0x6666;
      func_0x0c4c8a70(*(undefined4 *)(iVar2 + 8),unaff_r7[5],0);
      uVar4 = *(undefined4 *)(iRam201175d4 + 8);
      uVar3 = Keyboard(0x2010cec8);
      func_0x0c4c8e78(uVar4,uVar3,0);
      func_0x0c4c8830(*(undefined4 *)(iRam201175d4 + 8),1,0);
      func_0x0c4c9188(*(undefined4 *)(iRam201175d4 + 8),1,0x11d,0x62);
    }
    iVar2 = iRam201175d4;
    if (*(int *)(iRam201175d4 + 0xc) == 0) {
      uVar3 = func_0x0c4c8f30(unaff_r7[3]);
      iVar1 = iRam201175d4;
      *(undefined4 *)(iVar2 + 0xc) = uVar3;
      func_0x0c4c9490(*(undefined4 *)(iVar1 + 0xc),0x2cbc091c);
      func_0x0c4c80e8(*(undefined4 *)(iRam201175d4 + 0xc),0x1b);
      iVar2 = iRam201175d4;
      *(undefined1 *)((int)unaff_r7 + 0x1a) = 0x66;
      *(undefined2 *)(unaff_r7 + 6) = 0x6666;
      func_0x0c4c8a70(*(undefined4 *)(iVar2 + 0xc),unaff_r7[6],0);
      uVar4 = *(undefined4 *)(iRam201175d4 + 0xc);
      uVar3 = Keyboard(0x2010cec8);
      func_0x0c4c8e78(uVar4,uVar3,0);
      func_0x0c4c8830(*(undefined4 *)(iRam201175d4 + 0xc),1,0);
      func_0x0c4c9188(*(undefined4 *)(iRam201175d4 + 0xc),1,0x11d,0xa5);
    }
  }
  iVar2 = func_0x0c4c81e0(unaff_r7[3],0);
  func_0x0c4c7eb8();
  func_0x0c4c9188(iVar2,1,0x10,0x10a);
  FUN_0c3fb858();
  func_0x0c4c8628(iVar2,0x10a);
  uVar3 = func_0x0c4c8f30(iVar2);
  uVar4 = func_0x0c4c8f30(iVar2);
  uVar5 = func_0x0c4c8f30(iVar2);
  uVar6 = func_0x0c4c8f30(iVar2);
  uVar7 = func_0x0c4c8f30(iVar2);
  unaff_r7[2] = uVar7;
  uVar7 = func_0x0c4c8f30(iVar2);
  unaff_r7[1] = uVar7;
  uVar7 = func_0x0c4c8f30(iVar2);
  *unaff_r7 = uVar7;
  func_0x0c4c8628(uVar3,0x26,0x1b);
  uVar7 = Keyboard(0x2010cec8);
  func_0x0c4c8e78(uVar3,uVar7,0);
  *(undefined2 *)(unaff_r7 + 7) = 0x6666;
  *(undefined1 *)((int)unaff_r7 + 0x1e) = 0x66;
  func_0x0c4c8a70(uVar3,unaff_r7[7],0);
  uVar7 = FUN_0c125c38(0x2cbc0920);
  func_0x0c4c9490(uVar3,uVar7);
  func_0x0c4c8830(uVar3,2,0);
  func_0x0c4c9188(uVar3,1,0);
  func_0x0c4c8628(uVar4,0x26,0x1b);
  uVar3 = Keyboard(0x2010cec8);
  func_0x0c4c8e78(uVar4,uVar3,0);
  *(undefined2 *)(unaff_r7 + 8) = 0x6666;
  *(undefined1 *)((int)unaff_r7 + 0x22) = 0x66;
  func_0x0c4c8a70(uVar4,unaff_r7[8],0);
  uVar3 = FUN_0c125c38(0x2cbc0930);
  func_0x0c4c9490(uVar4,uVar3);
  func_0x0c4c8830(uVar4,2,0);
  func_0x0c4c9188(uVar4,1,0x26,0);
  func_0x0c4c8628(uVar5,0x26,0x1b);
  uVar3 = Keyboard(0x2010cec8);
  func_0x0c4c8e78(uVar5,uVar3,0);
  *(undefined2 *)(unaff_r7 + 9) = 0x6666;
  *(undefined1 *)((int)unaff_r7 + 0x26) = 0x66;
  func_0x0c4c8a70(uVar5,unaff_r7[9],0);
  uVar3 = FUN_0c125c38(0x2cbc0940);
  func_0x0c4c9490(uVar5,uVar3);
  func_0x0c4c8830(uVar5,2,0);
  func_0x0c4c9188(uVar5,1,0x4c,0);
  func_0x0c4c8628(uVar6,0x26,0x1b);
  uVar3 = Keyboard(0x2010cec8);
  func_0x0c4c8e78(uVar6,uVar3,0);
  *(undefined2 *)(unaff_r7 + 10) = 0x6666;
  *(undefined1 *)((int)unaff_r7 + 0x2a) = 0x66;
  func_0x0c4c8a70(uVar6,unaff_r7[10],0);
  uVar3 = FUN_0c125c38(0x2cbc0950);
  func_0x0c4c9490(uVar6,uVar3);
  func_0x0c4c8830(uVar6,2,0);
  func_0x0c4c9188(uVar6,1,0x72,0);
  uVar4 = unaff_r7[2];
  func_0x0c4c8628(uVar4,0x26,0x1b);
  uVar3 = Keyboard(0x2010cec8);
  func_0x0c4c8e78(uVar4,uVar3,0);
  *(undefined2 *)(unaff_r7 + 0xb) = 0x6666;
  *(undefined1 *)((int)unaff_r7 + 0x2e) = 0x66;
  func_0x0c4c8a70(uVar4,unaff_r7[0xb],0);
  uVar3 = FUN_0c125c38(0x2cbc0960);
  func_0x0c4c9490(uVar4,uVar3);
  func_0x0c4c8830(uVar4,2,0);
  func_0x0c4c9188(uVar4,1,0x98,0);
  uVar4 = unaff_r7[1];
  func_0x0c4c8628(uVar4,0x26,0x1b);
  uVar3 = Keyboard(0x2010cec8);
  func_0x0c4c8e78(uVar4,uVar3,0);
  *(undefined2 *)(unaff_r7 + 0xc) = 0x6666;
  *(undefined1 *)((int)unaff_r7 + 0x32) = 0x66;
  func_0x0c4c8a70(uVar4,unaff_r7[0xc],0);
  uVar3 = FUN_0c125c38(0x2cbc0970);
  func_0x0c4c9490(uVar4,uVar3);
  func_0x0c4c8830(uVar4,2,0);
  func_0x0c4c9188(uVar4,1,0xbe,0);
  uVar4 = *unaff_r7;
  func_0x0c4c8628(uVar4,0x26,0x1b);
  uVar3 = Keyboard(0x2010cec8);
  func_0x0c4c8e78(uVar4,uVar3,0);
  *(undefined2 *)(unaff_r7 + 0xd) = 0x6666;
  *(undefined1 *)((int)unaff_r7 + 0x36) = 0x66;
  func_0x0c4c8a70(uVar4,unaff_r7[0xd],0);
  uVar3 = FUN_0c125c38(0x2cbc0980);
  func_0x0c4c9490(uVar4,uVar3);
  func_0x0c4c8830(uVar4,2,0);
  func_0x0c4c9188(uVar4,1,0xe4,0);
  if (iRam201175c4 != 0) {
    FUN_0c99fb74();
    iRam201175c4 = 0;
  }
  if (iVar2 != 0) {
    iRam201175c4 = FUN_0c99fb18(iVar2,0xf);
    if (iRam201175c4 == 0) {
      FUN_0c130d20(6,0x2cbc021c,0x2cb7aa24,0x2cd2c3ec);
      return;
    }
    uVar3 = func_0x0c4c8d58(unaff_r7[3],0);
    iVar1 = iRam201175c4;
    *(undefined4 *)(iRam201175d4 + 0x24) = uVar3;
    func_0x0c4c7fa0(uVar3,iVar1);
    func_0x0c4c9188(*(undefined4 *)(iRam201175d4 + 0x24),1,0x10,0x10a);
    func_0x0c4c8de8(iVar2);
  }
  return;
}


