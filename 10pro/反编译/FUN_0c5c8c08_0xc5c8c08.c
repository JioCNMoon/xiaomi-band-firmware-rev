// FUN_0c5c8c08 @ 0xc5c8c08  (thumb)

void FUN_0c5c8c08(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  
  while( true ) {
    func_0x0c4c89c0(param_1,param_2);
    func_0x0c4c7c60(param_1,0);
    func_0x0c4c80a0(param_1,0);
    func_0x0c4c93c0(param_1,0);
    func_0x0c4c91b0(param_1,0x10);
    *(undefined2 *)(unaff_r7 + 0xc) = 0xffff;
    *(undefined1 *)(unaff_r7 + 0xe) = 0xff;
    func_0x0c4c8cb8(param_1,*(undefined4 *)(unaff_r7 + 0xc),0);
    func_0x0c4c83f8(param_1,0x19,0);
    func_0x0c4c8770(param_1,0);
    func_0x0c4c8500(param_1,0x18,0);
    func_0x0c4c8628(param_1,0x144,0x78);
    func_0x0c4c9188(param_1,9,0);
    uVar1 = func_0x0c4c8f30(param_1);
    func_0x0c4c8bf8(uVar1,1);
    func_0x0c4c8628(uVar1,0x130,0x2a);
    func_0x0c4c9188(uVar1,2,0,10);
    uVar2 = Keyboard(0x2010cf10);
    func_0x0c4c8e78(uVar1,uVar2,0);
    func_0x0c4c9490(uVar1,*(undefined4 *)(*(int *)(unaff_r9 + 0x1bc) + unaff_r8 * 8));
    func_0x0c4c8830(uVar1,1,0);
    *(undefined2 *)(unaff_r7 + 8) = 0xffff;
    *(undefined1 *)(unaff_r7 + 10) = 0xff;
    func_0x0c4c8a70(uVar1,*(undefined4 *)(unaff_r7 + 8),0);
    func_0x0c4c8da0(uVar1,0xff,0);
    uVar2 = func_0x0c4c8f30(param_1);
    func_0x0c4c8bf8(uVar2,1);
    func_0x0c4c8628(uVar2,0x130,0x2a);
    func_0x0c4c8ef0(uVar2,uVar1,0xe,0);
    uVar1 = Keyboard(0x2010cf10);
    func_0x0c4c8e78(uVar2,uVar1,0);
    func_0x0c4c9490(uVar2,*(undefined4 *)(*(int *)(unaff_r9 + 0x1bc) + unaff_r8 * 8 + 4));
    func_0x0c4c8830(uVar2,1,0);
    binary_parse_get_one_of_imgarray(uVar2,0);
    *(undefined2 *)(unaff_r7 + 4) = 0xffff;
    *(undefined1 *)(unaff_r7 + 6) = 0xff;
    func_0x0c4c8a70(uVar2,*(undefined4 *)(unaff_r7 + 4),0);
    unaff_r8 = unaff_r8 + 1;
    if (*(ushort *)(unaff_r9 + 0x1b8) <= unaff_r8) break;
    param_1 = func_0x0c4c81e0();
    param_2 = 0;
  }
  func_0x0c4c9550();
  return;
}


