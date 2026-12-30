// FUN_0c5da3d8 @ 0xc5da3d8  (thumb)

void FUN_0c5da3d8(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  int unaff_r7;
  int unaff_r8;
  int unaff_r11;
  
  while( true ) {
    func_0x0c4c7fa0(unaff_r4);
    func_0x0c4c8628(unaff_r4,0x70);
    func_0x0c4c9188(unaff_r4,2,0,unaff_r8);
    func_0x0c4c8960(unaff_r4,2);
    func_0x0c4c8e30(unaff_r4,0xff,0);
    func_0x0c4c8e30(unaff_r4,0xcc,0x20);
    iVar1 = FUN_0c5d6c14();
    if (iVar1 == 0) {
      func_0x0c4c83f0(unaff_r4,&UNK_0c69a4e9,0,unaff_r11);
    }
    uVar2 = func_0x0c4c8f30();
    FUN_0c3ff898(uVar2,0x2010cf10,0xff,0);
    func_0x0c4c8bf8(uVar2,1);
    *(undefined2 *)(unaff_r7 + 4) = 0xffff;
    *(undefined1 *)(unaff_r7 + 6) = 0xff;
    func_0x0c4c8a70(uVar2,*(undefined4 *)(unaff_r7 + 4),0);
    func_0x0c4c8420(uVar2,0x80);
    if (unaff_r11 != 0) break;
    uVar3 = FUN_0c125c38(0x2cbf6e2c);
    func_0x0c4c9490(uVar2,uVar3);
    func_0x0c4c8830(uVar2,2,0);
    func_0x0c4c8ef0(uVar2,unaff_r4,0xe,0);
    unaff_r11 = 1;
    unaff_r8 = unaff_r8 + 0xc6;
    unaff_r4 = func_0x0c4c8d58();
    TEXT_LOWER();
  }
  uVar3 = FUN_0c125c38(0x2cbf6e40);
  func_0x0c4c9490(uVar2,uVar3);
  func_0x0c4c8830(uVar2,2,0);
  func_0x0c4c8ef0(uVar2,unaff_r4,0xe,0);
  return;
}


