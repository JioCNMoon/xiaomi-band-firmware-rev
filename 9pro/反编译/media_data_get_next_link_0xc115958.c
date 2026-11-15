// media_data_get_next_link @ 0xc115958  (thumb)

void media_data_get_next_link(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  
  bVar1 = **(byte **)(param_1 + 8);
  if (0x16 < bVar1) {
    bVar1 = 0x17;
  }
  func_0x0c4349c0(0x200bcd57,0,0x18,*(byte **)(param_1 + 8),param_4);
  func_0x0c4349f0(0x200bcd57,*(undefined4 *)(param_1 + 8),bVar1 + 1);
  get_watchface_slot_app_widget_index(0xe,0x200bcd57);
  return;
}


