/* click_app_widget_item_cb @ 0xc00bf98 */

float click_app_widget_item_cb(void)

{
  float in_s14;
  float in_s15;
  undefined8 unaff_d8;
  float unaff_s18;
  
  return fRam0c00bfdc + -unaff_s18 * in_s14 + -(float)((ulonglong)unaff_d8 >> 0x20) * fRam0c00bfe0 +
         -(float)unaff_d8 * fRam0c00bfe4 + -in_s15 * fRam0c00bfe8;
}

