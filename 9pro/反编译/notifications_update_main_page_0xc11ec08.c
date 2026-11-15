// notifications_update_main_page @ 0xc11ec08  (thumb)

void notifications_update_main_page(void)

{
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  
  if (((int)((uint)*(byte *)(unaff_r5 + 0x9f) << 0x1f) < 0) ||
     (unaff_r8 = func_0x0c44e0d0(), unaff_r8 != 0)) {
    *(undefined1 *)(unaff_r5 + 0x14) = 1;
    *(char *)(unaff_r7 + 0x20) = (char)unaff_r8;
    (**(code **)(unaff_r5 + 0x1c4))(0x60,unaff_r7 + 0x20);
  }
  return;
}


