// FUN_0c42a6b0 @ 0xc42a6b0  (thumb)

void FUN_0c42a6b0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r9;
  undefined4 uStack00000000;
  
  uStack00000000 = 0xb;
  func_0x0c4c8ef0();
  uVar1 = func_0x0c4c8f30();
  FUN_0c3ff898(uVar1,0x2010cef8,0x66,0);
  func_0x0c4c9490(uVar1,*(undefined4 *)(unaff_r5 + 4));
  func_0x0c4c8bf8(uVar1,1);
  func_0x0c4c8628(uVar1,0x122,0x25);
  uVar2 = func_0x0c4c9448();
  *(undefined4 *)(unaff_r7 + 0x48) = uVar2;
  uStack00000000 = 0xfffffffb;
  func_0x0c4c8ef0(uVar1);
  func_0x0c4c8090(uVar1);
  uVar1 = func_0x0c4c8f30();
  func_0x0c4c8420(uVar1,0x130);
  func_0x0c4c8830(uVar1,2,0);
  FUN_0c3ff898(uVar1,0x2010cef8,0xff,0);
  *(undefined2 *)(unaff_r7 + 0x24) = 0x9999;
  *(undefined1 *)(unaff_r7 + 0x26) = 0x99;
  func_0x0c4c8a70(uVar1,*(undefined4 *)(unaff_r7 + 0x24),0);
  FUN_0c465344(*(undefined4 *)(unaff_r9 + 0x2c),0,unaff_r7 + 0x48,0x40);
  func_0x0c4c9490(uVar1,unaff_r7 + 0x48);
  uStack00000000 = 0x10;
  func_0x0c4c8ef0(uVar1);
  *(undefined4 *)(unaff_r7 + 4) = uRam2cd1a6fc;
  if (*(char *)(unaff_r5 + 0x30) == '\x01') {
    iVar4 = FUN_0c988474();
    func_0x0c4c8628(iVar4,0x144,0x58);
    uStack00000000 = 0x18;
    func_0x0c4c8ef0(iVar4,uVar1,0xe,0);
    *(undefined2 *)(unaff_r7 + 0x20) = 0x88ff;
    *(undefined1 *)(unaff_r7 + 0x22) = 0x47;
    FUN_0c988510(iVar4,*(undefined4 *)(unaff_r7 + 0x20));
    binary_parse_get_sprite(iVar4,0);
    uVar1 = FUN_0c125c38(uRam2cd1a6f8);
    FUN_0c988688(iVar4,uVar1);
    *(undefined2 *)(unaff_r7 + 0x1c) = 0xffff;
    *(undefined1 *)(unaff_r7 + 0x1e) = 0xff;
    FUN_0c9885b4(iVar4,*(undefined4 *)(unaff_r7 + 0x1c));
    func_0x0c4c8420(*(undefined4 *)(iVar4 + 0x34),0x114);
    func_0x0c4c8bf8(*(undefined4 *)(iVar4 + 0x34),3);
    func_0x0c4c8960(iVar4,2);
    func_0x0c4c83f0(iVar4,&UNK_0c4ea3cd,7);
    uVar1 = FUN_0c988474();
    func_0x0c4c8628(uVar1,0x144,0x58);
    *(undefined2 *)(unaff_r7 + 0x18) = 0xffff;
    *(undefined1 *)(unaff_r7 + 0x1a) = 0xff;
    FUN_0c988510(uVar1,*(undefined4 *)(unaff_r7 + 0x18));
    func_0x0c4c83f8(uVar1,0x19,0);
    binary_parse_get_sprite(uVar1,0);
    uVar2 = FUN_0c125c38(*(undefined4 *)(unaff_r7 + 4));
    FUN_0c988688(uVar1,uVar2);
    *(undefined2 *)(unaff_r7 + 0x14) = 0xffff;
    *(undefined1 *)(unaff_r7 + 0x16) = 0xff;
    FUN_0c9885b4(uVar1,*(undefined4 *)(unaff_r7 + 0x14));
    func_0x0c4c8960(uVar1,2);
    func_0x0c4c83f0(uVar1,&UNK_0c4ea259,7);
    uStack00000000 = 8;
    func_0x0c4c8ef0(uVar1,iVar4,0xe,0);
  }
  else {
    uVar2 = FUN_0c988474();
    func_0x0c4c8628(uVar2,0x144,0x58);
    *(undefined2 *)(unaff_r7 + 0x10) = 0xffff;
    *(undefined1 *)(unaff_r7 + 0x12) = 0xff;
    FUN_0c988510(uVar2,*(undefined4 *)(unaff_r7 + 0x10));
    func_0x0c4c83f8(uVar2,0x19,0);
    binary_parse_get_sprite(uVar2,0);
    uVar3 = FUN_0c125c38(*(undefined4 *)(unaff_r7 + 4));
    FUN_0c988688(uVar2,uVar3);
    *(undefined2 *)(unaff_r7 + 0xc) = 0xffff;
    *(undefined1 *)(unaff_r7 + 0xe) = 0xff;
    FUN_0c9885b4(uVar2,*(undefined4 *)(unaff_r7 + 0xc));
    func_0x0c4c8960(uVar2,2);
    func_0x0c4c83f0(uVar2,&UNK_0c4ea259,7);
    uStack00000000 = 0x18;
    func_0x0c4c8ef0(uVar2,uVar1,0xe,0);
  }
  *(undefined4 *)(unaff_r7 + 0x40) = 0;
  *(undefined4 *)(unaff_r7 + 0x44) = 0;
  *(int *)(unaff_r7 + 0x38) = unaff_r5;
  *(undefined **)(unaff_r7 + 0x3c) = &UNK_0c4ea369;
  *(undefined4 *)(unaff_r7 + 0x30) = 0x1e;
  *(undefined4 *)(unaff_r7 + 0x34) = 0;
  uRam200cf690 = FUN_0c980370(unaff_r7 + 0x30);
  uRam2010ed60 = FUN_0c131664(0);
  return;
}


