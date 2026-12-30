// FUN_0c958a64 @ 0xc958a64  (FUN_0c3a2658)

void FUN_0c958a64(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uStack_28;
  uint auStack_24 [2];
  undefined4 uStack_1c;
  
  if (*(char *)(param_1 + 0x2cc) == '\0') {
    uVar1 = *(undefined4 *)(param_1 + 0xbc);
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x2f0);
  }
  uStack_28 = 0;
  notifications_set_focus_v1_data(param_1,0xea,uVar1,&uStack_28);
  func_0x0c9717e0(auStack_24,uStack_28);
  uVar1 = func_0x0c8da194(param_1,auStack_24);
  *param_2 = uVar1;
  if (-1 < (int)(auStack_24[0] << 0x1f)) {
    return;
  }
  func_0x0c688864(uStack_1c,auStack_24[0] & 0xfffffffe);
  return;
}


