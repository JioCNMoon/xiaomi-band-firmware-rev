// item_radio_create @ 0xc6ee028  (FUN_0c3a2658)

void item_radio_create(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  uint uStack_18;
  uint uStack_14;
  int iStack_10;
  uint uStack_c;
  
  uStack_14 = func_0x0c6f2a28();
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  func_0x0c12a8bc(&uStack_38,0x20,0x2cd883f8,uStack_14);
  uStack_18 = func_0x0c4c85b0(&uStack_38);
  if (0x14 < uStack_18) {
    func_0x0c6f2da4(0x2cd88444,0x2cd8843c,0x2cd88431,0x2cd892d0,0x2b);
  }
  uStack_c = 1;
  for (iStack_10 = 0; iStack_10 + 6U < uStack_18; iStack_10 = iStack_10 + 1) {
    uStack_c = uStack_c * 10;
  }
  func_0x0c12a8bc(param_2,param_3,0x2cd88484,0x2cd8847c,param_1,uStack_14 / uStack_c);
  return;
}


