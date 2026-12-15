// view_setting_update_switch @ 0xc3d5bf9  (thumb)

undefined4 view_setting_update_switch(int param_1,int param_2,int param_3)

{
  if (param_3 == 0) {
    return 0;
  }
  if (param_2 == 0) {
    func_0x0c9c2d70(param_1 + 0x1c,param_3);
  }
  else {
    if (param_2 != 2) {
      return 0;
    }
    func_0x0c9c2d70(param_1 + 0x28,param_3);
  }
  return 1;
}


