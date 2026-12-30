// FUN_0c33c9f4 @ 0xc33c9f4  (thumb)

void FUN_0c33c9f4(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int unaff_r5;
  int unaff_r6;
  
  iVar1 = FUN_0c323e7c(param_1,&UNK_0c3a8801);
  iVar2 = unaff_r6;
  if (iVar1 == 0) {
    for (; unaff_r5 < (int)(uint)*(ushort *)(unaff_r6 + 10); unaff_r5 = unaff_r5 + 1) {
      iVar1 = FUN_0c41d874(0x2c6f92fa,0);
      if ((iVar1 != 0) && (iVar1 = FUN_0c3413d0(7), iVar1 != 0)) {
        FUN_0c06b0e8(7,0x2c6f9a05,*(undefined1 *)(iVar2 + 0x1c),*(undefined1 *)(iVar2 + 0x1d));
      }
      iVar2 = iVar2 + 0x50;
    }
  }
  else {
    iVar2 = FUN_0c3413d0(3);
    if (iVar2 != 0) {
      FUN_0c06b0e8(3,0x2c6f99b9,iVar1);
    }
  }
  return;
}


