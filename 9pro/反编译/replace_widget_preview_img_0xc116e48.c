// replace_widget_preview_img @ 0xc116e48  (thumb)

void replace_widget_preview_img(void)

{
  if (cRam200a191a == '\0') {
    uRam200bc1ec = 1;
    load_app_info(2);
  }
  else {
    func_0x0c4762c4(1);
    media_volume_destroy(0x200bc1b8,0x218,20000);
  }
  return;
}


