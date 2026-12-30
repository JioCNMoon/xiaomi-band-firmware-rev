// draw_message_empty @ 0xc412f40  (FUN_0c3a2658)

void draw_message_empty(undefined4 param_1,int param_2)

{
  if (param_2 != 0x12) {
    if (param_2 == 0x15) {
      if (cRam2010db10 == '\0') {
        func_0x0c7a0608(&UNK_0c4d2dc5);
      }
      uRam2010dcd8 = 1;
    }
    return;
  }
  uRam2010dcd4 = (**(code **)(iRam200eb688 + 0xc))();
  func_0x0c411c20();
  func_0x0c4c8a30(uRam2010dcd4);
  uRam2010dcd0 = 0;
  uRam2010dcb4 = 0;
  func_0x0c411738(uRam2010dcd4);
  func_0x0c411fd8(uRam2010dcd4);
  return;
}


