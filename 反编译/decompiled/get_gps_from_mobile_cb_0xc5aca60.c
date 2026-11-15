/* get_gps_from_mobile_cb @ 0xc5aca60 */

void get_gps_from_mobile_cb(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int unaff_r4;
  
  *(undefined4 *)(unaff_r4 + 0x30) = param_4;
  *(undefined4 *)(unaff_r4 + 0x34) = param_4;
  *(undefined4 *)(unaff_r4 + 0x38) = param_4;
  if (param_1 != 0) {
    func_0x0c4c8c5c();
  }
  func_0x0c13904c();
  return;
}

