// Write_Secure_Connections_Test_Mode @ 0xc39abf8  (FUN_0c3a2658)

void Write_Secure_Connections_Test_Mode(int param_1,int param_2)

{
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined1 uStack_18;
  
  func_0x0c130d20(6,0x2cb77814,0x2cb777d8);
  if (*(char *)(param_2 + 0xa0) == '\0') {
    state_off(param_1,*(undefined4 *)(param_1 + 0x158));
  }
  else if (*(char *)(param_2 + 0xa0) == '\x01') {
    state_off(param_1,*(undefined4 *)(param_1 + 0x15c));
  }
  uStack_e0 = 0;
  uStack_dc = 0;
  uStack_d4 = 0;
  uStack_d0 = 0;
  uStack_ec = 0;
  uStack_e4 = 0x1706;
  uStack_d8 = 0;
  uStack_e8 = 0;
  uStack_cc = 0;
  func_0x0c141fe0(0,&uStack_d8);
  uStack_dc._0_3_ = CONCAT12(0x17,(undefined2)uStack_dc);
  uStack_ec = uStack_d8;
  func_0x0c2297a0(*(undefined4 *)(param_1 + 0xf8),&uStack_ec,uRam2cd46480);
  state_off(param_1,*(undefined4 *)(param_1 + 0x158));
  func_0x0c130d20(6,0x2cc099cc,0x2cb777d8,0x2cb77828);
  func_0x0c4c8980(&uStack_d8,0,200);
  uStack_18 = 0x1e;
  uStack_d8 = CONCAT31(uStack_d8._1_3_,0xb);
  uStack_d0 = CONCAT22(uStack_d0._2_2_,0x501);
  func_0x0c2297a0(*(undefined4 *)(param_1 + 0xf0),&uStack_d8,uRam2cd11308);
  *(undefined4 *)(param_1 + 0x150) = 0;
  return;
}


