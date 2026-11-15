// gattc_update_phy @ 0xc211e74  (thumb)

void gattc_update_phy(void)

{
  byte bVar1;
  int unaff_r4;
  int unaff_r5;
  undefined4 in_fpscr;
  
  bVar1 = (byte)((uint)in_fpscr >> 0x18);
  if ((bVar1 >> 7 == (bVar1 >> 4 & 1)) || (*(char *)(unaff_r5 + 8) != *(char *)(unaff_r4 + 8))) {
    *(char *)(unaff_r5 + 8) = *(char *)(unaff_r4 + 8);
    *(undefined4 *)(unaff_r5 + 0x10) = *(undefined4 *)(unaff_r4 + 0x10);
    *(undefined4 *)(unaff_r5 + 0x14) = *(undefined4 *)(unaff_r4 + 0x14);
    *(undefined4 *)(unaff_r5 + 0xc) = *(undefined4 *)(unaff_r4 + 0xc);
    gattc_read_rssi();
  }
  return;
}


