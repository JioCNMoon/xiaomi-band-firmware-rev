// FUN_0c2e836a @ 0xc2e836a  (thumb)

void FUN_0c2e836a(void)

{
  int unaff_r7;
  
  FUN_0c06b0e8();
  if (cRam200cc0a1 == '\0') {
    FUN_0c06b0e8(6,0x2c6e9649,0x2c6e940f,0x2c6ebba8);
    func_0x0c4349c0(unaff_r7 + 4,0,0x2c);
    *(undefined2 *)(unaff_r7 + 10) = 0x1c;
    *(undefined **)(unaff_r7 + 0x18) = &UNK_0c43b139;
    *(undefined **)(unaff_r7 + 0x24) = &UNK_0c43b1dd;
    FUN_0c3ca850(unaff_r7 + 4);
  }
  else {
    FUN_0c06b0e8(6,0x2c6e965f,0x2c6e940f,0x2c6ebba8);
    bg_img_opa(0x2203);
  }
  return;
}


