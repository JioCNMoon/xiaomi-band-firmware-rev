// FUN_0c507128 @ 0xc507128  (thumb)

void FUN_0c507128(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined4 *unaff_r7;
  undefined4 uVar3;
  undefined1 unaff_r10;
  undefined2 unaff_r11;
  
  func_0x0c4c8628();
  Keyboard(0x2010cec8);
  func_0x0c4c8e78();
  *(undefined2 *)(unaff_r7 + 8) = unaff_r11;
  *(undefined1 *)((int)unaff_r7 + 0x22) = unaff_r10;
  func_0x0c4c8a70();
  FUN_0c125c38(0x2cbc0930);
  func_0x0c4c9490();
  func_0x0c4c8830();
  func_0x0c4c9188();
  func_0x0c4c8628();
  Keyboard(0x2010cec8);
  func_0x0c4c8e78();
  *(undefined2 *)(unaff_r7 + 9) = unaff_r11;
  *(undefined1 *)((int)unaff_r7 + 0x26) = unaff_r10;
  func_0x0c4c8a70();
  FUN_0c125c38(0x2cbc0940);
  func_0x0c4c9490();
  func_0x0c4c8830();
  func_0x0c4c9188();
  func_0x0c4c8628();
  Keyboard(0x2010cec8);
  func_0x0c4c8e78();
  *(undefined2 *)(unaff_r7 + 10) = unaff_r11;
  *(undefined1 *)((int)unaff_r7 + 0x2a) = unaff_r10;
  func_0x0c4c8a70();
  FUN_0c125c38(0x2cbc0950);
  func_0x0c4c9490();
  func_0x0c4c8830();
  func_0x0c4c9188();
  uVar3 = unaff_r7[2];
  func_0x0c4c8628(uVar3,0x26,0x1b);
  uVar2 = Keyboard(0x2010cec8);
  func_0x0c4c8e78(uVar3,uVar2,0);
  *(undefined2 *)(unaff_r7 + 0xb) = unaff_r11;
  *(undefined1 *)((int)unaff_r7 + 0x2e) = unaff_r10;
  func_0x0c4c8a70(uVar3,unaff_r7[0xb],0);
  uVar2 = FUN_0c125c38(0x2cbc0960);
  func_0x0c4c9490(uVar3,uVar2);
  func_0x0c4c8830(uVar3,2,0);
  func_0x0c4c9188(uVar3,1,0x98,0);
  uVar3 = unaff_r7[1];
  func_0x0c4c8628(uVar3,0x26,0x1b);
  uVar2 = Keyboard(0x2010cec8);
  func_0x0c4c8e78(uVar3,uVar2,0);
  *(undefined2 *)(unaff_r7 + 0xc) = unaff_r11;
  *(undefined1 *)((int)unaff_r7 + 0x32) = unaff_r10;
  func_0x0c4c8a70(uVar3,unaff_r7[0xc],0);
  uVar2 = FUN_0c125c38(0x2cbc0970);
  func_0x0c4c9490(uVar3,uVar2);
  func_0x0c4c8830(uVar3,2,0);
  func_0x0c4c9188(uVar3,1,0xbe,0);
  uVar3 = *unaff_r7;
  func_0x0c4c8628(uVar3,0x26,0x1b);
  uVar2 = Keyboard(0x2010cec8);
  func_0x0c4c8e78(uVar3,uVar2,0);
  *(undefined2 *)(unaff_r7 + 0xd) = unaff_r11;
  *(undefined1 *)((int)unaff_r7 + 0x36) = unaff_r10;
  func_0x0c4c8a70(uVar3,unaff_r7[0xd],0);
  uVar2 = FUN_0c125c38(0x2cbc0980);
  func_0x0c4c9490(uVar3,uVar2);
  func_0x0c4c8830(uVar3,2,0);
  func_0x0c4c9188(uVar3,1,0xe4,0);
  if (iRam201175c4 != 0) {
    FUN_0c99fb74();
    iRam201175c4 = 0;
  }
  if (unaff_r4 != 0) {
    iRam201175c4 = FUN_0c99fb18();
    if (iRam201175c4 == 0) {
      FUN_0c130d20(6,0x2cbc021c,0x2cb7aa24,0x2cd2c3ec);
      return;
    }
    uVar2 = func_0x0c4c8d58(unaff_r7[3],0);
    iVar1 = iRam201175c4;
    *(undefined4 *)(iRam201175d4 + 0x24) = uVar2;
    func_0x0c4c7fa0(uVar2,iVar1);
    func_0x0c4c9188(*(undefined4 *)(iRam201175d4 + 0x24),1,0x10,0x10a);
    func_0x0c4c8de8();
  }
  return;
}


