// install_cb @ 0xc10b0a8  (thumb)

undefined4 install_cb(void)

{
  undefined1 uVar1;
  uint uVar2;
  uint unaff_r6;
  int unaff_r7;
  
  FUN_0c106984();
  set_btn_click_handler();
  FUN_0c0ffc58();
  create_compass_view();
  uVar1 = 0xff;
  FUN_0c0ffd9e();
  FUN_0c0ffd16();
  uVar2 = unaff_r6 & 1;
  if (uVar2 != 0) {
    uVar1 = 99;
  }
  if (uVar2 != 0) {
    *(undefined1 *)(unaff_r7 + 8) = uVar1;
  }
  if ((int)(unaff_r6 << 0x1e) < 0) {
    *(undefined1 *)(uVar2 + unaff_r7 + 8) = 0x72;
    uVar2 = uVar2 + 1;
  }
  if ((int)(unaff_r6 << 0x1d) < 0) {
    *(undefined1 *)(uVar2 + unaff_r7 + 8) = 0x6c;
    uVar2 = uVar2 + 1;
  }
  *(undefined1 *)(uVar2 + unaff_r7 + 8) = 0;
  update_bar_color();
  FUN_0c107540();
  return 3;
}


