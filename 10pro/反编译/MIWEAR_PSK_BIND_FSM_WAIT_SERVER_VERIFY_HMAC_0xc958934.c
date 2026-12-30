// MIWEAR_PSK_BIND_FSM_WAIT_SERVER_VERIFY_HMAC @ 0xc958934  (thumb)

void MIWEAR_PSK_BIND_FSM_WAIT_SERVER_VERIFY_HMAC(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uStack_20;
  uint auStack_1c [2];
  undefined4 uStack_14;
  
  uStack_20 = 0;
  notifications_set_focus_v1_data(param_1,0x4d,*(undefined4 *)(param_1 + 0x2f0),&uStack_20);
  FUN_0c9717e0(auStack_1c,uStack_20);
  uVar1 = FUN_0c8da194(param_1,auStack_1c);
  *param_2 = uVar1;
  if (-1 < (int)(auStack_1c[0] << 0x1f)) {
    return;
  }
  FUN_0c688864(uStack_14,auStack_1c[0] & 0xfffffffe);
  return;
}


