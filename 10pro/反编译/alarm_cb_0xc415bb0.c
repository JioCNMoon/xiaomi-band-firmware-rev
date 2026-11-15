// alarm_cb @ 0xc415bb0  (FUN_0c3a2658)

undefined4 alarm_cb(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  
  iVar1 = func_0x0c3ff2fc();
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  func_0x0c4c7f10(&uStack_2c,iVar1 + 0x20);
  param_1[2] = uStack_24;
  *param_1 = uStack_2c;
  param_1[1] = uStack_28;
  param_1[3] = uStack_20;
  *(undefined2 *)(param_1 + 4) = uStack_1c;
  *param_2 = 0x11;
  func_0x0c130d20(4,0x2cb8ec4c,0x2cb8ec20,0x2cd1c3f8,param_1);
  return 0;
}


