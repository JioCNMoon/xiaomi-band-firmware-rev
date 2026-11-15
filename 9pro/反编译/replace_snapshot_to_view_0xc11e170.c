// replace_snapshot_to_view @ 0xc11e170  (thumb)

void replace_snapshot_to_view(void)

{
  undefined4 uVar1;
  undefined1 in_r3;
  int unaff_r4;
  int unaff_r7;
  
  *(undefined1 *)(unaff_r7 + 0x14) = in_r3;
  *(undefined4 *)(unaff_r7 + 0xc) = 0;
  *(undefined4 *)(unaff_r7 + 0x10) = 0;
  uVar1 = draw_notifications_main_list();
  (**(code **)(unaff_r4 + 0x1c4))(uVar1,unaff_r7 + 8);
  return;
}


