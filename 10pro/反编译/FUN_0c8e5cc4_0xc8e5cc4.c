// FUN_0c8e5cc4 @ 0xc8e5cc4  (thumb)

void FUN_0c8e5cc4(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint auStack_1c [2];
  undefined4 uStack_14;
  
  uVar1 = monitor_start(param_1,*(undefined4 *)(param_1 + 0x2a4),0);
  FUN_0c9717e0(auStack_1c,uVar1);
  uVar1 = FUN_0c8da194(param_1,auStack_1c);
  *param_2 = uVar1;
  if (-1 < (int)(auStack_1c[0] << 0x1f)) {
    return;
  }
  FUN_0c688864(uStack_14,auStack_1c[0] & 0xfffffffe);
  return;
}


