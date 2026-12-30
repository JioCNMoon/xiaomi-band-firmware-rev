// stats_charge_event @ 0xc5ee6c0  (FUN_0c3a2658)

undefined4 stats_charge_event(undefined4 param_1)

{
  undefined4 uStack_18;
  int aiStack_14 [2];
  
  uStack_18 = 0;
  aiStack_14[0] = 0;
  func_0x0c12ab90(param_1,0x2cbfb240,&uStack_18,aiStack_14);
  func_0x0c5ed29c(0x2cbfb248,uStack_18,aiStack_14[0]);
  if (aiStack_14[0] == 0) {
    return 1;
  }
  func_0x0c5f9a78(0x2cbfb264,uStack_18);
  return 1;
}


