// FUN_0c43f280 @ 0xc43f280  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c43f29e) */
/* WARNING: Removing unreachable block (ram,0x0c43f2bc) */
/* WARNING: Removing unreachable block (ram,0x0c43f2d6) */
/* WARNING: Removing unreachable block (ram,0x0c43f28e) */
/* WARNING: Removing unreachable block (ram,0x0c43f29a) */
/* WARNING: Removing unreachable block (ram,0x0c43f38c) */
/* WARNING: Removing unreachable block (ram,0x0c43f2ee) */
/* WARNING: Removing unreachable block (ram,0x0c43f2e6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c43f280(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r7;
  char in_ZR;
  
  if (in_ZR == '\0') {
    FUN_0c130d20(4,0x2cb95c84,0x2cb7416c,0x2cd1e988);
    return 10;
  }
  func_0x0c4c9188();
  *(undefined1 *)(unaff_r7 + 0xe) = 0x27;
  *(undefined2 *)(unaff_r7 + 0xc) = 0x7af7;
  func_0x0c4c8cb8();
  *(undefined1 *)(unaff_r7 + 0x12) = 0x27;
  *(undefined2 *)(unaff_r7 + 0x10) = 0x7af7;
  func_0x0c4c8cb8();
  func_0x0c4c83f8();
  func_0x0c4c83f8();
  FUN_0c9884ec();
  func_0x0c4c8960();
  func_0x0c4c83f0();
  uVar1 = func_0x0c4c8f30();
  func_0x0c4c8420(uVar1,0x14a);
  uVar2 = FUN_0c125c38(0x2cb95c60);
  func_0x0c4c9490(uVar1,uVar2);
  iVar3 = FUN_0c3fb858();
  if (iVar3 == 0) {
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
  iVar3 = FUN_0c1349c4(0x2010fca0);
  uVar2 = func_0x0c4c8f30();
  func_0x0c4c9160(uVar2,0);
  FUN_0c3ff898(uVar2,uRam0c43f284,0x66,0);
  func_0x0c4c8628(uVar2,0x144,0x30);
  func_0x0c4c8d60(uVar2,0x2cb2a444,*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 4));
  FUN_0c3ff898(uVar2,0x2010d228,0xff,0);
  *(undefined1 *)(unaff_r7 + 0x16) = 0x99;
  *(undefined2 *)(unaff_r7 + 0x14) = 0x9999;
  func_0x0c4c8a70(uVar2,*(undefined4 *)(unaff_r7 + 0x14),0);
  func_0x0c4c8ef0(uVar2,uVar1,0xe,0);
  func_0x0c4c8830(uVar2,2,0);
  func_0x0c4c8e30(uVar2,0xff,0);
  FUN_0c981584(0xa401,0x29,0);
  uRam2010fcb0 = func_0x0c4c7ed0(&UNK_0c4fee59,60000,0);
  return uRam2010fcb0;
}


