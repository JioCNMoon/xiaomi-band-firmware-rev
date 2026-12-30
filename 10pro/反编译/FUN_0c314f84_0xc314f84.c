// FUN_0c314f84 @ 0xc314f84  (thumb)

int FUN_0c314f84(void)

{
  int iVar1;
  int unaff_r5;
  
  iVar1 = FUN_0c314e00();
  if (iVar1 == -0x22) {
    iVar1 = FUN_0c314034();
    if ((iVar1 < 0) && (iVar1 = FUN_0c313ddc(), iVar1 < 0)) {
      FUN_0c130d20(3,0x2cb5c3d4,0x2cd00e9c,0x2b2);
      return iVar1;
    }
    iVar1 = app_hid_disconnect();
    if (iVar1 < 0) {
      FUN_0c130d20(3,0x2cb5c404,0x2cd00e9c,0x2b9);
      return iVar1;
    }
    iVar1 = FUN_0c314e00();
    if (iVar1 < 0) {
      FUN_0c130d20(3,0x2cb5c434,0x2cd00e9c,0x2bf);
      return iVar1;
    }
  }
  return *(int *)(unaff_r5 + 0x200);
}


