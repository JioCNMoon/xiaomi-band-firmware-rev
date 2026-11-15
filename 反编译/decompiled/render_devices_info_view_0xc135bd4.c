/* render_devices_info_view @ 0xc135bd4 */

void render_devices_info_view(void)

{
  int unaff_r5;
  
  *(undefined4 *)(unaff_r5 + 0x10) = 0;
  *(int *)(unaff_r5 + 8) = *(int *)(unaff_r5 + 8) + 1;
  return;
}

