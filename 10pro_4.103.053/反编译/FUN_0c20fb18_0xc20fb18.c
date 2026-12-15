// FUN_0c20fb18 @ 0xc20fb18  (thumb)

longlong FUN_0c20fb18(void)

{
  int iVar1;
  ulonglong in_d0;
  
  iVar1 = FUN_0ca9d940();
  if ((iVar1 == 0) && (iVar1 = FUN_0ca9d8dc(), iVar1 == 0)) {
    iVar1 = FUN_0ca9d8f0();
    if (iVar1 == 0) {
      return 0x3ff0000000000000;
    }
    return -0x4010000000000000;
  }
  return (in_d0 & 0xffffffff00000000) + (in_d0 & 0xffffffff);
}


