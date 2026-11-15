// FUN_0c9588b0 @ 0xc9588b0  (FUN_0c3a2658)

void FUN_0c9588b0(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint auStack_1c [2];
  undefined4 uStack_14;
  
  func_0x0c9712d8(auStack_1c,*(undefined1 *)(param_1 + 0x2cc));
  uVar1 = func_0x0c8da194(param_1,auStack_1c);
  *param_2 = uVar1;
  if (-1 < (int)(auStack_1c[0] << 0x1f)) {
    return;
  }
  func_0x0c688864(uStack_14,auStack_1c[0] & 0xfffffffe);
  return;
}


