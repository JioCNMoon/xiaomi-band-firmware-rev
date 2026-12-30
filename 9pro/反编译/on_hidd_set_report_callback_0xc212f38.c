// on_hidd_set_report_callback @ 0xc212f38  (thumb)

void on_hidd_set_report_callback
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (cRam200cac14 == '\x01') {
    if (iRam200cac20 != 0) {
      FUN_0c3cbc80(iRam200cac20,60000,param_3,1,param_4);
      FUN_0c3cc9fc(iRam200cac20,0);
    }
  }
  else {
    iRam200cac20 = FUN_0c3cbc10(0x2c6985b8);
    if (iRam200cac20 == 0) {
      FUN_0c06b0e8(3,0x2c68a9a5,0x2c6985b8,0x2c69971a);
    }
  }
  return;
}


