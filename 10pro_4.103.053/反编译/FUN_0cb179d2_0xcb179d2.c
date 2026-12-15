// FUN_0cb179d2 @ 0xcb179d2  (thumb)

undefined4 * FUN_0cb179d2(undefined4 *param_1,int param_2,uint param_3,undefined4 param_4)

{
  undefined4 uStack_18;
  undefined1 uStack_14;
  undefined3 uStack_13;
  
  uStack_18._0_1_ = SUB41(param_1,0);
  uStack_18._1_3_ = (undefined3)param_4;
  uStack_13 = (undefined3)((uint)param_2 >> 8);
  uStack_14 = (undefined1)((uint)param_4 >> 0x18);
  FUN_0c561638(2,0x2ce1b39a,0x2ce1b6fa,param_3);
  if ((param_2 == 0) || (param_3 < 7)) {
    uStack_18 = CONCAT31(uStack_18._1_3_,0x33);
  }
  else {
    FUN_0cb17680(&uStack_18,param_2);
  }
  *param_1 = uStack_18;
  *(undefined1 *)(param_1 + 1) = uStack_14;
  return param_1;
}


