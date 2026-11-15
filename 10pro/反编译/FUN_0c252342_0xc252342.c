// FUN_0c252342 @ 0xc252342  (FUN_0c3a2658)

undefined4 FUN_0c252342(int param_1,int param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0xc);
  if ((int)(uVar1 << 0x1f) < 0) {
    if (*(int *)(param_1 + 0x2c) != param_2) {
      func_0x0c25fd7c();
      uVar1 = *(uint *)(param_1 + 0xc);
    }
    uVar1 = uVar1 & 0xfffffffe;
    *(uint *)(param_1 + 0xc) = uVar1;
  }
  *(int *)(param_1 + 0x2c) = param_2;
  if ((param_2 != 0) && (param_3 != 0)) {
    *(uint *)(param_1 + 0xc) = uVar1 | 1;
  }
  return 0;
}


