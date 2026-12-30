// FUN_0c4287f0 @ 0xc4287f0  (thumb)

void FUN_0c4287f0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int unaff_r7;
  int unaff_r8;
  
  FUN_0c40a6c4();
  stop_manual_delay_timer();
  uVar1 = func_0x0c4c8f30();
  uVar2 = Keyboard(0x2010cf28);
  func_0x0c4c8e78(uVar1,uVar2);
  *(undefined2 *)(unaff_r7 + 0x18) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x1a) = 0xff;
  func_0x0c4c8a70(uVar1,*(undefined4 *)(unaff_r7 + 0x18));
  func_0x0c4c8bf8(uVar1);
  func_0x0c4c8628(uVar1,0x144,0x30);
  func_0x0c4c9188(uVar1,2);
  func_0x0c4c8830(uVar1,2);
  uVar2 = func_0x0c4c8f30();
  uVar3 = Keyboard(0x2010cef8);
  func_0x0c4c8e78(uVar2,uVar3);
  *(undefined2 *)(unaff_r7 + 0x14) = 0x9999;
  *(undefined1 *)(unaff_r7 + 0x16) = 0x99;
  func_0x0c4c8a70(uVar2,*(undefined4 *)(unaff_r7 + 0x14));
  func_0x0c4c8bf8(uVar2);
  func_0x0c4c8628(uVar1,0x144,0x30);
  func_0x0c4c9188(uVar2,2);
  func_0x0c4c8830(uVar2,2);
  FUN_0c426df8(uVar1,uVar2);
  uVar1 = func_0x0c4c8f30();
  uVar2 = Keyboard(0x2010cf10);
  func_0x0c4c8e78(uVar1,uVar2);
  *(undefined2 *)(unaff_r7 + 0x10) = 0x9999;
  *(undefined1 *)(unaff_r7 + 0x12) = 0x99;
  func_0x0c4c8a70(uVar1,*(undefined4 *)(unaff_r7 + 0x10));
  func_0x0c4c8628(uVar1,0x13a,0x200007d1);
  func_0x0c4c8bf8(uVar1);
  uVar2 = FUN_0c125c38(0x2cb93898);
  func_0x0c4c9490(uVar1,uVar2);
  func_0x0c4c8830(uVar1,2);
  func_0x0c4c9188(uVar1,2);
  if (iRam2010ed2c == 0) {
    uVar1 = func_0x0c4c8f30();
    func_0x0c4c8628(uVar1,0x78,0x40);
    func_0x0c4c8500(uVar1,0x24,0);
    *(undefined1 *)(unaff_r7 + 0xe) = 0x22;
    *(undefined2 *)(unaff_r7 + 0xc) = 0x2222;
    func_0x0c4c8cb8(uVar1,*(undefined4 *)(unaff_r7 + 0xc),0);
    func_0x0c4c83f8(uVar1,0xff,0);
    func_0x0c4c9188(uVar1,5,0,0xfffffff4);
    uVar2 = FUN_0c125c38(0x2cb938b0);
    func_0x0c4c9490(uVar1,uVar2);
    *(undefined1 *)(unaff_r7 + 10) = 0x27;
    *(undefined2 *)(unaff_r7 + 8) = 0x7af7;
    func_0x0c4c8a70(uVar1,*(undefined4 *)(unaff_r7 + 8),0);
    FUN_0c3ff898(uVar1,0x2010cf10,0xff,0);
    func_0x0c4c80a0(uVar1,0xc,0);
    func_0x0c4c8bf8(uVar1,3);
    func_0x0c4c8830(uVar1,2,0);
    func_0x0c4c83f0(uVar1,&UNK_0c4e7bd5,7,0);
    func_0x0c4c8960(uVar1,2);
    TEXT_LOWER(uVar1);
    FUN_0c141fe0(0,unaff_r7 + 0x30);
    uVar6 = unaff_r8 * 0x15180;
    iVar4 = uVar6 + *(uint *)(unaff_r7 + 0x30);
    iVar5 = *(int *)(unaff_r7 + 0x34) +
            ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar6,*(uint *)(unaff_r7 + 0x30));
    *(int *)(unaff_r7 + 0x30) = iVar4;
    *(int *)(unaff_r7 + 0x34) = iVar5;
    const_object_test_onRegister(iVar4,iVar5,unaff_r7 + 0x44);
    if (unaff_r8 == 0) {
      func_0x0c4c8960();
    }
    else {
      func_0x0c4c91b0(uVar1,1);
    }
    func_0x0c4c80a0(uVar1,0,0x10);
  }
  return;
}


