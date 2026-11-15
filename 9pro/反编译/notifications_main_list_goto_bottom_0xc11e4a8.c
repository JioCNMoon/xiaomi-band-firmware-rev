// notifications_main_list_goto_bottom @ 0xc11e4a8  (thumb)

void notifications_main_list_goto_bottom(void)

{
  int in_r3;
  
  *(undefined1 *)(in_r3 + 0x14) = 1;
  (**(code **)(in_r3 + 0x1c4))();
  return;
}


