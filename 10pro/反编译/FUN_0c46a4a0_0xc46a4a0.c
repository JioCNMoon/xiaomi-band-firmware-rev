// FUN_0c46a4a0 @ 0xc46a4a0  (thumb)

void FUN_0c46a4a0(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 unaff_r9;
  int unaff_r11;
  undefined4 uStack00000000;
  
  uStack00000000 = 0x2cb9e880;
  FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd21c28);
  func_0x0c4c9490();
  Keyboard(0x2010cf28);
  func_0x0c4c8e78();
  if (unaff_r11 == 0) {
    func_0x0c4c9188();
    *(undefined4 *)(unaff_r8 + 8) = unaff_r9;
    uVar1 = func_0x0c4c8f30();
    func_0x0c4c8628(uVar1,0x144,0x30);
    func_0x0c4c8bf8(uVar1,1);
    func_0x0c4c8830(uVar1,2);
    func_0x0c4c9490(uVar1,*(undefined4 *)(unaff_r6 + 0xc));
    FUN_0c3ff898(uVar1,0x2010cf28,0xff);
    if (((*(int *)(unaff_r7 + 0xc) == 0x6c) && (*(int *)(unaff_r7 + 8) == 0xdc)) &&
       (*(int *)(unaff_r7 + 4) == 2)) {
      uVar5 = 0x10;
      uVar4 = 0x50;
      uVar3 = 0xc5;
    }
    else {
      uVar5 = 0x99;
      uVar4 = 0x99;
      uVar3 = 0x99;
    }
  }
  else {
    *(char *)(unaff_r7 + 0x14) = (char)*(undefined4 *)(unaff_r7 + 0xc);
    *(char *)(unaff_r7 + 0x15) = (char)*(undefined4 *)(unaff_r7 + 8);
    *(char *)(unaff_r7 + 0x16) = (char)*(undefined4 *)(unaff_r7 + 4);
    func_0x0c4c8a70();
    func_0x0c4c9188();
    *(undefined4 *)(unaff_r8 + 8) = unaff_r9;
    uVar1 = func_0x0c4c8f30();
    func_0x0c4c8628(uVar1,0x144,0x30);
    func_0x0c4c8bf8(uVar1,1);
    func_0x0c4c8830(uVar1,2,0);
    func_0x0c4c9490(uVar1,*(undefined4 *)(unaff_r6 + 0xc));
    FUN_0c3ff898(uVar1,0x2010cf28,0xff,0);
    uVar5 = 0xff;
    uVar4 = 0xff;
    uVar3 = uVar5;
  }
  *(undefined1 *)(unaff_r7 + 0x14) = uVar4;
  *(undefined1 *)(unaff_r7 + 0x16) = uVar5;
  *(undefined1 *)(unaff_r7 + 0x15) = uVar3;
  func_0x0c4c8a70(uVar1,*(undefined4 *)(unaff_r7 + 0x14),0);
  uStack00000000 = 5;
  func_0x0c4c8ef0(uVar1);
  *(undefined4 *)(unaff_r8 + 0xc) = uVar1;
  uVar1 = FUN_0c988bb4();
  iVar2 = FUN_0c462f10(uVar1,*(undefined4 *)(unaff_r6 + 0x1c),0xa0);
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  *(int *)(unaff_r8 + 0x7c) = iVar2;
  func_0x0c4c8260(uVar1);
  func_0x0c4c9188(uVar1,2,0,0x56);
  func_0x0c4c8960(uVar1,2);
  func_0x0c4c83f0(uVar1,&UNK_0c5297ad,7);
  func_0x0c4c90c0(uVar1,200);
  *(undefined4 *)(unaff_r8 + 4) = uVar1;
  FUN_0c9d8cc4();
  return;
}


