// dfx_cmd_register_fd @ 0xc32ec99  (thumb)

int * dfx_cmd_register_fd(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)func_0x0ca57fd4(param_1 + 4);
  piVar2 = piVar1;
  if (piVar1 != (int *)0x0) {
    piVar2 = piVar1 + 1;
    *piVar1 = param_1;
  }
  return piVar2;
}


