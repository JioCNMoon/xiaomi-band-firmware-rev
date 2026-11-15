// alipay_nfc_recv_data_handle_with_context @ 0xc91e404  (FUN_0c3a2658)

void alipay_nfc_recv_data_handle_with_context(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (*(short *)(param_1 + 0x260) == 0x7fff) {
    if (*(int *)(param_1 + 0x270) == 0) {
      uVar1 = 0;
    }
    else {
      iStack_24 = func_0x0ca00e08(*(int *)(param_1 + 0x270),0,2);
      uVar1 = monitor_start(param_1,iStack_24 / 2,0);
    }
  }
  else {
    uVar1 = monitor_start(param_1,(int)*(short *)(param_1 + 0x260),0);
  }
  func_0x0c9717e0(&iStack_24,uVar1);
  if ((int)((uint)*(byte *)(param_1 + 0xd0) << 0x1f) < 0) {
    func_0x0c688864(*(undefined4 *)(param_1 + 0xd8),*(uint *)(param_1 + 0xd0) & 0xfffffffe);
  }
  *(int *)(param_1 + 0xd0) = iStack_24;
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


