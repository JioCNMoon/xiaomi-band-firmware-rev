// lockscreen_state_change_cb @ 0xc171584  (thumb)

undefined4 lockscreen_state_change_cb(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r7;
  char in_NG;
  char in_OV;
  
  if (in_NG == in_OV) {
    param_2 = (uint)*(byte *)(unaff_r4 + 0x10);
  }
  func_0x0c14e86a(unaff_r7 + 8,param_2);
  func_0x0c14c0d0();
  uVar1 = func_0x0c14efb0(unaff_r7 + 8);
  return uVar1;
}


