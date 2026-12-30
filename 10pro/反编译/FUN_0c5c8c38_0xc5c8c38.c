// FUN_0c5c8c38 @ 0xc5c8c38  (thumb)

void FUN_0c5c8c38(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  undefined2 unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  
  while( true ) {
    *(undefined2 *)(unaff_r7 + 0xc) = unaff_r6;
    uVar1 = (undefined1)unaff_r6;
    *(undefined1 *)(unaff_r7 + 0xe) = uVar1;
    func_0x0c4c8cb8(unaff_r4,*(undefined4 *)(unaff_r7 + 0xc),0);
    func_0x0c4c83f8(unaff_r4,0x19,0);
    func_0x0c4c8770(unaff_r4,0);
    func_0x0c4c8500(unaff_r4,0x18,0);
    func_0x0c4c8628(unaff_r4,0x144,0x78);
    func_0x0c4c9188(unaff_r4,9,0);
    uVar2 = func_0x0c4c8f30(unaff_r4);
    func_0x0c4c8bf8(uVar2,1);
    func_0x0c4c8628(uVar2,0x130,0x2a);
    func_0x0c4c9188(uVar2,2,0,10);
    uVar3 = Keyboard(0x2010cf10);
    func_0x0c4c8e78(uVar2,uVar3,0);
    func_0x0c4c9490(uVar2,*(undefined4 *)(*(int *)(unaff_r9 + 0x1bc) + unaff_r8 * 8));
    func_0x0c4c8830(uVar2,1,0);
    *(undefined2 *)(unaff_r7 + 8) = unaff_r6;
    *(undefined1 *)(unaff_r7 + 10) = uVar1;
    func_0x0c4c8a70(uVar2,*(undefined4 *)(unaff_r7 + 8),0);
    func_0x0c4c8da0(uVar2,0xff,0);
    uVar3 = func_0x0c4c8f30(unaff_r4);
    func_0x0c4c8bf8(uVar3,1);
    func_0x0c4c8628(uVar3,0x130,0x2a);
    func_0x0c4c8ef0(uVar3,uVar2,0xe,0);
    uVar2 = Keyboard(0x2010cf10);
    func_0x0c4c8e78(uVar3,uVar2,0);
    func_0x0c4c9490(uVar3,*(undefined4 *)(*(int *)(unaff_r9 + 0x1bc) + unaff_r8 * 8 + 4));
    func_0x0c4c8830(uVar3,1,0);
    binary_parse_get_one_of_imgarray(uVar3,0);
    *(undefined2 *)(unaff_r7 + 4) = unaff_r6;
    *(undefined1 *)(unaff_r7 + 6) = uVar1;
    func_0x0c4c8a70(uVar3,*(undefined4 *)(unaff_r7 + 4),0);
    unaff_r8 = unaff_r8 + 1;
    if (*(ushort *)(unaff_r9 + 0x1b8) <= unaff_r8) break;
    unaff_r4 = func_0x0c4c81e0();
    func_0x0c4c89c0(unaff_r4,0);
    func_0x0c4c7c60(unaff_r4,0);
    func_0x0c4c80a0(unaff_r4,0);
    unaff_r6 = 0xffff;
    func_0x0c4c93c0(unaff_r4,0);
    func_0x0c4c91b0(unaff_r4,0x10);
  }
  func_0x0c4c9550();
  return;
}


