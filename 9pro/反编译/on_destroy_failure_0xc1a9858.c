// on_destroy_failure @ 0xc1a9858  (thumb)

void on_destroy_failure(int param_1,int param_2)

{
  if (*(char *)(param_1 + 0xac) != '\x01') {
    FUN_0c1a8058();
    draw_card_img(param_1);
    if (param_2 == 0x5a0) {
      *(undefined1 *)(param_1 + 0xa0) = 1;
      FUN_0c1a92dc(param_1);
      FUN_0c1a8058(param_1);
      draw_card_img(param_1);
    }
  }
  return;
}


