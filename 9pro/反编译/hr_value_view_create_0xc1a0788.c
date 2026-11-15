// hr_value_view_create @ 0xc1a0788  (thumb)

void hr_value_view_create(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int unaff_r4;
  char in_ZR;
  
  if (in_ZR == '\0') {
    if (param_4 == 0xc) {
      *(undefined1 *)(param_1 + 0x10) = 0;
    }
    else {
      if (param_4 != 10) {
        return;
      }
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
      heartrate_event_track_page_enter();
      *(undefined1 *)(unaff_r4 + 0x10) = 0;
    }
    FUN_0c1a06d8();
  }
  else {
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
    heartrate_event_track_page_enter();
  }
  return;
}


