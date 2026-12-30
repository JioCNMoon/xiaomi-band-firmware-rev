// FUN_0c61b958 @ 0xc61b958  (thumb)

void FUN_0c61b958(void)

{
  undefined4 uVar1;
  int unaff_r4;
  int iVar2;
  undefined1 *unaff_r8;
  
  FUN_0c619a44();
  FUN_0c61865c();
  FUN_0c618728();
  iVar2 = *(int *)(*(int *)(unaff_r4 + 0x30) + 4);
  uVar1 = FUN_0c60dc14(iVar2,0x4f,0,*(int *)(iVar2 + 0x20) + -1);
  *(undefined4 *)(unaff_r8 + 0x10) = 0xffffffff;
  *(undefined4 *)(unaff_r8 + 0x14) = 0xffffffff;
  *(undefined4 *)(unaff_r8 + 8) = uVar1;
  *unaff_r8 = 0x11;
  FUN_0c60e6d4(iVar2);
  FUN_0c61a420();
  return;
}


