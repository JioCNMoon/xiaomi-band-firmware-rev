// sport_gps_set_scale @ 0xc16f078  (thumb)

undefined8 sport_gps_set_scale(void)

{
  int unaff_r7;
  int unaff_r8;
  uint unaff_r9;
  int iVar1;
  
  *(uint *)(unaff_r7 + 0x10) = unaff_r9;
  iVar1 = unaff_r9 * 0x18 + unaff_r8;
  for (; unaff_r9 < *(uint *)(unaff_r7 + 0x10); unaff_r9 = unaff_r9 + 1) {
    FUN_0c14c0d0();
    if (*(int *)(iVar1 + 8) != 0) {
      FUN_0c14c0d0();
    }
    iVar1 = iVar1 + 0x18;
  }
  FUN_0c14ad84();
  FUN_0c14c0d0();
  return 0x600000000;
}


