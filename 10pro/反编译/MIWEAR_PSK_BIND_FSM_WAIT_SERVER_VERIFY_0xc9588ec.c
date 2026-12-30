// MIWEAR_PSK_BIND_FSM_WAIT_SERVER_VERIFY @ 0xc9588ec  (thumb)

void MIWEAR_PSK_BIND_FSM_WAIT_SERVER_VERIFY(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint auStack_1c [2];
  undefined4 uStack_14;
  
  if (*(int *)(param_1 + 0x25c) != 0) {
    uVar1 = func_0x0ca00ad8(*(int *)(param_1 + 0x25c),0x20);
    FUN_0c9712d8(auStack_1c,uVar1);
    uVar1 = FUN_0c8da194(param_1,auStack_1c);
    *param_2 = uVar1;
    if ((int)(auStack_1c[0] << 0x1f) < 0) {
      FUN_0c688864(uStack_14,auStack_1c[0] & 0xfffffffe);
      return;
    }
  }
  return;
}


