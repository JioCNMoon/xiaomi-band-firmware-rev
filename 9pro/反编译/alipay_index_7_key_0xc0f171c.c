// alipay_index_7_key @ 0xc0f171c  (thumb)

void alipay_index_7_key(void)

{
  func_0x0c06b0e8(6,0x2c6478fb,0x2c7439c5,0x2c64a002);
  if (cRam200a1730 == '\x02') {
    cRam200a1730 = '\0';
    calorie_widget_create();
    on_create(0);
    func_0x0c47d010();
    if (cRam200bb515 == '\0') {
      cRam200bb515 = '\x01';
      func_0x0c09993c(uRam200ba4d8,0x200bb418);
    }
    func_0x0c099a74(0x200bb418,&UNK_0c176e21,1000,0,0,0);
  }
  else {
    func_0x0c06b0e8(4,0x2c6479ac,0x2c7439c5,0x2c64a002,cRam200a1730,2);
  }
  return;
}


