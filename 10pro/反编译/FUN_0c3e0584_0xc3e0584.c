// FUN_0c3e0584 @ 0xc3e0584  (thumb)

void FUN_0c3e0584(int param_1,undefined4 *param_2,undefined4 param_3)

{
  FUN_0c130d20(4,0x2cb7fa30,0x2cb7f9bc,param_3,*param_2);
  if (param_2 == (undefined4 *)0x2cd464e4) {
    *(undefined1 *)(param_1 + 0x1e) = 1;
    if (*(char *)(param_1 + 0x1d) == '\0') {
      return;
    }
    store_demo(param_1,0x2ccf2e2c,200,200000,0);
    store_demo(param_1,0x2ccf2efc,200,200000,0);
  }
  FUN_0c6e521c();
  return;
}


