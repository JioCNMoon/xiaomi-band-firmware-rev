// media_control_request_play_info @ 0xc1162e8  (thumb)

undefined4 media_control_request_play_info(int param_1)

{
  undefined2 uStack_b4;
  undefined1 uStack_b2;
  
  uStack_b2 = *(undefined1 *)(param_1 + 10);
  if (cRam200bbe98 == '\x03') {
    uRam200bbe96 = uRam200bbe96 | 0x10;
    uStack_b4 = *(undefined2 *)(param_1 + 8);
    FUN_0c1161e8(3,&uStack_b4);
  }
  else {
    uStack_b4 = CONCAT11(uStack_b4._1_1_,3);
    launcher_data_reload_app_name(3,&uStack_b4);
  }
  return 1;
}


