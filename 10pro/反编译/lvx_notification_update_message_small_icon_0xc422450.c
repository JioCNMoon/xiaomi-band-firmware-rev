// lvx_notification_update_message_small_icon @ 0xc422450  (FUN_0c3a2658)

void lvx_notification_update_message_small_icon(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  undefined2 uStack_d4;
  undefined1 auStack_d2 [22];
  undefined1 auStack_bc [2];
  undefined2 uStack_ba;
  undefined4 uStack_b8;
  undefined2 *puStack_b4;
  undefined4 uStack_b0;
  
  uVar1 = 0;
  if (param_2 < 0x15) {
    uStack_d4 = (undefined2)param_2;
    func_0x0c4c8db0(auStack_d2,param_1);
    puStack_b4 = &uStack_d4;
    uStack_b8 = CONCAT31((int3)((uint)uVar1 >> 8),2);
    auStack_bc[0] = 0xb;
    uStack_ba = 0xd;
    uStack_b0 = 0;
    func_0x0c9e52dc(auStack_bc,0,0);
    return;
  }
  func_0x0c130d20(3,0x2cb92870,0x2cb91c34,0x2cd1d648,0);
  return;
}


