// save_preview_from_watchface_file @ 0xc427ae6  (thumb)

void save_preview_from_watchface_file(void)

{
  int in_r3;
  int unaff_r4;
  
  if ((in_r3 != 0) && (*(code **)(in_r3 + 0x50) != (code *)0x0)) {
    (**(code **)(in_r3 + 0x50))(*(undefined1 *)(unaff_r4 + 0x1c));
  }
  return;
}


