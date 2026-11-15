// btm_connect_bt_link @ 0xc208c94  (thumb)

void btm_connect_bt_link(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_1 == 0) {
    func_0x0c06b0e8(3,0x2c6954ff,0x2c69902c,0x2c696b33,param_4);
  }
  else {
    iVar1 = func_0x0c434888();
    func_0x0c3b7478(0x2c695545,0x2c695520,param_1,iVar1 + 1);
    func_0x0c070790(param_1);
  }
  return;
}


