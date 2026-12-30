// FUN_0c2af610 @ 0xc2af610  (thumb)

void FUN_0c2af610(undefined4 *param_1)

{
  undefined4 extraout_r1;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  FUN_0c03b094(1,param_1 + 8);
  if (2 < (int)(param_1[8] - param_1[4])) {
    uStack_18 = 0;
    uStack_14 = 0;
    uStack_1c = *param_1;
    loadBinaryValue(0x20,extraout_r1,param_1[2],param_1[3],param_1[8] - param_1[4],&uStack_1c,1);
  }
  return;
}


