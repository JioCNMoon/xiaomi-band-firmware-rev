// media_main_on_pause @ 0xc11e360  (thumb)

void media_main_on_pause(void)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  
  uVar1 = draw_notifications_main_list();
  (**(code **)(unaff_r4 + 0x1c4))(uVar1,unaff_r7 + 0x10);
  if (unaff_r6 != 0) {
    FUN_0c10e620();
  }
  return;
}


