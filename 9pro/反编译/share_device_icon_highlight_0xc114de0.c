// share_device_icon_highlight @ 0xc114de0  (thumb)

undefined4 share_device_icon_highlight(void)

{
  undefined1 auStack_b4 [172];
  
  uRam200bbe96 = uRam200bbe96 & 0xfffe;
  auStack_b4[0] = 0;
  uRam200bbe98 = 0;
  launcher_data_reload_app_name(0x2f,auStack_b4);
  return 1;
}


