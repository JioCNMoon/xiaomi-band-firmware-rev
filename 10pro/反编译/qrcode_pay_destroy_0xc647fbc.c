// qrcode_pay_destroy @ 0xc647fbc  (FUN_0c3a2658)

void qrcode_pay_destroy(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 != 0) {
    func_0x0c21b874(param_1,0xc707fe9,param_3,param_4,param_4);
  }
  if (iRam201264dc != 0) {
    func_0x0c21b874(iRam201264dc,0xc707fe9);
    iRam201264dc = 0;
  }
  func_0x0c64189c();
  return;
}


