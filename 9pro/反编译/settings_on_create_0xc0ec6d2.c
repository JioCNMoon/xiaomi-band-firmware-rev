// settings_on_create @ 0xc0ec6d2  (thumb)

void settings_on_create(void)

{
  int unaff_r4;
  
  if (*(code **)(unaff_r4 + 0x10) != (code *)0x0) {
    (**(code **)(unaff_r4 + 0x10))(*(undefined4 *)(unaff_r4 + 0xc),0xffffffff);
  }
  return;
}


