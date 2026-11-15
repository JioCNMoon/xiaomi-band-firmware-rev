// on_destroy_failure @ 0xc1a9858  (thumb)

void on_destroy_failure(int param_1,int param_2)

{
  if (*(char *)(param_1 + 0xac) != '\x01') {
    setting_page_item_state();
    draw_card_img(param_1);
    if (param_2 == 0x5a0) {
      *(undefined1 *)(param_1 + 0xa0) = 1;
      on_reminder_destroy(param_1);
      setting_page_item_state(param_1);
      draw_card_img(param_1);
    }
  }
  return;
}


