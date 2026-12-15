// fuel_gauge_3 @ 0xc24e54a  (thumb)

undefined4 fuel_gauge_3(void)

{
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int iVar1;
  
  FUN_0c276e3c();
  iVar1 = *(int *)(unaff_r7 + 0x18);
  if (-1 < iVar1) {
    FUN_0c276e3c();
    *(int *)(unaff_r7 + 0x1c) = iVar1;
    FUN_0c276d7c();
    *(undefined4 *)(*(int *)(unaff_r6 + 0x124) + iVar1 * 0x14 + 8) = *(undefined4 *)(unaff_r8 + 4);
  }
  return *(undefined4 *)(unaff_r7 + 0x10);
}


