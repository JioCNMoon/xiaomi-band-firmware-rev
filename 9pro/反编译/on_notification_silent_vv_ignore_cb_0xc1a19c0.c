// on_notification_silent_vv_ignore_cb @ 0xc1a19c0  (thumb)

undefined4 on_notification_silent_vv_ignore_cb(int param_1,int param_2)

{
  undefined8 uVar1;
  undefined4 uStack_24;
  uint uStack_20;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  
  if (param_2 == 0x19) {
    func_0x0c06b0e8(6,0x2c676c5b,0x2c675111,*(undefined1 *)(param_1 + 0x108));
    func_0x0c4349c0(&uStack_24,0,0x14);
    uStack_1c = 3;
    uVar1 = func_0x0c18c804();
    uStack_24 = func_0x0c486a24((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),1000000,0);
    if (*(byte *)(param_1 + 0x108) != 0) {
      uStack_1b = 0;
      uStack_20 = (uint)*(byte *)(param_1 + 0x108);
      func_0x0c187aaa(0x2c63c578,*(undefined4 *)(param_1 + 0xac),&uStack_24);
    }
    draw_explanaition_page1(param_1);
  }
  return 0;
}


