// qrcode_auto_refresh_timer_cb @ 0xc0efcf8  (thumb)

void qrcode_auto_refresh_timer_cb
               (undefined4 param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  int unaff_r5;
  uint uStack00000000;
  uint uStack00000004;
  uint uStack00000008;
  undefined4 uStack0000000c;
  
  uStack00000008 = (uint)param_2[2];
  uStack00000004 = (uint)param_2[1];
  uStack00000000 = (uint)*param_2;
  uStack0000000c = param_4;
  func_0x0c06b0e8(param_1,0x2c643870,param_3,0x2c649684);
  if (unaff_r5 == 2) {
    func_0x0c06b0e8(6,0x2c64724d,0x2c7439c5,0x2c649684);
    func_0x0c4349f0(0x200b8ca8);
    func_0x0c4543f8();
  }
  else if ((unaff_r5 == 0) || (unaff_r5 == 3)) {
    func_0x0c06b0e8(6,0x2c647273,0x2c7439c5,0x2c649684);
    func_0x0c0a11a8();
  }
  return;
}


