// FUN_0ca77e18 @ 0xca77e18  (thumb)

undefined4 FUN_0ca77e18(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    return 0xffff9f00;
  }
  func_0x0cbbb510(param_1,0,0x44);
  iVar1 = (**(code **)(*(int *)(param_2 + 0x18) + 0x28))();
  param_1[0xf] = iVar1;
  if (iVar1 != 0) {
    *param_1 = param_2;
    if (*(char *)(param_2 + 1) == '\x02') {
      param_1[3] = 0xca77b49;
      param_1[4] = 0xca77b6d;
    }
    return 0;
  }
  return 0xffff9e80;
}


