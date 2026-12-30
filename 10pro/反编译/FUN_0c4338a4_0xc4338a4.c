// FUN_0c4338a4 @ 0xc4338a4  (thumb)

void FUN_0c4338a4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r7;
  undefined4 uStack00000000;
  
  uStack00000000 = *(undefined4 *)(unaff_r7 + 0x20);
  FUN_0c12a8bc(unaff_r7 + 0x40 + unaff_r4,0x80 - unaff_r4,param_1,*(int *)(unaff_r7 + 0x24) + 1);
  iVar1 = func_0x0c4c85b0(unaff_r7 + 0x40);
  uVar2 = FUN_0c125c38(*(undefined4 *)(*(int *)(unaff_r7 + 0x2c) * 4 + 0x2cd1a8d4));
  FUN_0c12a8bc(unaff_r7 + 0x40 + iVar1,0x80 - iVar1,0x2cb4c0ac,uVar2);
  FUN_0c40a950();
  func_0x0c4c8960();
  return;
}


