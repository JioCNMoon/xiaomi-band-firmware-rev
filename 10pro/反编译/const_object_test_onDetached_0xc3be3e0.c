// const_object_test_onDetached @ 0xc3be3e0  (FUN_0c3a2658)

void const_object_test_onDetached(int param_1,undefined4 param_2,int param_3)

{
  if (param_3 != 3) {
    const_object_test_onRequired(param_1,param_3);
    return;
  }
  *(undefined1 *)(param_1 + 0xa0) = 0;
  func_0x0c360e74(param_1,0x2cd1135c,0,0);
  func_0x0c360e74(param_1,0x2cd112e4,0,1);
  func_0x0c130d20(6,0x2cb7afc0,0x2cb7aefc,*(undefined1 *)(param_1 + 0x1d));
  return;
}


