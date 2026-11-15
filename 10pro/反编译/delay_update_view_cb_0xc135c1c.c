// delay_update_view_cb @ 0xc135c1c  (FUN_0c3a2658)

uint delay_update_view_cb(uint param_1,undefined4 param_2)

{
  int iVar1;
  uint uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  uint auStack_20 [2];
  int iStack_18;
  
  uStack_30 = param_1;
  uStack_2c = param_2;
  uStack_28 = param_2;
  iVar1 = func_0x0c1489dc(param_2,param_2,&uStack_30,auStack_20);
  if (iVar1 < 0) {
    if ((auStack_20[0] < param_1) && (499999999 < iStack_18)) {
      auStack_20[0] = auStack_20[0] + 1;
    }
  }
  else {
    auStack_20[0] = 0;
  }
  return auStack_20[0];
}


