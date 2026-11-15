// ancs_get_app_attr @ 0xc9920e0  (FUN_0c3a2658)

void ancs_get_app_attr(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      int param_5,undefined4 param_6,undefined4 param_7)

{
  *(undefined4 *)(param_5 + 100) = param_1;
  *(undefined4 *)(param_5 + 0x68) = param_2;
  *(undefined4 *)(param_5 + 0x6c) = param_3;
  *(undefined4 *)(param_5 + 0x70) = param_4;
  func_0x0ca00338(param_5,param_6,0);
  func_0x0ca01060(param_5,param_7,0);
  func_0x0ca01028(param_5);
  return;
}


