// dfx_cmd_register_fd_3 @ 0xc32ef38  (thumb)

int dfx_cmd_register_fd_3(int param_1)

{
  int iVar1;
  undefined1 auStack_14 [4];
  
  if (param_1 - 1U < 2) {
    iVar1 = FUN_0ca57fd4(0x20);
    if (iVar1 == 0) {
      return 0;
    }
    if (param_1 == 2) {
      FUN_0ca45554(auStack_14);
      FUN_0ca455ac(auStack_14,2);
      FUN_0ca457f4(iVar1,auStack_14);
      FUN_0ca4557c(auStack_14);
    }
    else {
      FUN_0ca457f4(iVar1,0);
    }
  }
  else {
    if (7 < param_1) {
      param_1 = 8;
    }
    iVar1 = (param_1 + -3) * 0x20 + 0x200d31fc;
  }
  *(int *)(iVar1 + 0x1c) = param_1;
  return iVar1;
}


