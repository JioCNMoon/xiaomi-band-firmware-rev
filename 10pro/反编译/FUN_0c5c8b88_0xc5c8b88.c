// FUN_0c5c8b88 @ 0xc5c8b88  (thumb)

void FUN_0c5c8b88(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined2 *unaff_r7;
  uint uVar4;
  int unaff_r9;
  int unaff_r10;
  
  func_0x0c4c80a0();
  func_0x0c4c93c0();
  if (unaff_r10 != 0) {
    func_0x0c4c8770();
    func_0x0c4c8628();
    *unaff_r7 = 0xffff;
    *(undefined1 *)(unaff_r7 + 1) = 0xff;
    func_0x0c4c8cb8();
    func_0x0c4c83f8();
    func_0x0c4c7b20();
    func_0x0c4c86e0(*unaff_r5,unaff_r4 + -2);
    func_0x0c4c8ef0();
    if (*(short *)(unaff_r9 + 0x1b8) != 0) {
      uVar4 = 0;
      do {
        uVar1 = func_0x0c4c81e0();
        func_0x0c4c89c0(uVar1,0);
        func_0x0c4c7c60(uVar1,0);
        func_0x0c4c80a0(uVar1,0);
        func_0x0c4c93c0(uVar1,0);
        func_0x0c4c91b0(uVar1,0x10);
        unaff_r7[6] = 0xffff;
        *(undefined1 *)(unaff_r7 + 7) = 0xff;
        func_0x0c4c8cb8(uVar1,*(undefined4 *)(unaff_r7 + 6),0);
        func_0x0c4c83f8(uVar1,0x19,0);
        func_0x0c4c8770(uVar1,0);
        func_0x0c4c8500(uVar1,0x18,0);
        func_0x0c4c8628(uVar1,0x144,0x78);
        func_0x0c4c9188(uVar1,9,0);
        uVar2 = func_0x0c4c8f30(uVar1);
        func_0x0c4c8bf8(uVar2,1);
        func_0x0c4c8628(uVar2,0x130,0x2a);
        func_0x0c4c9188(uVar2,2,0,10);
        uVar3 = Keyboard(0x2010cf10);
        func_0x0c4c8e78(uVar2,uVar3,0);
        func_0x0c4c9490(uVar2,*(undefined4 *)(*(int *)(unaff_r9 + 0x1bc) + uVar4 * 8));
        func_0x0c4c8830(uVar2,1,0);
        unaff_r7[4] = 0xffff;
        *(undefined1 *)(unaff_r7 + 5) = 0xff;
        func_0x0c4c8a70(uVar2,*(undefined4 *)(unaff_r7 + 4),0);
        func_0x0c4c8da0(uVar2,0xff,0);
        uVar1 = func_0x0c4c8f30(uVar1);
        func_0x0c4c8bf8(uVar1,1);
        func_0x0c4c8628(uVar1,0x130,0x2a);
        func_0x0c4c8ef0(uVar1,uVar2,0xe,0);
        uVar2 = Keyboard(0x2010cf10);
        func_0x0c4c8e78(uVar1,uVar2,0);
        func_0x0c4c9490(uVar1,*(undefined4 *)(*(int *)(unaff_r9 + 0x1bc) + uVar4 * 8 + 4));
        func_0x0c4c8830(uVar1,1,0);
        binary_parse_get_one_of_imgarray(uVar1,0);
        unaff_r7[2] = 0xffff;
        *(undefined1 *)(unaff_r7 + 3) = 0xff;
        func_0x0c4c8a70(uVar1,*(undefined4 *)(unaff_r7 + 2),0);
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(ushort *)(unaff_r9 + 0x1b8));
    }
    func_0x0c4c9550();
    return;
  }
  return;
}


