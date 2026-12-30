// FUN_0c1380b8 @ 0xc1380b8  (thumb)

undefined4 * FUN_0c1380b8(undefined4 *param_1,int param_2,undefined4 param_3)

{
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined8 *puStack_24;
  
  uStack_30 = 0;
  FUN_0c1375e8(&uStack_38,*(undefined4 *)(param_2 + 0x15c));
  uStack_30._0_4_ = uStack_38;
  uStack_30._4_4_ = uStack_34;
  uStack_28 = param_3;
  puStack_24 = &uStack_30;
  FUN_0c138460(param_2,&UNK_0c1f7fe5,&uStack_28);
  *param_1 = (undefined4)uStack_30;
  param_1[1] = uStack_30._4_4_;
  return param_1;
}


