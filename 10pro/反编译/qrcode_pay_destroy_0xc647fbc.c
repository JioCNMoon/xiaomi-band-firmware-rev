// qrcode_pay_destroy @ 0xc647fbc  (thumb)

void qrcode_pay_destroy(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 != 0) {
    FUN_0c21b874(param_1,&UNK_0c707fe9,param_3,param_4,param_4);
  }
  if (iRam201264dc != 0) {
    FUN_0c21b874(iRam201264dc,&UNK_0c707fe9);
    iRam201264dc = 0;
  }
  FUN_0c64189c();
  return;
}


