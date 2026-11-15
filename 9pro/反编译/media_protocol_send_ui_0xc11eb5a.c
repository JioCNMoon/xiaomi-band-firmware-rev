// media_protocol_send_ui @ 0xc11eb5a  (thumb)

void media_protocol_send_ui(int param_1)

{
  undefined1 uVar1;
  int unaff_r5;
  int unaff_r7;
  
  if (param_1 == 0) {
    uVar1 = 7;
  }
  else {
    uVar1 = 6;
  }
  *(undefined1 *)(unaff_r7 + 0x2c) = uVar1;
  *(undefined1 *)(unaff_r5 + 0x14) = 1;
  reset_swipe_line(unaff_r7 + 0x2c);
  (**(code **)(unaff_r5 + 0x1c4))(100,unaff_r7 + 0x20);
  FUN_0c10e620();
  return;
}


