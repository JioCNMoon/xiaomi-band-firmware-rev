// FUN_0c97adf0 @ 0xc97adf0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c97adf0(void)

{
  int unaff_r7;
  
  FUN_0c130d20(3,_FUN_0c97afec);
  *(undefined4 *)(unaff_r7 + 0x90) = 0;
  *(undefined1 *)(unaff_r7 + 0x80) = 6;
  *(undefined2 *)(unaff_r7 + 0x82) = 7;
  *(undefined1 *)(unaff_r7 + 0x88) = 0xff;
  *(undefined4 *)(unaff_r7 + 0x8c) = 0;
  watchface_config_add_album_image(unaff_r7 + 0x80);
  return;
}


