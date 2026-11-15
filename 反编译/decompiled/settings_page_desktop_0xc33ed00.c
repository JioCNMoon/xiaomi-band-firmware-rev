/* settings_page_desktop @ 0xc33ed00 */

void settings_page_desktop(void)

{
  int unaff_r7;
  undefined4 in_cr4;
  
  coprocessor_storelong(6,in_cr4,unaff_r7 + 0x80);
  func_0x0c342c54();
  func_0x0c340dec();
  return;
}

