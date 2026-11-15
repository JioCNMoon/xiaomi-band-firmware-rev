/* media_protocol_mass_data_handle @ 0xc94b0c8 */

void media_protocol_mass_data_handle(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int unaff_r5;
  int unaff_r9;
  
  param_4 = param_4 * ((param_2 + 0x100) / param_4);
  if (param_1 <= param_4) {
    param_4 = param_1;
  }
  if (param_4 < unaff_r9) {
    param_4 = unaff_r9;
  }
  if (param_4 == *(int *)(unaff_r5 + 0x268)) {
    func_0x0ca010fc();
  }
  else {
    *(int *)(unaff_r5 + 0x268) = param_4;
    func_0x0ca010fc();
    func_0x0c946578();
  }
  func_0x0c8c79b8();
  return;
}

