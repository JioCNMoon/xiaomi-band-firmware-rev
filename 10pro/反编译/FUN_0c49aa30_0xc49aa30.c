// FUN_0c49aa30 @ 0xc49aa30  (thumb)

void FUN_0c49aa30(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r5;
  int unaff_r7;
  
  iVar1 = FUN_0c31ae94();
  iVar2 = FUN_0c31ae94(0x2cb72514);
  if ((iVar1 == 0) || (iVar2 == 0)) {
    func_0x0c4c83f8(*(undefined4 *)(unaff_r5 + 4),0x99,0);
    uVar3 = FUN_0c408ae0(*(undefined4 *)(unaff_r5 + 4));
    *(undefined2 *)(unaff_r7 + 8) = 0x6666;
    *(undefined1 *)(unaff_r7 + 10) = 0x66;
    func_0x0c4c8a70(uVar3,*(undefined4 *)(unaff_r7 + 8),0);
  }
  else {
    func_0x0c4c83f8(*(undefined4 *)(unaff_r5 + 4),0xff);
    uVar3 = FUN_0c408ae0(*(undefined4 *)(unaff_r5 + 4));
    *(undefined2 *)(unaff_r7 + 4) = 0xffff;
    *(undefined1 *)(unaff_r7 + 6) = 0xff;
    func_0x0c4c8a70(uVar3,*(undefined4 *)(unaff_r7 + 4));
  }
  func_0x0c4c83f0();
  uVar3 = func_0x0c4c8f30();
  FUN_0c3ff898(uVar3,0x2010ce5c,0xff,0);
  func_0x0c4c8628(uVar3,0x150,0x200007d1);
  *(undefined1 *)(unaff_r7 + 0xe) = 0x66;
  *(undefined2 *)(unaff_r7 + 0xc) = 0x6666;
  func_0x0c4c8a70(uVar3,*(undefined4 *)(unaff_r7 + 0xc),0);
  func_0x0c4c89c0(uVar3,0x14,0);
  func_0x0c4c7c60(uVar3,0x14,0);
  uVar4 = FUN_0c125c38(0x2cbab35c);
  func_0x0c4c9490(uVar3,uVar4);
  func_0x0c4c8ef0(uVar3,*(undefined4 *)(unaff_r5 + 4),0xe,0);
  func_0x0c4c93c0(uVar3,0x72,0);
  return;
}


