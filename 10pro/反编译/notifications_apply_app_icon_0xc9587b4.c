// notifications_apply_app_icon @ 0xc9587b4  (FUN_0c3a2658)

void notifications_apply_app_icon(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint auStack_1c [2];
  undefined4 uStack_14;
  
  uVar1 = monitor_start(param_1,*(undefined4 *)(param_1 + 0x29c),0);
  func_0x0c9717e0(auStack_1c,uVar1);
  uVar1 = func_0x0c8da194(param_1,auStack_1c);
  *param_2 = uVar1;
  if (-1 < (int)(auStack_1c[0] << 0x1f)) {
    return;
  }
  func_0x0c688864(uStack_14,auStack_1c[0] & 0xfffffffe);
  return;
}


