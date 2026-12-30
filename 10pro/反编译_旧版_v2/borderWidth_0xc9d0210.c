// borderWidth @ 0xc9d0210  (FUN_0c3a2658)

undefined4 borderWidth(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 != 0) {
    *param_2 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xb8);
    return *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xbc);
  }
  func_0x0c130d20(3,0x2ccb3540,0x2cb8991c,0x2cdbe4e8,param_4);
  return 0;
}


