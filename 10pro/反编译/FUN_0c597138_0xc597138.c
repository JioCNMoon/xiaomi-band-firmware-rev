// FUN_0c597138 @ 0xc597138  (thumb)

void FUN_0c597138(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r9;
  uint unaff_r10;
  int *unaff_r11;
  
  while( true ) {
    func_0x0c4c8cb8(param_1,*(undefined4 *)(unaff_r7 + 0x28),param_3);
    func_0x0c4c8500(unaff_r4,4,0);
    func_0x0c4c83f8(unaff_r4,0x4c,0);
    *(short *)(unaff_r7 + 0x2c) = (short)unaff_r6;
    *(char *)(unaff_r7 + 0x2e) = (char)unaff_r10;
    func_0x0c4c8cb8(unaff_r4,*(undefined4 *)(unaff_r7 + 0x2c),0x20000);
    func_0x0c4c8628(unaff_r4,0xd8,0x12);
    func_0x0c4c8770(unaff_r4,0);
    func_0x0c4c8500(unaff_r4,4,0x20000);
    func_0x0c4c9188(unaff_r4,1,0x3c,unaff_r5 + 0x22);
    func_0x0c4c90a8(unaff_r4,*unaff_r9,0);
    unaff_r5 = unaff_r5 + 0x3d;
    if (unaff_r5 == 0x19b) break;
    uVar2 = func_0x0c4c8f30();
    uVar3 = Keyboard(0x2010ceec);
    func_0x0c4c8e78(uVar2,uVar3,0);
    uVar3 = **(undefined4 **)(unaff_r7 + 0x1c);
    *(undefined4 **)(unaff_r7 + 0x1c) = *(undefined4 **)(unaff_r7 + 0x1c) + 1;
    func_0x0c4c9490(uVar2,uVar3);
    func_0x0c4c9188(uVar2,1,0x3c,unaff_r5);
    func_0x0c4c8420(uVar2,0xa3);
    func_0x0c4c8bf8(uVar2,3);
    uVar2 = func_0x0c4c8f30();
    uVar3 = Keyboard(0x2010ceec);
    func_0x0c4c8e78(uVar2,uVar3,0);
    func_0x0c4c8420(uVar2,0xa3);
    uVar1 = **(undefined2 **)(unaff_r7 + 0x18);
    *(undefined2 **)(unaff_r7 + 0x18) = *(undefined2 **)(unaff_r7 + 0x18) + 1;
    uVar3 = FUN_0c125c54(0x2cbe39e0,0x2cbe39e0,uVar1);
    FUN_0c12a8bc(unaff_r7 + 0x68,0x40,uVar3,uVar1);
    func_0x0c4c9490(uVar2,unaff_r7 + 0x68);
    func_0x0c4c8830(uVar2,3,0);
    func_0x0c4c9188(uVar2,1,0xf3,unaff_r5);
    func_0x0c4c8bf8(uVar2,3);
    param_1 = func_0x0c4c80d0();
    unaff_r6 = *unaff_r11;
    param_3 = 0;
    unaff_r10 = (uint)(unaff_r6 << 8) >> 0x18;
    *(short *)(unaff_r7 + 0x28) = (short)unaff_r6;
    *(char *)(unaff_r7 + 0x2a) = (char)((uint)unaff_r6 >> 0x10);
    unaff_r4 = param_1;
    unaff_r9 = unaff_r9 + 1;
    unaff_r11 = unaff_r11 + 1;
  }
  uVar2 = func_0x0c4c8f30();
  FUN_0c3ff898(uVar2,0x2010cef8,0xff,0);
  *(undefined1 *)(unaff_r7 + 0x32) = 0x66;
  *(undefined2 *)(unaff_r7 + 0x30) = 0x6666;
  func_0x0c4c8a70(uVar2,*(undefined4 *)(unaff_r7 + 0x30),0);
  func_0x0c4c9188(uVar2,2,0,0x1a7);
  func_0x0c4c8420(uVar2,300);
  uVar3 = FUN_0c125c38(0x2cbe39f4);
  func_0x0c4c9490(uVar2,uVar3);
  func_0x0c4c8830(uVar2,2,0);
  func_0x0c4c8bf8(uVar2,0);
  uVar2 = FUN_0c988474();
  func_0x0c4c83f8(uVar2,0);
  func_0x0c4c8628(uVar2,0x30);
  func_0x0c4c9188(uVar2,2,0,499);
  FUN_0c9884ec(uVar2,0x2cb8b954);
  func_0x0c4c83f0(uVar2,&UNK_0c655f19,7,3);
  iVar4 = func_0x0c4c9578(*(undefined4 *)(unaff_r7 + 0x14));
  if (iVar4 != 0) {
    iVar4 = func_0x0c4c81d8();
    func_0x0c4c9550(*(undefined4 *)(unaff_r7 + 0x14),iVar4 + -1);
    return;
  }
  func_0x0c4c88b8(2,0x2cb8d8a0,0x4b,0x2cd3c740);
  return;
}


