// scrollStartPosition @ 0xc3e0058  (FUN_0c3a2658)

void scrollStartPosition(int param_1,undefined4 *param_2,undefined4 param_3)

{
  func_0x0c130d20(4,0x2cb7fa1c,0x2cb7f9bc,param_3,*param_2);
  if (param_2 != (undefined4 *)0x2cd464e4) {
    return;
  }
  func_0x0c360e74(param_1,0x2ccf2e2c,200,0);
  func_0x0c360e74(param_1,0x2ccf2efc,200,0);
  *(undefined1 *)(param_1 + 0x1e) = 0;
  uRam2010bced = 0;
  return;
}


