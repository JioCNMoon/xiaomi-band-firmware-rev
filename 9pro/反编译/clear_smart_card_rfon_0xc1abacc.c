// clear_smart_card_rfon @ 0xc1abacc  (thumb)

void clear_smart_card_rfon(void)

{
  int unaff_r11;
  
  FUN_0c1a84f8();
  *(float *)(unaff_r11 + 0x2a0) =
       *(float *)(unaff_r11 + 0x2a0) +
       (*(float *)(unaff_r11 + 0x29c) - *(float *)(unaff_r11 + 0x298));
  FUN_0c1a668c(unaff_r11 + 0x1f0);
  func_0x0c4349c0(0x200be6c8,0,0x38);
  uRam200be6c8 = create_worldclock_list();
  return;
}


