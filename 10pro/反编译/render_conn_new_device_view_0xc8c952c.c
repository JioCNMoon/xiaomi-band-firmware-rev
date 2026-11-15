// render_conn_new_device_view @ 0xc8c952c  (FUN_0c3a2658)

void render_conn_new_device_view(int param_1,int *param_2)

{
  undefined3 uVar1;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_24 = func_0x0ca00e08(*(undefined4 *)(param_1 + 0x14),0,0x31);
  uStack_2c = CONCAT22(CONCAT11(uStack_2c._3_1_,(char)((uint)uStack_24 >> 0x10)),(short)uStack_24);
  uVar1 = func_0x0c9718a4(uStack_2c);
  uStack_24 = func_0x0ca00e08(*(undefined4 *)(param_1 + 0x14),0,0x32);
  uStack_28 = CONCAT13((char)uStack_24,uVar1);
  func_0x0c971258(&uStack_24,uStack_28);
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


