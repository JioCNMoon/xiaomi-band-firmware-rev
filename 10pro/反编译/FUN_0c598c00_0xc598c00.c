// FUN_0c598c00 @ 0xc598c00  (thumb)

void FUN_0c598c00(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r7;
  undefined2 unaff_r9;
  undefined4 uStack00000000;
  
  uStack00000000 = 0x10;
  func_0x0c4c8ef0();
  func_0x0c4c83f0();
  uVar1 = FUN_0c9a7fe0();
  uVar2 = FUN_0c125c38(0x2cbe3d0c);
  FUN_0c9a80bc(uVar1,uVar2);
  *(undefined2 *)(unaff_r7 + 0x10) = unaff_r9;
  *(char *)(unaff_r7 + 0x12) = (char)unaff_r9;
  func_0x0c4c8cb8(uVar1,*(undefined4 *)(unaff_r7 + 0x10),0);
  func_0x0c4c8830(uVar1,2,0);
  func_0x0c4c83f8(uVar1,0x19,0);
  uStack00000000 = 10;
  func_0x0c4c8ef0(uVar1);
  func_0x0c4c83f0(uVar1,&UNK_0c6589c1,7,0);
  uVar2 = FUN_0c9a7fe0();
  uVar3 = FUN_0c125c38(uRam2cd1a68c);
  FUN_0c9a80bc(uVar2,uVar3);
  *(undefined2 *)(unaff_r7 + 0x14) = unaff_r9;
  *(char *)(unaff_r7 + 0x16) = (char)unaff_r9;
  func_0x0c4c8cb8(uVar2,*(undefined4 *)(unaff_r7 + 0x14),0);
  func_0x0c4c8830(uVar2,2,0);
  uVar3 = FUN_0c9a82a4(uVar2);
  func_0x0c4c8420(uVar3,0xd0);
  uVar3 = FUN_0c9a82a4(uVar2);
  func_0x0c4c8bf8(uVar3,3);
  func_0x0c4c83f8(uVar2,0x19,0);
  uStack00000000 = 10;
  func_0x0c4c8ef0(uVar2,uVar1,0xe,0);
  func_0x0c4c83f0(uVar2,&UNK_0c658a19,7,2);
  func_0x0c4c93c0();
  return;
}


