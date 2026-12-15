// FUN_0c83eee0 @ 0xc83eee0  (thumb)

undefined4 * FUN_0c83eee0(undefined4 *param_1,int param_2)

{
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 auStack_3c [4];
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined2 uStack_34;
  undefined2 uStack_32;
  undefined2 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_24 [20];
  
  func_0x0c596e18(&uStack_60,0,0x24);
  if (param_2 != 0) {
    FUN_0c8387e8(param_2,auStack_3c);
    uStack_60 = uStack_2c;
    uStack_5c = CONCAT22(uStack_36,uStack_32);
    uStack_58 = CONCAT22(uStack_30,uStack_34);
    uStack_54 = uStack_28;
    uStack_50 = CONCAT22(uStack_50._2_2_,uStack_38);
    FUN_0ca4ecfc((int)&uStack_50 + 2,auStack_24,0x11);
  }
  *param_1 = uStack_60;
  param_1[1] = uStack_5c;
  param_1[2] = uStack_58;
  param_1[3] = uStack_54;
  param_1[4] = uStack_50;
  param_1[5] = uStack_4c;
  param_1[6] = uStack_48;
  param_1[7] = uStack_44;
  param_1[8] = uStack_40;
  return param_1;
}


