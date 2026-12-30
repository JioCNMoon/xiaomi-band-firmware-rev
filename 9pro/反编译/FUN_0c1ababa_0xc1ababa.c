// FUN_0c1ababa @ 0xc1ababa  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c1ababa(void)

{
  int unaff_r11;
  
  if (*(int *)(_tileview_page_destory + 4) != 0) {
    FUN_0c1a67c4();
  }
  card_index();
  FUN_0c1a84f8();
  *(float *)(unaff_r11 + 0x2a0) =
       *(float *)(unaff_r11 + 0x2a0) +
       (*(float *)(unaff_r11 + 0x29c) - *(float *)(unaff_r11 + 0x298));
  FUN_0c1a668c(unaff_r11 + 0x1f0);
  func_0x0c4349c0(0x200be6c8,0,0x38);
  uRam200be6c8 = create_worldclock_list();
  return;
}


