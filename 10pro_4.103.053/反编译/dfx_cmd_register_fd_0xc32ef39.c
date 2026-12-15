// dfx_cmd_register_fd @ 0xc32ef39  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int dfx_cmd_register_fd(int param_1)

{
  int iVar1;
  undefined1 auStack_14 [4];
  
  if (param_1 - 1U < 2) {
    iVar1 = func_0x0ca57fd4(0x20);
    if (iVar1 == 0) {
      return 0;
    }
    if (param_1 == 2) {
      func_0x0ca45554(auStack_14);
      func_0x0ca455ac(auStack_14,2);
      func_0x0ca457f4(iVar1,auStack_14);
      func_0x0ca4557c(auStack_14);
    }
    else {
      func_0x0ca457f4(iVar1,0);
    }
  }
  else {
    if (7 < param_1) {
      param_1 = 8;
    }
    iVar1 = _DAT_0c32ef98 + (param_1 + -3) * 0x20;
  }
  *(int *)(iVar1 + 0x1c) = param_1;
  return iVar1;
}


