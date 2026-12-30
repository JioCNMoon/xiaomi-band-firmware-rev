// FUN_0c5d32c0 @ 0xc5d32c0  (thumb)

void FUN_0c5d32c0(void)

{
  int unaff_r4;
  undefined4 uVar1;
  int unaff_r5;
  undefined4 uVar2;
  int unaff_r7;
  
  func_0x0c4c8ef0();
  if (unaff_r5 == 0) {
    uVar2 = *(undefined4 *)(unaff_r4 + 0x68);
    uVar1 = *(undefined4 *)(unaff_r4 + 0x6c);
    func_0x0c4c8628(uVar2,0x144,0x58);
    *(undefined2 *)(unaff_r7 + 8) = 0x2222;
    *(undefined1 *)(unaff_r7 + 10) = 0x22;
    func_0x0c4c8cb8(uVar2,*(undefined4 *)(unaff_r7 + 8));
    func_0x0c4c8628(uVar1,0x144,0x58);
    *(undefined2 *)(unaff_r7 + 0xc) = 0x2222;
    *(undefined1 *)(unaff_r7 + 0xe) = 0x22;
    func_0x0c4c8cb8(uVar1,*(undefined4 *)(unaff_r7 + 0xc));
    func_0x0c4c8ef0(uVar2);
  }
  else {
    func_0x0c4c8420();
    *(undefined1 *)(unaff_r7 + 6) = 0xe5;
    *(undefined2 *)(unaff_r7 + 4) = 0xe5e5;
    func_0x0c4c8a70();
    Keyboard(0x2010ce2c);
    func_0x0c4c8e78();
    func_0x0c4c8ef0();
    uVar2 = *(undefined4 *)(unaff_r4 + 0x68);
    uVar1 = *(undefined4 *)(unaff_r4 + 0x6c);
    func_0x0c4c8628(uVar2,0x144,0x58);
    *(undefined2 *)(unaff_r7 + 8) = 0x2222;
    *(undefined1 *)(unaff_r7 + 10) = 0x22;
    func_0x0c4c8cb8(uVar2,*(undefined4 *)(unaff_r7 + 8),0);
    func_0x0c4c8628(uVar1,0x144,0x58);
    *(undefined2 *)(unaff_r7 + 0xc) = 0x2222;
    *(undefined1 *)(unaff_r7 + 0xe) = 0x22;
    func_0x0c4c8cb8(uVar1,*(undefined4 *)(unaff_r7 + 0xc),0);
    func_0x0c4c8ef0(uVar2);
  }
  func_0x0c4c8ef0(uVar1,uVar2,0xe,0);
  return;
}


