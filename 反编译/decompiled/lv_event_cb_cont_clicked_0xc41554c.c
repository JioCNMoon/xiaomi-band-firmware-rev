/* lv_event_cb_cont_clicked @ 0xc41554c */

void lv_event_cb_cont_clicked(void)

{
  int unaff_r7;
  uint uStack00000000;
  uint uStack00000004;
  uint uStack00000008;
  uint uStack0000000c;
  uint uStack00000010;
  
  uStack00000010 = (uint)*(byte *)(unaff_r7 + 4);
  uStack0000000c = (uint)*(byte *)(unaff_r7 + 5);
  uStack00000008 = (uint)*(byte *)(unaff_r7 + 6);
  uStack00000004 = (uint)*(byte *)(unaff_r7 + 7);
  uStack00000000 = (uint)*(byte *)(unaff_r7 + 8);
  func_0x0c12a910(unaff_r7 + 0xc,0x12,uRam0c415590,*(undefined1 *)(unaff_r7 + 9));
  uStack00000000 = unaff_r7 + 0xc;
  func_0x0c130d74(4,uRam0c41559c,uRam0c415598,uRam0c415594);
  return;
}

