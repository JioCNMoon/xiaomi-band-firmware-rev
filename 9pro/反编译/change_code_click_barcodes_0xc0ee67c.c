// change_code_click_barcodes @ 0xc0ee67c  (thumb)

undefined4 change_code_click_barcodes(void)

{
  int iVar1;
  int unaff_r6;
  
  iVar1 = func_0x0c06683a();
  if (iVar1 == 0) {
    func_0x0c06b0e8(6,0x2c643d1c,0x2c7439c5,0x2c645dd7);
    *(undefined1 *)(unaff_r6 + 1) = 0;
    on_details_destroy();
  }
  else {
    func_0x0c06b0e8(6,0x2c643d04,0x2c7439c5,0x2c645dd7);
    *(undefined1 *)(unaff_r6 + 1) = 1;
  }
  return 1;
}


