// destroy_nfc_pay @ 0xc0eeb0a  (thumb)

undefined4 destroy_nfc_pay(int param_1)

{
  int unaff_r7;
  
  if (param_1 < 0x11) {
    func_0x0c4349f0(unaff_r7 + 8);
  }
  else {
    func_0x0c4349f0(unaff_r7 + 8);
    FUN_0c06b0e8(3,0x2c643f00,0x2c640109,0x2c6459e1);
  }
  FUN_0c070790();
  FUN_0c0e8cf4(unaff_r7 + 8,0x10);
  miwear_remove_notification_by_hdl(uRam200ba4c8);
  return 1;
}


