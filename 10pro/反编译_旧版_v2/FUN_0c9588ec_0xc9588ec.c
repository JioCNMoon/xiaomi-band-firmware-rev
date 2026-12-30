// FUN_0c9588ec @ 0xc9588ec  (FUN_0c3a2658)

void FUN_0c9588ec(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint auStack_1c [2];
  undefined4 uStack_14;
  
  if (*(int *)(param_1 + 0x25c) != 0) {
    uVar1 = func_0x0ca00ad8(*(int *)(param_1 + 0x25c),0x20);
    func_0x0c9712d8(auStack_1c,uVar1);
    uVar1 = func_0x0c8da194(param_1,auStack_1c);
    *param_2 = uVar1;
    if ((int)(auStack_1c[0] << 0x1f) < 0) {
      func_0x0c688864(uStack_14,auStack_1c[0] & 0xfffffffe);
      return;
    }
  }
  return;
}


