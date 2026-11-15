/* sports_send_report_to_spec @ 0xc5aa28a */

void sports_send_report_to_spec
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined4 unaff_r6;
  
  *(undefined4 *)(unaff_r4 + 0x498) = param_2;
  *(undefined4 *)(unaff_r4 + 0x10) = param_3;
  *(undefined1 *)(unaff_r4 + 8) = param_4;
  *(undefined4 *)(unaff_r4 + 4) = unaff_r6;
  *(char *)(unaff_r4 + 0x14) = (char)unaff_r6;
  func_0x0c4c89d4();
  uVar1 = func_0x0c4c89d4(unaff_r4 + 0x15);
  func_0x0c4c7f64(uVar1,*unaff_r5);
  func_0x0c4c7f64();
  func_0x0c9a901c();
  return;
}

