// brightness_stop_agc @ 0xc37e9fc  (thumb)

void brightness_stop_agc(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int unaff_r7;
  undefined4 in_r12;
  
  *(undefined4 *)(unaff_r7 + -0xfc) = param_1;
  *(undefined4 *)(unaff_r7 + -0xf8) = in_r12;
  if (param_4 == 0) {
    FUN_0c37d7bc(param_1,7);
  }
  else {
    func_0x0c477e16(param_4);
  }
  return;
}


