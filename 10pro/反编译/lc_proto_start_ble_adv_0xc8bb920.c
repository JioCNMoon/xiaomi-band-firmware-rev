// lc_proto_start_ble_adv @ 0xc8bb920  (FUN_0c3a2658)

void lc_proto_start_ble_adv(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = func_0x0c96fdd0(param_2);
  *(char *)(param_1 + 0x281) = (char)iVar1;
  if (iVar1 != 0) {
    func_0x0c4c9188(*(undefined4 *)(param_1 + 0x25c),1,0,0,param_4);
    return;
  }
  func_0x0c4c9188(*(undefined4 *)(param_1 + 0x25c),9,0,0,param_4);
  return;
}


