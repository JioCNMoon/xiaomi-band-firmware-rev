// scrollTop @ 0xc3e0584  (FUN_0c3a2658)

void scrollTop(int param_1,undefined4 *param_2,undefined4 param_3)

{
  func_0x0c130d20(4,0x2cb7fa30,0x2cb7f9bc,param_3,*param_2);
  if (param_2 == (undefined4 *)0x2cd464e4) {
    *(undefined1 *)(param_1 + 0x1e) = 1;
    if (*(char *)(param_1 + 0x1d) == '\0') {
      return;
    }
    func_0x0c360e14(param_1,0x2ccf2e2c,200,200000,0);
    func_0x0c360e14(param_1,0x2ccf2efc,200,200000,0);
  }
  func_0x0c6e521c();
  return;
}


