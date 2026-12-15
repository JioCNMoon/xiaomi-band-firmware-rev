// dfx_cmd_register_fd_2 @ 0xc32ec98  (thumb)

int * dfx_cmd_register_fd_2(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)FUN_0ca57fd4(param_1 + 4);
  piVar2 = piVar1;
  if (piVar1 != (int *)0x0) {
    piVar2 = piVar1 + 1;
    *piVar1 = param_1;
  }
  return piVar2;
}


