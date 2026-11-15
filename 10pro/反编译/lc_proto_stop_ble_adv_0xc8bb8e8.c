// lc_proto_stop_ble_adv @ 0xc8bb8e8  (FUN_0c3a2658)

void lc_proto_stop_ble_adv(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = func_0x0c96fce8(param_2);
  if (-1 < iVar1) {
    *(int *)(param_1 + 0x284) = iVar1;
    func_0x0c4c8be8(*(undefined4 *)(param_1 + 0x260));
    return;
  }
  func_0x0c9089b4(2,0x2cca6f6c,0x2cca6f54,param_2);
  return;
}


