// FUN_0c4cb094 @ 0xc4cb094  (thumb)

undefined4 FUN_0c4cb094(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r7;
  
  uVar2 = FUN_0c9a7260();
  *(undefined2 *)(unaff_r7 + 4) = 0xffff;
  *(undefined1 *)(unaff_r7 + 6) = 0xff;
  FUN_0c40a9a4(uVar2,*(undefined4 *)(unaff_r7 + 4));
  FUN_0c125c38(0x2cbb4784);
  iVar1 = func_0x0c4c9518();
  if (iVar1 != 0) {
    return uVar2;
  }
  func_0x0c4c80e8(uVar2,0x38);
  return uVar2;
}


