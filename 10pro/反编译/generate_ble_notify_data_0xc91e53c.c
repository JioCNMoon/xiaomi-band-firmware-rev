// generate_ble_notify_data @ 0xc91e53c  (FUN_0c3a2658)

void generate_ble_notify_data(int param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (*(int *)(param_1 + 0x270) == 0) {
    func_0x0c8c6b98();
    return;
  }
  uStack_24 = func_0x0ca00e08(*(int *)(param_1 + 0x270),0,1);
  uVar1 = monitor_start(param_1,uStack_24,0);
  func_0x0c9717e0(&uStack_24,uVar1);
  if ((int)((uint)*(byte *)(param_1 + 0xd0) << 0x1f) < 0) {
    func_0x0c688864(*(undefined4 *)(param_1 + 0xd8),*(uint *)(param_1 + 0xd0) & 0xfffffffe);
  }
  *(undefined4 *)(param_1 + 0xd0) = uStack_24;
  *(undefined4 *)(param_1 + 0xd4) = uStack_20;
  *(undefined4 *)(param_1 + 0xd8) = uStack_1c;
  if ((int)((uint)*(byte *)(param_1 + 0xd0) << 0x1f) < 0) {
    param_1 = *(int *)(param_1 + 0xd8);
  }
  else {
    param_1 = param_1 + 0xd1;
  }
  *param_2 = param_1;
  return;
}


