// read_normal_widget_sort @ 0xc11508c  (thumb)

void read_normal_widget_sort(void)

{
  undefined1 auStack_58 [80];
  
  if ((int)((uint)bRam200bc1f2 << 0x1b) < 0) {
    bRam200bc1f2 = bRam200bc1f2 & 0xcf;
    auStack_58[0] = 0;
    get_watchface_slot_app_widget_index(9,auStack_58);
  }
  else {
    bRam200bc1f2 = bRam200bc1f2 & 0xdf;
  }
  return;
}


