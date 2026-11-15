//  @ 0xc4f98a0  (thumb)

undefined4
FUN_0c4f98a0(int param_1,uint param_2,int param_3,uint param_4,int param_5,undefined4 param_6,
            undefined4 *param_7)

{
  undefined4 uVar1;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  int aiStack_8c [20];
  int aiStack_3c [7];
  uint uStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0c4e4dc0(0x2c7c1e44,0x2c7c1e10,0x2c7c1e02,0x2c7c1fd4,0x62,0x2c7c1eb0);
    uVar1 = 99;
  }
  else if (((param_3 == 0) || (param_4 == 0)) || (6 < param_4)) {
    FUN_0c4e4dc0(0x2c7c1e44,0x2c7c1e10,0x2c7c1e02,0x2c7c1fd4,99,0x2c7c1ec4);
    uVar1 = 99;
  }
  else {
    FUN_0c4e4dc0(0x2c7c1ef4,0x2c7c1eec,0x2c7c1e02,0x2c7c1fd4,100,param_2);
    aiStack_3c[0] = 0;
    aiStack_3c[1] = 0;
    aiStack_3c[2] = 0;
    aiStack_3c[3] = 0;
    aiStack_3c[4] = 0;
    aiStack_3c[5] = 0;
    func_0x0c4349c0(aiStack_8c,0,0x50);
    uStack_ac = 0;
    uStack_a8 = 0;
    uStack_a4 = 0;
    uStack_a0 = 0;
    uStack_9c = 0;
    uStack_98 = 0;
    uStack_94 = 0;
    uStack_90 = 0;
    for (iStack_c = 0; iStack_c < 6; iStack_c = iStack_c + 1) {
      aiStack_3c[iStack_c] = *(char *)(iStack_c + param_3) + -0x30;
    }
    if (param_2 < 10) {
      iStack_1c = 10 - param_2;
      param_2 = 10;
    }
    else {
      iStack_1c = 0;
    }
    uStack_20 = param_2;
    for (iStack_10 = 0; iStack_10 < (int)uStack_20; iStack_10 = iStack_10 + 1) {
      if (iStack_10 < iStack_1c) {
        aiStack_8c[iStack_10] = 0;
      }
      else {
        aiStack_8c[iStack_10] = *(char *)(param_1 + (iStack_10 - iStack_1c)) + -0x30;
      }
    }
    func_0x0c4349c0(&uStack_ac,0,0x20);
    uStack_ac._0_3_ = (undefined3)uRam2c7c1f1c;
    for (iStack_14 = 0; iStack_14 < (int)uStack_20; iStack_14 = iStack_14 + 1) {
      aiStack_3c[6] = (param_5 * aiStack_8c[iStack_14] + aiStack_3c[iStack_14 % 6]) % 10;
      uStack_b0 = 0;
      func_0x0c068300(&uStack_b0,0x2c7c1f20,aiStack_3c[6]);
      func_0x0c0665b6(&uStack_ac,&uStack_b0);
    }
    for (iStack_18 = 0; iStack_18 < 6; iStack_18 = iStack_18 + 1) {
      uStack_b4 = 0;
      func_0x0c068300(&uStack_b4,0x2c7c1f20,aiStack_3c[iStack_18]);
      func_0x0c0665b6(&uStack_ac,&uStack_b4);
    }
    uVar1 = func_0x0c434888(&uStack_ac);
    *param_7 = uVar1;
    func_0x0c0669b4(param_6,&uStack_ac);
    uVar1 = 0;
  }
  return uVar1;
}


