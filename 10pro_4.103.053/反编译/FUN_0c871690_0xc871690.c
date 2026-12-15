// FUN_0c871690 @ 0xc871690  (thumb)

undefined4 * FUN_0c871690(undefined4 *param_1,undefined4 param_2)

{
  undefined4 auStack_30 [2];
  undefined4 uStack_28;
  undefined4 uStack_14;
  
  func_0x0c595e00(auStack_30,0,0x20);
  auStack_30[0] = CONCAT31(auStack_30[0]._1_3_,1);
  uStack_28 = CONCAT31(uStack_28._1_3_,1);
  *param_1 = auStack_30[0];
  param_1[1] = param_2;
  param_1[2] = uStack_28;
  param_1[3] = 0x3ed70a3d;
  param_1[4] = 0;
  param_1[5] = 0x3f147ae1;
  param_1[6] = 0x3f800000;
  param_1[7] = uStack_14;
  return param_1;
}


