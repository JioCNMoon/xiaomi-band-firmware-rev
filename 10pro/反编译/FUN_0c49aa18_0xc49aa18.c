// FUN_0c49aa18 @ 0xc49aa18  (thumb)

void FUN_0c49aa18(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r5;
  int unaff_r7;
  
  func_0x0c4c8ef0(*(undefined4 *)(unaff_r5 + 4));
  uVar1 = FUN_0c408c60(*(undefined4 *)(unaff_r5 + 4));
  iVar2 = FUN_0c31ae94(0x2cb87d88);
  iVar3 = FUN_0c31ae94(0x2cb72514);
  if ((iVar2 == 0) || (iVar3 == 0)) {
    func_0x0c4c83f8(*(undefined4 *)(unaff_r5 + 4),0x99,0);
    uVar4 = FUN_0c408ae0(*(undefined4 *)(unaff_r5 + 4));
    *(undefined2 *)(unaff_r7 + 8) = 0x6666;
    *(undefined1 *)(unaff_r7 + 10) = 0x66;
    func_0x0c4c8a70(uVar4,*(undefined4 *)(unaff_r7 + 8),0);
  }
  else {
    func_0x0c4c83f8(*(undefined4 *)(unaff_r5 + 4),0xff);
    uVar4 = FUN_0c408ae0(*(undefined4 *)(unaff_r5 + 4));
    *(undefined2 *)(unaff_r7 + 4) = 0xffff;
    *(undefined1 *)(unaff_r7 + 6) = 0xff;
    func_0x0c4c8a70(uVar4,*(undefined4 *)(unaff_r7 + 4));
  }
  func_0x0c4c83f0(uVar1,&UNK_0c55a6b1,7,1);
  uVar1 = func_0x0c4c8f30();
  FUN_0c3ff898(uVar1,0x2010ce5c,0xff,0);
  func_0x0c4c8628(uVar1,0x150,0x200007d1);
  *(undefined1 *)(unaff_r7 + 0xe) = 0x66;
  *(undefined2 *)(unaff_r7 + 0xc) = 0x6666;
  func_0x0c4c8a70(uVar1,*(undefined4 *)(unaff_r7 + 0xc),0);
  func_0x0c4c89c0(uVar1,0x14,0);
  func_0x0c4c7c60(uVar1,0x14,0);
  uVar4 = FUN_0c125c38(0x2cbab35c);
  func_0x0c4c9490(uVar1,uVar4);
  func_0x0c4c8ef0(uVar1,*(undefined4 *)(unaff_r5 + 4),0xe,0);
  func_0x0c4c93c0(uVar1,0x72,0);
  return;
}


