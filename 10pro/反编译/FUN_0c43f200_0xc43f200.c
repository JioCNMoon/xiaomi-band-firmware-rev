// FUN_0c43f200 @ 0xc43f200  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c43f200(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r7;
  
  func_0x0c4c9188();
  *(undefined2 *)(unaff_r7 + 4) = 0xffff;
  *(undefined1 *)(unaff_r7 + 6) = 0xff;
  func_0x0c4c8cb8();
  *(undefined2 *)(unaff_r7 + 8) = 0xffff;
  *(undefined1 *)(unaff_r7 + 10) = 0xff;
  func_0x0c4c8cb8();
  func_0x0c4c83f8();
  func_0x0c4c83f8();
  FUN_0c9884ec();
  func_0x0c4c8960();
  func_0x0c4c83f0();
  uVar1 = FUN_0c988474();
  func_0x0c4c8628(uVar1,0xa0,0x50);
  iVar2 = FUN_0c3fb834();
  if (iVar2 == 0) {
    func_0x0c4c9188(uVar1,4,0xaa,0xfffffffc);
  }
  else {
    func_0x0c4c9188(uVar1,4,6,0xfffffffc);
  }
  *(undefined1 *)(unaff_r7 + 0xe) = 0x27;
  *(undefined2 *)(unaff_r7 + 0xc) = 0x7af7;
  func_0x0c4c8cb8(uVar1,*(undefined4 *)(unaff_r7 + 0xc),0);
  *(undefined1 *)(unaff_r7 + 0x12) = 0x27;
  *(undefined2 *)(unaff_r7 + 0x10) = 0x7af7;
  func_0x0c4c8cb8(uVar1,*(undefined4 *)(unaff_r7 + 0x10),0x20);
  func_0x0c4c83f8(uVar1,0xff,0);
  func_0x0c4c83f8(uVar1,0xe5,0x20);
  FUN_0c9884ec(uVar1,0x2cb95c38);
  func_0x0c4c8960(uVar1,2);
  func_0x0c4c83f0(uVar1,&UNK_0c4feebd,7,0);
  uVar1 = func_0x0c4c8f30();
  func_0x0c4c8420(uVar1,0x14a);
  uVar3 = FUN_0c125c38(0x2cb95c60);
  func_0x0c4c9490(uVar1,uVar3);
  iVar2 = FUN_0c3fb858();
  if (iVar2 == 0) {
    FUN_0c3ff898(uVar1,_FUN_0c43f280,0xff,0);
    func_0x0c4c9188(uVar1,2,0,0x8c);
  }
  else {
    FUN_0c3ff898(uVar1,0x2010d078,0xff,0);
    func_0x0c4c7ff0(uVar1);
    func_0x0c4c9188(uVar1,2,0);
  }
  func_0x0c4c8830(uVar1,2,0);
  func_0x0c4c8e30(uVar1,0xff,0);
  iVar2 = FUN_0c1349c4(0x2010fca0);
  uVar3 = func_0x0c4c8f30();
  func_0x0c4c9160(uVar3,0);
  FUN_0c3ff898(uVar3,0x2010cf34,0x66,0);
  func_0x0c4c8628(uVar3,0x144,0x30);
  func_0x0c4c8d60(uVar3,0x2cb2a444,*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 4));
  FUN_0c3ff898(uVar3,0x2010d228,0xff,0);
  *(undefined1 *)(unaff_r7 + 0x16) = 0x99;
  *(undefined2 *)(unaff_r7 + 0x14) = 0x9999;
  func_0x0c4c8a70(uVar3,*(undefined4 *)(unaff_r7 + 0x14),0);
  func_0x0c4c8ef0(uVar3,uVar1,0xe,0);
  func_0x0c4c8830(uVar3,2,0);
  func_0x0c4c8e30(uVar3,0xff,0);
  FUN_0c981584(0xa401,0x29,0);
  uRam2010fcb0 = func_0x0c4c7ed0(&UNK_0c4fee59,60000,0);
  return;
}


