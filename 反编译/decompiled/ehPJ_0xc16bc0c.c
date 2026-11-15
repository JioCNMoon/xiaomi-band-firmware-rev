/* ehPJ @ 0xc16bc0c */

void ehPJ(undefined4 param_1,undefined4 param_2,byte param_3,byte *param_4,undefined4 param_5,
         undefined4 param_6)

{
  byte unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  
  *param_4 = unaff_r4 | param_3;
  func_0x0c4c8c04();
  if (unaff_r6 >> 5 != 0) {
    if (unaff_r5 == 0) {
      func_0x0c4c9064(0x1084,(int)&param_6 + 2);
      param_6._2_2_ = param_6._2_2_ & 0xfeff;
    }
    else {
      func_0x0c4c9064(0x1084,(int)&param_6 + 2);
      param_6._2_2_ = param_6._2_2_ | 0x100;
    }
    func_0x0c4c88cc(0x1084);
  }
  return;
}

