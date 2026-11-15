// apply_keepon_settings @ 0xc37df7e  (thumb)

void apply_keepon_settings
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uStack_c = 0x3f800000;
  uStack_1c = param_4;
  uStack_18 = param_4;
  uStack_14 = param_4;
  uStack_10 = param_4;
  func_0x0c426190(&uStack_1c,param_1);
  apply_screen_state_change(&uStack_1c);
  return;
}


