// sport_dot_data_get @ 0xc00544c  (FUN_0c3a2658)

undefined4 sport_dot_data_get(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    if (param_2 != 1) {
      if (param_2 == 2) {
        param_2 = *(byte *)(param_1 + 0x200b1066) + 3;
      }
      else {
        param_2 = 4;
      }
    }
    miui_logo(param_1,param_2);
    func_0x0c0047b8(param_1,0xffffffff);
    func_0x0c0291f0(2);
    uVar1 = 0;
  }
  return uVar1;
}


