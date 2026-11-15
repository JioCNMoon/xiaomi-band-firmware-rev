// code128_encode_gs1 @ 0xc0af4ea  (thumb)

void code128_encode_gs1(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 != (int *)0x0) {
    if (param_1[0x10] != 0) {
      FUN_0c0a64b0(param_1[0x10],0x24,param_3,param_4,param_4);
      func_0x0c070790(param_1[0x10]);
    }
    if (param_1[0xf] != 0) {
      (**(code **)(*(int *)(*param_1 + 0x18) + 0x24))();
    }
    FUN_0c0a64b0(param_1,0x44);
  }
  return;
}


