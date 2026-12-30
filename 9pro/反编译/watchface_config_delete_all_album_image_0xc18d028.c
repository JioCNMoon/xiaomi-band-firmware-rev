// watchface_config_delete_all_album_image @ 0xc18d028  (thumb)

void watchface_config_delete_all_album_image(void)

{
  int unaff_r4;
  ushort *unaff_r6;
  
  binary_search_dst_data_index();
  if ((uint)*(ushort *)(unaff_r4 + 10) % 5 == 0) {
    list_scroll_pixels();
  }
  if ((uint)*(ushort *)(unaff_r4 + 10) % 0x3c == 0) {
    FUN_0c06b0e8(6,0x2c672568,0x2c6710c2);
    binary_search_dst_data_index();
  }
  if ((uint)*(ushort *)(unaff_r4 + 10) % 0x5a0 == 0) {
    *(undefined2 *)(unaff_r4 + 10) = 0;
    FUN_0c18cf44();
  }
  if (((uint)*(ushort *)(unaff_r4 + 10) < (uint)*unaff_r6) &&
     (1000 < (int)((uint)*unaff_r6 - (uint)*(ushort *)(unaff_r4 + 10)))) {
    FUN_0c18cf44();
  }
  return;
}


