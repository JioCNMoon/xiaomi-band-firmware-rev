// root_pos_change_cb @ 0xc10d4f4  (thumb)

void root_pos_change_cb(uint param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  
  if (((param_2 != 0) && (param_3 != 0)) && (param_1 < 0xf)) {
    param_2 = param_2 + param_1;
    if (param_1 != 2) {
      if (param_1 == 4) {
        param_1 = 0xb;
      }
      else if (param_1 != 1) {
        return;
      }
    }
    uVar1 = param_4;
    if (param_1 <= param_4) {
      uVar1 = param_1;
    }
    func_0x0c4349f0(param_3,param_2,uVar1,uVar1,param_4);
  }
  return;
}


