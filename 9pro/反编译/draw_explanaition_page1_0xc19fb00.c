// draw_explanaition_page1 @ 0xc19fb00  (thumb)

void draw_explanaition_page1(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(int *)(param_1 + 0x104) != 0) {
    on_notification_oxygen_create(*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(param_1 + 0x104) = 0;
    FUN_0c06b0e8(6,0x2c676478,0x2c675111,0,param_4);
  }
  return;
}


