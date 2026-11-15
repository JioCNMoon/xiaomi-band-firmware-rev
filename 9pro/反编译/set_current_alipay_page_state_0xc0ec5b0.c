// set_current_alipay_page_state @ 0xc0ec5b0  (thumb)

undefined4
set_current_alipay_page_state
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int unaff_r7;
  undefined4 uStack00000000;
  
  uStack00000000 = param_4;
  func_0x0c06b0e8(param_1,0x2c642fea,0x2c640109,0x2c645b15);
  if (*(code **)(unaff_r7 + 0x14) != (code *)0x0) {
    (**(code **)(unaff_r7 + 0x14))(*(undefined4 *)(unaff_r7 + 0x10),0xffffffff);
  }
  return 0;
}


