// lua_topic_gc @ 0xc3b7bc4  (thumb)

void lua_topic_gc(void)

{
  int iVar1;
  
  iRam200c9ae0 = systemStatusScreenLock();
  iRam200c9ae0 = iRam200c9ae0 - iRam200c9adc;
  func_0x0c417d64(0x2c6eb108);
  bg_img_opa(0x10,0);
  iVar1 = bg_img_tiled();
  if (iVar1 == 0) {
    func_0x0c09996e(0x200c9ae8);
  }
  else {
    l_message();
  }
  return;
}


