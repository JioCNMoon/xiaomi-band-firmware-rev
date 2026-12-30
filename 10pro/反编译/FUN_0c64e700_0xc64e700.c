// FUN_0c64e700 @ 0xc64e700  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c64e700(void)

{
  int iVar1;
  undefined4 in_r3;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 4) = in_r3;
  *(undefined4 *)(unaff_r7 + 8) = in_r3;
  *(undefined4 *)(unaff_r7 + 0xc) = in_r3;
  *(undefined4 *)(unaff_r7 + 0x10) = in_r3;
  *(undefined4 *)(unaff_r7 + 0x14) = in_r3;
  *(undefined4 *)(unaff_r7 + 0x18) = in_r3;
  *(char *)(unaff_r7 + 0x1c) = (char)in_r3;
  FUN_0c31adb0(0x2cb87ff4);
  iVar1 = FUN_0c31adb0(_FUN_0c64e770,unaff_r7 + 0x20,0x2cb31d9c);
  if (iVar1 < 0x11) {
    FUN_0c12a8bc(0x2012682c,0x1f,0x2cb417c4,unaff_r7 + 4);
  }
  else {
    FUN_0c12a8bc(0x2012682c,0x1f,0x2cb88044,unaff_r7 + 4);
  }
  uRam2012684b = 1;
  return;
}


